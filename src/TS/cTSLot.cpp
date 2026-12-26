// cTSLot: the lot that is being played, with its description and stats.
#include <stddef.h>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);
    virtual void VersionUnknown00();

    uint32 mData[4];  // guess
};

class cIGZOStream {  // guess
public:
    virtual void Out00();
    virtual void Out01();
    virtual void Out02();
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual void Out06();
    virtual void Out07();
    virtual void Out08();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual bool SetGZStr(const cIGZString& value);  // guess
    virtual void Out16();
    virtual void Out17();
    virtual bool HasError();  // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual void In06();
    virtual void In07();
    virtual bool GetSint32(long& value);  // guess
    virtual bool GetUint32(uint32& value);  // guess
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual bool GetGZStr(cIGZString& value);  // guess
    virtual void In16();
    virtual void In17();
    virtual bool HasError();  // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cITSStreamStrings : public cIGZUnknown {  // guess
public:
    virtual void Strings03();
    virtual void Strings04();
    virtual void Strings05();
    virtual void Strings06();
    virtual void Strings07();
    virtual void Strings08();
    virtual void Strings09();
    virtual void Strings10();
    virtual void Strings11();
    virtual void Strings12();
    virtual void Strings13();
    virtual void Strings14();
    virtual void Strings15();
    virtual void Strings16();
    virtual void Strings17();
    virtual void Strings18();
    virtual void Strings19();
    virtual bool ReadString(cIGZString& value);  // guess
};

class cITSLotStats : public cIGZUnknown {  // guess
public:
    virtual void Stats03();
    virtual void Stats04();
    virtual void Stats05();
    virtual void Stats06();
    virtual void Stats07();
    virtual void Stats08();
    virtual void Stats09();
    virtual void Stats10();
    virtual void SetUnknown11(long value);  // guess
    virtual void SetUnknown12(long value);  // guess
    virtual void SetUnknown13(long value);  // guess
    virtual void SetUnknown14(long value);  // guess
    virtual void SetUnknown15(long value);  // guess
    virtual void SetZoneSize(long value);  // guess
};

class cTSLotStats : public cITSLotStats {  // guess
public:
    cTSLotStats() : mRefCount(0), mValue0(0), mValue1(0), mValue2(0), mValue3(0), mValue4(0), mValue5(0), mValue6(0),
                    mValue7(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;  // guess
    long mValue0;    // guess
    long mValue1;    // guess
    long mValue2;    // guess
    long mValue3;    // guess
    long mValue4;    // guess
    long mValue5;    // guess
    long mValue6;    // guess
    long mValue7;    // guess
};

class cITSRelationBits : public cIGZUnknown {  // guess
public:
    virtual void Bits03();
    virtual void Bits04();
    virtual void Bits05();
    virtual void Bits06();
    virtual void Bits07();
    virtual void Bits08();
    virtual void Bits09();
    virtual short GetFlag(long field, long index);  // guess
    virtual void SetFlag(long field, long index, long value);  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual void Object61();
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual void Object66();
    virtual void Object67();
    virtual void Object68();
    virtual void Object69();
    virtual void Object70();
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual void Object74();
    virtual void Object75();
    virtual void Object76();
    virtual void Object77();
    virtual void Object78();
    virtual void Object79();
    virtual void Object80();
    virtual void Object81();
    virtual void Object82();
    virtual void Object83();
    virtual void Object84();
    virtual void Object85();
    virtual void Object86();
    virtual void Object87();
    virtual void Object88();
    virtual void Object89();
    virtual void Object90();
    virtual void Object91();
    virtual void Object92();
    virtual void Object93();
    virtual void Object94();
    virtual void Object95();
    virtual void Object96();
    virtual void Object97();
    virtual long GetObjectType();  // guess
};

class cITSLotSky {  // guess
public:
    virtual void Sky00();
    virtual void Sky01();
    virtual void Sky02();
    virtual void Sky03();
    virtual void Sky04();
    virtual void Sky05();
    virtual void Sky06();
    virtual void Sky07();
    virtual void Sky08();
    virtual void Sky09();
    virtual void Sky10();
    virtual void Sky11();
    virtual void Sky12();
    virtual void Sky13();
    virtual void Sky14();
    virtual void Sky15();
    virtual void Sky16();
    virtual void Sky17();
    virtual void Sky18();
    virtual void Sky19();
    virtual void Sky20();
    virtual void Sky21();
    virtual void Sky22();
    virtual void Sky23();
    virtual void Sky24();
    virtual void Sky25();
    virtual void Refresh();  // guess
};

class cITSMessageData : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual uint32 GetType();  // guess
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual long GetParam();  // guess
};

