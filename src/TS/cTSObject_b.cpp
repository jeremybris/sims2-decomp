#include <string>
#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    T* old = mPtr;
    if (other != old) {
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

struct FTilePt {
    int x, y;
    FTilePt() : x(0), y(0) {}
};

struct cTSLocation {
    float x, y, z;
    cTSLocation(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

cTSLocation TileToLocation(const FTilePt& tile, int level);  // guess
int DirectionFromData(uint16 value);  // guess

struct cTSPackedTile {  // guess
    unsigned char a, b, c;
};

class cRZString;
class cITSObjectDefinition;
class cITSState : public cIGZUnknown {  // guess
public:
    virtual void State03();
    virtual void State04();
    virtual void State05();
    virtual void State06();
    virtual void State07();
    virtual void State08();
    virtual void State09();
    virtual void State10();
    virtual void State11();
    virtual void State12();
    virtual void State13();
    virtual void State14();
    virtual void SetActive(int value);
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);
};
cITSResourceFactory* GetResourceFactory();  // guess

struct cTSRange {  // guess
    short mValue;
    short mLimit;
    short* mPtr;
    short mLow;
    short mHigh;
    void Init(short* ptr, short limit, short value);
};

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cSimString;  // guess

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantInt : public cITSProperty {  // guess
public:
    cVariantInt(int value) : mValue(value) {}
    virtual ~cVariantInt() {}
    int mValue;
};

class cITSStateStream;  // guess
class cITSStateHeader : public cIGZUnknown {  // guess
public:
    virtual short GetVersion();
    virtual void Header04();
    virtual void Header05();
    virtual void Header06();
    virtual void Header07();
    virtual void Header08();
    virtual void Header09();
    virtual void Header10();
    virtual void Header11();
    virtual void Header12();
    virtual void Header13();
    virtual void Header14();
    virtual void Header15();
    virtual int GetID();
};

class cITSObjectModule : public cIGZUnknown {  // guess
public:
    virtual int GetValue(int index);
    virtual void Module04();
    virtual void Module05();
    virtual void Module06();
    virtual void Module07();
    virtual void Module08();
    virtual void Module09();
    virtual void Module10();
    virtual void Module11();
    virtual void Module12();
    virtual void Module13();
    virtual void Module14();
    virtual short GetGlobal(int index);
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool() : mValue(false) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);
};
cIGZServiceManager* GetServiceManager();  // guess

class cITSPropertyValue {  // guess
public:
    virtual void Value00();
    virtual void Value01();
    virtual void Value02();
    virtual void Value03();
    virtual uint32 GetType();

    union {
        cIGZString* mString;
        int mInt;
        uint32 mUint;
        float mFloat;
    };
};

class cIGZLanguageUtility : public cIGZUnknown {  // guess
public:
    virtual void Utility03();
    virtual void Utility04();
    virtual void Utility05();
    virtual void Utility06();
    virtual void Utility07();
    virtual void Utility08();
    virtual void Utility09();
    virtual void Utility10();
    virtual void Utility11();
    virtual void Utility12();
    virtual void Utility13();
    virtual void Utility14();
    virtual void Utility15();
    virtual void Utility16();
    virtual void Utility17();
    virtual bool MakeNumberString(__int64 number, cIGZString& string);  // guess
    virtual bool MakeFloatString(double number, cIGZString& string, const cRZString& format);  // guess
};

class cIGZLanguageManager : public cIGZUnknown {  // guess
public:
    virtual void Language03();
    virtual void Language04();
    virtual void Language05();
    virtual void Language06();
    virtual void Language07();
    virtual void Language08();
    virtual void Language09();
    virtual void Language10();
    virtual void Language11();
    virtual void Language12();
    virtual void Language13();
    virtual void Language14();
    virtual void Language15();
    virtual void Language16();
    virtual void Language17();
    virtual void Language18();
    virtual void Language19();
    virtual void Language20();
    virtual void Language21();
    virtual void Language22();
    virtual void Language23();
    virtual void Language24();
    virtual void Language25();
    virtual void Language26();
    virtual void Language27();
    virtual void Language28();
    virtual void Language29();
    virtual void Language30();
    virtual void Language31();
    virtual void Language32();
    virtual void Language33();
    virtual void Language34();
    virtual void Language35();
    virtual void Language36();
    virtual void Language37();
    virtual cIGZLanguageUtility* GetLanguageUtility(uint32 language);  // guess
};
cIGZLanguageManager* GetLanguageManager();  // guess

class cITSPropertySet : public cIGZUnknown {  // guess
public:
    virtual void SetProperty(const cSimString& name, const cITSProperty& property);
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual cITSPropertyValue* FindProperty(const cSimString& name);
    virtual void GetProperty(const cSimString& name, cITSProperty& property);
};

class cServiceRef {  // guess
public:
    cServiceRef(uint32 service, uint32 interfaceId) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(service, interfaceId, &mPtr);
    }
    ~cServiceRef();
    void* mPtr;
};

