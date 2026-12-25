// cTSRelationshipTable: relationship entries keyed by the other person's id.
#include <unordered_map>
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 instanceHigh)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(instanceHigh) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual bool Close();  // guess
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual bool Flush();  // guess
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
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, int mode);  // guess
    virtual bool CreateNewRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record);       // guess
    virtual bool CloseRecord(cIGZPersistDBRecord* record);                                              // guess
};

class cITSStateRegistryOwner {  // guess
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
    virtual bool RemoveState(const cGZPersistResourceKey& key);  // guess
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
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual bool GetStateSegment(const cGZPersistResourceKey& key, uint32 id, cIGZPersistDBSegment** segment);  // guess
};

cITSStateRegistryOwner* GetStateRegistry();

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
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
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** segment);  // guess
};

cIGZPersistResourceManager* GetResourceManager();  // guess

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual bool ReadUint16(uint16& value);  // guess
    virtual bool ReadSint32(long& value);    // guess
    virtual bool ReadUint32(unsigned long& value);  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual bool WriteUint16(uint16 value);  // guess
    virtual bool WriteSint32(long value);    // guess
    virtual bool WriteUint32(uint32 value);  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key);        // guess
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
};

class cITSRelationshipEntry : public cIGZUnknown {
public:
    virtual cIGZPersistResource* AsPersistResource();        // guess
    virtual bool ResourceRead(cIGZPersistDBRecord* record);   // guess
    virtual bool ResourceWrite(cIGZPersistDBRecord* record);  // guess
    virtual unsigned long GetSize();                                 // guess
    virtual bool SetSize(unsigned long size);                        // guess
    virtual unsigned long GetValue(unsigned long index);                    // guess
    virtual bool SetValue(unsigned long index, unsigned long value);        // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& gzOut) = 0;
    virtual bool Read(cIGZIStream& gzIn) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cTSRelationshipEntry : public cITSRelationshipEntry,
                             public cIGZPersistResource,
                             public cIGZSerializable {  // guess
public:
    cTSRelationshipEntry(cGZPersistResourceKey key) : mRefCount(0), mKey(key) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZPersistResource* AsPersistResource();
    virtual bool ResourceRead(cIGZPersistDBRecord* record);
    virtual bool ResourceWrite(cIGZPersistDBRecord* record);
    virtual unsigned long GetSize();
    virtual bool SetSize(unsigned long size);
    virtual unsigned long GetValue(unsigned long index);
    virtual bool SetValue(unsigned long index, unsigned long value);
    virtual void GetKey(cGZPersistResourceKey& key);
    virtual void SetKey(const cGZPersistResourceKey& key);
    virtual bool Write(cIGZOStream& gzOut);
    virtual bool Read(cIGZIStream& gzIn);
    virtual uint32 GetGZCLSID();

    uint32 mRefCount;            // guess
    cGZPersistResourceKey mKey;  // guess
    std::vector<uint32> mValues;  // guess
};

class cITSRelationshipTable : public cIGZUnknown {  // guess
public:
    virtual bool Save(cIGZOStream& gzOut, unsigned long id) = 0;
    virtual bool Load(cIGZIStream& gzIn, unsigned long id) = 0;
    virtual unsigned long GetEntrySize(unsigned long key) = 0;
    virtual bool SetEntrySize(unsigned long type, unsigned long key, unsigned long size) = 0;
    virtual void RemoveEntry(unsigned long key) = 0;
    virtual void RemoveAllEntries(bool removeState) = 0;
    virtual unsigned long GetValue(unsigned long key, unsigned long index) = 0;
    virtual bool SetValue(unsigned long key, unsigned long index, unsigned long value) = 0;
    virtual unsigned long CountKeys() = 0;
    virtual unsigned long GetFirstKey() = 0;
    virtual unsigned long GetNextKey(unsigned long key) = 0;
};

template <class T>
class cTSRefHolder {  // guess
public:
    cTSRefHolder() : mPtr(0) {}
    cTSRefHolder(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cTSRefHolder(const cTSRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    cTSRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    cTSRefHolder& operator=(const cTSRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    T* mPtr;
};

struct cTSGuidHash {  // guess
    size_t operator()(unsigned long key) const {
        unsigned int h = key * 0x1001u;
        h ^= h >> 22;
        h += h << 4;
        h ^= h >> 9;
        h *= 0x401;
        h ^= h >> 2;
        h *= 0x81;
        h ^= h >> 12;
        return h;
    }
};

class cTSRelationshipTable : public cITSRelationshipTable, public cIGZSerializable {
public:
    typedef std::unordered_map<unsigned long, cTSRefHolder<cITSRelationshipEntry>, cTSGuidHash> tEntryMap;  // guess

    cTSRelationshipTable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Save(cIGZOStream& gzOut, unsigned long id);
    virtual bool Load(cIGZIStream& gzIn, unsigned long id);
    virtual unsigned long GetEntrySize(unsigned long key);
    virtual bool SetEntrySize(unsigned long type, unsigned long key, unsigned long size);
    virtual void RemoveEntry(unsigned long key);
    virtual void RemoveAllEntries(bool removeState);
    virtual unsigned long GetValue(unsigned long key, unsigned long index);
    virtual bool SetValue(unsigned long key, unsigned long index, unsigned long value);
    virtual unsigned long CountKeys();
    virtual unsigned long GetFirstKey();
    virtual unsigned long GetNextKey(unsigned long key);
    virtual ~cTSRelationshipTable();
    virtual bool Write(cIGZOStream& gzOut);
    virtual bool Read(cIGZIStream& gzIn);
    virtual uint32 GetGZCLSID();

    void CreateNewEntry(unsigned long owner, unsigned long key, tEntryMap::iterator* result);  // guess
    cITSRelationshipEntry* GetRelationshipEntry(tEntryMap::iterator it);   // guess

    unsigned long mRefCount;    // guess
    unsigned long mStateType;   // guess
    unsigned long mStateGroup;  // guess
    unsigned long mOwnerID;     // guess
    bool mbModified;     // guess
    tEntryMap mEntries;  // guess
    cTSRefHolder<cIGZPersistDBSegment> mSegment;  // guess
};

cTSRelationshipTable::cTSRelationshipTable()
    : mRefCount(0), mStateType(0), mStateGroup(0), mOwnerID(0), mbModified(false) {}

cTSRelationshipTable::~cTSRelationshipTable() {}

cITSRelationshipEntry* cTSRelationshipTable::GetRelationshipEntry(tEntryMap::iterator it) {
    if (it == mEntries.end()) return 0;
    if (it->second) return it->second;
    CreateNewEntry(mOwnerID, it->first, &it);
    cTSRefHolder<cITSRelationshipEntry> entry(it->second);
    cTSRefHolder<cIGZPersistDBRecord> record;
    if (mSegment) {
        cGZPersistResourceKey key;
        entry->AsPersistResource()->GetKey(key);
        if (mSegment->OpenRecord(key, record.AsPPObj(), 1)) {
            if (entry) entry->ResourceRead(record);
            record->Close();
        }
    }
    return entry;
}

// Not matching yet
void cTSRelationshipTable::CreateNewEntry(unsigned long owner, unsigned long key, tEntryMap::iterator* result) {
    mOwnerID = owner;
    cTSRefHolder<cITSRelationshipEntry> entry(new cTSRelationshipEntry(
        cGZPersistResourceKey(mStateType, mStateGroup, (mOwnerID << 16) | key, 0)));
    std::pair<tEntryMap::iterator, bool> inserted = mEntries.insert(tEntryMap::value_type(key, entry));
    if (!inserted.second) inserted.first->second = entry;
    *result = inserted.first;
}

bool cTSRelationshipTable::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        AddRef();
        return true;
    case 1:
    case 0xcc364c23:
        *out = static_cast<cITSRelationshipTable*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSRelationshipTable::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

bool cTSRelationshipTable::Save(cIGZOStream& gzOut, unsigned long id) {
    mOwnerID = id;
    return Write(gzOut);
}

bool cTSRelationshipTable::Load(cIGZIStream& gzIn, unsigned long id) {
    mOwnerID = id;
    return Read(gzIn);
}

unsigned long cTSRelationshipTable::GetEntrySize(unsigned long key) {
    tEntryMap::iterator it = mEntries.find(key);
    if (it != mEntries.end()) {
        cTSRefHolder<cITSRelationshipEntry> entry(GetRelationshipEntry(it));
        if (entry) return entry->GetSize();
    }
    return 0;
}

bool cTSRelationshipTable::SetEntrySize(unsigned long type, unsigned long key, unsigned long size) {
    tEntryMap::iterator it = mEntries.find(key);
    if (it == mEntries.end()) CreateNewEntry(type, key, &it);
    if (it != mEntries.end()) {
        cTSRefHolder<cITSRelationshipEntry> entry(GetRelationshipEntry(it));
        if (!entry) return false;
        mbModified = true;
        return entry->SetSize(size);
    }
    return false;
}

void cTSRelationshipTable::RemoveEntry(unsigned long key) {
    tEntryMap::iterator it = mEntries.find(key);
    if (it != mEntries.end()) {
        if (mStateType && mStateGroup) {
            cGZPersistResourceKey stateKey;
            stateKey.mType = mStateType;
            stateKey.mGroup = mStateGroup;
            stateKey.mInstance = (mOwnerID << 16) | key;
            stateKey.mInstanceHigh = 0;
            GetStateRegistry()->RemoveState(stateKey);
        }
        mEntries.erase(it);
        mbModified = true;
    }
}

void cTSRelationshipTable::RemoveAllEntries(bool removeState) {
    if (removeState && mStateType && mStateGroup) {
        for (tEntryMap::iterator it = mEntries.begin(); it != mEntries.end(); ++it) {
            cGZPersistResourceKey stateKey(mStateType, mStateGroup, (mOwnerID << 16) | it->first, 0);
            GetStateRegistry()->RemoveState(stateKey);
        }
    }
    mEntries.clear();
    mbModified = true;
}

unsigned long cTSRelationshipTable::GetValue(unsigned long key, unsigned long index) {
    tEntryMap::iterator it = mEntries.find(key);
    if (it != mEntries.end()) {
        cTSRefHolder<cITSRelationshipEntry> entry(GetRelationshipEntry(it));
        if (!entry) return 0;
        return entry->GetValue(index);
    }
    return 0;
}

bool cTSRelationshipTable::SetValue(unsigned long key, unsigned long index, unsigned long value) {
    tEntryMap::iterator it = mEntries.find(key);
    if (it != mEntries.end()) {
        cTSRefHolder<cITSRelationshipEntry> entry(GetRelationshipEntry(it));
        if (!entry) return false;
        mbModified = true;
        return entry->SetValue(index, value);
    }
    return false;
}

unsigned long cTSRelationshipTable::GetFirstKey() {
    tEntryMap::iterator it = mEntries.begin();
    if (it != mEntries.end()) return it->first;
    return 0xffffffff;
}

unsigned long cTSRelationshipTable::GetNextKey(unsigned long key) {
    tEntryMap::iterator it = mEntries.find(key);
    if (it != mEntries.end() && ++it != mEntries.end()) return it->first;
    return 0xffffffff;
}

bool cTSRelationshipTable::Write(cIGZOStream& gzOut) {
    cRZAutoRefCount<cIGZPersistDBRecord> streamRecord;
    cGZPersistResourceKey key(0, 0, 0, 0);
    cTSRefHolder<cIGZPersistDBSegment> segment;
    unsigned long type;
    unsigned long group;
    if (gzOut.QueryInterface(0xe56b8f03, reinterpret_cast<void**>(&streamRecord.mPtr))) {
        key = streamRecord->GetKey();
        cITSStateRegistryOwner* registry = GetStateRegistry();
        registry->GetStateSegment(key, 0x656b8f0c, segment.AsPPObj());
        type = GetGZCLSID();
        group = key.mGroup;
    }
    gzOut.WriteSint32(3);
    gzOut.WriteUint32(mEntries.size());
    for (tEntryMap::iterator it = mEntries.begin(); it != mEntries.end(); ++it) {
        gzOut.WriteUint32(it->first);
    }
    for (tEntryMap::iterator it = mEntries.begin(); it != mEntries.end(); ++it) {
        cTSRefHolder<cITSRelationshipEntry> entry(it->second);
        if (entry) {
            cGZPersistResourceKey entryKey;
            entry->AsPersistResource()->GetKey(entryKey);
            entryKey.mType = type;
            entryKey.mGroup = group;
            entry->AsPersistResource()->SetKey(entryKey);
            if (segment) {
                cTSRefHolder<cIGZPersistDBRecord> record;
                if (segment->OpenRecord(entryKey, record.AsPPObj(), 2) ||
                    segment->CreateNewRecord(entryKey, record.AsPPObj())) {
                    entry->ResourceWrite(record);
                }
                if (record) {
                    segment->CloseRecord(record);
                    segment->Flush();
                }
            }
        }
    }
    return true;
}

bool cTSRelationshipTable::Read(cIGZIStream& gzIn) {
    mEntries.clear();
    long version;
    gzIn.ReadSint32(version);
    cRZAutoRefCount<cIGZPersistDBRecord> streamRecord;
    cGZPersistResourceKey key(0, 0, 0, 0);
    if (gzIn.QueryInterface(0xe56b8f03, reinterpret_cast<void**>(&streamRecord.mPtr))) {
        key = streamRecord->GetKey();
        cIGZPersistResourceManager* manager = GetResourceManager();
        manager->FindDBSegment(key, mSegment.AsPPObj());
        if (version == 3) {
            mStateType = GetGZCLSID();
            mStateGroup = key.mGroup;
        } else {
            mStateType = key.mType;
            mStateGroup = 0xac3a7122;
        }
    }
    if (version < 0) {
        long count;
        gzIn.ReadSint32(count);
        for (long i = 0; i < count; i++) {
            long present;
            gzIn.ReadSint32(present);
            if (present) {
                unsigned long id;
                gzIn.ReadUint32(id);
                key.mInstance = id;
                cTSRefHolder<cTSRelationshipEntry> entry(new cTSRelationshipEntry(key));
                entry->Read(gzIn);
                mEntries[id] = entry;
            } else {
                mEntries[i] = 0;
            }
        }
    } else {
        if (version != 2 && version != 3) return false;
        unsigned long count;
        gzIn.ReadUint32(count);
        for (unsigned long i = 0; i < count; i++) {
            unsigned long id;
            gzIn.ReadUint32(id);
            mEntries[id] = 0;
        }
    }
    return true;
}

uint32 cTSRelationshipTable::GetGZCLSID() {
    return 0xcc364c2a;
}
