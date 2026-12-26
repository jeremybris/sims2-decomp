// cTSSlotDescriptor: the saved description of one object slot.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream01();
    virtual void Stream02();
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual bool SetUint16(uint16 value);  // guess
    virtual void Stream07();
    virtual bool SetSint32(long value);  // guess
    virtual void Stream09();
    virtual void Stream10();
    virtual void Stream11();
    virtual bool SetFloat32(float value);  // guess
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSSlotDescriptor : public cIGZSerializable {
public:
    virtual void Descriptor06();
    virtual void Descriptor07();
    virtual void Descriptor08();
    virtual void Descriptor09();
    virtual void Descriptor10();
    virtual void Descriptor11();
    virtual void Descriptor12();
    virtual void Descriptor13();
    virtual void Descriptor14();
    virtual void Descriptor15();
    virtual void Descriptor16();
    virtual void Descriptor17();
    virtual void Descriptor18();
    virtual void Descriptor19();
    virtual void Descriptor20();
    virtual void Descriptor21();
    virtual void Descriptor22();
    virtual void Descriptor23();
    virtual void Descriptor24();
    virtual void Descriptor25();
    virtual void Descriptor26();
    virtual void Descriptor27();
    virtual void Descriptor28();
    virtual void Descriptor29();
    virtual void Descriptor30();
    virtual void Descriptor31();
    virtual void Descriptor32();
    virtual void Descriptor33();
    virtual void Descriptor34();
    virtual void Descriptor35();
    virtual void Descriptor36();
    virtual void Descriptor37();
    virtual void Descriptor38();
    virtual void Descriptor39();
    virtual void Descriptor40();
    virtual void Descriptor41();
};

class cTSSlotDescriptor : public cITSSlotDescriptor {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual ~cTSSlotDescriptor();

    uint32 mRefCount;          // guess, +0x04
    uint16 mType;              // guess, +0x08
    float mXOffset;            // guess, +0x0c
    float mYOffset;            // guess
    float mAltOffset;          // guess
    long mUnknown18;           // guess
    long mUnknown1C;           // guess
    long mUnknown20;           // guess
    long mUnknown24;           // guess
    long mUnknown28;           // guess
    long mUnknown2C;           // guess
    long mUnknown30;           // guess
    long mUnknown34;           // guess
    long mUnknown38;           // guess
    long mUnknown3C;           // guess
    float mUnknown40;          // guess
    float mUnknown44;          // guess
    float mUnknown48;          // guess
    float mUnknown4C;          // guess
    long mUnknown50;           // guess
    float mUnknown54;          // guess
};

bool cTSSlotDescriptor::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = static_cast<cIGZSerializable*>(this);
            AddRef();
            return true;
        case 0xfba4da50:
            *out = static_cast<cITSSlotDescriptor*>(this);
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSSlotDescriptor::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSSlotDescriptor::Write(cIGZOStream& stream) {
    stream.SetUint16(mType);
    stream.SetFloat32(mXOffset);
    stream.SetFloat32(mYOffset);
    stream.SetFloat32(mAltOffset);
    stream.SetSint32(mUnknown2C);
    stream.SetSint32(mUnknown30);
    stream.SetSint32(mUnknown34);
    stream.SetSint32(mUnknown38);
    stream.SetSint32(mUnknown3C);
    stream.SetFloat32(mUnknown40);
    stream.SetFloat32(mUnknown44);
    stream.SetFloat32(mUnknown48);
    stream.SetSint32(mUnknown20);
    stream.SetSint32(mUnknown24);
    stream.SetFloat32(mUnknown4C);
    stream.SetSint32(mUnknown28);
    stream.SetSint32(mUnknown50);
    stream.SetFloat32(mUnknown54);
    stream.SetSint32(mUnknown18);
    stream.SetSint32(mUnknown1C);
    return !stream.GetError();
}