class cITSValueSource : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void ReadShort(void* out);
    virtual void ReadShort2(void* out);
    virtual void ReadInt(void* out);
    virtual void ReadInt2(void* out);
};

struct cTSObjectPartData {  // guess
    int m00;
    int m04;
    int m08;
    int m0C;
    int m10;
    short m14;
    short mShorts[8];
};

struct cTSTileLocation {  // guess
    int x, y, level;
    cTSTileLocation() {}
};
cTSTileLocation PackedToTile(const cTSPackedTile& tile);  // guess

struct cTSTileTestData {  // guess
    int x, y, level, mask;
};

class cTSTileQuery : public cIGZUnknown {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual bool Test(cTSTileTestData* data);
};

class cTSTileQuerySource : public cIGZUnknown {  // guess
public:
    virtual void S00();
    virtual void S01();
    virtual void S02();
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual void S29();
    virtual void S30();
    virtual void S31();
    virtual void S32();
    virtual void S33();
    virtual void S34();
    virtual void S35();
    virtual cTSTileQuery* GetQuery();
};

cTSTileQuerySource* GetTileQuerySource();  // guess

class cITSObjectDefinition : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual int GetValue();
};

class cITSObjectSelector : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual cITSObjectDefinition* GetDefinition();
};

class cTSObjectType {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual int GetId();  // guess
};

class cTSObjectDef {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual cTSObjectType* GetType();  // guess
};

// Interface at offset 4.

// Part at offset 0x74.

class cTSObject;
class cIEdithObject;
class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, int index, int group, int flag, uint32 id);
    virtual ~cTSResourceString();
    cRZString& Assign(const cRZString& other);  // guess

    int mUnknown20[5];  // guess
};