struct cRZRect {
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }

    int left;
    int top;
    int right;
    int bottom;
};

class cITSTerrainShape {  // guess
public:
    virtual void Shape00();
    virtual void Shape01();
    virtual void Shape02();
    virtual void Shape03();
    virtual void Shape04();
    virtual void Shape05();
    virtual void Shape06();
    virtual void Shape07();
    virtual void Shape08();
    virtual void Shape09();
    virtual void Shape10();
    virtual void Shape11();
    virtual void Shape12();
    virtual void GetRect(cRZRect& rect);  // guess
};

class cITSLotInfo {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual void Info02();
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
    virtual void Info35();
    virtual void Info36();
    virtual void Info37();
    virtual void Info38();
    virtual void Info39();
    virtual void Info40();
    virtual void Info41();
    virtual void Info42();
    virtual void Info43();
    virtual void Info44();
    virtual void Info45();
    virtual void Info46();
    virtual void Info47();
    virtual void Info48();
    virtual void Info49();
    virtual void Info50();
    virtual void Info51();
    virtual void Info52();
    virtual void Info53();
    virtual void Info54();
    virtual void Info55();
    virtual void Info56();
    virtual void Info57();
    virtual void Info58();
    virtual void Info59();
    virtual void Info60();
    virtual void Info61();
    virtual void Info62();
    virtual void Info63();
    virtual void Info64();
    virtual void Info65();
    virtual void SetUnknown66(long value);  // guess
    virtual void Info67();
    virtual void SetUnknown68(long value);  // guess
    virtual void Info69();
    virtual void SetUnknown70(long value);  // guess
};

class cITSHouseRecord {  // guess
public:
    virtual void Record00();
    virtual void Record01();
    virtual void Record02();
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual void Record10();
    virtual void Record11();
    virtual void Record12();
    virtual void Record13();
    virtual void Record14();
    virtual void Record15();
    virtual void SetValue(long field, long value);  // guess
    virtual void Record17();
    virtual void Record18();
    virtual void Record19();
    virtual void Record20();
    virtual void Record21();
    virtual void Record22();
    virtual void Record23();
    virtual void Record24();
    virtual void Record25();
    virtual void Record26();
    virtual void Record27();
    virtual void Record28();
    virtual void Record29();
    virtual void Record30();
    virtual void SetUnknown31(long value);  // guess
    virtual void SetUnknown32(long value);  // guess
    virtual void Record33();
    virtual void Record34();
    virtual void Record35();
    virtual void Record36();
    virtual void SetUnknown37(long value);  // guess
    virtual void Record38();
    virtual void SetUnknown39(long value);  // guess
};

class cITSLotOwner {  // guess
public:
    virtual void Owner00();
    virtual void Owner01();
    virtual void Owner02();
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void Owner18();
    virtual void Owner19();
    virtual void Owner20();
    virtual void Owner21();
    virtual void Owner22();
    virtual void Owner23();
    virtual long GetValue(long field);  // guess
};

