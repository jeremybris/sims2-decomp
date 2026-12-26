// cTSOldPortalReader: reads the portals of old saved lots and drops them.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour.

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

class cIGZOStream;

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual void Stream07();
    virtual bool GetSint32(long& value);  // guess
    virtual void Stream09();
    virtual void Stream10();
    virtual void Stream11();
    virtual bool GetFloat32(float& value);  // guess
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
    virtual void Stream19();
    virtual cTSStreamContext* GetContext();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cTSOldPortalReader : public cIGZSerializable {
public:
    cTSOldPortalReader();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~cTSOldPortalReader() {}

    cRZAutoRefCount<cIGZSerializable> mReader;  // guess
    uint32 mRefCount;                           // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSOldPortalReader::cTSOldPortalReader() {}

bool cTSOldPortalReader::Read(cIGZIStream& stream) {
    mReader->Read(stream);
    stream.GetContext()->GetVersionPtr();
    long count;
    stream.GetSint32(count);
    for (long i = 0; i < count; i++) {
        float value;
        stream.GetFloat32(value);
    }
    return !stream.GetError();
}