class cTSOldPortalReader : public cIGZSerializable {  // guess
public:
    virtual uint32 GetGZCLSID();
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual cIEdithObject* AsEdithObject();  // guess
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual bool Forward12();  // guess
    virtual short GetData(short index);  // guess
    virtual void SetData(short index, short value);  // guess
    virtual short GetAttr(short index);  // guess
    virtual void SetAttr(short index, short value);  // guess
    virtual short GetSemiAttr(short index);  // guess
    virtual void SetSemiAttr(short index, short value);  // guess
    virtual short GetTemp(short index);  // guess
    virtual void SetTemp(short index, short value);  // guess
    virtual short GetNumAttr();  // guess
    virtual void SetNumAttr(short count);  // guess
    virtual void Unknown23();
    virtual void SetNumSemiAttr(short count);  // guess
    virtual bool GetMiscFlag(uint32 mask);  // guess
    virtual void SetMiscFlag(uint32 mask, bool on);  // guess
    virtual void SetMiscFlags(uint32 flags);  // guess
    virtual uint32 GetMiscFlags();  // guess
    virtual bool GetPersistantFlag(uint16 mask);  // guess
    virtual void SetPersistantFlag(uint16 mask, bool on);  // guess
    virtual void Unknown31();
    virtual uint32 GetLevelBits();  // guess
    virtual FTilePt* GetTile();  // guess
    virtual void CopyTile(FTilePt* out);  // guess
    virtual FTilePt GetTileCopy();  // guess
    virtual short GetLevel();  // guess
    virtual void SetLevel(short level);  // guess
    virtual void SetRoom(short room, int value, bool parts);  // guess
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual cTSLocation GetPosition();  // guess
    virtual int GetDirectionValue();  // guess
    virtual float GetFloat21C();  // guess
    virtual float GetFloat224();  // guess
    virtual float GetFloat220();  // guess
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual cITSObjectSelector* GetSelector();
    virtual void Unknown62();
    virtual void* Unknown63();
    virtual cITSObjectModule* GetModule();
    virtual void Unknown65();
    virtual int GetNumParts();  // guess
    virtual void Unknown67();
    virtual void Unknown68();
    virtual cTSObject* GetPart(int index);  // guess
    virtual void V070();
    virtual void V071();
    virtual void V072();
    virtual void V073();
    virtual void V074();
    virtual void V075();
    virtual void V076();
    virtual void V077();
    virtual void V078();
    virtual void V079();
    virtual void V080();
    virtual void V081();
    virtual void V082();
    virtual void V083();
    virtual void V084();
    virtual void V085();
    virtual void V086();
    virtual void V087();
    virtual void V088();
    virtual cITSObjectDefinition* GetDefinition();
    virtual void V090();
    virtual void V091();
    virtual void Unknown92();
    virtual void V093();
    virtual void V094();
    virtual void V095();
    virtual void V096();
    virtual void V097();
    virtual int V098();
    virtual void V099();
    virtual void V100();
    virtual cTSPackedTile GetPackedTile();
    virtual void Unknown102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual int GetPrice();
    virtual int GetCurrentValue();
    virtual bool Method112(cRZString& name);
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual void V126();
    virtual bool Method127();
    virtual void V128();
    virtual void V129();
    virtual void V130();
    virtual void V131();
    virtual void V132();
    virtual bool Method133();
    virtual void V134();
    virtual void V135();
    virtual void V136();
    virtual void V137();
    virtual void V138();
    virtual void V139();
    virtual void V140();
    virtual void V141();
    virtual void V142();
    virtual void V143();
    virtual void V144();
    virtual void V145();
    virtual void V146();
    virtual void V147();
    virtual void V148();
    virtual void V149();
    virtual void V150();
    virtual void V151();
    virtual void V152();
    virtual uint32 Method153();
    virtual void V154();
    virtual void V155();
    virtual bool Method156();
    virtual void V157();
    virtual void V158();
    virtual void V159();
    virtual void V160();
    virtual void V161();
    virtual void V162();
    virtual void V163();
    virtual void V164();
    virtual void V165();
    virtual void V166();
    virtual void V167();
    virtual void V168();
    virtual void V169();
    virtual void V170();
    virtual void V171();
    virtual void V172();
    virtual void V173();
    virtual void V174();
    virtual void V175();
    virtual void V176();
    virtual void V177();
    virtual void V178();
    virtual void V179();
    virtual void V180();
    virtual void V181();
    virtual void V182();
    virtual void V183();
    virtual void V184();
    virtual void V185();
    virtual void V186();
    virtual void V187();
    virtual void V188();
    virtual void V189();
    virtual bool Method190(bool flag);
    virtual void V191();
    virtual void V192();
    virtual void V193();
    virtual void V194();
    virtual void V195();
    virtual void V196();
    virtual void V197();
    virtual void V198();
    virtual void V199();
    virtual void V200();
    virtual void V201();
    virtual void V202();
    virtual void V203();
    virtual void V204();
    virtual void V205();
    virtual void V206();
    virtual void V207();
    virtual void V208();
    virtual void V209();
    virtual void V210();
    virtual void V211();
    virtual void V212();
    virtual void V213();
    virtual void V214();
    virtual void V215();
    virtual void V216();
    virtual void V217();
    virtual void V218();
    virtual void V219();
    virtual void V220();
    virtual void V221();
    virtual void V222();
    virtual void V223();
    virtual void V224();
    virtual void V225();
    virtual void V226();
    virtual void V227();
    virtual void V228();
    virtual void V229();
    virtual void V230();
    virtual void V231();
    virtual void V232();
    virtual void V233();
    virtual void V234();
    virtual void V235();
    virtual void V236();
    virtual void V237();
    virtual void V238();
    virtual void V239();
    virtual void V240();
    virtual void V241();
    virtual void V242();
    virtual void V243();
    virtual void V244();
    virtual void V245();
    virtual int ReadState(cITSStateStream* stream, cITSStateHeader* header);
    virtual void V247();
    virtual void V248();
    virtual void V249();
    virtual void V250();
    virtual void V251();
    virtual void V252();
    virtual void V253();
    virtual void V254();
    virtual void V255();
    virtual void V256();
    virtual void V257();
    virtual void V258();
    virtual void V259();
    virtual void V260();
    virtual void V261();
    virtual void V262();
    virtual void V263();
    virtual void V264();
    virtual void V265();
    virtual void V266();
    virtual void V267();
    virtual void V268();
    virtual void V269();
    virtual void V270();
    virtual void V271();
    virtual void V272();
    virtual void V273();
    virtual void V274();
    virtual void V275();
    virtual void V276();
    virtual int Unknown277();
    virtual void V278();
    virtual void V279();
    virtual void V280();
    virtual void V281();
    virtual void V282();
    virtual void V283();
    virtual void V284();
    virtual void V285();
    virtual void V286();
    virtual void V287();
    virtual void V288();
    virtual void* Unknown289();
    virtual void V290();
    virtual void V291();
    virtual void V292();
    virtual void V293();
    virtual void V294();
    virtual void V295();
    virtual void V296();
    virtual void V297();
    virtual void V298();
    virtual void V299();
    virtual void V300();
    virtual void V301();
    virtual void V302();
    virtual void V303();
    virtual void V304();
    virtual void V305();
    virtual bool Unknown306(void* arg);
    virtual cITSState* Unknown307();
    virtual void Unknown308(cITSState* p);
    virtual void V309();
    virtual bool Unknown310();
    virtual bool Unknown311(uint32 id, void** out);
    virtual int Unknown312();
    virtual void V313();
    virtual void Unknown314(float value);
    virtual void V315();
    virtual void Unknown316();
    virtual void V317();
    virtual void V318();
    virtual void V319();
    virtual void V320();
    virtual void V321();
    virtual void V322();
    virtual void V323();
    virtual void V324();
    virtual void Unknown325();
    virtual void V326();
    virtual void V327();
    virtual void V328();
    virtual void V329();
    virtual void V330();
    virtual void V331();
    virtual bool ReadOldState(cITSStateStream* stream, cITSStateHeader* header, int* result);
    virtual void OnStateRead();
};

