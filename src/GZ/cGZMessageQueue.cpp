#include <list>

#include "IGZUnknown.h"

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

class cRZEvent {  // guess
public:
    virtual void Unknown00();
    virtual void Signal();  // guess
    virtual void Unknown02();
    virtual void Wait(uint32 timeout);  // guess

    void* mUnknown04;
};

struct cGZMessage {
    cGZMessage& operator=(const cGZMessage& other) {
        mType = other.mType;
        mData1 = other.mData1;
        mData2 = other.mData2;
        mData3 = other.mData3;
        return *this;
    }
    bool operator==(const cGZMessage& other) const;

    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessageQueue : public cIGZUnknown {
public:
    virtual void PushBack(const cGZMessage& message) = 0;
    virtual void PushFront(const cGZMessage& message) = 0;
    virtual bool RemoveFirstFound(unsigned long type) = 0;
    virtual void Unknown06() = 0;
    virtual void Unknown07() = 0;
    virtual void Unknown08() = 0;
    virtual uint32 RemoveAllFound(const cGZMessage& message) = 0;
    virtual uint32 RemoveAllFound(unsigned long type) = 0;
    virtual uint32 RemoveAll() = 0;
    virtual uint32 PeekFrontType() = 0;
    virtual uint32 PeekBackType() = 0;
    virtual bool PeekAnywhereType(unsigned long type) = 0;
    virtual const cGZMessage* PeekFrontMessage() = 0;
    virtual const cGZMessage* PeekBackMessage() = 0;
    virtual bool PeekAnywhereMessage(const cGZMessage& message) = 0;
    virtual uint32 GetFrontType() = 0;
    virtual uint32 GetBackType() = 0;
    virtual void Unknown20() = 0;
    virtual bool GetFrontMessage(cGZMessage& message) = 0;
    virtual bool GetBackMessage(cGZMessage& message) = 0;
    virtual void Unknown23() = 0;
    virtual uint32 GetFrontTypeBlock() = 0;
    virtual uint32 GetBackTypeBlock() = 0;
    virtual bool GetFrontMessageBlock(cGZMessage& message) = 0;
    virtual bool GetBackMessageBlock(cGZMessage& message) = 0;
    virtual uint32 GetMessageCount() = 0;
};

class cGZMessageQueue : public cIGZMessageQueue {
public:
    cGZMessageQueue();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void PushBack(const cGZMessage& message);
    virtual void PushFront(const cGZMessage& message);
    virtual bool RemoveFirstFound(unsigned long type);
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual uint32 RemoveAllFound(const cGZMessage& message);
    virtual uint32 RemoveAllFound(unsigned long type);
    virtual uint32 RemoveAll();
    virtual uint32 PeekFrontType();
    virtual uint32 PeekBackType();
    virtual bool PeekAnywhereType(unsigned long type);
    virtual const cGZMessage* PeekFrontMessage();
    virtual const cGZMessage* PeekBackMessage();
    virtual bool PeekAnywhereMessage(const cGZMessage& message);
    virtual uint32 GetFrontType();
    virtual uint32 GetBackType();
    virtual void Unknown20();
    virtual bool GetFrontMessage(cGZMessage& message);
    virtual bool GetBackMessage(cGZMessage& message);
    virtual void Unknown23();
    virtual uint32 GetFrontTypeBlock();
    virtual uint32 GetBackTypeBlock();
    virtual bool GetFrontMessageBlock(cGZMessage& message);
    virtual bool GetBackMessageBlock(cGZMessage& message);
    virtual uint32 GetMessageCount();
    virtual ~cGZMessageQueue();

    std::list<cGZMessage> mMessages;
    cRZCriticalSection mLock;
    cRZEvent mEvent;
    uint32 mRefCount;
};

cGZMessageQueue::cGZMessageQueue() : mRefCount(0) {}  // guess

bool cGZMessageQueue::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x298b2f5e:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZMessageQueue::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

void cGZMessageQueue::PushBack(const cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    size_t count = mMessages.size();
    mMessages.push_back(message);
    if (!count)
        mEvent.Signal();
}

void cGZMessageQueue::PushFront(const cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    size_t count = mMessages.size();
    mMessages.push_front(message);
    if (!count)
        mEvent.Signal();
}

bool cGZMessageQueue::RemoveFirstFound(unsigned long type) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cGZMessage>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if (it->mType == type) {
            mMessages.erase(it);
            return true;
        }
    }
    return false;
}

