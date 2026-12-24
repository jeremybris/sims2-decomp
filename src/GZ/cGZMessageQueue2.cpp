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

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual bool Create(uint32 id, void** out) const = 0;
    virtual uint32 GetType() const = 0;
    virtual void SetType(uint32 type) = 0;
    virtual bool operator==(const cIGZMessage2& other) const = 0;
    virtual bool operator<(const cIGZMessage2& other) const = 0;
};

class cRZMessageRef {  // guess
public:
    cRZMessageRef(cIGZMessage2* message) : mPtr(message) {
        if (mPtr)
            mPtr->AddRef();
    }
    cRZMessageRef(const cRZMessageRef& other) : mPtr(other.mPtr) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRZMessageRef() {
        if (mPtr)
            mPtr->Release();
    }
    cIGZMessage2* operator->() const { return mPtr; }
    operator cIGZMessage2*() const { return mPtr; }

    cIGZMessage2* mPtr;
};

class cIGZMessageQueue2 : public cIGZUnknown {
public:
    virtual void PushBack(cIGZMessage2* message) = 0;
    virtual void PushFront(cIGZMessage2* message) = 0;
    virtual bool RemoveFirstFound(unsigned long type) = 0;
    virtual bool RemoveFirstMatch(const cIGZMessage2& match) = 0;  // guess
    virtual bool RemoveLastFound(unsigned long type) = 0;
    virtual bool RemoveLastMatch(const cIGZMessage2& match) = 0;  // guess
    virtual uint32 RemoveAllFound(const cIGZMessage2& match) = 0;
    virtual uint32 RemoveAllFound(unsigned long type) = 0;
    virtual uint32 RemoveAll() = 0;
    virtual uint32 PeekFrontType() = 0;
    virtual uint32 PeekBackType() = 0;
    virtual bool PeekAnywhereType(unsigned long type) = 0;
    virtual bool PeekFrontMessage(cIGZMessage2** message) = 0;
    virtual bool PeekBackMessage(cIGZMessage2** message) = 0;
    virtual bool PeekAnywhereMessage(const cIGZMessage2& match, cIGZMessage2** message) = 0;
    virtual bool GetFrontMessage(cIGZMessage2** message) = 0;
    virtual bool GetBackMessage(cIGZMessage2** message) = 0;
    virtual bool GetFrontMessageBlock(cIGZMessage2** message) = 0;
    virtual bool GetBackMessageBlock(cIGZMessage2** message) = 0;
    virtual uint32 GetMessageCount() = 0;
};

class cGZMessageQueue2 : public cIGZMessageQueue2 {
public:
    cGZMessageQueue2();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void PushBack(cIGZMessage2* message);
    virtual void PushFront(cIGZMessage2* message);
    virtual bool RemoveFirstFound(unsigned long type);
    virtual bool RemoveFirstMatch(const cIGZMessage2& match);
    virtual bool RemoveLastFound(unsigned long type);
    virtual bool RemoveLastMatch(const cIGZMessage2& match);
    virtual uint32 RemoveAllFound(const cIGZMessage2& match);
    virtual uint32 RemoveAllFound(unsigned long type);
    virtual uint32 RemoveAll();
    virtual uint32 PeekFrontType();
    virtual uint32 PeekBackType();
    virtual bool PeekAnywhereType(unsigned long type);
    virtual bool PeekFrontMessage(cIGZMessage2** message);
    virtual bool PeekBackMessage(cIGZMessage2** message);
    virtual bool PeekAnywhereMessage(const cIGZMessage2& match, cIGZMessage2** message);
    virtual bool GetFrontMessage(cIGZMessage2** message);
    virtual bool GetBackMessage(cIGZMessage2** message);
    virtual bool GetFrontMessageBlock(cIGZMessage2** message);
    virtual bool GetBackMessageBlock(cIGZMessage2** message);
    virtual uint32 GetMessageCount();
    virtual ~cGZMessageQueue2();
    virtual bool GetAnywhereMessage(const cIGZMessage2& match, cIGZMessage2** message);

    std::list<cRZMessageRef> mMessages;
    cRZCriticalSection mLock;
    cRZEvent mEvent;
    uint32 mRefCount;
};

cGZMessageQueue2::cGZMessageQueue2() : mRefCount(0) {}  // guess

