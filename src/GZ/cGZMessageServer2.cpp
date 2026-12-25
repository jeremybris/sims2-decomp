#include <algorithm>
#include <deque>
#include <list>
#include <unordered_map>
#include <utility>
#include <vector>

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
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 id, uint32 version);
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
    ~cRZCriticalSection();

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
    virtual void Message05();
    virtual bool Message06(uint32 data);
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
    cRZAutoPtr(const cRZAutoPtr& other) : cRZAutoRefCount<T>(other) {
        if (this->mPtr)
            this->mPtr->AddRef();
    }
    cRZAutoPtr& operator=(const cRZAutoPtr& other) {
        if (&other != this)
            cRZAutoRefCount<T>::operator=(other.mPtr);
        return *this;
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

class cRZWaitEvent {  // guess
public:
    cRZWaitEvent(int unknown);
    virtual void Event00();
    virtual void Signal();
    virtual void Event02();
    virtual void Wait(uint32 timeout);
    ~cRZWaitEvent();
    void* mUnknown04;
};

class cRZMessage2Queue : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Push(cIGZMessage2* message);
    virtual void PushFront(cIGZMessage2* message);
    virtual bool RemoveType(uint32 id);
    virtual bool RemoveByFlag(uint32 data);
    virtual bool Queue07(uint32 id);
    virtual bool RemoveByFlagBack(uint32 data);
    virtual uint32 RemoveAllType(uint32 id);
    virtual uint32 RemoveAllByFlag(uint32 data);
    virtual uint32 Clear();
    virtual uint32 FrontType();
    virtual uint32 BackType();
    virtual bool HasType(uint32 id);
    virtual bool PeekFront(cIGZMessage2*& message);
    virtual bool PeekBack(cIGZMessage2*& message);
    virtual bool FindMessage(uint32 data, cIGZMessage2*& message);
    virtual bool Pop(cIGZMessage2*& message);
    virtual bool PopBack(cIGZMessage2*& message);
    virtual bool WaitPop(cIGZMessage2*& message);
    virtual bool WaitPopBack(cIGZMessage2*& message);
    virtual uint32 GetCount();
    virtual ~cRZMessage2Queue();
    virtual bool RemoveMessage(uint32 data, cIGZMessage2*& message);
    cRZMessage2Queue();
    std::list<cRZAutoPtr<cIGZMessage2>> mQueue;  // guess
    cRZCriticalSection mQueueLock;  // guess
    cRZWaitEvent mEvent;  // guess
    uint32 mUnknown1c;
};

cRZMessage2Queue::cRZMessage2Queue() : mEvent(0), mUnknown1c(0) {
}

cRZMessage2Queue::~cRZMessage2Queue() {
}

bool cRZMessage2Queue::QueryInterface(uint32 id, void** out) {
    // Not matching yet
    bool result = false;
    if (id == 1) {
        *out = this;
        AddRef();
        result = true;
    } else if (id == 0xa52294cd) {
        *out = this;
        AddRef();
        result = true;
    }
    return result;
}

uint32 cRZMessage2Queue::AddRef() {
    return ++mUnknown1c;
}

uint32 cRZMessage2Queue::Release() {
    if (mUnknown1c > 1) {
        --mUnknown1c;
        return mUnknown1c;
    }
    delete this;
    return 0;
}

uint32 cRZMessage2Queue::GetCount() {
    cRZCriticalSectionLock lock(mQueueLock);
    return mQueue.size();
}

void cRZMessage2Queue::Push(cIGZMessage2* message) {
    cRZCriticalSectionLock lock(mQueueLock);
    bool wasEmpty = mQueue.empty();
    mQueue.push_back(cRZAutoPtr<cIGZMessage2>(message));
    if (wasEmpty)
        mEvent.Signal();
}

void cRZMessage2Queue::PushFront(cIGZMessage2* message) {
    cRZCriticalSectionLock lock(mQueueLock);
    bool wasEmpty = mQueue.empty();
    mQueue.push_front(cRZAutoPtr<cIGZMessage2>(message));
    if (wasEmpty)
        mEvent.Signal();
}

bool cRZMessage2Queue::Pop(cIGZMessage2*& message) {
    cRZCriticalSectionLock lock(mQueueLock);
    if (!mQueue.empty()) {
        message = mQueue.front();
        message->AddRef();
        mQueue.pop_front();
        return true;
    }
    message = 0;
    return false;
}

bool cRZMessage2Queue::PopBack(cIGZMessage2*& message) {
    cRZCriticalSectionLock lock(mQueueLock);
    if (!mQueue.empty()) {
        message = mQueue.back();
        message->AddRef();
        mQueue.pop_back();
        return true;
    }
    message = 0;
    return false;
}

