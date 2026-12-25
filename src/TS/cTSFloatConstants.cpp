// cTSFloatConstants: named floating point tuning constants.
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
    virtual void Stream0c();
    virtual void Stream10();
    virtual void Stream14();
    virtual void Stream18();
    virtual void Stream1c();
    virtual void Stream20();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual void Stream3c();
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZIStream {
public:
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
    virtual void Stream0c();
    virtual void Stream10();
    virtual void Stream14();
    virtual void Stream18();
    virtual void Stream1c();
    virtual void Stream20();
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual void Stream3c();
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cITSObjectFileRefs : public cIGZUnknown {  // guess
public:
    virtual void Refs0c();
    virtual void Refs10();
    virtual void Refs14();
    virtual void Refs18();
    virtual void Refs1c();
    virtual void Refs20();
    virtual bool IsWritable();  // guess
};

class cITSFloatConstants;

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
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
    virtual void Registry14();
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
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual void Registry34();
    virtual void Registry35();
    virtual void Registry36();
    virtual void Registry37();
    virtual void Registry38();
    virtual void Registry39();
    virtual void Registry40();
    virtual void Registry41();
    virtual void Registry42();
    virtual void Registry43();
    virtual void Registry44();
    virtual void Registry45();
    virtual void Registry46();
    virtual void Registry47();
    virtual void Registry48();
    virtual void Registry49();
    virtual void Registry50();
    virtual void Registry51();
    virtual void Registry52();
    virtual void Registry53();
    virtual void Registry54();
    virtual void Registry55();
    virtual void Registry56();
    virtual void Registry57();
    virtual void Registry58();
    virtual void Registry59();
    virtual void Registry60();
    virtual void Registry61();
    virtual void Registry62();
    virtual void Registry63();
    virtual void Registry64();
    virtual void Registry65();
    virtual void Registry66();
    virtual void Registry67();
    virtual void Registry68();
    virtual void Registry69();
    virtual void Registry70();
    virtual void Registry71();
    virtual void Save(cITSFloatConstants* constants, cITSObjectFileRefs* refs, short instance);          // guess
    virtual void Load(cITSFloatConstants* constants, cITSObjectFileRefs* refs, short instance, int flags);  // guess
};

cITSStateRegistry* GetStateRegistry();

class cTSFloatConstant {  // guess
public:
    cTSFloatConstant() : mValue(0) {}
    virtual bool Read(cIGZIStream& stream);   // guess
    virtual bool Write(cIGZOStream& stream);  // guess

    float mValue;            // guess
    cRZString mName;         // guess
    cRZString mDescription;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& gzOut) = 0;
    virtual bool Read(cIGZIStream& gzIn) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSFloatConstants : public cIGZSerializable {  // guess
public:
    virtual const char* GetNthLabel(long index) = 0;
    virtual float Get(const char* name, float defaultValue, bool create) = 0;
    virtual void Set(const char* name, float value) = 0;
    virtual const char* GetDescription(const char* name) = 0;
    virtual void SetDescription(const char* name, const char* description) = 0;
    virtual bool Has(const char* name) = 0;
    virtual void Remove(const char* name) = 0;
    virtual void RemoveAll() = 0;
    virtual void Load(cITSObjectFileRefs* refs, short instance) = 0;
    virtual void Save(cITSObjectFileRefs* refs, short instance) = 0;
    virtual bool IsDirty() = 0;
    virtual void SetDirty(bool dirty) = 0;
    virtual uint32 RemoveRef() = 0;
};

class cTSFloatConstants : public cITSFloatConstants {
public:
    cTSFloatConstants();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& gzOut);
    virtual bool Read(cIGZIStream& gzIn);
    virtual uint32 GetGZCLSID();
    virtual const char* GetNthLabel(long index);
    virtual float Get(const char* name, float defaultValue, bool create);
    virtual void Set(const char* name, float value);
    virtual const char* GetDescription(const char* name);
    virtual void SetDescription(const char* name, const char* description);
    virtual bool Has(const char* name);
    virtual void Remove(const char* name);
    virtual void RemoveAll();
    virtual void Load(cITSObjectFileRefs* refs, short instance);
    virtual void Save(cITSObjectFileRefs* refs, short instance);
    virtual bool IsDirty();
    virtual void SetDirty(bool dirty);
    virtual uint32 RemoveRef();
    virtual ~cTSFloatConstants();

    cTSFloatConstant* FindConstant(const char* name) {  // guess
        for (std::vector<cTSFloatConstant>::iterator it = mConstants.begin(); it != mConstants.end(); ++it) {
            if (it->mName.IsEqual(name, false)) return &*it;
        }
        return 0;
    }

    uint32 mRefCount;                          // guess
    bool mbDirty;                              // guess
    std::vector<cTSFloatConstant> mConstants;  // guess
};

