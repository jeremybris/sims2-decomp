#include <algorithm>
#include <string>
#include <vector>
#include "IGZUnknown.h"
#include "cRZString.h"

class cTSObjectFile;

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSPersistDBRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void* GetBuffer();  // guess
    virtual uint32 GetSize();  // guess
    virtual void Record11();
    virtual uint32 GetPosition();  // guess
    virtual void Reserve(uint32 size);  // guess
    virtual void Record14();
    virtual void Record15();
    virtual void SetPosition(uint32 position);  // guess
    virtual void Record17();
    virtual void Record18();
    virtual void Record19();
    virtual void Record20();
    virtual void SetSize(uint32 size);  // guess
    virtual void SetName(const cIGZString& name);  // guess
    virtual bool GetName(cIGZString& name);  // guess
    virtual const cGZPersistResourceKey& GetKey();  // guess
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
};

class cITSPersistDBSegment : public cIGZUnknown {  // guess
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Segment05();
    virtual void Flush(int a, int b);  // guess
    virtual void Segment07();
    virtual void Segment08();
    virtual void Save();  // guess
    virtual void Revert();  // guess
    virtual void Segment11();
    virtual void Segment12();
    virtual void Segment13();
    virtual void Segment14();
    virtual void Segment15();
    virtual void Segment16();
    virtual void Segment17();
    virtual void Segment18();
    virtual int GetDirtyKeys(std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> >& keys, int flags);  // guess
    virtual void Segment20();
    virtual void Segment21();
    virtual void Segment22();
    virtual void Segment23();
    virtual void Segment24();
    virtual void Segment25();
    virtual void DeleteRecord(const cGZPersistResourceKey& key);  // guess
};

class cITSSegmentInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual int GetType();  // guess
};

typedef std::vector<cAutoPtr<cITSPersistDBSegment>, cRZAllocator<cAutoPtr<cITSPersistDBSegment> > > tSegmentList;  // guess

class cITSStoredResource : public cIGZUnknown {  // guess
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
    virtual void Resource04();
    virtual void Resource05();
    virtual void Close();  // guess
};

class cITSDataResource : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void Data26();
    virtual void Read(void* buffer, int size);  // guess
    virtual void Data28();
    virtual void Data29();
    virtual void Data30();
    virtual void Data31();
    virtual void Data32();
    virtual void Data33();
    virtual void Data34();
    virtual void Data35();
    virtual void Data36();
    virtual void Data37();
    virtual void Data38();
    virtual void Data39();
    virtual void Data40();
    virtual void Data41();
    virtual void Data42();
    virtual void Data43();
    virtual void Data44();
    virtual void Data45();
    virtual void Data46();
    virtual void Data47();
    virtual void Data48();
    virtual void Data49();
    virtual void Data50();
    virtual void Data51();
    virtual int GetDataSize();  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSObjectDatabase {  // guess
public:
    virtual void Database00();
    virtual void Database01();
    virtual void Database02();
    virtual void Database03();
    virtual void Database04();
    virtual void Database05();
    virtual void Database06();
    virtual void Database07();
    virtual void Database08();
    virtual void Database09();
    virtual void Invalidate(const cGZPersistResourceKey& key);  // guess
    virtual void Database11();
    virtual void Database12();
    virtual void Database13();
    virtual void Database14();
    virtual void Database15();
    virtual void Database16();
    virtual void Database17();
    virtual void Database18();
    virtual void Database19();
    virtual void Database20();
    virtual void Database21();
    virtual void Database22();
    virtual void Database23();
    virtual void Database24();
    virtual void Database25();
    virtual void Database26();
    virtual void Database27();
    virtual void Database28();
    virtual void Database29();
    virtual void Database30();
    virtual void Database31();
    virtual void Database32();
    virtual void Database33();
    virtual void Database34();
    virtual void Database35();
    virtual void Database36();
    virtual void Database37();
    virtual void Database38();
    virtual bool OpenResource(const cGZPersistResourceKey& key, cITSStoredResource** resource, int flags);  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual cITSObjectDatabase* GetDatabase();  // guess
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual int GetLocation(uint32 group);  // guess
    virtual void Registry15();
    virtual void Registry16();
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual bool IsSegmentWritable(cITSPersistDBSegment* segment);  // guess
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual bool GetRecord(const cGZPersistResourceKey& key, uint32 iid, void** record);  // guess
    virtual void Registry35();
    virtual void Registry36();
    virtual void Registry37();
    virtual void Registry38();
    virtual bool OpenResource(const cGZPersistResourceKey& key, cITSPersistDBRecord** record, int flags);  // guess
    virtual void Registry40();
    virtual void Registry41();
    virtual void Registry42();
    virtual void Registry43();
    virtual void Registry44();
    virtual void Registry45();
    virtual void Registry46();
    virtual void Registry47();
    virtual void GetSegments(uint32 group, tSegmentList& segments);  // guess
};

