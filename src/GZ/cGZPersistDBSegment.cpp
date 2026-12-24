#include "IGZUnknown.h"

extern "C" long AtomicAdd(long* value, long amount);

struct cGZPersistResourceKey;
class cIGZPersistResourceKeyFilter;
class cIGZPersistResourceKeyList;
class cIGZPersistDBRecord;

class cIGZPersistDBSegmentNamespace : public cIGZUnknown {  // guess
};

class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void LockUnknown00();
    virtual void Lock();
    virtual void Unlock();

    uint32 mData;  // guess
};

template <class T>
class cRZSegmentRef {  // guess
public:
    cRZSegmentRef() : mPtr(0) {}
    ~cRZSegmentRef() {
        if (mPtr)
            mPtr->Release();
    }
    cRZSegmentRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other)
                other->AddRef();
            mPtr = other;
            if (old)
                old->Release();
        }
        return *this;
    }

    T* mPtr;
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void SegmentUnknown03();
    virtual bool Shutdown();
    virtual void SegmentUnknown05();
    virtual void SegmentUnknown06();
    virtual void SegmentUnknown07();
    virtual void SegmentUnknown08();
    virtual void SegmentUnknown09();
    virtual void SegmentUnknown10();
    virtual void SegmentUnknown11();
    virtual void SegmentUnknown12();
    virtual bool Lock();
    virtual bool Unlock();
    virtual void SegmentUnknown15();
    virtual void SegmentUnknown16();
    virtual void SetNamespace(cIGZPersistDBSegmentNamespace* nameSpace);  // guess
    virtual uint32 GetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 GetResourceKeyList(cIGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter);
    virtual bool TestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 GetRecordSize(const cGZPersistResourceKey& key);
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 accessMode);
    virtual bool CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool DeleteRecord(const cGZPersistResourceKey& key);
    // Adjacent overloads: slots are in reverse declaration order.
    virtual bool CloseRecord(cIGZPersistDBRecord* record);
    virtual bool CloseRecord(cIGZPersistDBRecord** record);
    virtual uint32 ReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual bool WriteRecord(const cGZPersistResourceKey& key, void* buffer, uint32 size);
    virtual uint32 GetSegmentChangeID();
    virtual bool GetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID);
    virtual bool AbortRecord(cIGZPersistDBRecord* record);
    virtual void AbortRecord(cIGZPersistDBRecord** record);
};

class cGZPersistDBSegment : public cIGZPersistDBSegment {
public:
    cGZPersistDBSegment();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool Lock();
    virtual bool Unlock();
    virtual void SetNamespace(cIGZPersistDBSegmentNamespace* nameSpace);
    virtual uint32 GetRecordCount(cIGZPersistResourceKeyFilter* filter);
    virtual uint32 GetResourceKeyList(cIGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter);
    virtual bool TestForRecord(const cGZPersistResourceKey& key);
    virtual uint32 GetRecordSize(const cGZPersistResourceKey& key);
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 accessMode);
    virtual bool CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);
    virtual bool DeleteRecord(const cGZPersistResourceKey& key);
    virtual bool CloseRecord(cIGZPersistDBRecord* record);
    virtual bool CloseRecord(cIGZPersistDBRecord** record);
    virtual uint32 ReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size);
    virtual bool WriteRecord(const cGZPersistResourceKey& key, void* buffer, uint32 size);
    virtual uint32 GetSegmentChangeID();
    virtual bool GetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID);
    virtual bool AbortRecord(cIGZPersistDBRecord* record);
    virtual void AbortRecord(cIGZPersistDBRecord** record);
    virtual ~cGZPersistDBSegment();
    virtual void FinalRelease();

    virtual bool DoTestForRecord(const cGZPersistResourceKey& key) = 0;
    virtual uint32 DoGetRecordSize(const cGZPersistResourceKey& key) = 0;
    virtual bool DoOpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 accessMode) = 0;
    virtual bool DoCreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record) = 0;
    virtual bool DoDeleteRecord(const cGZPersistResourceKey& key) = 0;
    virtual bool DoCloseRecordPointer(cIGZPersistDBRecord** record) = 0;  // guess
    virtual bool DoCloseRecord(cIGZPersistDBRecord* record) = 0;
    virtual uint32 DoReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size) = 0;
    virtual bool DoWriteRecord(const cGZPersistResourceKey& key, void* buffer, uint32 size) = 0;
    virtual uint32 DoGetRecordCount(cIGZPersistResourceKeyFilter* filter) = 0;
    virtual uint32 DoGetResourceKeyList(cIGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter) = 0;
    virtual uint32 DoGetSegmentChangeID() = 0;
    virtual bool DoGetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID) = 0;
    virtual void DoAbortRecordPointer(cIGZPersistDBRecord** record) = 0;  // guess
    virtual bool DoAbortRecord(cIGZPersistDBRecord* record) = 0;

    long mRefCount;
    cRZCriticalSection mLock;
    cRZSegmentRef<cIGZPersistDBSegmentNamespace> mNamespace;
    cRZSegmentRef<cIGZUnknown> mUnknown14;  // guess
};

