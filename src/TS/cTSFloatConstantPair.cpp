// cTSFloatConstantPair: a tuning value with its two names.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cTSStreamContext {  // guess
public:
    virtual void Context00(); virtual void Context01(); virtual void Context02(); virtual void Context03();
    virtual void Context04(); virtual void Context05(); virtual void Context06(); virtual void Context07();
    virtual void Context08(); virtual void Context09(); virtual void Context10(); virtual void Context11();
    virtual void Context12(); virtual void Context13(); virtual void Context14(); virtual void Context15();
    virtual void Context16(); virtual void Context17(); virtual void Context18(); virtual void Context19();
    virtual void Context20(); virtual void Context21(); virtual void Context22(); virtual void Context23();
    virtual void Context24(); virtual void Context25(); virtual void Context26(); virtual void Context27();
    virtual void Context28(); virtual void Context29(); virtual void Context30(); virtual void Context31();
    virtual void Context32(); virtual void Context33(); virtual void Context34(); virtual void Context35();
    virtual void Context36(); virtual void Context37(); virtual void Context38(); virtual void Context39();
    virtual void Context40(); virtual void Context41(); virtual void Context42(); virtual void Context43();
    virtual void Context44(); virtual void Context45(); virtual void Context46(); virtual void Context47();
    virtual void Context48(); virtual void Context49(); virtual void Context50(); virtual void Context51();
    virtual void Context52(); virtual void Context53(); virtual void Context54(); virtual void Context55();
    virtual void Context56(); virtual void Context57(); virtual void Context58(); virtual void Context59();
    virtual void Context60(); virtual void Context61(); virtual void Context62(); virtual void Context63();
    virtual void Context64(); virtual void Context65(); virtual void Context66(); virtual void Context67();
    virtual void Context68(); virtual void Context69(); virtual void Context70(); virtual void Context71();
    virtual void Context72(); virtual void Context73(); virtual void Context74(); virtual void Context75();
    virtual void Context76(); virtual void Context77();
    virtual const uint32* GetVersionPtr();  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual void Stream07();
    virtual void Stream08();
    virtual void Stream09();
    virtual void Stream10();
    virtual void Stream11();
    virtual bool SetFloat(float value);  // guess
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
    virtual void Stream05();
    virtual void Stream06();
    virtual void Stream07();
    virtual void Stream08();
    virtual void Stream09();
    virtual void Stream10();
    virtual void Stream11();
    virtual bool GetFloat(float& value);  // guess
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
    virtual void Reader03(); virtual void Reader04(); virtual void Reader05(); virtual void Reader06();
    virtual void Reader07(); virtual void Reader08(); virtual void Reader09(); virtual void Reader10();
    virtual void Reader11(); virtual void Reader12(); virtual void Reader13(); virtual void Reader14();
    virtual void Reader15(); virtual void Reader16(); virtual void Reader17(); virtual void Reader18();
    virtual void Reader19();
    virtual void GetString(cIGZString& value);  // guess
};

class cTSFloatConstantPair {
public:
    virtual bool Read(cIGZIStream& stream);
    virtual bool Write(cIGZOStream& stream);

    float mValue;            // guess
    cRZString mName;         // guess
    cRZString mDescription;  // guess
};

bool cTSFloatConstantPair::Read(cIGZIStream& stream) {
    uint32 version = *stream.GetContext()->GetVersionPtr();
    if (version >= 0x3f) {
        stream.GetGZStr(mName);
        stream.GetFloat(mValue);
        stream.GetGZStr(mDescription);
    } else {
        cRZAutoRefCount<cITSStringReader> reader;
        if (stream.QueryInterface(0x3b2271c0, (void**)reader.AsPPObj())) {
            reader->GetString(mName);
            stream.GetFloat(mValue);
            if (version >= 1) {
                reader->GetString(mDescription);
            }
        }
    }
    return !stream.GetError();
}

bool cTSFloatConstantPair::Write(cIGZOStream& stream) {
    stream.SetGZStr(mName);
    stream.SetFloat(mValue);
    stream.SetGZStr(mDescription);
    return !stream.GetError();
}