cITSStateRegistry* GetStateRegistry();

class cTSResourceCache {  // guess
public:
    void Remove(uint32 group);  // guess
};

extern cTSResourceCache* gResourceCache;  // guess

class ITSObjectFileManager {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cTSObjectFile* GetFile(const char* name);  // guess
    virtual void ReleaseFile(cTSObjectFile* file);  // guess
};

extern ITSObjectFileManager* gObjectFileManager;  // guess

class cITSObjectFileRef : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual long Open(uint32 group, int flags);  // guess
    virtual void Unknown06();
    virtual long Reopen();  // guess
    virtual long TSClose(bool save);  // guess
    virtual bool Writable();  // guess
    virtual int GetStreamType();  // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void OverrideShortFileName(const cIGZString& name);  // guess
    virtual bool ValidFile();  // guess
    virtual int GetLocation();  // guess
    virtual bool GetByID(long type, short id, cITSPersistDBRecord** record);  // guess
    virtual bool GetByID(const cGZPersistResourceKey& key, cITSPersistDBRecord** record);  // guess
    virtual void Unknown20();
    virtual bool GetByName(long type, const cIGZString& name, cITSPersistDBRecord** record);  // guess
    virtual void Unknown22();
    virtual void GetName(cITSPersistDBRecord* record, cIGZString& name);  // guess
    virtual void GetID(cITSPersistDBRecord* record, short* id);  // guess
    virtual void GetType(cITSPersistDBRecord* record, uint32* type);  // guess
    virtual void FindUniqueName(long type, cIGZString& name);  // guess
    virtual long Add(cITSPersistDBRecord* record, long type, short id, const cIGZString& name, bool unique);  // guess
    virtual long Write(cITSPersistDBRecord* record);  // guess
    virtual long Remove(cITSPersistDBRecord* record);  // guess
    virtual long SetInfo(cITSPersistDBRecord* record, uint32 type, short id, const cIGZString& name, char unused);  // guess
};

class cTSObjectFileRef : public cITSObjectFileRef {
public:
    cTSObjectFileRef();
    virtual ~cTSObjectFileRef() {
        if (mFile && gObjectFileManager) gObjectFileManager->ReleaseFile(mFile);
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual long Open(uint32 group, int flags);  // guess
    virtual long Reopen();  // guess
    virtual long TSClose(bool save);  // guess
    virtual bool Writable();  // guess
    virtual int GetStreamType();
    virtual void OverrideShortFileName(const cIGZString& name);  // guess
    virtual bool ValidFile();  // guess
    virtual int GetLocation();  // guess
    virtual bool GetByID(const cGZPersistResourceKey& key, cITSPersistDBRecord** record);  // guess
    virtual bool GetByID(long type, short id, cITSPersistDBRecord** record);  // guess
    virtual void GetName(cITSPersistDBRecord* record, cIGZString& name);  // guess
    virtual void GetID(cITSPersistDBRecord* record, short* id);  // guess
    virtual void GetType(cITSPersistDBRecord* record, uint32* type);  // guess
    virtual void FindUniqueName(long type, cIGZString& name);  // guess
    virtual long Write(cITSPersistDBRecord* record);  // guess
    virtual long Remove(cITSPersistDBRecord* record);  // guess
    virtual long SetInfo(cITSPersistDBRecord* record, uint32 type, short id, const cIGZString& name, char unused);  // guess

    uint32 mUnknown04;
    cTSObjectFile* mFile;
    union {
        uint32 mUnknown0c;
        struct {
            uint32 mbValid : 1;  // guess
            uint32 mOpenFlags : 4;  // guess
            uint32 mUnknownBits : 9;  // guess
            uint32 mStreamType : 2;  // guess
        };
        struct {
            uint16 mUnknownFlags;  // guess
            uint16 mRefCount;  // guess
        };
    };
};

cTSObjectFileRef::cTSObjectFileRef() {}

bool cTSObjectFileRef::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xeb54e473) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSObjectFileRef::AddRef() {
    return ++mRefCount;
}

