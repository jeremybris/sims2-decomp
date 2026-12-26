#include <list>
#include <map>
#include <set>
#include <unordered_map>
#include <vector>
#include <xmmintrin.h>
#include "IGZUnknown.h"
#include "cRZString.h"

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

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 RefCount();  // guess

    int mUnknown04;
};

// Owning pointer used by this class.
template <class T>
class cTSContextRef {
public:
    cTSContextRef() : mPtr(0) {}
    cTSContextRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cTSContextRef(const cTSContextRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSContextRef() {
        if (mPtr) mPtr->Release();
    }
    cTSContextRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

struct cTSContextKey {  // guess
    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 instanceHigh;
};

class cITSDataContainer : public cIGZUnknown {};
class cIGZPersistDBSegment : public cIGZUnknown {};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cTSContextKey& out);
    virtual bool SetKey(const cTSContextKey& key);
    virtual uint32 GetType();
    virtual uint32 GetGroup();
    virtual uint32 GetInstance();
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
};

class cITSNeighborhoodDataImportExportContext;

class cITSDataImportExportContext : public cIGZPersistResource {
public:
    virtual bool GetDataSegment(uint32 id, void** out);
    virtual void SetDataSegment(cIGZPersistDBSegment* segment);
    virtual uint32 Unknown14();  // guess
    virtual void SetDataSegmentDefaultGroupId(uint32 group);
    virtual void AddDataContainer(cITSDataContainer* container);
    virtual void RemoveDataContainer(cITSDataContainer* container);
    virtual void ClearDataContainers();
    virtual void GetDataContainers(std::vector<cITSDataContainer*>& out);
    virtual uint32 GetContextType();  // guess
    virtual cITSNeighborhoodDataImportExportContext* AsContext();  // guess
};

class cITSNeighborhoodDataImportExportContext : public cITSDataImportExportContext {
public:
    virtual void IncludeNeighborId(long id);
    virtual void GetIncludedNeighborIds(std::vector<long>& out);
    virtual bool RemapNeighborId(long id, long newId);              // guess
    virtual bool GetRemappedNeighborId(long id, long& out);         // guess
    virtual void RemapNeighborhoodId(long id, long newId);
    virtual bool GetRemappedNeighborhoodID(long id, long& out);
    virtual void RemapGUID(long guid, long newGuid);
    virtual bool GetRemappedGUID(long guid, long& out);
};

class cITSFamilyDataImportExportContext : public cITSDataImportExportContext {
public:
    virtual void FamilyUnknown22(long id);                                 // guess
    virtual void GetFamilyIds(std::vector<long, cRZAllocator<long> >& out);  // guess: allocator
    virtual void FamilyUnknown24();
    virtual void FamilyUnknown25();
    virtual void FamilyUnknown26();
    virtual void FamilyUnknown27();
};

class cITSNeighborDataImportExportContext : public cITSDataImportExportContext {
public:
    virtual void NeighborUnknown22(long id);           // guess
    virtual void NeighborUnknown23();
    virtual void NeighborUnknown24();
    virtual void NeighborUnknown25();
    virtual void RemoveNeighborId(long id);                  // guess: slot
    virtual bool IsNeighborIdIncludedAsPrimary(long id);              // guess: slot
    virtual bool IsNeighborIdIncluded(long id);     // guess: slot
    virtual void NeighborUnknown29();
    virtual void NeighborUnknown30();
    virtual void NeighborUnknown31();
    virtual void NeighborUnknown32();
    virtual long LookupUnknownId(long id);                // guess
    virtual void NeighborUnknown34();
    virtual void NeighborUnknown35();
    virtual void NeighborUnknown36();
};