class cITSCurrentLot {  // guess
public:
    virtual void Current00();
    virtual void Current01();
    virtual void Current02();
    virtual void Current03();
    virtual void Current04();
    virtual void Current05();
    virtual void Current06();
    virtual void Current07();
    virtual void Current08();
    virtual cITSTerrainShape* GetShape();  // guess
    virtual void Current10();
    virtual void Current11();
    virtual void Current12();
    virtual void Current13();
    virtual cITSLotOwner* GetOwner();  // guess
    virtual void Current15();
    virtual cITSLotInfo* GetLotInfo();  // guess
    virtual void Current17();
    virtual void Current18();
    virtual void Current19();
    virtual void Current20();
    virtual void Current21();
    virtual void Current22();
    virtual void Current23();
    virtual void Current24();
    virtual void Current25();
    virtual bool IsUnknown26();  // guess
};

class cITSLotQuery {  // guess
public:
    virtual void Lot00();
    virtual void Lot01();
    virtual void Lot02();
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual void Lot24();
    virtual void Lot25();
    virtual void Lot26();
    virtual void Lot27();
    virtual void Lot28();
    virtual void Lot29();
    virtual void Lot30();
    virtual void Lot31();
    virtual void Lot32();
    virtual void Lot33();
    virtual void Lot34();
    virtual void Lot35();
    virtual void Lot36();
    virtual void Lot37();
    virtual void Lot38();
    virtual void Lot39();
    virtual void Lot40();
    virtual void Lot41();
    virtual void Lot42();
    virtual void Lot43();
    virtual void Lot44();
    virtual void Lot45();
    virtual void Lot46();
    virtual void Lot47();
    virtual void Lot48();
    virtual void Lot49();
    virtual void Lot50();
    virtual void Lot51();
    virtual void Lot52();
    virtual void Lot53();
    virtual void Lot54();
    virtual void Lot55();
    virtual void Lot56();
    virtual void Lot57();
    virtual void Lot58();
    virtual void Lot59();
    virtual void Lot60();
    virtual void Lot61();
    virtual void Lot62();
    virtual void Lot63();
    virtual void Lot64();
    virtual void Lot65();
    virtual void Lot66();
    virtual void Lot67();
    virtual void Lot68();
    virtual void Lot69();
    virtual void Lot70();
    virtual void Lot71();
    virtual void Lot72();
    virtual void Lot73();
    virtual void Lot74();
    virtual void Lot75();
    virtual void Lot76();
    virtual void Lot77();
    virtual void Lot78();
    virtual void Lot79();
    virtual void Lot80();
    virtual void Lot81();
    virtual void Lot82();
    virtual void Lot83();
    virtual void Lot84();
    virtual long GetArea();  // guess
    virtual void Lot86();
    virtual void Lot87();
    virtual void Lot88();
    virtual void Lot89();
    virtual long GetValue90();  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual void Hood26();
    virtual void Hood27();
    virtual void Hood28();
    virtual cITSObject* GetObject(long id);  // guess
    virtual void Hood30();
    virtual void Hood31();
    virtual void Hood32();
    virtual void Hood33();
    virtual void Hood34();
    virtual void Hood35();
    virtual void Hood36();
    virtual void Hood37();
    virtual void Hood38();
    virtual void Hood39();
    virtual void Hood40();
    virtual void Hood41();
    virtual void Hood42();
    virtual void Hood43();
    virtual void Hood44();
    virtual void Hood45();
    virtual void Hood46();
    virtual void Hood47();
    virtual void Hood48();
    virtual void Hood49();
    virtual void Hood50();
    virtual void Hood51();
    virtual void Hood52();
    virtual void Hood53();
    virtual void Hood54();
    virtual void Hood55();
    virtual void Hood56();
    virtual void Hood57();
    virtual void Hood58();
    virtual void Hood59();
    virtual void Hood60();
    virtual void Hood61();
    virtual void Hood62();
    virtual void Hood63();
    virtual void Hood64();
    virtual void GetLotData(long* a, long* b, long* c, long* d, long* e, bool* f);  // guess
    virtual void SetLotStats(cITSLotStats* stats);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual cITSHouseRecord* GetHouseRecord();  // guess
    virtual void System04();
    virtual void System05();
    virtual cITSLotSky* GetSky();  // guess
    virtual void System07();
    virtual void System08();
    virtual void UpdateLot();  // guess
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual cITSCurrentLot* GetLot();  // guess
    virtual void System24();
    virtual void System25();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

class cITSWorldSystem {  // guess
public:
    virtual void World00();
    virtual void World01();
    virtual void World02();
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void World06();
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual void World11();
    virtual void World12();
    virtual void World13();
    virtual void World14();
    virtual void World15();
    virtual void World16();
    virtual void World17();
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void World23();
    virtual void World24();
    virtual void World25();
    virtual void World26();
    virtual void World27();
    virtual void World28();
    virtual void World29();
    virtual void World30();
    virtual void World31();
    virtual void World32();
    virtual void World33();
    virtual void World34();
    virtual void World35();
    virtual void World36();
    virtual void World37();
    virtual void World38();
    virtual void World39();
    virtual void World40();
    virtual void World41();
    virtual void World42();
    virtual void World43();
    virtual void World44();
    virtual void World45();
    virtual void World46();
    virtual void World47();
    virtual void World48();
    virtual void World49();
    virtual void World50();
    virtual void World51();
    virtual void World52();
    virtual void World53();
    virtual void World54();
    virtual void World55();
    virtual void World56();
    virtual void World57();
    virtual void World58();
    virtual void World59();
    virtual void World60();
    virtual void World61();
    virtual void World62();
    virtual void World63();
    virtual void World64();
    virtual void World65();
    virtual void World66();
    virtual void World67();
    virtual void World68();
    virtual void World69();
    virtual void World70();
    virtual void World71();
    virtual void World72();
    virtual void World73();
    virtual void World74();
    virtual void World75();
    virtual void World76();
    virtual void World77();
    virtual void World78();
    virtual float GetUnknown79();  // guess
};

cITSLotQuery* GetCurrentLot();
cITSNeighborhoodSystem* GetNeighborhoodSystem();

long GetLotUnknownValue();                 // guess
bool IsLotUnknownFlag();                   // guess
long GetLotPriceForSize(int width, int height);  // guess

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSLot : public cIGZSerializable {
public:
    virtual bool Init() = 0;                                        // guess
    virtual bool Shutdown() = 0;                                    // guess
    virtual const cIGZString& Description() = 0;                    // guess
    virtual void SetDescription(const cIGZString& description) = 0;  // guess
    virtual bool GetLotStats(cITSLotStats** stats) = 0;             // guess
    virtual void ComputeAndStoreLotData() = 0;                      // guess
};

class cTSLot : public cITSLot, public cIGZMessageTarget2 {
public:
    cTSLot();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Init();                                        // guess
    virtual bool Shutdown();                                    // guess
    virtual void SetDescription(const cIGZString& description);  // guess
    virtual bool GetLotStats(cITSLotStats** stats);             // guess
    virtual void ComputeAndStoreLotData();                      // guess
    virtual ~cTSLot() {}
    virtual bool DoMessage(cIGZMessage2* message);