uint32 cTSObjectFileRef::Release() {
    uint16 count = mRefCount - 1;
    mRefCount = count;
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

long cTSObjectFileRef::Reopen() {
    return Open(mUnknown04, 0);
}

bool cTSObjectFileRef::Writable() {
    cITSStateRegistry* registry = GetStateRegistry();
    tSegmentList segments;
    registry->GetSegments(mUnknown04, segments);
    for (tSegmentList::iterator it = segments.begin(), end = segments.end(); it != end; ++it) {
        if (registry->IsSegmentWritable(*it)) return true;
    }
    return false;
}

int cTSObjectFileRef::GetStreamType() {
    return mStreamType;
}

void cTSObjectFileRef::OverrideShortFileName(const cIGZString& name) {
    if (mFile) gObjectFileManager->ReleaseFile(mFile);
    mFile = gObjectFileManager->GetFile(name.ToChar());
}

bool cTSObjectFileRef::ValidFile() {
    return mbValid;
}

int cTSObjectFileRef::GetLocation() {
    return GetStateRegistry()->GetLocation(mUnknown04);
}

bool cTSObjectFileRef::GetByID(const cGZPersistResourceKey& key, cITSPersistDBRecord** record) {
    cAutoPtr<cITSStoredResource> resource;
    cITSObjectDatabase* database = GetStateRegistry()->GetDatabase();
    if (database->OpenResource(key, resource.AsPPObj(), 0)) {
        if (resource->QueryInterface(0x3b2271c0, reinterpret_cast<void**>(record))) {
            uint32 used = (*record)->GetPosition();
            used += (*record)->GetSize();
            (*record)->Reserve(std::min<uint32>(0x40, used));
            (*record)->SetPosition(0);
            return true;
        }
        cAutoPtr<cITSDataResource> data;
        if (resource->QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&data.mPtr))) {
            int size = data->GetDataSize();
            GetResourceFactory()->CreateInstance(0x2b70a71b, 0x3b2271c0, reinterpret_cast<void**>(record));
            (*record)->SetSize(size);
            data->Read((*record)->GetBuffer(), size);
            (*record)->SetKey(resource->GetKey());
            uint32 filled = (*record)->GetPosition();
            filled += (*record)->GetSize();
            (*record)->Reserve(std::min<uint32>(0x40, filled));
            (*record)->SetPosition(0);
            resource->Close();
            return true;
        }
    }
    return false;
}

bool cTSObjectFileRef::GetByID(long type, short id, cITSPersistDBRecord** record) {
    cGZPersistResourceKey key;
    key.mType = type;
    key.mGroup = mUnknown04;
    key.mInstance = static_cast<uint16>(id);
    key.mInstanceHigh = 0;
    return GetByID(key, record);
}

void cTSObjectFileRef::GetName(cITSPersistDBRecord* record, cIGZString& name) {
    if (!record->GetName(name)) name.Erase(0, 0xffffffff);
}

void cTSObjectFileRef::GetType(cITSPersistDBRecord* record, uint32* type) {
    cGZPersistResourceKey key = record->GetKey();
    *type = key.mType;
}

long cTSObjectFileRef::Write(cITSPersistDBRecord* record) {
    cRZString name;
    GetName(record, name);
    cGZPersistResourceKey key = record->GetKey();
    return Add(record, key.mType, static_cast<short>(key.mInstance), name, true);
}

long cTSObjectFileRef::Remove(cITSPersistDBRecord* record) {
    long result = 0;
    if (Writable()) {
        cITSStateRegistry* registry = GetStateRegistry();
        cGZPersistResourceKey key = record->GetKey();
        cAutoPtr<cITSPersistDBSegment> segment;
        if (registry->GetRecord(key, 0x656b8f0c, reinterpret_cast<void**>(&segment.mPtr))) {
            if (registry->IsSegmentWritable(segment)) {
                segment->DeleteRecord(key);
                registry->GetDatabase()->Invalidate(key);
                gResourceCache->Remove(mUnknown04);
                segment->Revert();
            } else {
                result = -96;
            }
        } else {
            result = -98;
        }
        return result;
    }
    return -96;
}

long cTSObjectFileRef::SetInfo(cITSPersistDBRecord* record, uint32 type, short id, const cIGZString& name, char unused) {
    if (record && Writable()) {
        cGZPersistResourceKey key = record->GetKey();
        if (type) key.mType = type;
        key.mGroup = mUnknown04;
        key.mInstance = static_cast<uint16>(id);
        record->SetKey(key);
        record->SetName(name);
        return Write(record);
    }
    return -96;
}

// Not matching yet
void cTSObjectFileRef::GetID(cITSPersistDBRecord* record, short* id) {
    cGZPersistResourceKey key = record->GetKey();
    *id = key.mInstance;
}