class cIGZIStream;

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual void Stream07();
    virtual bool WriteSint32(long value);    // guess
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cTSNeighborhoodDataImportExportContext : public cRZUnknown,
                                               public cITSNeighborhoodDataImportExportContext,
                                               public cITSFamilyDataImportExportContext,
                                               public cITSNeighborDataImportExportContext,
                                               public cIGZSerializable {
public:
    cTSNeighborhoodDataImportExportContext();
    virtual ~cTSNeighborhoodDataImportExportContext();

    virtual bool QueryInterface(uint32 id, void** out);

    virtual void GetKey(cTSContextKey& out);
    virtual bool SetKey(const cTSContextKey& key);
    virtual uint32 GetType();
    virtual uint32 GetGroup();
    virtual uint32 GetInstance();
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
    virtual bool GetDataSegment(uint32 id, void** out);
    virtual void SetDataSegment(cIGZPersistDBSegment* segment);
    virtual uint32 Unknown14();  // guess
    virtual void SetDataSegmentDefaultGroupId(uint32 group);
    virtual void AddDataContainer(cITSDataContainer* container);
    virtual void RemoveDataContainer(cITSDataContainer* container);
    virtual void ClearDataContainers();
    virtual void GetDataContainers(std::vector<cITSDataContainer*>& out);
    virtual uint32 GetContextType();
    virtual cITSNeighborhoodDataImportExportContext* AsContext();
    virtual void IncludeNeighborId(long id);
    virtual void GetIncludedNeighborIds(std::vector<long>& out);
    virtual bool RemapNeighborId(long id, long newId);
    virtual bool GetRemappedNeighborId(long id, long& out);
    virtual void RemapNeighborhoodId(long id, long newId);
    virtual bool GetRemappedNeighborhoodID(long id, long& out);
    virtual void RemapGUID(long guid, long newGuid);
    virtual bool GetRemappedGUID(long guid, long& out);
    virtual void FamilyUnknown22(long id);
    virtual void GetFamilyIds(std::vector<long, cRZAllocator<long> >& out);
    virtual void NeighborUnknown22(long id);
    virtual void RemoveNeighborId(long id);
    virtual bool IsNeighborIdIncludedAsPrimary(long id);
    virtual bool IsNeighborIdIncluded(long id);
    virtual long LookupUnknownId(long id);
    virtual bool Write(cIGZOStream& stream);

    std::unordered_map<long, long> mNeighborIds;  // +0x18
    std::unordered_map<long, long> mGuids;        // +0x38
    long mNeighborhoodId;                       // +0x58
    long mNewNeighborhoodId;                    // +0x5c
    std::unordered_map<long, long> mMap60;        // guess
    std::set<long> mSet80;                      // guess
    std::set<long> mSet88;                      // guess
    std::unordered_map<long, long> mMap90;        // guess
    std::unordered_map<long, long> mMapB0;        // guess
    std::unordered_map<long, long> mMapD0;        // guess
    cTSContextKey mKey;                         // +0xf0
    std::list<cTSContextRef<cITSDataContainer> > mContainers;  // +0x100
    cTSContextRef<cIGZPersistDBSegment> mSegment;              // +0x108
    uint32 mDefaultGroupId;                                   // +0x10c
};

// guess: stands in for the constructor not yet written
cTSNeighborhoodDataImportExportContext::cTSNeighborhoodDataImportExportContext() {}

cTSNeighborhoodDataImportExportContext::~cTSNeighborhoodDataImportExportContext() {}

bool cTSNeighborhoodDataImportExportContext::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x456b8f1d:
    case 0x4e9c59c7:
    case 0x6db5bf2e:
        *out = static_cast<cITSNeighborhoodDataImportExportContext*>(this);
        break;
    case 0x0db5c0c2:
        *out = static_cast<cITSNeighborDataImportExportContext*>(this);
        break;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        break;
    case 0x6db6f3ff:
        *out = static_cast<cITSFamilyDataImportExportContext*>(this);
        break;
    default:
        return cRZUnknown::QueryInterface(id, out);
    }
    static_cast<cRZUnknown*>(this)->AddRef();
    return true;
}

void cTSNeighborhoodDataImportExportContext::GetKey(cTSContextKey& out) { out = mKey; }

bool cTSNeighborhoodDataImportExportContext::SetKey(const cTSContextKey& key) {
    mKey = key;
    return true;
}

uint32 cTSNeighborhoodDataImportExportContext::GetType() { return mKey.type; }

uint32 cTSNeighborhoodDataImportExportContext::GetGroup() { return mKey.group; }

uint32 cTSNeighborhoodDataImportExportContext::GetInstance() { return mKey.instance; }

bool cTSNeighborhoodDataImportExportContext::SetType(uint32 type) {
    mKey.type = type;
    return true;
}

bool cTSNeighborhoodDataImportExportContext::SetGroup(uint32 group) {
    mKey.group = group;
    return true;
}

bool cTSNeighborhoodDataImportExportContext::SetInstance(uint32 instance) {
    mKey.instance = instance;
    return true;
}

uint32 cTSNeighborhoodDataImportExportContext::GetRefCount() { return RefCount(); }

bool cTSNeighborhoodDataImportExportContext::GetDataSegment(uint32 id, void** out) {
    if (mSegment) return mSegment->QueryInterface(id, out);
    return false;
}

void cTSNeighborhoodDataImportExportContext::SetDataSegment(cIGZPersistDBSegment* segment) {
    mSegment = segment;
}

void cTSNeighborhoodDataImportExportContext::SetDataSegmentDefaultGroupId(uint32 group) {
    mDefaultGroupId = group;
}

void cTSNeighborhoodDataImportExportContext::AddDataContainer(cITSDataContainer* container) {
    mContainers.push_back(container);
}

void cTSNeighborhoodDataImportExportContext::RemoveDataContainer(cITSDataContainer* container) {
    for (std::list<cTSContextRef<cITSDataContainer> >::iterator it = mContainers.begin();
         it != mContainers.end(); ++it) {
        if (*it == container) {
            mContainers.erase(it);
            return;
        }
    }
}

