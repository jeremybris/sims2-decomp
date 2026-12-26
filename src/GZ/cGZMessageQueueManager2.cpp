// cGZMessageQueueManager2: the message queues, looked up by id.
#include <map>
#include <utility>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZCriticalSection {
public:
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cRZThreadSafeObject {
public:
    virtual ~cRZThreadSafeObject();
    cRZCriticalSection mCriticalSection;  // guess
};

class cRZSectionOwner {  // guess
public:
    ~cRZSectionOwner() { mpSection->Unlock(); }

    cRZCriticalSection* mpSection;  // guess
};

class cRZThreadSafeLock {  // guess
public:
    cRZThreadSafeLock(cRZThreadSafeObject* object);
    virtual void Unknown00();

    cRZSectionOwner mOwner;  // guess
};

class cIGZMessageQueue2 : public cIGZUnknown {};

class cRZMessage2Queue : public cIGZMessageQueue2 {  // guess
public:
    cRZMessage2Queue();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x1c];
};

class cRZMessageQueueRef {  // guess
public:
    cRZMessageQueueRef(cIGZMessageQueue2* queue) : mPtr(queue) {
        if (mPtr)
            mPtr->AddRef();
    }
    cRZMessageQueueRef(const cRZMessageQueueRef& other) : mPtr(other.mPtr) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRZMessageQueueRef() {
        if (mPtr)
            mPtr->Release();
    }
    operator cIGZMessageQueue2*() const { return mPtr; }

    cIGZMessageQueue2* mPtr;
};

class cIGZMessageQueueManager2 : public cIGZUnknown {
public:
    virtual bool GetQueue(uint32 id, cIGZMessageQueue2** out) = 0;
    virtual bool AddQueue(uint32 id) = 0;
    virtual bool AddQueue(uint32 id, cIGZMessageQueue2* queue) = 0;
    virtual bool RemoveQueue(uint32 id) = 0;
    virtual bool RemoveQueue(cIGZMessageQueue2* queue) = 0;
    virtual bool RemoveAllQueues() = 0;
};

class cGZMessageQueueManager2 : public cIGZMessageQueueManager2,
                                public cRZSystemService,
                                public cRZThreadSafeObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetQueue(uint32 id, cIGZMessageQueue2** out);
    virtual bool AddQueue(uint32 id);
    virtual bool AddQueue(uint32 id, cIGZMessageQueue2* queue);
    virtual bool RemoveQueue(uint32 id);
    virtual bool RemoveQueue(cIGZMessageQueue2* queue);
    virtual bool RemoveAllQueues();

    typedef std::map<uint32, cRZMessageQueueRef> tQueueMap;  // guess
    tQueueMap mQueues;                                        // 0x2c  guess
};

bool cGZMessageQueueManager2::QueryInterface(uint32 id, void** out) {
    if (id == 0x652294bc) {
        *out = this;
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cGZMessageQueueManager2::GetQueue(uint32 id, cIGZMessageQueue2** out) {
    cRZThreadSafeLock lock(this);
    tQueueMap::iterator it = mQueues.find(id);
    if (it != mQueues.end()) {
        *out = it->second;
        (*out)->AddRef();
    } else {
        *out = 0;
    }
    return *out != 0;
}

bool cGZMessageQueueManager2::AddQueue(uint32 id, cIGZMessageQueue2* queue) {
    cRZThreadSafeLock lock(this);
    if (mQueues.find(id) == mQueues.end()) {
        cRZMessageQueueRef ref(queue);
        std::pair<const uint32, cRZMessageQueueRef> value(id, ref);
        mQueues.insert(value);
        return true;
    }
    return false;
}

bool cGZMessageQueueManager2::AddQueue(uint32 id) {
    cRZThreadSafeLock lock(this);
    if (mQueues.find(id) == mQueues.end()) {
        cRZMessageQueueRef ref(new cRZMessage2Queue);
        std::pair<const uint32, cRZMessageQueueRef> value(id, ref);
        mQueues.insert(value);
        return true;
    }
    return false;
}

bool cGZMessageQueueManager2::RemoveQueue(cIGZMessageQueue2* queue) {
    cRZThreadSafeLock lock(this);
    for (tQueueMap::iterator it = mQueues.begin(); it != mQueues.end(); ++it) {
        if (it->second == queue) {
            mQueues.erase(it);
            return true;
        }
    }
    return false;
}

bool cGZMessageQueueManager2::RemoveQueue(uint32 id) {
    cRZThreadSafeLock lock(this);
    tQueueMap::iterator it = mQueues.find(id);
    if (it != mQueues.end()) {
        mQueues.erase(it);
        return true;
    }
    return false;
}

bool cGZMessageQueueManager2::RemoveAllQueues() {
    cRZThreadSafeLock lock(this);
    mQueues.clear();
    return true;
}
