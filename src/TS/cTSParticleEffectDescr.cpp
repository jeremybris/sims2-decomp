// cTSParticleEffectDescriptor: saved settings of one particle effect.
#include "cRZString.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);
    uint32 mData[5];  // guess
};

class cGZVersionedObject {  // guess
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69();
    virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74();
    virtual void V75(); virtual void V76(); virtual void V77();
    virtual void Refresh();  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Out03(); virtual void Out04(); virtual void Out05(); virtual void Out06();
    virtual void Out07(); virtual void Out08();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Out10(); virtual void Out11(); virtual void Out12(); virtual void Out13();
    virtual void Out14();
    virtual bool SetGZStr(const cIGZString& value);  // guess
    virtual void Out16(); virtual void Out17();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void In03(); virtual void In04(); virtual void In05(); virtual void In06();
    virtual void In07(); virtual void In08();
    virtual bool GetUint32(uint32& value);  // guess
    virtual void In10(); virtual void In11(); virtual void In12(); virtual void In13();
    virtual void In14();
    virtual bool GetGZStr(cIGZString& value);  // guess
    virtual void In16(); virtual void In17();
    virtual bool GetError();  // guess
    virtual void In19();
    virtual cGZVersionedObject* GetVersion();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& out) = 0;
    virtual bool Read(cIGZIStream& in) = 0;
};

class cITSParticleEffectDescriptor : public cIGZSerializable {
public:
    virtual void Descriptor05() = 0; virtual void Descriptor06() = 0; virtual void Descriptor07() = 0;
    virtual void Descriptor08() = 0; virtual void Descriptor09() = 0; virtual void Descriptor10() = 0;
    virtual void Descriptor11() = 0; virtual void Descriptor12() = 0; virtual void Descriptor13() = 0;
};

class cTSParticleEffectDescriptor : public cITSParticleEffectDescriptor {
public:
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& out);
    virtual bool Read(cIGZIStream& in);
    virtual ~cTSParticleEffectDescriptor();

    uint32 mRefCount;     // guess
    uint32 mSlotNum;      // guess
    uint32 mSlotType;     // guess
    bool mbEffectState;   // guess
    cRZString mName;      // guess
};

uint32 cTSParticleEffectDescriptor::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSParticleEffectDescriptor::Write(cIGZOStream& out) {
    out.SetVersion(new cStreamVersion(1));
    out.SetUint32(mSlotNum);
    out.SetUint32(mSlotType);
    out.SetUint32(mbEffectState);
    out.SetGZStr(mName);
    return !out.GetError();
}

bool cTSParticleEffectDescriptor::Read(cIGZIStream& in) {
    in.GetVersion()->Refresh();
    in.GetUint32(mSlotNum);
    in.GetUint32(mSlotType);
    uint32 state;
    in.GetUint32(state);
    mbEffectState = state != 0;
    in.GetGZStr(mName);
    return !in.GetError();
}