    uint32 mRefCount;                      // guess
    uint32 mUnknown0C;                     // guess
    cTSMessageRegistration mRegistration;  // guess
    cRZString mDescription;                // guess
    uint32 mUnknown38;                     // guess
};

// guess
cTSLot::cTSLot() {}

bool cTSLot::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0x1aa137f4:
        *out = this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSLot::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSLot::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x55));
    stream.SetUint32(0x484f5553);
    stream.SetUint32(0x55);
    stream.SetUint32(0);
    stream.SetGZStr(mDescription);
    return !stream.HasError();
}

bool cTSLot::Read(cIGZIStream& stream) {
    uint32 tag;
    uint32 version;
    uint32 unused;
    stream.GetUint32(tag);
    stream.GetUint32(version);
    stream.GetUint32(unused);
    stream.SetVersion(new cStreamVersion(version));
    if (version >= 0x3f && tag == 0x484f5553) {
        stream.GetGZStr(mDescription);
    } else if (version >= 0x13) {
        cRefHolder<cITSStreamStrings> strings;
        if (stream.QueryInterface(0x3b2271c0, reinterpret_cast<void**>(&strings.mPtr)))
            strings->ReadString(mDescription);
    }
    if (version >= 0x26 && version <= 0x47) {
        long value;
        for (int i = 0; i < 5; i++) {
            stream.GetSint32(value);
            stream.GetSint32(value);
        }
        stream.GetSint32(value);
        stream.GetSint32(value);
    }
    return !stream.HasError();
}

