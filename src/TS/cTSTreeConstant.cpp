// cTSTreeConstant: one named constant of a behaviour tree.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cTSStreamContext {  // guess
public:
    virtual void Context00();
    virtual void Context01();
    virtual void Context02();
    virtual void Context03();
    virtual void Context04();
    virtual void Context05();
    virtual void Context06();
    virtual void Context07();
    virtual void Context08();
    virtual void Context09();
    virtual void Context10();
    virtual void Context11();
    virtual void Context12();
    virtual void Context13();
    virtual void Context14();
    virtual void Context15();
    virtual void Context16();
    virtual void Context17();
    virtual void Context18();
    virtual void Context19();
    virtual void Context20();
    virtual void Context21();
    virtual void Context22();
    virtual void Context23();
    virtual void Context24();
    virtual void Context25();
    virtual void Context26();
    virtual void Context27();
    virtual void Context28();
    virtual void Context29();
    virtual void Context30();
    virtual void Context31();
    virtual void Context32();
    virtual void Context33();
    virtual void Context34();
    virtual void Context35();
    virtual void Context36();
    virtual void Context37();
    virtual void Context38();
    virtual void Context39();
    virtual void Context40();
    virtual void Context41();
    virtual void Context42();
    virtual void Context43();
    virtual void Context44();
    virtual void Context45();
    virtual void Context46();
    virtual void Context47();
    virtual void Context48();
    virtual void Context49();
    virtual void Context50();
    virtual void Context51();
    virtual void Context52();
    virtual void Context53();
    virtual void Context54();
    virtual void Context55();
    virtual void Context56();
    virtual void Context57();
    virtual void Context58();
    virtual void Context59();
    virtual void Context60();
    virtual void Context61();
    virtual void Context62();
    virtual void Context63();
    virtual void Context64();
    virtual void Context65();
    virtual void Context66();
    virtual void Context67();
    virtual void Context68();
    virtual void Context69();
    virtual void Context70();
    virtual void Context71();
    virtual void Context72();
    virtual void Context73();
    virtual void Context74();
    virtual void Context75();
    virtual void Context76();
    virtual void Context77();
    virtual const uint32* GetVersionPtr();  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual bool SetUint16(uint16 value);        // guess
    virtual void Stream07();
    virtual void Stream08();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual bool SetGZStr(const cIGZString& value);  // guess
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual bool GetSint8(char& value);      // guess
    virtual bool GetSint16(short& value);    // guess
    virtual void Stream07();
    virtual void Stream08();
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual bool GetGZStr(cIGZString& value);  // guess
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
    virtual void Stream19();
    virtual cTSStreamContext* GetContext();  // guess
};

class cITSStringReader : public cIGZUnknown {  // guess
public:
    virtual void Reader03();
    virtual void Reader04();
    virtual void Reader05();
    virtual void Reader06();
    virtual void Reader07();
    virtual void Reader08();
    virtual void Reader09();
    virtual void Reader10();
    virtual void Reader11();
    virtual void Reader12();
    virtual void Reader13();
    virtual void Reader14();
    virtual void Reader15();
    virtual void Reader16();
    virtual void Reader17();
    virtual void Reader18();
    virtual void Reader19();
    virtual void GetString(cIGZString& value);  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
};

class cITSTreeConstant : public cIGZSerializable {  // guess
};

class cTSTreeConstant : public cITSTreeConstant {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);

    uint32 mRefCount;      // guess
    long mIndex;           // guess
    uint32 mUsed;          // guess
    uint32 mOrder;         // guess
    unsigned char mType;   // guess
    short mMinimum;        // guess
    short mMaximum;        // guess
    unsigned short mValue;  // guess
    cRZString mName;         // guess
    cRZString mDescription;  // guess
};

bool cTSTreeConstant::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x5c1286d5:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cTSTreeConstant::Write(cIGZOStream& stream) {
    stream.SetUint32(mUsed);
    stream.SetUint32(mOrder);
    stream.SetGZStr(mName);
    stream.SetGZStr(mDescription);
    stream.SetUint8(mType);
    stream.SetUint16(mMinimum);
    stream.SetUint16(mMaximum);
    return !stream.GetError();
}

bool cTSTreeConstant::Read(cIGZIStream& stream) {
    uint32 version = *stream.GetContext()->GetVersionPtr();
    uint32 value;
    stream.GetUint32(value);
    mUsed = value;
    stream.GetUint32(value);
    mOrder = value;
    if (version >= 0x3f) {
        stream.GetGZStr(mName);
        stream.GetGZStr(mDescription);
    } else {
        cRZAutoRefCount<cITSStringReader> reader;
        if (stream.QueryInterface(0x3b2271c0, reinterpret_cast<void**>(reader.AsPPObj()))) {
            reader->GetString(mName);
            reader->GetString(mDescription);
        }
    }
    if (version >= 1) {
        char hasRange;
        stream.GetSint8(hasRange);
        mType = hasRange != 0;
        stream.GetSint16(mMinimum);
        stream.GetSint16(mMaximum);
    } else {
        mType = 0;
        mMinimum = 100;
    }
    return !stream.GetError();
}
