// cTSInventoryToken: one item or note kept in a Sim's inventory.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSSaveVersion {  // guess
public:
    virtual void VersionUnknown00();
    virtual void VersionUnknown01();
    virtual void VersionUnknown02();
    virtual void VersionUnknown03();
    virtual void VersionUnknown04();
    virtual void VersionUnknown05();
    virtual void VersionUnknown06();
    virtual void VersionUnknown07();
    virtual void VersionUnknown08();
    virtual void VersionUnknown09();
    virtual void VersionUnknown10();
    virtual void VersionUnknown11();
    virtual void VersionUnknown12();
    virtual void VersionUnknown13();
    virtual void VersionUnknown14();
    virtual void VersionUnknown15();
    virtual void VersionUnknown16();
    virtual void VersionUnknown17();
    virtual void VersionUnknown18();
    virtual void VersionUnknown19();
    virtual void VersionUnknown20();
    virtual void VersionUnknown21();
    virtual void VersionUnknown22();
    virtual void VersionUnknown23();
    virtual void VersionUnknown24();
    virtual void VersionUnknown25();
    virtual void VersionUnknown26();
    virtual void VersionUnknown27();
    virtual void VersionUnknown28();
    virtual void VersionUnknown29();
    virtual void VersionUnknown30();
    virtual void VersionUnknown31();
    virtual void VersionUnknown32();
    virtual void VersionUnknown33();
    virtual void VersionUnknown34();
    virtual void VersionUnknown35();
    virtual void VersionUnknown36();
    virtual void VersionUnknown37();
    virtual void VersionUnknown38();
    virtual void VersionUnknown39();
    virtual void VersionUnknown40();
    virtual void VersionUnknown41();
    virtual void VersionUnknown42();
    virtual void VersionUnknown43();
    virtual void VersionUnknown44();
    virtual void VersionUnknown45();
    virtual void VersionUnknown46();
    virtual void VersionUnknown47();
    virtual void VersionUnknown48();
    virtual void VersionUnknown49();
    virtual void VersionUnknown50();
    virtual void VersionUnknown51();
    virtual void VersionUnknown52();
    virtual void VersionUnknown53();
    virtual void VersionUnknown54();
    virtual void VersionUnknown55();
    virtual void VersionUnknown56();
    virtual void VersionUnknown57();
    virtual void VersionUnknown58();
    virtual void VersionUnknown59();
    virtual void VersionUnknown60();
    virtual void VersionUnknown61();
    virtual void VersionUnknown62();
    virtual void VersionUnknown63();
    virtual void VersionUnknown64();
    virtual void VersionUnknown65();
    virtual void VersionUnknown66();
    virtual void VersionUnknown67();
    virtual void VersionUnknown68();
    virtual void VersionUnknown69();
    virtual void VersionUnknown70();
    virtual void VersionUnknown71();
    virtual void VersionUnknown72();
    virtual void VersionUnknown73();
    virtual void VersionUnknown74();
    virtual void VersionUnknown75();
    virtual void VersionUnknown76();
    virtual void VersionUnknown77();
    virtual const uint32& GetVersion();  // guess
};

class cIGZPersistSegment {  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(unsigned long bytes) = 0;
    virtual bool GetSint8(char& value) = 0;
    virtual bool GetUint8(unsigned char& value) = 0;
    virtual bool GetSint16(short& value) = 0;
    virtual bool GetUint16(uint16& value) = 0;
    virtual bool GetSint32(long& value) = 0;
    virtual bool GetUint32(unsigned long& value) = 0;
    virtual bool GetSint64(__int64& value) = 0;
    virtual bool GetUint64(unsigned __int64& value) = 0;
    virtual bool GetFloat32(float& value) = 0;
    virtual void StreamUnknown13() = 0;
    virtual void StreamUnknown14() = 0;
    virtual void StreamUnknown15() = 0;
    virtual void StreamUnknown16() = 0;
    virtual void StreamUnknown17() = 0;
    virtual bool GetError() = 0;  // guess
    virtual void StreamUnknown19() = 0;
    virtual cITSSaveVersion* GetContext() = 0;  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual bool Flush() = 0;  // guess
    virtual bool SetSint8(char value) = 0;
    virtual bool SetUint8(unsigned char value) = 0;
    virtual bool SetSint16(short value) = 0;
    virtual bool SetUint16(uint16 value) = 0;
    virtual bool SetSint32(long value) = 0;
    virtual bool SetUint32(unsigned long value) = 0;
    virtual bool SetSint64(__int64 value) = 0;
    virtual bool SetUint64(unsigned __int64 value) = 0;
    virtual bool SetFloat32(float value) = 0;
    virtual void StreamUnknown13() = 0;
    virtual void StreamUnknown14() = 0;
    virtual void StreamUnknown15() = 0;
    virtual void StreamUnknown16() = 0;
    virtual void StreamUnknown17() = 0;
    virtual bool GetError() = 0;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSInventoryToken : public cIGZSerializable {
public:
    virtual void TokenUnknown06();
    virtual void TokenUnknown07();
    virtual void TokenUnknown08();
    virtual void TokenUnknown09();
    virtual void TokenUnknown10();
    virtual void TokenUnknown11();
    virtual void TokenUnknown12();
    virtual void TokenUnknown13();
    virtual void TokenUnknown14();
    virtual void TokenUnknown15();
    virtual void TokenUnknown16();
    virtual void TokenUnknown17();
    virtual void TokenUnknown18();
    virtual void TokenUnknown19();
    virtual void TokenUnknown20();
    virtual void TokenUnknown21();
    virtual void TokenUnknown22();
    virtual void TokenUnknown23();
    virtual void TokenUnknown24();
    virtual void TokenUnknown25();
    virtual void TokenUnknown26();
    virtual void TokenUnknown27();
    virtual void TokenUnknown28();
    virtual void TokenUnknown29();
};

class cTSInventoryToken : public cITSInventoryToken {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~cTSInventoryToken();

    uint32 mRefCount;                // guess
    long mGUID;                      // guess
    short mFlags;                    // guess
    short mType;                     // guess
    std::vector<short> mProperties;  // guess
    uint16 mKind;                    // guess
    long mInstanceID;                // guess
};

bool cTSInventoryToken::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
        case 0x4aba86dd:
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSInventoryToken::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSInventoryToken::Write(cIGZOStream& stream) {
    stream.SetSint32(mGUID);
    stream.SetSint16(mFlags);
    stream.SetSint16(mType);
    stream.SetSint32(mInstanceID);
    stream.SetUint16(mKind);
    stream.SetSint32(mProperties.size());
    for (uint32 i = 0; i < mProperties.size(); i++) stream.SetSint16(mProperties[i]);
    return !stream.GetError();
}

bool cTSInventoryToken::Read(cIGZIStream& stream) {
    uint32 version = stream.GetContext()->GetVersion();
    stream.GetSint32(mGUID);
    stream.GetSint16(mFlags);
    if (version >= 0xc2) stream.GetSint16(mType);
    if (version >= 0xb4) {
        stream.GetSint32(mInstanceID);
        if (version >= 0xcb) stream.GetUint16(mKind);
    }
    mProperties.clear();
    long count;
    stream.GetSint32(count);
    for (long i = 0; i < count; i++) {
        short value;
        stream.GetSint16(value);
        mProperties.push_back(value);
    }
    return !stream.GetError();
}

uint32 cTSInventoryToken::GetGZCLSID() {
    return 0x4aba86f3;
}