class cITSTreeSim : public cIGZUnknown {
public:
    virtual void TreeUnknown03();
    virtual void TreeUnknown04();
    virtual void TreeUnknown05();
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual void TreeUnknown12();
    virtual void TreeUnknown13();
    virtual void TreeUnknown14();
    virtual void TreeUnknown15();
    virtual void TreeUnknown16();
    virtual void TreeUnknown17();
    virtual void TreeUnknown18();
    virtual void TreeUnknown19();
    virtual void TreeUnknown20();
    virtual void TreeUnknown21();
    virtual void TreeUnknown22();
    virtual void TreeUnknown23();
    virtual void TreeUnknown24();
    virtual void TreeUnknown25();
    virtual void TreeUnknown26();
    virtual void TreeUnknown27();
    virtual void TreeUnknown28();
    virtual void TreeUnknown29();
    virtual void TreeUnknown30();
    virtual void TreeUnknown31();
    virtual void TreeUnknown32();
    virtual void TreeUnknown33();
    virtual void TreeUnknown34();
    virtual void TreeUnknown35();
    virtual void TreeUnknown36();
    virtual void TreeUnknown37();
    virtual bool ReadTreeState(cITSStateStream* stream, cITSStateHeader* header, int* result);
    virtual void FinishTreeState(cITSStateStream* stream, cITSStateHeader* header);
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mPad10[0x1c];
    int mField2C;
    char mPad30[0x10];
    cTSObjectDef* mDef;  // guess
    char mPad44[0x30];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void Unknown06();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual bool AggregateFindFirst(uint32 id, void** out);  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual void EdithUnknown09();
    virtual void EdithUnknown10();
    virtual void EdithUnknown11();
    virtual void EdithUnknown12();
    virtual void EdithUnknown13();
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual bool AggregateFindFirst(uint32 id, void** out);  // guess
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();  // guess
    virtual cIEdithObject* AsEdithObject();  // guess
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual bool Forward12();  // guess
    virtual short GetData(short index);  // guess
    virtual void SetData(short index, short value);  // guess
    virtual short GetAttr(short index);  // guess
    virtual void SetAttr(short index, short value);  // guess
    virtual short GetSemiAttr(short index);  // guess
    virtual void SetSemiAttr(short index, short value);  // guess
    virtual short GetTemp(short index);  // guess
    virtual void SetTemp(short index, short value);  // guess
    virtual short GetNumAttr();  // guess
    virtual void SetNumAttr(short count);  // guess
    virtual void SetNumSemiAttr(short count);  // guess
    virtual bool GetMiscFlag(uint32 mask);  // guess
    virtual void SetMiscFlag(uint32 mask, bool on);  // guess
    virtual void SetMiscFlags(uint32 flags);  // guess
    virtual uint32 GetMiscFlags();  // guess
    virtual bool GetPersistantFlag(uint16 mask);  // guess
    virtual void SetPersistantFlag(uint16 mask, bool on);  // guess
    virtual uint32 GetLevelBits();  // guess
    virtual FTilePt* GetTile();  // guess
    virtual void CopyTile(FTilePt* out);  // guess
    virtual FTilePt GetTileCopy();  // guess
    virtual short GetLevel();  // guess
    virtual void SetLevel(short level);  // guess
    virtual void SetRoom(short room, int value, bool parts);  // guess
    virtual cTSLocation GetPosition();  // guess
    virtual int GetDirectionValue();  // guess
    virtual float GetFloat21C();  // guess
    virtual float GetFloat224();  // guess
    virtual float GetFloat220();  // guess
    virtual int GetNumParts();  // guess
    virtual cTSObject* GetPart(int index);  // guess
    virtual bool AggregateFindFirst(uint32 id, void** out);  // guess
    virtual void* Unknown63();
    virtual void Unknown92();
    virtual cITSObjectDefinition* GetDefinition();
    virtual cTSPackedTile GetPackedTile();
    virtual void Unknown102();
    virtual bool Method112(cRZString& name);
    virtual int GetPrice();
    virtual bool Method127();
    virtual bool Method156();
    virtual bool Method190(bool flag);
    virtual int Unknown277();
    virtual void* Unknown289();
    virtual bool Unknown311(uint32 id, void** out);
    virtual int Unknown312();
    virtual void Unknown314(float value);
    virtual void Unknown316();
    virtual cITSState* Unknown307();
    virtual void Unknown308(cITSState* p);
    virtual bool Unknown310();
    virtual bool Unknown306(void* arg);
    virtual int ReadState(cITSStateStream* stream, cITSStateHeader* header);
    int ReadStateByID(cITSStateStream* stream, int id);  // guess
    unsigned char Part214();  // guess
    void SetPart213(int value);  // guess
    void Part5456c0(int value);  // guess
    cIEdithObject& AsEdithRef() { return *this; }  // guess
    cTSObject();  // guess