bool cRZMessage2Queue::WaitPop(cIGZMessage2*& message) {
    while (!Pop(message))
        mEvent.Wait(0xf4240);
    return true;
}

bool cRZMessage2Queue::WaitPopBack(cIGZMessage2*& message) {
    while (!PopBack(message))
        mEvent.Wait(0xf4240);
    return true;
}

uint32 cRZMessage2Queue::Clear() {
    cRZCriticalSectionLock lock(mQueueLock);
    uint32 count = mQueue.size();
    mQueue.clear();
    return count;
}

uint32 cRZMessage2Queue::FrontType() {
    cRZCriticalSectionLock lock(mQueueLock);
    if (!mQueue.empty())
        return mQueue.front()->GetType();
    return 0;
}

uint32 cRZMessage2Queue::BackType() {
    cRZCriticalSectionLock lock(mQueueLock);
    if (!mQueue.empty())
        return mQueue.back()->GetType();
    return 0;
}

bool cRZMessage2Queue::HasType(uint32 id) {
    cRZCriticalSectionLock lock(mQueueLock);
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end(); ++it) {
        if ((*it)->GetType() == id)
            return true;
    }
    return false;
}

bool cRZMessage2Queue::FindMessage(uint32 data, cIGZMessage2*& message) {
    cRZCriticalSectionLock lock(mQueueLock);
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end(); ++it) {
        if ((*it)->Message06(data)) {
            message = *it;
            message->AddRef();
            return true;
        }
    }
    message = 0;
    return false;
}

bool cRZMessage2Queue::RemoveMessage(uint32 data, cIGZMessage2*& message) {
    cRZCriticalSectionLock lock(mQueueLock);
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end(); ++it) {
        if ((*it)->Message06(data)) {
            message = *it;
            message->AddRef();
            mQueue.erase(it);
            return true;
        }
    }
    message = 0;
    return false;
}

bool cRZMessage2Queue::PeekFront(cIGZMessage2*& message) {
    cRZCriticalSectionLock lock(mQueueLock);
    if (!mQueue.empty()) {
        message = mQueue.front();
        message->AddRef();
        return true;
    }
    message = 0;
    return false;
}

bool cRZMessage2Queue::PeekBack(cIGZMessage2*& message) {
    cRZCriticalSectionLock lock(mQueueLock);
    if (!mQueue.empty()) {
        message = mQueue.back();
        message->AddRef();
        return true;
    }
    message = 0;
    return false;
}

bool cRZMessage2Queue::RemoveType(uint32 id) {
    cRZCriticalSectionLock lock(mQueueLock);
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end(); ++it) {
        if ((*it)->GetType() == id) {
            mQueue.erase(it);
            return true;
        }
    }
    return false;
}

bool cRZMessage2Queue::RemoveByFlag(uint32 data) {
    cRZCriticalSectionLock lock(mQueueLock);
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end(); ++it) {
        if ((*it)->Message06(data)) {
            mQueue.erase(it);
            return true;
        }
    }
    return false;
}

bool cRZMessage2Queue::RemoveByFlagBack(uint32 data) {
    cRZCriticalSectionLock lock(mQueueLock);
    std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.end();
    if (it == mQueue.begin())
        return false;
    do {
        --it;
        if ((*it)->Message06(data)) {
            mQueue.erase(it);
            return true;
        }
    } while (it != mQueue.begin());
    return false;
}

uint32 cRZMessage2Queue::RemoveAllType(uint32 id) {
    cRZCriticalSectionLock lock(mQueueLock);
    uint32 count = 0;
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end();) {
        if ((*it)->GetType() == id) {
            ++count;
            mQueue.erase(it++);
        } else {
            ++it;
        }
    }
    return count;
}

uint32 cRZMessage2Queue::RemoveAllByFlag(uint32 data) {
    cRZCriticalSectionLock lock(mQueueLock);
    uint32 count = 0;
    for (std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.begin(); it != mQueue.end();) {
        if ((*it)->Message06(data)) {
            ++count;
            mQueue.erase(it++);
        } else {
            ++it;
        }
    }
    return count;
}

bool cRZMessage2Queue::Queue07(uint32 id) {
    cRZCriticalSectionLock lock(mQueueLock);
    std::list<cRZAutoPtr<cIGZMessage2>>::iterator it = mQueue.end();
    if (it == mQueue.begin())
        return false;
    do {
        --it;
        if ((*it)->GetType() == id) {
            mQueue.erase(it);
            return true;
        }
    } while (it != mQueue.begin());
    return false;
}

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
    cGZMessageServer2();
    virtual ~cGZMessageServer2();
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
    int mUnknown90;  // guess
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