void cTSNeighborhoodDataImportExportContext::ClearDataContainers() { mContainers.clear(); }

void cTSNeighborhoodDataImportExportContext::GetDataContainers(std::vector<cITSDataContainer*>& out) {
    for (std::list<cTSContextRef<cITSDataContainer> >::iterator it = mContainers.begin(),
                                                             end = mContainers.end();
         it != end; ++it) {
        cITSDataContainer* container = *it;
        out.push_back(container);
    }
}

uint32 cTSNeighborhoodDataImportExportContext::Unknown14() { return mDefaultGroupId; }

uint32 cTSNeighborhoodDataImportExportContext::GetContextType() { return 0x6e9c59cf; }

cITSNeighborhoodDataImportExportContext* cTSNeighborhoodDataImportExportContext::AsContext() {
    return this;
}

void cTSNeighborhoodDataImportExportContext::IncludeNeighborId(long id) {
    if (mNeighborIds.find(id) == mNeighborIds.end()) mNeighborIds[id] = -1;
}

void cTSNeighborhoodDataImportExportContext::GetIncludedNeighborIds(std::vector<long>& out) {
    for (std::unordered_map<long, long>::iterator it = mNeighborIds.begin(); it != mNeighborIds.end();
         ++it)
        out.push_back(it->first);
}

bool cTSNeighborhoodDataImportExportContext::RemapNeighborId(long id, long newId) {
    std::unordered_map<long, long>::iterator it = mNeighborIds.find(id);
    if (it != mNeighborIds.end()) {
        it->second = newId;
        return true;
    }
    return false;
}

bool cTSNeighborhoodDataImportExportContext::GetRemappedNeighborId(long id, long& out) {
    std::unordered_map<long, long>::iterator it = mNeighborIds.find(id);
    if (it != mNeighborIds.end()) {
        long value = it->second;
        out = value;
        return value != -1;
    }
    return false;
}

void cTSNeighborhoodDataImportExportContext::RemapNeighborhoodId(long id, long newId) {
    mNeighborhoodId = id;
}

bool cTSNeighborhoodDataImportExportContext::GetRemappedNeighborhoodID(long id, long& out) {
    if (mNeighborhoodId == id) {
        out = mNewNeighborhoodId;
        return true;
    }
    return false;
}

void cTSNeighborhoodDataImportExportContext::RemapGUID(long guid, long newGuid) {
    if (mGuids.find(guid) == mGuids.end()) mGuids[guid] = newGuid;
}

bool cTSNeighborhoodDataImportExportContext::GetRemappedGUID(long guid, long& out) {
    std::unordered_map<long, long>::iterator it = mGuids.find(guid);
    if (it != mGuids.end()) {
        out = it->second;
        return true;
    }
    return false;
}

void cTSNeighborhoodDataImportExportContext::GetFamilyIds(std::vector<long, cRZAllocator<long> >& out) {
    for (std::unordered_map<long, long>::iterator it = mMap60.begin(); it != mMap60.end(); ++it)
        out.push_back(it->first);
}

void cTSNeighborhoodDataImportExportContext::NeighborUnknown22(long id) {
    FamilyUnknown22(id);
}

void cTSNeighborhoodDataImportExportContext::RemoveNeighborId(long id) {
    mSet80.erase(id);
    mSet88.erase(id);
}

bool cTSNeighborhoodDataImportExportContext::IsNeighborIdIncludedAsPrimary(long id) {
    return mSet80.find(id) != mSet80.end();
}

bool cTSNeighborhoodDataImportExportContext::IsNeighborIdIncluded(long id) {
    return mSet88.find(id) != mSet88.end() || mSet80.find(id) != mSet80.end();
}

long cTSNeighborhoodDataImportExportContext::LookupUnknownId(long id) {
    std::unordered_map<long, long>::iterator it = mMapD0.find(id);
    return it != mMapD0.end() ? it->second : -1;
}

bool cTSNeighborhoodDataImportExportContext::Write(cIGZOStream& stream) {
    stream.WriteUint32(2);
    stream.WriteSint32(mNeighborIds.size());
    for (std::unordered_map<long, long>::iterator it = mNeighborIds.begin(); it != mNeighborIds.end(); ++it) {
        stream.WriteSint32(it->first);
        stream.WriteSint32(it->second);
    }
    stream.WriteSint32(mMap60.size());
    for (std::unordered_map<long, long>::iterator it = mMap60.begin(); it != mMap60.end(); ++it) {
        stream.WriteSint32(it->first);
        stream.WriteSint32(it->second);
    }
    stream.WriteUint32(mSet80.size());
    for (std::set<long>::iterator it = mSet80.begin(), end = mSet80.end(); it != end; ++it)
        stream.WriteSint32(*it);
    stream.WriteUint32(mSet88.size());
    for (std::set<long>::iterator it = mSet88.begin(), end = mSet88.end(); it != end; ++it)
        stream.WriteSint32(*it);
    stream.WriteUint32(mMapD0.size());
    for (std::unordered_map<long, long>::iterator it = mMapD0.begin(), end = mMapD0.end(); it != end; ++it) {
        stream.WriteSint32(it->first);
        stream.WriteSint32(it->second);
    }
    stream.WriteUint32(mMap90.size());
    for (std::unordered_map<long, long>::iterator it = mMap90.begin(), end = mMap90.end(); it != end; ++it) {
        stream.WriteSint32(it->first);
        stream.WriteSint32(it->second);
    }
    stream.WriteUint32(mMapB0.size());
    for (std::unordered_map<long, long>::iterator it = mMapB0.begin(), end = mMapB0.end(); it != end; ++it) {
        stream.WriteSint32(it->first);
        stream.WriteSint32(it->second);
    }
    return !stream.GetError();
}