    char mPad78[0x10];
    short* mAttr;
    short mNumAttr;
    short* mSemiAttr;
    short mNumSemiAttr;
    short mTemp[8];
    short mData[0x72];
    char mPad18A[6];
    unsigned char mFlags190;
    char mPad191[3];
    int m194;
    char mPad198[0x18];
    char m1B0[0x14];
    void* mManager;
    char mPad1C8[4];
    short m1CC;
    char mPad1CE[2];
    FTilePt mTile;
    int mLevel;
    char mPad1DC[0x40];
    float mFloat21C;
    float mFloat220;
    float mFloat224;
    char mPad228[8];
    union {
        uint32 mMiscFlags;
        struct {
            uint32 mLevelBits : 5;
        };
    };
    uint16 mPersistFlags;
    char mPad236[0xa];
    union {
        int mTypeId;
        cITSObjectSelector* mSelector;
    };
    char mPad244[0x10];
    char mPad254[0x18];
    short m26C[8];
    int m27C;
    bool m280;
    char mPad281[0x12];
    unsigned char m293;
    int mRoomValue;
    int m298;
    char mPad29C[0x28];
    cRZAutoRefCount<cITSState> m2C4;
    cITSObjectModule* mModule;  // guess
    std::vector<cTSObjectPartData> m2CC;
    char mPad2D8[0x10];
    unsigned char m2E8;
    char mPad2E9[3];
    int m2EC;
};