cTSFloatConstants::cTSFloatConstants() : mRefCount(0), mbDirty(false) {}

cTSFloatConstants::~cTSFloatConstants() {}

cITSFloatConstants* CreateTSFloatConstants() {  // guess
    return new cTSFloatConstants;
}

bool cTSFloatConstants::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7b6faf7e:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

bool cTSFloatConstants::Write(cIGZOStream& gzOut) {
    gzOut.SetVersion(new cStreamVersion(0x55));
    uint32 clsid = GetGZCLSID();
    gzOut.SetUint32(clsid);
    gzOut.SetUint32(0x55);
    gzOut.SetUint32(0);
    uint32 count = mConstants.size();
    gzOut.SetUint32(count);
    for (uint32 i = 0; i < count; i++) mConstants[i].Write(gzOut);
    return !gzOut.GetError();
}

bool cTSFloatConstants::Read(cIGZIStream& gzIn) {
    uint32 clsid;
    uint32 version;
    gzIn.GetUint32(clsid);
    gzIn.GetUint32(version);
    gzIn.GetUint32(clsid);
    gzIn.SetVersion(new cStreamVersion(version));
    uint32 count;
    gzIn.GetUint32(count);
    mConstants.clear();
    mConstants.insert(mConstants.begin(), count, cTSFloatConstant());
    for (uint32 i = 0; i < count; i++) mConstants[i].Read(gzIn);
    return !gzIn.GetError();
}

uint32 cTSFloatConstants::GetGZCLSID() {
    return 0x46434e53;
}

const char* cTSFloatConstants::GetNthLabel(long index) {
    if (index >= 0 && index < mConstants.size()) return mConstants[index].mName.c_str();
    return 0;
}

float cTSFloatConstants::Get(const char* name, float defaultValue, bool create) {
    cTSFloatConstant* constant = FindConstant(name);
    if (constant) return constant->mValue;
    if (create) Set(name, defaultValue);
    return defaultValue;
}

// Not matching yet
void cTSFloatConstants::Set(const char* name, float value) {
    cTSFloatConstant* constant = FindConstant(name);
    if (constant) {
        if (constant->mValue != value) {
            constant->mValue = value;
            mbDirty = true;
        }
    } else {
        cTSFloatConstant added;
        added.mName.FromChar(name);
        added.mValue = value;
        mConstants.push_back(added);
        mbDirty = true;
    }
}

const char* cTSFloatConstants::GetDescription(const char* name) {
    cTSFloatConstant* constant = FindConstant(name);
    return constant ? constant->mDescription.c_str() : 0;
}

void cTSFloatConstants::SetDescription(const char* name, const char* description) {
    cTSFloatConstant* constant = FindConstant(name);
    if (constant) constant->mDescription.FromChar(description);
}

bool cTSFloatConstants::Has(const char* name) {
    return FindConstant(name) != 0;
}

void cTSFloatConstants::Remove(const char* name) {
    for (long i = 0; i != mConstants.size(); ++i) {
        if (mConstants[i].mName.IsEqual(name, false)) {
            mConstants.erase(mConstants.begin() + i);
            mbDirty = true;
            --i;
        }
    }
}

void cTSFloatConstants::RemoveAll() {
    mConstants.clear();
    mbDirty = true;
}

void cTSFloatConstants::Load(cITSObjectFileRefs* refs, short instance) {
    RemoveAll();
    GetStateRegistry()->Load(this, refs, instance, 0);
    mbDirty = false;
}

void cTSFloatConstants::Save(cITSObjectFileRefs* refs, short instance) {
    if (refs && refs->IsWritable()) GetStateRegistry()->Save(this, refs, instance);
}

uint32 cTSFloatConstants::RemoveRef() {
    return --mRefCount;
}