// Not matching yet
uint32 cGZMessageQueue::RemoveAllFound(const cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    uint32 count = 0;
    std::list<cGZMessage>::iterator it = mMessages.begin();
    while (it != mMessages.end()) {
        std::list<cGZMessage>::iterator current = it;
        ++it;
        if (*current == message) {
            ++count;
            mMessages.erase(current);
        }
    }
    return count;
}

uint32 cGZMessageQueue::RemoveAllFound(unsigned long type) {
    cRZCriticalSectionLock lock(mLock);
    uint32 count = 0;
    for (std::list<cGZMessage>::iterator it = mMessages.begin(); it != mMessages.end();) {
        if (it->mType == type) {
            ++count;
            mMessages.erase(it++);
        } else {
            ++it;
        }
    }
    return count;
}

uint32 cGZMessageQueue::RemoveAll() {
    cRZCriticalSectionLock lock(mLock);
    uint32 count = mMessages.size();
    mMessages.clear();
    return count;
}

uint32 cGZMessageQueue::PeekFrontType() {
    cRZCriticalSectionLock lock(mLock);
    uint32 type = 0;
    if (!mMessages.empty())
        type = mMessages.front().mType;
    return type;
}

uint32 cGZMessageQueue::PeekBackType() {
    cRZCriticalSectionLock lock(mLock);
    uint32 type = 0;
    if (!mMessages.empty())
        type = mMessages.back().mType;
    return type;
}

bool cGZMessageQueue::PeekAnywhereType(unsigned long type) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cGZMessage>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if (it->mType == type) {
            return true;
        }
    }
    return false;
}

const cGZMessage* cGZMessageQueue::PeekFrontMessage() {
    cRZCriticalSectionLock lock(mLock);
    const cGZMessage* message = 0;
    if (!mMessages.empty())
        message = &mMessages.front();
    return message;
}

const cGZMessage* cGZMessageQueue::PeekBackMessage() {
    cRZCriticalSectionLock lock(mLock);
    const cGZMessage* message = 0;
    if (!mMessages.empty())
        message = &mMessages.back();
    return message;
}

bool cGZMessageQueue::PeekAnywhereMessage(const cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    for (const cGZMessage& queued : mMessages) {
        if (queued == message) {
            return true;
        }
    }
    return false;
}

bool cGZMessageQueue::GetFrontMessage(cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mMessages.empty()) {
        message = mMessages.front();
        mMessages.pop_front();
        result = true;
    }
    return result;
}

bool cGZMessageQueue::GetBackMessage(cGZMessage& message) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mMessages.empty()) {
        message = mMessages.back();
        mMessages.pop_back();
        result = true;
    }
    return result;
}

// Not matching yet
uint32 cGZMessageQueue::GetFrontType() {
    cRZCriticalSectionLock lock(mLock);
    uint32 type = 0;
    if (!mMessages.empty()) {
        type = mMessages.begin()->mType;
        mMessages.pop_front();
    }
    return type;
}

// Not matching yet
uint32 cGZMessageQueue::GetBackType() {
    cRZCriticalSectionLock lock(mLock);
    uint32 type = 0;
    if (!mMessages.empty()) {
        type = (--mMessages.end())->mType;
        mMessages.pop_back();
    }
    return type;
}

uint32 cGZMessageQueue::GetFrontTypeBlock() {
    uint32 type;
    while (!(type = GetFrontType()))
        mEvent.Wait(1000000);
    return type;
}

uint32 cGZMessageQueue::GetBackTypeBlock() {
    uint32 type;
    while (!(type = GetBackType()))
        mEvent.Wait(1000000);
    return type;
}

bool cGZMessageQueue::GetFrontMessageBlock(cGZMessage& message) {
    while (!GetFrontMessage(message))
        mEvent.Wait(1000000);
    return true;
}

bool cGZMessageQueue::GetBackMessageBlock(cGZMessage& message) {
    while (!GetBackMessage(message))
        mEvent.Wait(1000000);
    return true;
}