bool cGZMessageQueue2::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa52294cd:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZMessageQueue2::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

void cGZMessageQueue2::PushBack(cIGZMessage2* message) {
    cRZCriticalSectionLock lock(mLock);
    size_t count = mMessages.size();
    mMessages.push_back(cRZMessageRef(message));
    if (!count)
        mEvent.Signal();
}

void cGZMessageQueue2::PushFront(cIGZMessage2* message) {
    cRZCriticalSectionLock lock(mLock);
    size_t count = mMessages.size();
    mMessages.push_front(cRZMessageRef(message));
    if (!count)
        mEvent.Signal();
}

bool cGZMessageQueue2::RemoveFirstFound(unsigned long type) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if ((*it)->GetType() == type) {
            mMessages.erase(it);
            return true;
        }
    }
    return false;
}

bool cGZMessageQueue2::RemoveFirstMatch(const cIGZMessage2& match) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if (*(*it) == match) {
            mMessages.erase(it);
            return true;
        }
    }
    return false;
}

uint32 cGZMessageQueue2::RemoveAllFound(unsigned long type) {
    cRZCriticalSectionLock lock(mLock);
    uint32 count = 0;
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end();) {
        if ((*it)->GetType() == type) {
            ++count;
            mMessages.erase(it++);
        } else {
            ++it;
        }
    }
    return count;
}

uint32 cGZMessageQueue2::RemoveAllFound(const cIGZMessage2& match) {
    cRZCriticalSectionLock lock(mLock);
    uint32 count = 0;
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end();) {
        if (*(*it) == match) {
            ++count;
            mMessages.erase(it++);
        } else {
            ++it;
        }
    }
    return count;
}

uint32 cGZMessageQueue2::RemoveAll() {
    cRZCriticalSectionLock lock(mLock);
    uint32 count = mMessages.size();
    mMessages.clear();
    return count;
}

bool cGZMessageQueue2::PeekAnywhereType(unsigned long type) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if ((*it)->GetType() == type) {
            return true;
        }
    }
    return false;
}

bool cGZMessageQueue2::PeekFrontMessage(cIGZMessage2** message) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mMessages.empty()) {
        *message = mMessages.front();
        (*message)->AddRef();
        result = true;
    } else {
        *message = 0;
    }
    return result;
}

bool cGZMessageQueue2::PeekBackMessage(cIGZMessage2** message) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mMessages.empty()) {
        *message = mMessages.back();
        (*message)->AddRef();
        result = true;
    } else {
        *message = 0;
    }
    return result;
}

bool cGZMessageQueue2::PeekAnywhereMessage(const cIGZMessage2& match, cIGZMessage2** message) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if (*(*it) == match) {
            *message = *it;
            (*message)->AddRef();
            return true;
        }
    }
    *message = 0;
    return false;
}

bool cGZMessageQueue2::GetFrontMessage(cIGZMessage2** message) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mMessages.empty()) {
        *message = mMessages.front();
        (*message)->AddRef();
        mMessages.pop_front();
        result = true;
    } else {
        *message = 0;
    }
    return result;
}

bool cGZMessageQueue2::GetBackMessage(cIGZMessage2** message) {
    cRZCriticalSectionLock lock(mLock);
    bool result = false;
    if (!mMessages.empty()) {
        *message = mMessages.back();
        (*message)->AddRef();
        mMessages.pop_back();
        result = true;
    } else {
        *message = 0;
    }
    return result;
}

bool cGZMessageQueue2::GetFrontMessageBlock(cIGZMessage2** message) {
    while (!GetFrontMessage(message))
        mEvent.Wait(1000000);
    return true;
}

bool cGZMessageQueue2::GetBackMessageBlock(cIGZMessage2** message) {
    while (!GetBackMessage(message))
        mEvent.Wait(1000000);
    return true;
}

bool cGZMessageQueue2::GetAnywhereMessage(const cIGZMessage2& match, cIGZMessage2** message) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<cRZMessageRef>::iterator it = mMessages.begin(); it != mMessages.end(); ++it) {
        if (*(*it) == match) {
            *message = *it;
            (*message)->AddRef();
            mMessages.erase(it);
            return true;
        }
    }
    *message = 0;
    return false;
}
