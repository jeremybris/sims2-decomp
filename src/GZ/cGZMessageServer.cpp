#include <algorithm>
#include <deque>
#include <list>
#include <unordered_map>

#include "IGZUnknown.h"

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual bool AddService(cIGZSystemService* service);  // guess
    virtual bool RemoveService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cRZCriticalSection {
public:
    cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cRZCriticalSectionLock {  // guess
public:
    cRZCriticalSectionLock(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionLock() {
        if (mbLocked)
            mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

struct cGZMessage {
    cGZMessage() : mType(0), mData1(0), mData2(0), mData3(0) {}
    cGZMessage(const cGZMessage& other) : mType(other.mType), mData1(other.mData1), mData2(other.mData2), mData3(other.mData3) {}
    bool operator==(const cGZMessage& other) const;
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cRZWaitEvent {  // guess
public:
    virtual void Event00();
    virtual void Signal();
    virtual void Unknown02();
    virtual void Wait(uint32 timeout);
    cRZWaitEvent(int unknown = 0);
    void* mUnknown04;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(const cGZMessage& message);  // guess
};

class cIGZMessageServer : public cIGZUnknown {
public:
    virtual bool MessageSend(const cGZMessage& message) = 0;
    virtual bool MessagePost(const cGZMessage& message, bool highPriority) = 0;
    virtual bool AddNotification(cIGZMessageTarget* target, uint32 id) = 0;
    virtual bool RemoveNotification(cIGZMessageTarget* target, uint32 id) = 0;
    virtual void GeneralMessagePostToTarget(const cGZMessage& message, cIGZMessageTarget* target) = 0;
    virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget* target) = 0;
    virtual bool OnTick(uint32 unknown) = 0;
    virtual uint32 GetMessageQueueSize() = 0;
};

class cRZMessageQueue {  // guess
public:
    cRZMessageQueue();
    virtual void Queue00();
    virtual void Queue01();
    virtual void Queue02();
    virtual void Push(const cGZMessage& message);
    virtual void PushFront(const cGZMessage& message);
    virtual void Queue05();
    virtual bool Queue06(const cGZMessage& message);
    virtual bool Queue07(const cGZMessage& message);
    virtual bool Queue08(const cGZMessage& message);
    virtual void Queue09();
    virtual void Queue10();
    virtual void Queue11();
    virtual void Queue12();
    virtual void Queue13();
    virtual void Queue14();
    virtual void Queue15();
    virtual void Queue16();
    virtual void Queue17();
    virtual void Queue18();
    virtual void Queue19();
    virtual void Queue20();
    virtual bool Pop(cGZMessage& message);
    virtual void Queue22();
    virtual bool Queue23(const cGZMessage& message);
    virtual void Queue24();
    virtual void Queue25();
    virtual void Queue26();
    virtual void Queue27();
    virtual uint32 GetCount();
    std::list<cGZMessage> mMessages;
    cRZCriticalSection mLock;
    cRZWaitEvent mEvent;
    uint32 mRefCount;
};

cRZMessageQueue::cRZMessageQueue() : mRefCount(0) {}

bool cRZMessageQueue::Queue06(const cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cGZMessage>::iterator it = mMessages.begin(), end = mMessages.end(); it != end; ++it) {
        if (*it == message) {
            mMessages.erase(it);
            return true;
        }
    }
    return false;
}

bool cRZMessageQueue::Queue07(const cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    return false;
}

typedef std::pair<cIGZMessageTarget*, uint32> tTargetID;  // guess

struct cNotificationChange {  // guess
    cNotificationChange(bool add, const tTargetID& target) : mbAdd(add), mTarget(target) {}
    bool mbAdd;
    tTargetID mTarget;
};

struct cGeneralMessage {  // guess
    cGeneralMessage(cIGZMessageTarget* target, const cGZMessage& message) : mpTarget(target), mMessage(message) {}
    cGeneralMessage(cGeneralMessage&& other);
    cGeneralMessage& operator=(const cGeneralMessage& other);
    cIGZMessageTarget* mpTarget;
    cGZMessage mMessage;
};

cGeneralMessage::cGeneralMessage(cGeneralMessage&& other)
    : mpTarget(other.mpTarget), mMessage(other.mMessage) {}

typedef std::list<cIGZMessageTarget*> tTargetList;
typedef std::unordered_map<uint32, tTargetList*> tNotificationMap;

class cGZMessageServer : public cRZSystemService, public cIGZMessageServer {
public:
    virtual ~cGZMessageServer();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
    virtual bool MessageSend(const cGZMessage& message);
    virtual bool MessagePost(const cGZMessage& message, bool highPriority);
    virtual bool AddNotification(cIGZMessageTarget* target, uint32 id);
    virtual bool RemoveNotification(cIGZMessageTarget* target, uint32 id);
    virtual void GeneralMessagePostToTarget(const cGZMessage& message, cIGZMessageTarget* target);
    virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget* target);
    virtual uint32 GetMessageQueueSize();

    void DoDelayedNotificationAdditionsAndRemovals();  // guess
    void DoDelayedNotificationAdditionsAndRemovalsImmediately();  // guess
    void SendGeneralMessages();  // guess

    cRZCriticalSection mNotificationLock;
    cRZCriticalSection mQueueLock;
    cRZCriticalSection mGeneralLock;
    cRZMessageQueue mQueue;
    unsigned __int64 mTick;
    uint32 mDepth;
    bool mbAlwaysClearQueueOnTick;
    std::list<cNotificationChange> mChanges;
    tNotificationMap mNotifications;
    int mUnknown90;
    std::deque<cGeneralMessage> mGeneralMessages;
};

// Not matching yet.
cGZMessageServer::~cGZMessageServer() {}  // guess

long GetUnnamedConstant() { return 0x4063236; }  // guess

static bool sDoingDelayedNotificationChanges;  // guess

void cGZMessageServer::DoDelayedNotificationAdditionsAndRemovals() {
    cRZCriticalSectionLock lock(mNotificationLock);
    if (!sDoingDelayedNotificationChanges) {
        sDoingDelayedNotificationChanges = true;
        if (!mDepth) {
            while (!mChanges.empty()) {
                cNotificationChange& change = mChanges.front();
                if (change.mbAdd) {
                    AddNotification(change.mTarget.first, change.mTarget.second);
                    change.mTarget.first->Release();
                } else {
                    RemoveNotification(change.mTarget.first, change.mTarget.second);
                }
                mChanges.pop_front();
            }
        }
        sDoingDelayedNotificationChanges = false;
    }
}

void cGZMessageServer::SendGeneralMessages() {
    cGeneralMessage generalMessage(0, cGZMessage());
    mGeneralLock.Lock();
    if (mUnknown90 <= 0)
        mUnknown90 = mGeneralMessages.size();
    while (mUnknown90 > 0) {
        --mUnknown90;
        if (!mGeneralMessages.empty()) {
            generalMessage = mGeneralMessages.front();
            mGeneralMessages.pop_front();
            mGeneralLock.Unlock();
            generalMessage.mpTarget->DoMessage(generalMessage.mMessage);
            mGeneralLock.Lock();
        }
    }
    --mUnknown90;
    mGeneralLock.Unlock();
}

bool cGZMessageServer::QueryInterface(uint32 id, void** out) {
    if (id == 0xc1085722) {
        *out = static_cast<cIGZMessageServer*>(this);
        static_cast<cIGZSystemService*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cGZMessageServer::Init() {
    cIGZServiceManager* manager = GetServiceManager();
    if (manager)
        return manager->AddService(this);
    return false;
}

bool cGZMessageServer::Shutdown() {
    cIGZServiceManager* manager = GetServiceManager();
    if (manager)
        return manager->RemoveService(this);
    return true;
}

bool cGZMessageServer::OnTick(uint32 unknown) {
    cGZMessage message;
    unsigned __int64 last;
    {
        mQueueLock.Lock();
        last = mQueue.GetCount() + mTick;
        mQueueLock.Unlock();
    }
    do {
        bool popped;
        {
            mQueueLock.Lock();
            popped = mQueue.Pop(message);
            if (popped)
                ++mTick;
            mQueueLock.Unlock();
        }
        if (!popped)
            break;
        MessageSend(message);
    } while (mbAlwaysClearQueueOnTick || mTick < last);
    mGeneralLock.Lock();
    if (!mGeneralMessages.empty()) {
        mGeneralLock.Unlock();
        SendGeneralMessages();
    } else {
        mGeneralLock.Unlock();
    }
    return true;
}

bool cGZMessageServer::MessageSend(const cGZMessage& message) {
    cIGZMessageTarget* targets[384];
    cIGZMessageTarget** target = targets;
    {
        mNotificationLock.Lock();
        DoDelayedNotificationAdditionsAndRemovalsImmediately();
        ++mDepth;
        uint32 type = message.mType;
        if (type) {
            tNotificationMap::iterator it = mNotifications.find(type);
            if (it != mNotifications.end()) {
                tTargetList* list = it->second;
                for (tTargetList::iterator i = list->begin(); i != list->end(); ++i) {
                    cIGZMessageTarget* current = *i;
                    *target++ = current;
                    current->AddRef();
                }
            }
        }
        *target = 0;
        --mDepth;
        mNotificationLock.Unlock();
    }
    for (target = targets; *target; ++target) {
        (*target)->DoMessage(message);
        (*target)->Release();
    }
    return true;
}

bool cGZMessageServer::MessagePost(const cGZMessage& message, bool highPriority) {
    cRZCriticalSectionLock lock(mQueueLock);
    if (highPriority)
        mQueue.PushFront(message);
    else
        mQueue.Push(message);
    return true;
}

bool cGZMessageServer::AddNotification(cIGZMessageTarget* target, uint32 id) {
    cRZCriticalSectionLock lock(mNotificationLock);
    if (mDepth) {
        mChanges.push_back(cNotificationChange(true, tTargetID(target, id)));
        target->AddRef();
    } else {
        ++mDepth;
        tNotificationMap::iterator it = mNotifications.find(id);
        if (it == mNotifications.end()) {
            tTargetList* list = new tTargetList;
            mNotifications.insert(tNotificationMap::value_type(id, list));
            list->push_back(target);
            target->AddRef();
        } else {
            tTargetList* list = it->second;
            if (std::find(list->begin(), list->end(), target) == list->end()) {
                list->push_back(target);
                target->AddRef();
            }
        }
        --mDepth;
        DoDelayedNotificationAdditionsAndRemovals();
    }
    return true;
}

bool cGZMessageServer::RemoveNotification(cIGZMessageTarget* target, uint32 id) {
    cRZCriticalSectionLock lock(mNotificationLock);
    if (mDepth) {
        mChanges.push_back(cNotificationChange(false, tTargetID(target, id)));
    } else {
        ++mDepth;
        tNotificationMap::iterator it = mNotifications.find(id);
        if (it != mNotifications.end()) {
            tTargetList* list = it->second;
            if (std::find(list->begin(), list->end(), target) != list->end()) {
                list->remove(target);
                target->Release();
                if (list->empty()) {
                    delete list;
                    mNotifications.erase(id);
                }
            }
        }
        --mDepth;
        DoDelayedNotificationAdditionsAndRemovals();
    }
    return true;
}

void cGZMessageServer::GeneralMessagePostToTarget(const cGZMessage& message, cIGZMessageTarget* target) {
    cRZCriticalSectionLock lock(mGeneralLock);
    mGeneralMessages.push_back(cGeneralMessage(target, message));
}

void cGZMessageServer::CancelGeneralMessagePostsToTarget(cIGZMessageTarget* target) {
    cRZCriticalSectionLock lock(mGeneralLock);
    for (std::deque<cGeneralMessage>::iterator it = mGeneralMessages.begin(); it != mGeneralMessages.end();) {
        if (it->mpTarget == target)
            mGeneralMessages.erase(it++);
        else
            ++it;
    }
}

uint32 cGZMessageServer::GetMessageQueueSize() {
    cRZCriticalSectionLock lock(mQueueLock);
    return mQueue.GetCount();
}
