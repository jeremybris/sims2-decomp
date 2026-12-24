#include <deque>
#include <list>
#include <unordered_map>
#include <utility>

#include "cRZAutoRefCount.h"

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

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType() const;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

template <class T>
class cRZAutoPtr : public cRZAutoRefCount<T> {  // guess
public:
    cRZAutoPtr() {}
    cRZAutoPtr(T* object) {
        this->mPtr = object;
        if (object)
            object->AddRef();
    }
    cRZAutoPtr(const cRZAutoPtr& other) {
        this->mPtr = other.mPtr;
        if (this->mPtr)
            this->mPtr->AddRef();
    }
    using cRZAutoRefCount<T>::operator=;
};

class cRZMessage2Standard : public cIGZMessage2 {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cRZMessage2Standard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown04[0x28];
};

class cIGZMessageServer2 : public cIGZUnknown {
public:
    virtual bool MessageSend(cIGZMessage2* message) = 0;
    virtual bool MessagePost(cIGZMessage2* message, bool highPriority) = 0;
    virtual bool AddNotification(cIGZMessageTarget2* target, uint32 id) = 0;
    virtual bool RemoveNotification(cIGZMessageTarget2* target, uint32 id) = 0;
    virtual void GeneralMessagePostToTarget(cIGZMessage2* message, cIGZMessageTarget2* target) = 0;
    virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget2* target) = 0;
    virtual bool OnTick(uint32 unknown) = 0;
    virtual uint32 GetMessageQueueSize() = 0;
    virtual void Server11() = 0;
    virtual void Server12() = 0;
    virtual bool CreateMessage(uint32 clsid, uint32 id, void** out) = 0;
};

class cRZMessage2Queue {  // guess
public:
    virtual void Queue00();
    virtual void Queue01();
    virtual void Queue02();
    virtual void Push(cIGZMessage2* message);
    virtual void PushFront(cIGZMessage2* message);
    virtual void Queue05();
    virtual void Queue06();
    virtual void Queue07();
    virtual void Queue08();
    virtual void Queue09();
    virtual void Queue10();
    virtual void Queue11();
    virtual void Queue12();
    virtual void Queue13();
    virtual void Queue14();
    virtual void Queue15();
    virtual void Queue16();
    virtual void Queue17();
    virtual bool Pop(cIGZMessage2*& message);
    virtual void Queue19();
    virtual void Queue20();
    virtual void Queue21();
    virtual uint32 GetCount();
    char mUnknown04[0x1c];
};

typedef cRZAutoPtr<cIGZMessageTarget2> tTargetPtr;
typedef std::pair<tTargetPtr, uint32> tTargetID;
typedef std::pair<bool, tTargetID> tNotificationChange;  // guess
struct tGeneralMessage {  // guess
    tTargetPtr first;
    cRZAutoPtr<cIGZMessage2> second;
};
typedef std::list<tTargetPtr> tTargetList;
typedef std::unordered_map<uint32, tTargetList*> tNotificationMap;

class cGZMessageServer2 : public cIGZMessageServer2, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
    virtual bool MessageSend(cIGZMessage2* message);
    virtual bool MessagePost(cIGZMessage2* message, bool highPriority);
    virtual bool AddNotification(cIGZMessageTarget2* target, uint32 id);
    virtual bool RemoveNotification(cIGZMessageTarget2* target, uint32 id);
    virtual void GeneralMessagePostToTarget(cIGZMessage2* message, cIGZMessageTarget2* target);
    virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget2* target);
    virtual uint32 GetMessageQueueSize();
    virtual bool CreateMessage(uint32 clsid, uint32 id, void** out);

    void DoDelayedNotificationAdditionsAndRemovals();  // guess
    void DoDelayedNotificationAdditionsAndRemovalsImmediately();  // guess
    void SendGeneralMessages();  // guess

    cRZCriticalSection mNotificationLock;
    cRZCriticalSection mQueueLock;
    cRZCriticalSection mGeneralLock;
    cRZMessage2Queue mQueue;
    unsigned __int64 mTick;
    bool mbAlwaysClearQueueOnTick;
    uint32 mDepth;
    std::list<tNotificationChange> mChanges;
    tNotificationMap mNotifications;
    uint32 mUnknown90;
    std::deque<tGeneralMessage> mGeneralMessages;
};

bool cGZMessageServer2::QueryInterface(uint32 id, void** out) {
    if (id == 0x652294c7) {
        *out = this;
        static_cast<cIGZMessageServer2*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cGZMessageServer2::Init() {
    return GetServiceManager()->AddService(this);
}

bool cGZMessageServer2::Shutdown() {
    return GetServiceManager()->RemoveService(this);
}

bool cGZMessageServer2::OnTick(uint32 unknown) {
    cIGZMessage2* message = 0;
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
        message->Release();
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

bool cGZMessageServer2::MessagePost(cIGZMessage2* message, bool highPriority) {
    cRZCriticalSectionLock lock(mQueueLock);
    if (highPriority)
        mQueue.PushFront(message);
    else
        mQueue.Push(message);
    return true;
}

bool cGZMessageServer2::AddNotification(cIGZMessageTarget2* target, uint32 id) {
    cRZCriticalSectionLock lock(mNotificationLock);
    if (mDepth) {
        mChanges.push_back(tNotificationChange(true, tTargetID(target, id)));
    } else {
        ++mDepth;
        bool found = false;
        tTargetList* list;
        tNotificationMap::iterator it = mNotifications.find(id);
        if (it == mNotifications.end()) {
            list = new tTargetList;
            mNotifications.insert(tNotificationMap::value_type(id, list));
        } else {
            list = it->second;
            for (tTargetList::iterator i = list->begin(); i != list->end(); ++i) {
                if (target == i->mPtr) {
                    found = true;
                    break;
                }
            }
        }
        if (!found) {
            list->push_back(tTargetPtr());
            list->back() = target;
        }
        --mDepth;
        DoDelayedNotificationAdditionsAndRemovals();
    }
    return true;
}

bool cGZMessageServer2::RemoveNotification(cIGZMessageTarget2* target, uint32 id) {
    cRZCriticalSectionLock lock(mNotificationLock);
    if (mDepth) {
        mChanges.push_back(tNotificationChange(false, tTargetID(target, id)));
    } else {
        ++mDepth;
        tNotificationMap::iterator it = mNotifications.find(id);
        if (it != mNotifications.end()) {
            tTargetList* list = it->second;
            for (tTargetList::iterator i = list->begin(); i != list->end(); ++i) {
                if (target == i->mPtr) {
                    list->erase(i);
                    if (list->empty()) {
                        delete list;
                        mNotifications.erase(id);
                    }
                    break;
                }
            }
        }
        --mDepth;
        DoDelayedNotificationAdditionsAndRemovals();
    }
    return true;
}

void cGZMessageServer2::CancelGeneralMessagePostsToTarget(cIGZMessageTarget2* target) {
    cRZCriticalSectionLock lock(mGeneralLock);
    for (std::deque<tGeneralMessage>::iterator it = mGeneralMessages.begin(); it != mGeneralMessages.end();) {
        if (it->first == target)
            mGeneralMessages.erase(it++);
        else
            ++it;
    }
}

uint32 cGZMessageServer2::GetMessageQueueSize() {
    cRZCriticalSectionLock lock(mQueueLock);
    return mQueue.GetCount();
}

bool cGZMessageServer2::CreateMessage(uint32 clsid, uint32 id, void** out) {
    if (clsid != 0x46df45e7)
        return false;
    cRZAutoPtr<cRZMessage2Standard> message(new cRZMessage2Standard);
    return message->QueryInterface(id, out);
}
