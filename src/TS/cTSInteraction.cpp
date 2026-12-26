// cTSInteraction: one action a Sim has queued, with its target and settings.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream;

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
    virtual bool SetString(const cIGZString& value) = 0;  // guess
    virtual void StreamUnknown16() = 0;
    virtual bool SetVoid(const void* data, uint32 size) = 0;  // guess
    virtual bool GetError() = 0;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSSimulator;

class cITSNeighborhoodSystem {  // guess
public:
    virtual void SystemUnknown00();
    virtual void SystemUnknown01();
    virtual void SystemUnknown02();
    virtual void SystemUnknown03();
    virtual void SystemUnknown04();
    virtual void SystemUnknown05();
    virtual void SystemUnknown06();
    virtual void SystemUnknown07();
    virtual void SystemUnknown08();
    virtual void SystemUnknown09();
    virtual void SystemUnknown10();
    virtual void SystemUnknown11();
    virtual void SystemUnknown12();
    virtual void SystemUnknown13();
    virtual void SystemUnknown14();
    virtual void SystemUnknown15();
    virtual void SystemUnknown16();
    virtual void SystemUnknown17();
    virtual void SystemUnknown18();
    virtual void SystemUnknown19();
    virtual void SystemUnknown20();
    virtual void SystemUnknown21();
    virtual void SystemUnknown22();
    virtual void SystemUnknown23();
    virtual void SystemUnknown24();
    virtual void SystemUnknown25();
    virtual cITSSimulator* GetSimulator();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSInteraction : public cIGZSerializable {
public:
    virtual bool IsEmpty() = 0;
    virtual void InteractionUnknown07();
    virtual void InteractionUnknown08();
    virtual void InteractionUnknown09();
    virtual void ClearStackVars() = 0;  // guess
    virtual void InteractionUnknown11();
    virtual void InteractionUnknown12();
    virtual void InteractionUnknown13();
    virtual void InteractionUnknown14();
    virtual void InteractionUnknown15();
    virtual void InteractionUnknown16();
    virtual void InteractionUnknown17();
    virtual void InteractionUnknown18();
    virtual void InteractionUnknown19();
    virtual void InteractionUnknown20();
    virtual void InteractionUnknown21();
    virtual void InteractionUnknown22();
    virtual void InteractionUnknown23();
    virtual void InteractionUnknown24();
    virtual void InteractionUnknown25();
    virtual void InteractionUnknown26();
    virtual void InteractionUnknown27();
    virtual void InteractionUnknown28();
    virtual void InteractionUnknown29();
    virtual void InteractionUnknown30();
    virtual void InteractionUnknown31();
    virtual void InteractionUnknown32();
    virtual void InteractionUnknown33();
    virtual void InteractionUnknown34();
    virtual void InteractionUnknown35();
    virtual void InteractionUnknown36();
    virtual void InteractionUnknown37();
    virtual void InteractionUnknown38();
    virtual void InteractionUnknown39();
    virtual void InteractionUnknown40();
    virtual void InteractionUnknown41();
    virtual void InteractionUnknown42();
    virtual void InteractionUnknown43();
    virtual void InteractionUnknown44();
    virtual void InteractionUnknown45();
    virtual void InteractionUnknown46();
    virtual void InteractionUnknown47();
    virtual void InteractionUnknown48();
    virtual void InteractionUnknown49();
    virtual void InteractionUnknown50();
    virtual void InteractionUnknown51();
    virtual void InteractionUnknown52();
    virtual void InteractionUnknown53();
    virtual void InteractionUnknown54();
    virtual void InteractionUnknown55();
    virtual void InteractionUnknown56();
    virtual void InteractionUnknown57();
    virtual void InteractionUnknown58();
    virtual void InteractionUnknown59();
    virtual void InteractionUnknown60();
    virtual void InteractionUnknown61();
    virtual void InteractionUnknown62();
    virtual void InteractionUnknown63();
    virtual void InteractionUnknown64();
    virtual void InteractionUnknown65();
    virtual void InteractionUnknown66();
    virtual void InteractionUnknown67();
    virtual void InteractionUnknown68();
    virtual void InteractionUnknown69();
    virtual void InteractionUnknown70();
    virtual void InteractionUnknown71();
    virtual void InteractionUnknown72();
    virtual void InteractionUnknown73();
    virtual void InteractionUnknown74();
    virtual void InteractionUnknown75();
    virtual void InteractionUnknown76();
    virtual void InteractionUnknown77();
    virtual void InteractionUnknown78();
};

class cTSInteraction : public cITSInteraction {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool IsEmpty();
    virtual void ClearStackVars();
    virtual ~cTSInteraction();

    long mRefCount;            // guess
    long mUniqueID;            // guess
    short mStackVars[4];       // guess
    long mTreeID;              // guess
    short mArguments[4];       // guess
    long mPriority;            // guess
    short mUIType;             // guess
    float mAttenuation;        // guess
    short mLinkedGUID;         // guess
    short mTargetID;           // guess
    short mWhatInitiatedID;    // guess
    short mUIPriority;         // guess
    uint32 mUnknown34;         // guess
    long mIconType;            // guess
    long mIconGroup;           // guess
    uint16 mFlags;             // guess
    uint16 mMoreFlags;         // guess
    cRZString mName;           // guess
    long mUniqueGUID;          // guess
    long mTreeTabEntryIndex;   // guess
};

bool cTSInteraction::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x5aca6692:
        case 0xe4fda3d4:
        case 0xfc5ecc3d:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSInteraction::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSInteraction::Write(cIGZOStream& stream) {
    GetNeighborhoodSystem()->GetSimulator();
    stream.SetSint32(mUniqueID);
    stream.SetSint32(mUniqueGUID);
    stream.SetSint16(mStackVars[0]);
    stream.SetSint16(mStackVars[1]);
    stream.SetSint16(mStackVars[2]);
    stream.SetSint16(mStackVars[3]);
    stream.SetSint32(mTreeID);
    for (int i = 0; i < 4; i++) stream.SetSint16(mArguments[i]);
    stream.SetSint32(mPriority);
    stream.SetSint16(mUIType);
    stream.SetFloat32(mAttenuation);
    stream.SetSint32(mTreeTabEntryIndex);
    stream.SetSint16(mWhatInitiatedID);
    stream.SetSint16(mLinkedGUID);
    stream.SetSint16(mTargetID);
    stream.SetUint16(mFlags);
    stream.SetUint16(mMoreFlags);
    stream.SetString(mName);
    stream.SetSint32(mIconType);
    stream.SetSint32(mIconGroup);
    stream.SetSint16(mUIPriority);
    return !stream.GetError();
}

uint32 cTSInteraction::GetGZCLSID() {
    return 0xfc5ecc3d;
}

bool cTSInteraction::IsEmpty() {
    if (!mPriority && !mUIType && mTreeID == -1 && mStackVars[2] == -1 && !mUniqueGUID) {
        if (mStackVars[0] > 0 || mStackVars[1] > 0) return false;
        return true;
    }
    return false;
}

void cTSInteraction::ClearStackVars() {
    mStackVars[0] = 0;
    mStackVars[1] = 0;
    mStackVars[2] = 0;
    mStackVars[3] = 0;
}
