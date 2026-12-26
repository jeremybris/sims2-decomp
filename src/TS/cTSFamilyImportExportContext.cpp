// cTSFamilyDataImportExportContext: the family id mapping used while importing or exporting families.
#include <unordered_map>
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mExtra;     // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual void InUnknown07();
    virtual bool ReadSint32(long* value);  // guess
    virtual bool ReadUint32(uint32* value);  // guess
    virtual void InUnknown10();
    virtual void InUnknown11();
    virtual void InUnknown12();
    virtual void InUnknown13();
    virtual void InUnknown14();
    virtual void InUnknown15();
    virtual void InUnknown16();
    virtual void InUnknown17();
    virtual bool GetError();  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual bool WriteSint32(long value);  // guess
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual void OutUnknown15();
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual bool GetError();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
};

class cITSDataImportExportContext : public cIGZPersistResource {  // guess
public:
    virtual void Context05();  // guess
    virtual void Context06();  // guess
    virtual void Context07();  // guess
    virtual void Context08();  // guess
    virtual void Context09();  // guess
    virtual void Context10();  // guess
    virtual void Context11();  // guess
    virtual void Context12();  // guess
    virtual void Context13();  // guess
    virtual void Context14();  // guess
    virtual void Context15();  // guess
    virtual void Context16();  // guess
    virtual void Context17();  // guess
    virtual void Context18();  // guess
    virtual void Context19();  // guess
    virtual void Context20();  // guess
    virtual void Context21();  // guess
    virtual void Context22();  // guess
    virtual void Context23();  // guess
    virtual void Context24();  // guess
    virtual void Context25();  // guess
    virtual void Context26();  // guess
    virtual void Context27();  // guess
};

class cITSFamilyDataImportExportContext : public cITSDataImportExportContext {};  // guess

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cTSFamilyDataImportExportContext : public cITSFamilyDataImportExportContext, public cIGZSerializable {
public:
    cTSFamilyDataImportExportContext();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual ~cTSFamilyDataImportExportContext();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    uint32 mRefCount;                               // guess
    std::unordered_map<long, long> mFamilyIdRemap;  // guess
    cGZPersistResourceKey mKey;                     // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSFamilyDataImportExportContext::cTSFamilyDataImportExportContext() {}

bool cTSFamilyDataImportExportContext::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x456b8f1d:
    case 0x6db5bf2e:
    case 0x6db6f3ff:
        *out = static_cast<cITSFamilyDataImportExportContext*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSFamilyDataImportExportContext::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

cGZPersistResourceKey cTSFamilyDataImportExportContext::GetKey() const { return mKey; }

bool cTSFamilyDataImportExportContext::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSFamilyDataImportExportContext::Write(cIGZOStream& stream) {
    stream.WriteUint32(2);
    stream.WriteSint32(mFamilyIdRemap.size());
    for (std::unordered_map<long, long>::iterator it = mFamilyIdRemap.begin(); it != mFamilyIdRemap.end(); ++it) {
        stream.WriteSint32(it->first);
        stream.WriteSint32(it->second);
    }
    return !stream.GetError();
}

bool cTSFamilyDataImportExportContext::Read(cIGZIStream& stream) {
    uint32 version = 0;
    stream.ReadUint32(&version);
    if (version >= 2) {
        long count = 0;
        stream.ReadSint32(&count);
        for (long i = 0; i < count; i++) {
            long id;
            long remappedId;
            stream.ReadSint32(&id);
            stream.ReadSint32(&remappedId);
            mFamilyIdRemap[id] = remappedId;
        }
    } else if (version >= 1) {
        long id;
        stream.ReadSint32(&id);
        mFamilyIdRemap[id] = -1;
    }
    return !stream.GetError();
}