bool cTSObject::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x99c7f5a:
        case 0x9b25d761:
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
    }
    return cEdithObject::QueryInterface(id, out);
}

uint32 cTSObject::AddRef() { return cEdithObject::AddRef(); }

uint32 cTSObject::Release() { return cEdithObject::Release(); }

uint32 cTSObject::GetGZCLSID() {
    if (mTypeId != mDef->GetType()->GetId()) return 0x584f424a;
    return (mFlags190 & 1) ? 0x584d544f : 0x584f424a;
}

cIEdithObject* cTSObject::AsEdithObject() { return this; }

void cTSObject::Forward08() { cEdithObject::Forward08(); }
bool cTSObject::Forward09() { return cEdithObject::Forward09(); }
void cTSObject::Forward10() { cEdithObject::Forward10(); }
void cTSObject::Forward11() { cEdithObject::Forward11(); }
bool cTSObject::Forward12() { return Forward09(); }

short cTSObject::GetData(short index) {
    if ((uint16)index <= 0x71) return mData[index];
    return 0;
}

void cTSObject::SetData(short index, short value) {
    if ((uint16)index <= 0x71) mData[index] = value;
}

short cTSObject::GetAttr(short index) {
    if (index >= 0 && index < mNumAttr) return mAttr[index];
    return 0;
}

void cTSObject::SetAttr(short index, short value) {
    if (index >= 0 && index < mNumAttr) mAttr[index] = value;
}

short cTSObject::GetSemiAttr(short index) {
    if (index >= 0 && index < mNumSemiAttr) return mSemiAttr[index];
    return 0;
}

void cTSObject::SetSemiAttr(short index, short value) {
    if (index >= 0 && index < mNumSemiAttr) mSemiAttr[index] = value;
}

short cTSObject::GetTemp(short index) {
    if ((uint16)index <= 7) return mTemp[index];
    return 0;
}

void cTSObject::SetTemp(short index, short value) {
    if ((uint16)index <= 7) mTemp[index] = value;
}

short cTSObject::GetNumAttr() { return mNumAttr; }

void cTSObject::SetNumAttr(short count) { mNumAttr = count; }

void cTSObject::SetNumSemiAttr(short count) { mNumSemiAttr = count; }

bool cTSObject::GetMiscFlag(uint32 mask) { return (mMiscFlags & mask) != 0; }

void cTSObject::SetMiscFlag(uint32 mask, bool on) {
    mMiscFlags &= ~mask;
    if (on) mMiscFlags |= mask;
}

void cTSObject::SetMiscFlags(uint32 flags) { mMiscFlags = flags; }

uint32 cTSObject::GetMiscFlags() { return mMiscFlags; }

bool cTSObject::GetPersistantFlag(uint16 mask) { return (mPersistFlags & mask) != 0; }

void cTSObject::SetPersistantFlag(uint16 mask, bool on) {
    mPersistFlags &= ~mask;
    if (on) mPersistFlags |= mask;
}

uint32 cTSObject::GetLevelBits() { return mLevelBits; }

FTilePt* cTSObject::GetTile() { return &mTile; }

void cTSObject::CopyTile(FTilePt* out) { *out = mTile; }

FTilePt cTSObject::GetTileCopy() {
    FTilePt tile;
    CopyTile(&tile);
    return tile;
}

short cTSObject::GetLevel() { return (short)mLevel; }

void cTSObject::SetLevel(short level) { mLevel = level; }

void cTSObject::SetRoom(short room, int value, bool parts) {
    if (mData[29] != room || mRoomValue != value) {
        mData[29] = room;
        mRoomValue = value;
        if (parts) {
            int count = GetNumParts();
            for (int i = 0; i < count; i++) {
                cTSObject* part = GetPart(i);
                if (part && part != this) part->SetRoom(room, value, parts);
            }
        }
    }
}