cGZPersistDBSegment::cGZPersistDBSegment() : mRefCount(0) {}

cGZPersistDBSegment::~cGZPersistDBSegment() {}

bool cGZPersistDBSegment::QueryInterface(uint32 id, void** out) {
    if (id == 0x656b8f0c) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZPersistDBSegment::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        mRefCount = 1;
        FinalRelease();
    }
    return count;
}

bool cGZPersistDBSegment::Shutdown() {
    mUnknown14 = 0;
    mNamespace = 0;
    return true;
}

bool cGZPersistDBSegment::Lock() {
    mLock.Lock();
    return true;
}

bool cGZPersistDBSegment::Unlock() {
    mLock.Unlock();
    return true;
}

void cGZPersistDBSegment::SetNamespace(cIGZPersistDBSegmentNamespace* nameSpace) {
    mNamespace = nameSpace;
}

uint32 cGZPersistDBSegment::GetRecordCount(cIGZPersistResourceKeyFilter* filter) {
    mLock.Lock();
    uint32 result = DoGetRecordCount(filter);
    mLock.Unlock();
    return result;
}

uint32 cGZPersistDBSegment::GetResourceKeyList(cIGZPersistResourceKeyList* list, cIGZPersistResourceKeyFilter* filter) {
    mLock.Lock();
    uint32 result = DoGetResourceKeyList(list, filter);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::TestForRecord(const cGZPersistResourceKey& key) {
    mLock.Lock();
    bool result = DoTestForRecord(key);
    mLock.Unlock();
    return result;
}

uint32 cGZPersistDBSegment::GetRecordSize(const cGZPersistResourceKey& key) {
    mLock.Lock();
    uint32 result = DoGetRecordSize(key);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 accessMode) {
    mLock.Lock();
    bool result = DoOpenRecord(key, record, accessMode);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record) {
    mLock.Lock();
    bool result = DoCreateNewRecord(key, record);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::DeleteRecord(const cGZPersistResourceKey& key) {
    mLock.Lock();
    bool result = DoDeleteRecord(key);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::CloseRecord(cIGZPersistDBRecord** record) {
    mLock.Lock();
    bool result = DoCloseRecordPointer(record);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::CloseRecord(cIGZPersistDBRecord* record) {
    mLock.Lock();
    bool result = DoCloseRecord(record);
    mLock.Unlock();
    return result;
}

uint32 cGZPersistDBSegment::ReadRecord(const cGZPersistResourceKey& key, void* buffer, uint32& size) {
    mLock.Lock();
    uint32 result = DoReadRecord(key, buffer, size);
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::WriteRecord(const cGZPersistResourceKey& key, void* buffer, uint32 size) {
    mLock.Lock();
    bool result = DoWriteRecord(key, buffer, size);
    mLock.Unlock();
    return result;
}

uint32 cGZPersistDBSegment::GetSegmentChangeID() {
    mLock.Lock();
    uint32 result = DoGetSegmentChangeID();
    mLock.Unlock();
    return result;
}

bool cGZPersistDBSegment::GetRecordChangeID(const cGZPersistResourceKey& key, uint32& changeID) {
    mLock.Lock();
    bool result = DoGetRecordChangeID(key, changeID);
    mLock.Unlock();
    return result;
}

void cGZPersistDBSegment::AbortRecord(cIGZPersistDBRecord** record) {
    mLock.Lock();
    DoAbortRecordPointer(record);
    mLock.Unlock();
}

bool cGZPersistDBSegment::AbortRecord(cIGZPersistDBRecord* record) {
    mLock.Lock();
    bool result = DoAbortRecord(record);
    mLock.Unlock();
    return result;
}

void cGZPersistDBSegment::FinalRelease() {
    delete this;
}