cGZMessageServer2::cGZMessageServer2()
    : cRZSystemService(0x04fa845b, 0x4c4b40), mTick(0), mbAlwaysClearQueueOnTick(true), mDepth(0), mUnknown90(0) {
    // Not matching yet
}

cGZMessageServer2::~cGZMessageServer2() {
    // Not matching yet
    cRZCriticalSectionLock lock(mNotificationLock);
    mDepth = 0;
    while (!mNotifications.empty()) {
        tNotificationMap::iterator it = mNotifications.begin();
        tTargetList* list = it->second;
        mNotifications.erase(it);
        if (list) {
            while (!list->empty())
                list->pop_front();
            delete list;
        }
    }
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

static bool sDoingDelayedNotificationChanges;  // guess

// Not matching yet
void cGZMessageServer2::GeneralMessagePostToTarget(cIGZMessage2* message, cIGZMessageTarget2* target) {
    // Not matching yet
    cRZCriticalSectionLock lock(mGeneralLock);
    tGeneralMessage generalMessage = {target, message};
    mGeneralMessages.push_back(generalMessage);
}

void cGZMessageServer2::SendGeneralMessages() {
    // Not matching yet
    tGeneralMessage generalMessage;
    mGeneralLock.Lock();
    if (mUnknown90 <= 0)
        mUnknown90 = mGeneralMessages.size();
    while (mUnknown90 > 0) {
        --mUnknown90;
        if (!mGeneralMessages.empty()) {
            generalMessage = std::move(mGeneralMessages.front());
            mGeneralMessages.pop_front();
            mGeneralLock.Unlock();
            generalMessage.first->DoMessage(generalMessage.second);
            mGeneralLock.Lock();
        }
    }
    --mUnknown90;
    mGeneralLock.Unlock();
}

bool cGZMessageServer2::MessageSend(cIGZMessage2* message) {
    std::vector<tTargetPtr> targets;
    {
        mNotificationLock.Lock();
        DoDelayedNotificationAdditionsAndRemovalsImmediately();
        ++mDepth;
        uint32 type = message->GetType();
        for (;;) {
            tNotificationMap::iterator it = mNotifications.find(type);
            if (it != mNotifications.end()) {
                tTargetList* list = it->second;
                for (tTargetList::iterator i = list->begin(); i != list->end(); ++i) {
                    cIGZMessageTarget2* current = *i;
                    targets.push_back(tTargetPtr());
                    targets.back() = current;
                }
            }
            if (type == 0)
                break;
            type = 0;
        }
        --mDepth;
        mNotificationLock.Unlock();
    }
    for (std::vector<tTargetPtr>::iterator it = targets.begin(); it != targets.end(); ++it)
        (*it)->DoMessage(message);
    return true;
}

void cGZMessageServer2::DoDelayedNotificationAdditionsAndRemovalsImmediately() {
    if (mChanges.empty())
        return;
    for (std::list<tNotificationChange>::iterator it = mChanges.begin(); it != mChanges.end(); ++it) {
        tNotificationChange& change = *it;
        if (change.first) {
            tNotificationMap::iterator mapIt = mNotifications.find(change.second.second);
            if (mapIt == mNotifications.end()) {
                tTargetList* list = new tTargetList;
                mNotifications.insert(tNotificationMap::value_type(change.second.second, list));
                list->push_back(change.second.first);
            } else {
                tTargetList* list = mapIt->second;
                if (std::find(list->begin(), list->end(), change.second.first) == list->end())
                    list->push_back(change.second.first);
            }
        } else {
            tNotificationMap::iterator mapIt = mNotifications.find(change.second.second);
            if (mapIt != mNotifications.end()) {
                tTargetList* list = mapIt->second;
                if (std::find(list->begin(), list->end(), change.second.first) != list->end()) {
                    list->remove(change.second.first);
                    if (list->empty()) {
                        delete list;
                        mNotifications.erase(change.second.second);
                    }
                }
            }
        }
    }
    mChanges.clear();
}

void cGZMessageServer2::DoDelayedNotificationAdditionsAndRemovals() {
    mNotificationLock.Lock();
    if (!sDoingDelayedNotificationChanges) {
        sDoingDelayedNotificationChanges = true;
        if (!mDepth) {
            while (!mChanges.empty()) {
                tNotificationChange& change = mChanges.front();
                if (change.first)
                    AddNotification(change.second.first, change.second.second);
                else
                    RemoveNotification(change.second.first, change.second.second);
                mChanges.pop_front();
            }
        }
        sDoingDelayedNotificationChanges = false;
    }
    mNotificationLock.Unlock();
}