cTSLocation cTSObject::GetPosition() {
    FTilePt tile = *GetTile();
    return TileToLocation(tile, GetLevel());
}

int cTSObject::GetDirectionValue() { return DirectionFromData(mData[1]); }

float cTSObject::GetFloat21C() { return mFloat21C; }

float cTSObject::GetFloat224() { return mFloat224; }

float cTSObject::GetFloat220() { return mFloat220; }

void* cTSObject::Unknown63() { return mManager; }

void cTSObject::Unknown92() { mSelector->Unknown08(); }

cITSObjectDefinition* cTSObject::GetDefinition() { return mSelector->GetDefinition(); }

int cTSObject::Unknown277() { return m194; }

void* cTSObject::Unknown289() { return &m1B0; }

int cTSObject::Unknown312() { return m2EC; }

void cTSObject::Unknown314(float value) { mFloat220 = value; }

void cTSObject::Unknown316() { Unknown325(); }

unsigned char cTSObject::Part214() { return m2E8; }

void cTSObject::SetPart213(int value) { m2E8 = value; }

void cTSObject::Part5456c0(int value) { m293 = value; }

bool cTSObject::Method127() { return (Method153() & 0x5f) != 0; }

bool cTSObject::Method156() { return (Method153() >> 12) & 1; }

bool cTSObject::Method190(bool flag) {
    return (flag && cTSObject::GetData(25) > 0) || cTSObject::GetData(87) > 0 || (cTSObject::GetData(82) & 4);
}

int cTSObject::GetPrice() {
    int value = GetCurrentValue();
    if (Method133()) value = value / 2;
    return value;
}

cTSPackedTile cTSObject::GetPackedTile() {
    cTSPackedTile tile;
    tile.a = (unsigned char)(mTile.y >> 16);
    tile.b = (unsigned char)(mTile.x >> 16);
    tile.c = (unsigned char)mLevel;
    return tile;
}

bool cTSObject::Unknown311(uint32 id, void** out) {
    return AsEdithRef().AggregateFindFirst(id, out);
}

bool cTSObject::AggregateFindFirst(uint32 id, void** out) {
    return cEdithObject::AggregateFindFirst(id, out);
}

uint32 cTSOldPortalReader::GetGZCLSID() { return 0x444f4f52; }

// Not matching yet.
void cTSRange::Init(short* ptr, short limit, short value) {
    short v;
    if (ptr && value > 0) {
        v = value;
        mValue = value;
    } else {
        v = 0;
        mValue = 0;
    }
    if (ptr && limit > 0 && limit < v) {
        mLimit = limit;
        mPtr = ptr;
        mLow = -0x8000;
        mHigh = 0x7fff;
    } else {
        mLimit = 0;
        mPtr = ptr;
        mLow = -0x8000;
        mHigh = 0x7fff;
    }
}

void cTSObject::Unknown102() {
    if (!m280) {
        m280 = true;
        for (int i = 0; i < 8; i++) {
            m26C[i] = cTSObject::GetTemp(i);
        }
        m27C = mField2C;
    }
}

void cTSObject::Unknown308(cITSState* p) {
    cITSState* old = m2C4.mPtr;
    if (p != old) {
        if (p) p->AddRef();
        m2C4.mPtr = p;
        if (old) old->Release();
    }
}

cITSState* cTSObject::Unknown307() {
    if (!m2C4) {
        cITSResourceFactory* factory = GetResourceFactory();
        m2C4 = 0;
        factory->CreateInstance(0x3053cf74, 0x3053cf67, (void**)m2C4.AsPPObj());
        m2C4->SetActive(0);
    }
    return m2C4;
}

bool cTSObject::Method112(cRZString& name) {
    if (V098() == 0x13) {
        switch (GetData(0x3b)) {
            case 0x68: name.assign("cment", 5); break;
            case 0x6d: name.assign("lino", 4); break;
            default: name.assign("cpet", 4); break;
        }
        return true;
    }
    if ((mData[98] & 1) && GetSelector() && GetSelector()->GetDefinition()) {
        cTSResourceString names(0x94, 1, GetSelector()->GetDefinition()->GetValue(), 1, 0x2026960b);
        if (!names.empty()) {
            static_cast<cTSResourceString&>(name).Assign(names);
            return true;
        }
    }
    return false;
}