// Matched functions adjacent in the game binary; class and member names are guesses.

class cTSNHDCConstA {  // guess
public:
    uint32 GetValue();
};

uint32 cTSNHDCConstA::GetValue() { return 0xa0daeb40; }

class cTSNHDCConstB {  // guess
public:
    uint32 GetValue();
};

uint32 cTSNHDCConstB::GetValue() { return 0xf05f6b60; }

class cTSNHDCConstC {  // guess
public:
    uint32 GetValue();
};

uint32 cTSNHDCConstC::GetValue() { return 0xcd9e27e2; }

struct cTSNHDCFieldB8 {  // guess
    char mPad[0xb8];
    long mValue;
    long GetValue();
};

long cTSNHDCFieldB8::GetValue() { return mValue; }

struct cTSNHDCField64 {  // guess
    char mPad[0x64];
    long mValue;
    long* GetPtr();
};

long* cTSNHDCField64::GetPtr() { return &mValue; }

class cTSNHDCEmbedded5 {  // guess
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual void Unknown3();
    virtual void Unknown4();
    virtual long Target();
};

struct cTSNHDCForwarder3c {  // guess
    char mPad[0x3c];
    cTSNHDCEmbedded5 mEmbedded;
    long Forward();
};

long cTSNHDCForwarder3c::Forward() { return mEmbedded.Target(); }

class cTSNHDCEmbedded17 {  // guess
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual void Unknown3();
    virtual void Unknown4();
    virtual void Unknown5();
    virtual void Unknown6();
    virtual void Unknown7();
    virtual void Unknown8();
    virtual void Unknown9();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual long Target();
};

struct cTSNHDCForwarder4 {  // guess
    char mPad[4];
    cTSNHDCEmbedded17 mEmbedded;
    long Forward();
};

long cTSNHDCForwarder4::Forward() { return mEmbedded.Target(); }

struct cTSNHDCKey16 {  // guess
    uint32 a;
    uint32 b;
    uint32 c;
    uint32 d;
};

struct cTSNHDCKeyed {  // guess
    char mPad[0x8c];
    cTSNHDCKey16 mKey;
    void GetKey(cTSNHDCKey16& out);
    bool SetKey(const cTSNHDCKey16& key);
    void SetField90(long value);
    bool TrySetField90(long value);
    bool TrySetField94(long value);
    bool TrySetField8c(long value);
};

void cTSNHDCKeyed::GetKey(cTSNHDCKey16& out) { out = mKey; }

bool cTSNHDCKeyed::SetKey(const cTSNHDCKey16& key) {
    mKey = key;
    return true;
}

void cTSNHDCKeyed::SetField90(long value) { mKey.b = value; }

bool cTSNHDCKeyed::TrySetField90(long value) {
    mKey.b = value;
    return true;
}

bool cTSNHDCKeyed::TrySetField94(long value) {
    mKey.c = value;
    return true;
}

bool cTSNHDCKeyed::TrySetField8c(long value) {
    mKey.a = value;
    return true;
}

class cTSNHDCParamSwitch {  // guess
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual void Unknown3();
    bool GetParam(long id, float* out);
    char mPad[8];
    bool mReady;
    char mPad2[0xf];
    float m1c;
    float m20;
    float m24;
};

bool cTSNHDCParamSwitch::GetParam(long id, float* out) {
    if (!mReady) Unknown3();
    switch (id) {
    case 3: {
        float value = _mm_cvtss_f32(_mm_load_ss(&m1c));
        _mm_store_ss(out, _mm_set_ss(value));
        return true;
    }
    case 4: {
        float value = _mm_cvtss_f32(_mm_load_ss(&m20));
        _mm_store_ss(out, _mm_set_ss(value));
        return true;
    }
    case 5: {
        float value = _mm_cvtss_f32(_mm_load_ss(&m24));
        _mm_store_ss(out, _mm_set_ss(value));
        return true;
    }
    }
    return false;
}

