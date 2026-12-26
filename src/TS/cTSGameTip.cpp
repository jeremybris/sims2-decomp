// cTSGameTip: one game tip, stored as a resource; its texts are ids into the game tip strings.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual bool WriteSint16(short value);    // guess
    virtual bool WriteUint16(uint16 value);   // guess
    virtual void Out08();
    virtual bool WriteUint32(uint32 value);   // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual bool ReadSint16(short& value);    // guess
    virtual bool ReadUint16(uint16& value);   // guess
    virtual void In08();
    virtual bool ReadUint32(uint32& value);   // guess
};

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey() const;                // guess
    virtual bool SetKey(const cGZPersistResourceKey& key);       // guess
    virtual uint32 GetType() const;                              // guess
    virtual uint32 GetGroup() const;                             // guess
    virtual uint32 GetInstance() const;                          // guess
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
};

class cGZPersistResource : public cIGZPersistResource {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResource();

    uint32 mUnknown04[6];  // guess
};

class cIGZSerializable : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID() = 0;
    virtual void Tip04() = 0;
    virtual void Tip05() = 0;
    virtual void Tip06() = 0;
    virtual void Tip07() = 0;
    virtual void Tip08() = 0;
    virtual bool GetName(cIGZString& out) = 0;
    virtual bool GetText(cIGZString& out) = 0;
    virtual bool GetTitle(cIGZString& out) = 0;
};

class cITSGameTipStrings : public cIGZUnknown {  // guess
public:
    virtual void Strings03();
    virtual void Strings04();
    virtual void Strings05();
    virtual bool GetString(long id, cIGZString& out);  // guess
};

cITSGameTipStrings* GetGameTipStrings();  // guess

class cTSGameTip : public cGZPersistResource, public cIGZSerializable, public cITSGameTip {  // guess
public:
    cTSGameTip();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSGameTip();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual uint32 GetID();
    virtual bool GetName(cIGZString& out);
    virtual bool GetText(cIGZString& out);
    virtual bool GetTitle(cIGZString& out);

    short mNameStringID;   // guess
    short mTextStringID;   // guess
    short mTitleStringID;  // guess
    uint16 mEP;            // guess
    uint32 mIconID;        // guess
};

// Only here so that the compiler emits the class's tables.
cTSGameTip::cTSGameTip() {}

bool cTSGameTip::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        break;
    case 0xf1813fc3:
        *out = static_cast<cITSGameTip*>(this);
        break;
    default:
        return cGZPersistResource::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSGameTip::Write(cIGZOStream& stream) {
    stream.WriteUint16(2);
    stream.WriteSint16(mNameStringID);
    stream.WriteSint16(mTextStringID);
    stream.WriteSint16(mTitleStringID);
    stream.WriteUint16(mEP);
    stream.WriteUint32(mIconID);
    return true;
}

bool cTSGameTip::Read(cIGZIStream& stream) {
    uint16 version = 0;
    stream.ReadUint16(version);
    if (version >= 2) stream.ReadSint16(mNameStringID);
    stream.ReadSint16(mTextStringID);
    stream.ReadSint16(mTitleStringID);
    stream.ReadUint16(mEP);
    stream.ReadUint32(mIconID);
    return true;
}

uint32 cTSGameTip::GetGZCLSID() {
    return 0xb1827a47;
}

uint32 cTSGameTip::GetID() {
    return GetInstance();
}

bool cTSGameTip::GetName(cIGZString& out) {
    if (mNameStringID) {
        cITSGameTipStrings* strings = GetGameTipStrings();
        if (strings) {
            if (!strings->GetString(mNameStringID, out)) return false;
            return true;
        }
    }
    return false;
}

bool cTSGameTip::GetText(cIGZString& out) {
    if (mTextStringID) {
        cITSGameTipStrings* strings = GetGameTipStrings();
        if (strings) {
            if (!strings->GetString(mTextStringID, out)) return false;
            return true;
        }
    }
    return false;
}

bool cTSGameTip::GetTitle(cIGZString& out) {
    if (mTitleStringID) {
        cITSGameTipStrings* strings = GetGameTipStrings();
        if (strings) {
            if (!strings->GetString(mTitleStringID, out)) return false;
            return true;
        }
    }
    return false;
}