// Not matching yet: the string destructor is called instead of being inlined.
bool cTSObject::Unknown310() {
    cServiceRef settings(0xac1887e, 0x4bb0d269);
    cVariantBool enabled;
    {
        cSimString name("quarterTilePlacementEnabled");
        ((cITSPropertySet*)settings.mPtr)->GetProperty(name, enabled);
    }
    return enabled.mValue && GetModule()->GetValue(0x22) != 1 &&
           V098() != 8 && V098() != 9 && V098() != 0x13;
}

// Not matching yet.
bool GetPropertyText(const char* name, cIGZString& text) {  // guess
    cServiceRef settings(0xac1887e, 0x4bb0d269);
    cITSPropertyValue* value = ((cITSPropertySet*)settings.mPtr)->FindProperty(cSimString(name));
    if (!value) return false;
    switch (value->GetType()) {
    case 0xb8bea18:
        if (!value->mString) return false;
        text.FromChar(value->mString->ToChar());
        return true;
    case 0xc264712:
        return GetLanguageManager()->GetLanguageUtility(0)->MakeNumberString(value->mInt, text);
    case 0xeb61e4f7:
        return GetLanguageManager()->GetLanguageUtility(0)->MakeNumberString(value->mUint, text);
    case 0xabc78708:
        return GetLanguageManager()->GetLanguageUtility(0)->MakeFloatString(value->mFloat, text, cRZString("%f"));
    case 0xcba908e1:
    default:
        return false;
    }
}

// Not matching yet.
int cTSObject::ReadState(cITSStateStream* stream, cITSStateHeader* header) {
    int result = -1;
    int id = header->GetID();
    short flags = mModule->GetGlobal(0x35);
    bool ok = ReadTreeState(stream, header, &result);
    if (!ok) ok = ReadOldState(stream, header, &result);
    FinishTreeState(stream, header);
    OnStateRead();
    if (!ok) {
        if (header->GetVersion() != 0x1c) throw 5;
        result = ReadStateByID(stream, id);
    }
    if (mModule->GetGlobal(0x35) != flags) {
        cServiceRef settings(0xac1887e, 0x4bb0d269);
        cSimString name("edithConfigFlags");
        ((cITSPropertySet*)settings.mPtr)->SetProperty(name, cVariantInt(mModule->GetGlobal(0x35)));
    }
    return result;
}

bool cTSObject::Unknown306(void* arg) {
    cITSValueSource* source = (cITSValueSource*)arg;
    uint32 count;
    source->ReadInt2(&count);
    m2CC.resize(count);
    for (uint32 i = 0; i < count; i++) {
        source->ReadInt2(&m2CC[i].m10);
        source->ReadInt2(&m2CC[i].m04);
        source->ReadShort2(&m2CC[i].m14);
        source->ReadInt2(&m2CC[i].m0C);
        source->ReadInt(&m2CC[i].m08);
        source->ReadInt(&m2CC[i].m00);
        for (uint32 j = 0; j < 8; j++) {
            source->ReadShort(&m2CC[i].mShorts[j]);
        }
    }
    return true;
}

cTSObject::cTSObject() {}

// Not matching yet.
int Unknown546af0(const cTSPackedTile& tile, int value) {
    cTSTileQuerySource* source = GetTileQuerySource();
    cTSTileLocation loc = PackedToTile(tile);
    int flags = 0;
    uint32 mask = 1;
    while (mask <= 0x20) {
        mask += mask;
        if (mask > 0x20) break;
        cTSTileTestData data;
        data.x = loc.x;
        data.y = loc.y;
        data.level = loc.level;
        data.mask = mask;
        if (source->GetQuery()->Test(&data)) {
            switch (mask - 1) {
                case 0: flags |= 0x40; break;
                case 1: flags |= 1; break;
                case 3: flags |= 4; break;
                case 7: flags |= 0x10; break;
            }
        }
    }
    if (value) {
        int shifted = flags << (8 - value % 8);
        return (unsigned char)((shifted >> 8) | shifted);
    }
    return flags;
}
