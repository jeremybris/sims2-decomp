// cTSRelationshipEntry: the numbers one person keeps about another, as a persistent resource.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual void In06();
    virtual void In07();
    virtual bool ReadSint32(long& value);            // guess
    virtual bool ReadUint32(unsigned long& value);   // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual void Out06();
    virtual void Out07();
    virtual void Out08();
    virtual bool WriteUint32(unsigned long value);   // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {};  // guess

// A stream interface queried from a record.
template <class T>
class cStreamRef {  // guess
public:
    cStreamRef() : mPtr(0) {}
    ~cStreamRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    void** AsPPVoid() { return reinterpret_cast<void**>(&mPtr); }

    T* mPtr;
};

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cITSRelationshipEntry : public cIGZUnknown {  // guess
public:
    virtual void Entry03();
    virtual bool ResourceRead(cIGZPersistDBRecord& record) = 0;
    virtual bool ResourceWrite(cIGZPersistDBRecord& record) = 0;
    virtual void Entry06();
    virtual bool SetEntrySize(uint32 count) = 0;
    virtual unsigned long GetEntry(uint32 index) = 0;
    virtual bool SetEntry(uint32 index, unsigned long value) = 0;
};

class cIGZPersistResource : public cIGZUnknown {  // guess
};

class cIGZSerializable : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cTSRelationshipEntry : public cITSRelationshipEntry,  // guess
                             public cIGZPersistResource,
                             public cIGZSerializable {
public:
    cTSRelationshipEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool ResourceRead(cIGZPersistDBRecord& record);
    virtual bool ResourceWrite(cIGZPersistDBRecord& record);
    virtual bool SetEntrySize(uint32 count);
    virtual unsigned long GetEntry(uint32 index);
    virtual bool SetEntry(uint32 index, unsigned long value);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    uint32 mRefCount;                    // guess
    cGZPersistResourceKey mKey;          // guess
    std::vector<unsigned long> mEntries;  // guess
};

// Only here so that the compiler emits the class's tables.
cTSRelationshipEntry::cTSRelationshipEntry() {}

bool cTSRelationshipEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSRelationshipEntry::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

bool cTSRelationshipEntry::ResourceRead(cIGZPersistDBRecord& record) {
    cStreamRef<cIGZIStream> stream;
    if (record.QueryInterface(0x51b11bd, stream.AsPPVoid())) {
        mEntries.clear();
        cIGZIStream* input = stream.mPtr;
        unsigned long version;
        input->ReadUint32(version);
        if (version != 2) return false;
        unsigned long count;
        input->ReadUint32(count);
        for (unsigned long i = 0; i < count; i++) {
            unsigned long value;
            input->ReadUint32(value);
            mEntries.push_back(value);
        }
        return true;
    }
    return false;
}

bool cTSRelationshipEntry::ResourceWrite(cIGZPersistDBRecord& record) {
    cStreamRef<cIGZOStream> stream;
    if (record.QueryInterface(0xc51b11cb, reinterpret_cast<void**>(&stream.mPtr))) {
        cIGZOStream* output = stream.mPtr;
        output->WriteUint32(2);
        output->WriteUint32(mEntries.size());
        for (uint32 i = 0; i < mEntries.size(); i++) output->WriteUint32(mEntries[i]);
        return true;
    }
    return false;
}

bool cTSRelationshipEntry::SetEntrySize(uint32 count) {
    uint32 size = mEntries.size();
    if (size < count)
        mEntries.insert(mEntries.end(), count - size, 0);
    else if (size > count)
        mEntries.erase(mEntries.end() - (size - count), mEntries.end());
    return true;
}

unsigned long cTSRelationshipEntry::GetEntry(uint32 index) {
    if (index < mEntries.size()) return mEntries[index];
    return 0;
}

bool cTSRelationshipEntry::SetEntry(uint32 index, unsigned long value) {
    if (index < mEntries.size()) {
        mEntries[index] = value;
        return true;
    }
    return false;
}

bool cTSRelationshipEntry::Read(cIGZIStream& stream) {
    mEntries.clear();
    long count;
    stream.ReadSint32(count);
    if (count >= 0) {
        mEntries.resize(count);
        for (long i = 0; i < count; i++) stream.ReadUint32(mEntries[i]);
        return true;
    }
    return false;
}

uint32 cTSRelationshipEntry::GetGZCLSID() {
    return 0xcc364c18;
}