class cITSObjectGroup : public cIGZUnknown {  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

struct cTSNHDCMapHolder {  // guess
    char mPad[0x88];
    std::map<long, cRefHolder<cITSObjectGroup> > mMap;
    void Clear();
};

void cTSNHDCMapHolder::Clear() { mMap.clear(); }

struct cTSNHDCSetHolder {  // guess
    char mPad[0x70];
    std::set<long> mSet70;
    std::set<long> mSet78;
    std::unordered_map<long, long> mMap80;
    void InsertIfAbsent(long id);
    void MoveKey(long id);
    bool GetRemapped(long id, long& out);
    bool CheckAndSet(long id, long value);
};

void cTSNHDCSetHolder::InsertIfAbsent(long id) {
    if (mSet70.find(id) == mSet70.end()) mSet78.insert(id);
}

void cTSNHDCSetHolder::MoveKey(long id) {
    mSet70.insert(id);
    std::set<long>::iterator it = mSet78.find(id);
    if (it != mSet78.end()) mSet78.erase(it);
}

bool cTSNHDCSetHolder::GetRemapped(long id, long& out) {
    std::unordered_map<long, long>::iterator it = mMap80.find(id);
    if (it != mMap80.end()) {
        out = it->second;
        return true;
    }
    return false;
}

bool cTSNHDCSetHolder::CheckAndSet(long id, long value) {
    std::set<long>::iterator it70 = mSet70.find(id);
    if (it70 != mSet70.end()) {
        mMap80[id] = value;
        return true;
    }
    std::set<long>::iterator it78 = mSet78.find(id);
    if (it78 != mSet78.end()) {
        mMap80[id] = value;
        return true;
    }
    return false;
}

struct cTSNHDCNeighbor34 {  // guess
    char mPad[0x70];
    std::set<long> mSet70;
    std::set<long> mSet78;
    char mPad80[0x40];
    std::unordered_map<long, long> mMapC0;
    bool Method(long id, long value);
};

struct cTSNHDCNeighbor35 {  // guess
    char mPad[0xa0];
    std::unordered_map<long, long> mMapA0;
    std::unordered_map<long, long> mMapC0;
    bool Method(long id, long value);
};

struct cTSNHDCNeighbor36 {  // guess
    char mPad[0xa0];
    std::unordered_map<long, long> mMapA0;
    bool GetRemapped(long id, long& out);
};

bool cTSNHDCNeighbor34::Method(long id, long value) {
    if (mSet78.find(id) == mSet78.end() && mSet70.find(id) == mSet70.end()) return false;
    if (mMapC0.find(id) != mMapC0.end()) return false;
    mMapC0[id] = value;
    return true;
}

bool cTSNHDCNeighbor35::Method(long id, long value) {
    for (std::unordered_map<long, long>::iterator it = mMapC0.begin(); it != mMapC0.end(); ++it) {
        if (it->second == id) {
            mMapA0[id] = value;
            return true;
        }
    }
    return false;
}

bool cTSNHDCNeighbor36::GetRemapped(long id, long& out) {
    std::unordered_map<long, long>::iterator it = mMapA0.find(id);
    if (it != mMapA0.end()) {
        out = it->second;
        return true;
    }
    return false;
}

struct cTSNHDCMap54 {  // guess
    char mPad[0x54];
    std::unordered_map<long, long> mMap;
    void Include(long id);
    bool GetRemapped(long id, long& out);
    bool Remap(long id, long newId);
};

void cTSNHDCMap54::Include(long id) {
    if (mMap.find(id) == mMap.end()) mMap[id] = -1;
}

bool cTSNHDCMap54::GetRemapped(long id, long& out) {
    std::unordered_map<long, long>::iterator it = mMap.find(id);
    if (it != mMap.end()) {
        long value = it->second;
        out = value;
        return value != -1;
    }
    return false;
}

bool cTSNHDCMap54::Remap(long id, long newId) {
    std::unordered_map<long, long>::iterator it = mMap.find(id);
    if (it != mMap.end()) {
        it->second = newId;
        return true;
    }
    return false;
}

class cTSNHDCOtherBase : public cIGZUnknown {  // guess
};

class cTSNHDCQueryable : public cTSNHDCOtherBase, public cRZUnknown {  // guess
public:
    cTSNHDCQueryable();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

// Not matching yet
cTSNHDCQueryable::cTSNHDCQueryable() {}

bool cTSNHDCQueryable::QueryInterface(uint32 id, void** out) {
    if (id != 0xf05f6b5a) return cRZUnknown::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

class cTSNHDCMemberA {  // guess
public:
    ~cTSNHDCMemberA();
    char mPad[0x20];
};

class cTSNHDCDestroyed : public cTSNHDCOtherBase, public cRZUnknown {  // guess
public:
    virtual ~cTSNHDCDestroyed();
    cTSNHDCMemberA mMemberA;
    std::unordered_map<long, long> mMap2c;
    cRefHolder<cITSObjectGroup> mHolder4c;
    cRefHolder<cITSObjectGroup> mHolder50;
    std::map<long, cRefHolder<cITSObjectGroup> > mMap54;
    long mTail;
};

cTSNHDCDestroyed::~cTSNHDCDestroyed() {}

class cTSNHDCHoleObj2;

struct cTSNHDCRect {  // guess
    long left;
    long top;
    long right;
    long bottom;
};

class cTSNHDCHoleObj2 {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual bool Check(uint32 id);
};

class cTSNHDCHoleObj {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual cTSNHDCHoleObj2* GetObj();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void GetRect(cTSNHDCRect& out);
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual long IsValid();
};

struct HoleRecord {  // guess
    long field0;
    cTSNHDCHoleObj* field1;
    bool operator<(const HoleRecord& other) const { return field0 < other.field0; }
};

template class std::_Tree_unchecked_const_iterator<
    std::_Tree_val<std::_Tree_simple_types<HoleRecord> >, std::_Iterator_base0>;

struct cTSNHDCHole70 {  // guess
    char mPad[0x70];
    std::set<HoleRecord> mSet;
    void Collect(std::vector<long>& out);
};

void cTSNHDCHole70::Collect(std::vector<long>& out) {
    for (std::set<HoleRecord>::iterator it = mSet.begin(), end = mSet.end(); it != end; ++it)
        out.push_back(it->field0);
}

class cTSNHDCHole78 {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void GetHoles(std::vector<long>& out);
    char mPad[0x74];
    std::set<HoleRecord> mSet;
    void Collect(std::vector<long>& out);
};

void cTSNHDCHole78::Collect(std::vector<long>& out) {
    GetHoles(out);
    for (std::set<HoleRecord>::iterator it = mSet.begin(), end = mSet.end(); it != end; ++it)
        out.push_back(it->field0);
}

struct cTSNHDCFindHolder {  // guess
    char mPad[0x5c];
    std::set<HoleRecord> mSet;
    cTSNHDCHoleObj* FindAt(long x, long y);
};

cTSNHDCHoleObj* cTSNHDCFindHolder::FindAt(long x, long y) {
    for (std::set<HoleRecord>::iterator it = mSet.begin(); it != mSet.end(); ++it) {
        cTSNHDCHoleObj* obj = it->field1;
        if (obj->IsValid()) {
            if (!obj->GetObj()->Check(0x10)) {
                cTSNHDCRect rect;
                obj->GetRect(rect);
                if (x >= rect.left && y >= rect.top && x <= rect.right && y <= rect.bottom)
                    return obj;
            }
        }
    }
    return 0;
}

class cTSNHDCObj17 {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual long GetType();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual short GetValue(int index);
};

class cTSNHDCProvider {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void GetBegin(cTSNHDCObj17*** out);
    virtual void GetEnd(cTSNHDCObj17*** out);
};

class cTSNHDCSource {  // guess
public:
    virtual void U00();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual bool DoSomething(long a, long b, long c);
};

class cTSNHDCHelper {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void U45();
    virtual void U46();
    virtual void U47();
    virtual void U48();
    virtual void U49();
    virtual void U50();
    virtual void U51();
    virtual void U52();
    virtual void U53();
    virtual void U54();
    virtual void U55();
    virtual void U56();
    virtual void U57();
    virtual void U58();
    virtual void U59();
    virtual void U60();
    virtual void U61();
    virtual void U62();
    virtual void U63();
    virtual void U64();
    virtual void U65();
    virtual void U66();
    virtual void U67();
    virtual void U68();
    virtual void U69();
    virtual void U70();
    virtual void U71();
    virtual void U72();
    virtual void U73();
    virtual void U74();
    virtual bool Call(long a, long b);
};

class cTSNHDCMain70 {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void U45();
    virtual void U46();
    virtual void U47();
    virtual void U48();
    virtual void U49();
    virtual void U50();
    virtual void U51();
    virtual void U52();
    virtual void U53();
    virtual void U54();
    virtual void U55();
    virtual void U56();
    virtual void U57();
    virtual void U58();
    virtual void U59();
    virtual void U60();
    virtual void U61();
    virtual void U62();
    virtual void U63();
    virtual void U64();
    virtual void U65();
    virtual void U66();
    virtual void U67();
    virtual void U68();
    virtual void U69();
    virtual void U70();
    virtual void U71();
    virtual void U72();
    virtual cTSNHDCSource* GetSource();
    char mPad[0x70];
    cTSNHDCProvider* m74;
    char mPad2[0x44];
    cTSNHDCHelper* mBC;
    bool Check(long id, long value);
};

bool cTSNHDCMain70::Check(long id, long value) {
    if (mBC) return mBC->Call(id, value);
    if (m74) {
        cTSNHDCSource* raw = GetSource();
        cTSContextRef<cTSNHDCSource> source(raw);
        if (source) {
            cTSNHDCObj17** begin;
            cTSNHDCObj17** end;
            m74->GetBegin(&begin);
            m74->GetEnd(&end);
            for (; begin != end; ++begin) {
                cTSNHDCObj17* obj = *begin;
                if (!obj) continue;
                if (obj->GetType() != 0xafe3c527) continue;
                obj->GetValue(0);
                short a = obj->GetValue(1);
                short b = obj->GetValue(2);
                if (a == id) return source->DoSomething(value, b, -1);
            }
        }
    }
    return false;
}

class cTSNHDCPrimary0 {  // guess
public:
    virtual void Unknown0();
    virtual long Next();
    char mPad[8];
};

class cTSNHDCBase12 {  // guess
public:
    virtual long Next();
};

class cTSNHDCInc : public cTSNHDCPrimary0, public cTSNHDCBase12 {  // guess
public:
    cTSNHDCInc();
    long mValue;
    virtual long Next();
};

cTSNHDCInc::cTSNHDCInc() {}

long cTSNHDCInc::Next() { return ++mValue; }

class cTSNHDCPrimaryGet104 : public cIGZUnknown {  // guess
public:
    virtual long Get104();
};

class cTSNHDCBaseGet104 {  // guess
public:
    virtual long Get104();
};

class cTSNHDCGet104 : public cTSNHDCPrimaryGet104, public cTSNHDCBaseGet104 {  // guess
public:
    cTSNHDCGet104();
    char mPad[0xfc];
    long mValue;
    virtual long Get104();
};

cTSNHDCGet104::cTSNHDCGet104() {}

long cTSNHDCGet104::Get104() { return mValue; }

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);
};

cIGZServiceManager* GetServiceManager();

struct cServiceRef {  // guess
    void Release();
    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

class cTSNHDCSub14 {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown14();
};

class cTSNHDCServiceA0 {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Notify(cTSNHDCHoleObj* obj);
};

class cITSSimSystem : public cIGZUnknown {  // guess
public:
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual cTSNHDCServiceA0* GetServiceA0();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void U45();
    virtual void U46();
    virtual void U47();
    virtual void U48();
    virtual void U49();
    virtual void U50();
    virtual void U51();
    virtual void U52();
    virtual void U53();
    virtual void U54();
    virtual void U55();
    virtual void U56();
    virtual void U57();
    virtual void U58();
    virtual void U59();
    virtual cTSNHDCSub14* GetSub14();
};

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

struct cTSNHDCRemover {  // guess
    char mPad[0xa8];
    std::set<HoleRecord> mSetA8;
    void RemoveAll();
};

void cTSNHDCRemover::RemoveAll() {
    cTSNHDCSub14* sub = tSimSystemPtr::Get()->GetSub14();
    if (sub) sub->Unknown14();
    cITSSimSystem* sim = tSimSystemPtr::Get();
    if (sim && sim->GetServiceA0()) {
        for (std::set<HoleRecord>::iterator it = mSetA8.begin(), end = mSetA8.end(); it != end; ++it)
            tSimSystemPtr::Get()->GetServiceA0()->Notify(it->field1);
    }
    mSetA8.clear();
}

class cTSNHDCArg1 {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void U45();
    virtual void U46();
    virtual void U47();
    virtual void U48();
    virtual void U49();
    virtual void U50();
    virtual void U51();
    virtual void U52();
    virtual void U53();
    virtual void U54();
    virtual void U55();
    virtual void U56();
    virtual void U57();
    virtual void U58();
    virtual void U59();
    virtual void U60();
    virtual void U61();
    virtual void U62();
    virtual void U63();
    virtual void U64();
    virtual void U65();
    virtual void U66();
    virtual void U67();
    virtual void U68();
    virtual void U69();
    virtual void U70();
    virtual void U71();
    virtual void Method120(long arg);
};

class cTSNHDCArg2 {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void Method64(long arg);
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void MethodA4(uint16 a, long b, long c, long d, long e, long f);
    virtual void MethodA8();
};

class cTSNHDCArg3 {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void U45();
    virtual void U46();
    virtual void U47();
    virtual void U48();
    virtual void U49();
    virtual void U50();
    virtual void U51();
    virtual void U52();
    virtual void U53();
    virtual void MethodD8(const cRZString& text, long a, long b, long c, long d);
};

extern uint16 gTSNHoodWord;  // guess
extern const char* gTSNHoodText;  // guess

struct cTSNHDCTripleCall {  // guess
    void DoIt(cTSNHDCArg1* arg1, cTSNHDCArg2* arg2, cTSNHDCArg3* arg3);
};

void cTSNHDCTripleCall::DoIt(cTSNHDCArg1* arg1, cTSNHDCArg2* arg2, cTSNHDCArg3* arg3) {
    arg1->Method120(0);
    arg2->MethodA4(gTSNHoodWord, 0, -1, -1, -1, -1);
    arg2->MethodA8();
    arg2->Method64(1);
    cRZString text(gTSNHoodText);
    arg3->MethodD8(text, 0, 0, 0, 0);
}

class cTSNHDCResource : public cIGZUnknown {  // guess
public:
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void Method18(long a, short b);
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void MethodB4(long value);
};

class cTSWantImages {  // guess
public:
    cTSWantImages() : mPtr(0) {}
    ~cTSWantImages() { if (mPtr) mPtr->Release(); }
    cTSWantImages& operator=(const cTSWantImages& other);
    cTSWantImages& operator=(cTSNHDCResource* p);
    cTSNHDCResource* operator->() const { return mPtr; }
    operator cTSNHDCResource*() const { return mPtr; }
    cTSNHDCResource* mPtr;
};

inline cTSWantImages& cTSWantImages::operator=(const cTSWantImages& other) {
    if (&other != this) {
        cTSNHDCResource* p = other.mPtr;
        cTSNHDCResource* old = mPtr;
        if (p != old) {
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
    }
    return *this;
}

inline cTSWantImages& cTSWantImages::operator=(cTSNHDCResource* p) {
    cTSNHDCResource* old = mPtr;
    if (old != p) {
        mPtr = p;
        if (old) old->Release();
    }
    return *this;
}

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual void GetResource(long a, long b, cTSWantImages& out);
};

cITSResourceFactory* GetResourceFactory();

class cTSNHDCBase2 {  // guess
public:
    virtual void U00();
    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual long Method18();
};

class cTSNHDCHelper98 : public cIGZUnknown {  // guess
public:
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();
    virtual void U08();
    virtual void U09();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual cTSNHDCResource* GetImage(short key);
};

class cTSNHDCManagerBase {  // guess
public:
    virtual void U00();
};

class cTSNHDCManager : public cTSNHDCManagerBase {  // guess
public:
    cTSNHDCBase2 mBase2;
    char mPad[0x78];
    std::map<short, cTSWantImages> mMap80;
    char mPad2[0x34];
    cTSNHDCHelper98* mBC;
    cTSNHDCResource* GetImage(short key);
};

cTSNHDCResource* cTSNHDCManager::GetImage(short key) {
    if (mBC) return mBC->GetImage(key);
    if (mMap80.find(key) == mMap80.end()) {
        cTSWantImages local;
        cITSResourceFactory* factory = GetResourceFactory();
        local = 0;
        factory->GetResource(0xaba73af, 0xaba72b8, local);
        mMap80[key] = local;
        if (local) {
            local->Method18(2, key);
            local->MethodB4(mBase2.Method18());
        }
    }
    return mMap80[key];
}

class cTSNHDCCollBase0 {  // guess
public:
    virtual void U0();
};

class cTSNHDCCollBase1 {  // guess
public:
    virtual void U0();
};

class cTSNHDCCollBase2 {  // guess
public:
    virtual void U0();
};

class cTSNHDCCollBase3 {  // guess
public:
    virtual void U0();
};

struct cTSNHDCBig24 {  // guess
    char mData[0x24];
    ~cTSNHDCBig24();
    bool operator<(const cTSNHDCBig24& other) const { return false; }
};

struct cTSNHDCMemberA8 {  // guess
    char mPad[0xc];
    ~cTSNHDCMemberA8();
};

struct cTSNHDCMemberB4 {  // guess
    char mPad[8];
    ~cTSNHDCMemberB4();
};

class cTSNHDCColl : public cTSNHDCCollBase0, public cTSNHDCCollBase1,
                    public cTSNHDCCollBase2, public cTSNHDCCollBase3 {  // guess
public:
    virtual ~cTSNHDCColl();
    char mPad0[0x2c];
    cRZString mString;
    std::map<long, cRefHolder<cITSObjectGroup> > mMap5c;
    std::set<cTSNHDCBig24> mSet64;
    char mPad64[8];
    cRefHolder<cITSObjectGroup> mHolder74;
    std::map<long, cRefHolder<cITSObjectGroup> > mMap78;
    std::map<long, cRefHolder<cITSObjectGroup> > mMap80;
    std::map<long, cRefHolder<cITSObjectGroup> > mMap88;
    char mPad90[0x14];
    cRefHolder<cITSObjectGroup> mHolderA4;
    cTSNHDCMemberA8 mMemberA8;
    cTSNHDCMemberB4 mMemberB4;
    cRefHolder<cITSObjectGroup> mHolderBC;
    cRefHolder<cITSObjectGroup> mHolderC0;
    cRefHolder<cITSObjectGroup> mHolderC4;
    char mTail[4];
};

cTSNHDCColl::~cTSNHDCColl() {}

class cTSNHBase0 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mPad[8];
};

class cTSNHBase12 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSNeighborhood : public cTSNHBase0, public cTSNHBase12 {  // guess
public:
    cTSNeighborhood();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
};

cTSNeighborhood::cTSNeighborhood() {}