uint32 cTSLot::GetGZCLSID() {
    return 0x484f5553;
}

bool cTSLot::Init() {
    mRegistration.Register(this, 0);
    return true;
}

bool cTSLot::Shutdown() {
    mRegistration.Unregister(this, 0);
    return true;
}

void cTSLot::SetDescription(const cIGZString& description) {
    static_cast<cIGZString&>(mDescription).Copy(description);
}

bool cTSLot::GetLotStats(cITSLotStats** stats) {
    cITSLotStats* result = new cTSLotStats;
    result->AddRef();
    result->SetUnknown14(0);
    result->SetUnknown13(0);
    result->SetUnknown11(0);
    cITSLotQuery* lot = GetCurrentLot();
    result->SetUnknown15(lot->GetValue90());
    long area = lot->GetArea();
    if (area < 0x28)
        result->SetZoneSize(0);
    else if (area < 0x32)
        result->SetZoneSize(1);
    else
        result->SetZoneSize(2);
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    system->GetNeighborhood()->SetLotStats(result);
    system->UpdateLot();
    cITSLotOwner* owner = system->GetLot()->GetOwner();
    if (owner)
        result->SetUnknown12(owner->GetValue(3));
    else
        result->SetUnknown12(0);
    *stats = result;
    return true;
}

// Not matching yet
void cTSLot::ComputeAndStoreLotData() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    long value1;
    long value2;
    long value3;
    long value4;
    long value5;
    bool flag;
    system->GetNeighborhood()->GetLotData(&value1, &value2, &value3, &value4, &value5, &flag);
    long unknownValue = GetLotUnknownValue();
    int state = (IsLotUnknownFlag() || flag) ? 1 : 0;
    cITSCurrentLot* lot = system->GetLot();
    cITSLotInfo* info = lot->GetLotInfo();
    if (info && !lot->IsUnknown26()) {
        info->SetUnknown66(value3);
        info->SetUnknown70(value4);
        info->SetUnknown68(value5);
    }
    cITSHouseRecord* record = system->GetHouseRecord();
    record->SetUnknown32(value1);
    record->SetUnknown31(value2);
    record->SetUnknown37(unknownValue);
    cITSTerrainShape* shape = lot->GetShape();
    if (shape) {
        cRZRect rect;
        shape->GetRect(rect);
        long price = GetLotPriceForSize((int)(rect.Width() * 10.0f), (int)(rect.Height() * 10.0f));
        record->SetUnknown39(price);
    }
    record->SetValue(0x17, (unsigned short)(int)tWorldSystemPtr::Get()->GetUnknown79());
    record->SetValue(0x16, state);
}

bool cTSLot::DoMessage(cIGZMessage2* message) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!message) return false;
    cRefHolder<cITSMessageData> data;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(&data.mPtr))) return false;
    switch (data->GetType()) {
    case 0x89:
    case 0x8b:
    case 0xcd94c8ee:
        ComputeAndStoreLotData();
        return true;
    case 0x8f: {
        cITSNeighborhood* neighborhood = system->GetNeighborhood();
        cITSObject* object = neighborhood->GetObject(data->GetParam());
        if (object && object->GetObjectType() == 2) {
            cRefHolder<cITSRelationBits> bits;
            if (object->QueryInterface(0x5a69d3d5, reinterpret_cast<void**>(&bits.mPtr)) && !bits->GetFlag(0x20, 1))
                bits->SetFlag(0x20, 1, 1);
            system->GetSky()->Refresh();
        }
        return true;
    }
    }
    return false;
}
