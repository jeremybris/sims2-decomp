#include <map>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
#include <list>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// Reference holder with inline construction.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) {
            T* p = other.mPtr;
            if (p != mPtr) {
                T* old = mPtr;
                if (p) p->AddRef();
                mPtr = p;
                if (old) old->Release();
            }
        }
        return *this;
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZPersistRecord;

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void IStreamUnknown03();
    virtual void IStreamUnknown04();
    virtual void IStreamUnknown05();
    virtual bool ReadShort(short& value);  // guess
    virtual void IStreamUnknown07();
    virtual bool ReadLong(long& value);  // guess
    virtual bool ReadUlong(uint32& value);  // guess
    virtual void IStreamUnknown10();
    virtual void IStreamUnknown11();
    virtual void IStreamUnknown12();
    virtual void IStreamUnknown13();
    virtual void IStreamUnknown14();
    virtual void IStreamUnknown15();
    virtual void IStreamUnknown16();
    virtual void IStreamUnknown17();
    virtual bool GetError();  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OStreamUnknown03();
    virtual void OStreamUnknown04();
    virtual void OStreamUnknown05();
    virtual bool WriteShort(short value);  // guess
    virtual void OStreamUnknown07();
    virtual bool WriteLong(long value);  // guess
    virtual bool WriteUlong(uint32 value);  // guess
    virtual void OStreamUnknown10();
    virtual void OStreamUnknown11();
    virtual void OStreamUnknown12();
    virtual void OStreamUnknown13();
    virtual void OStreamUnknown14();
    virtual void OStreamUnknown15();
    virtual void OStreamUnknown16();
    virtual void OStreamUnknown17();
    virtual bool GetError();  // guess
};

class XPrimParam;
class cITSTreeStackElem;
class cITSObject;
class cITSSelector;

class cITSDialog : public cIGZUnknown {  // guess
public:
    virtual void DialogUnknown03();
    virtual void SetSelector(cITSSelector* selector);  // guess
    virtual void SetObject(cITSObject* object);  // guess
    virtual void SetParam(cITSTreeStackElem* elem, XPrimParam* param);  // guess
    virtual void* IsReady();  // guess
    virtual void DialogUnknown08();
    virtual void DialogUnknown09();
    virtual void DialogUnknown10();
    virtual void DialogUnknown11();
    virtual cITSObject* GetObject();  // guess
};

class cITSDialogFactory : public cIGZUnknown {  // guess
public:
    virtual void DialogFactoryUnknown03();
    virtual void DialogFactoryUnknown04();
    virtual void DialogFactoryUnknown05();
    virtual void DialogFactoryUnknown06();
    virtual void DialogFactoryUnknown07();
    virtual void DialogFactoryUnknown08();
    virtual void DialogFactoryUnknown09();
    virtual bool CreateDialog(long type, uint32 iid, void** out);  // guess
};

class cITSDialogSource : public cIGZUnknown {  // guess
public:
    virtual void DialogSourceUnknown03();
    virtual void DialogSourceUnknown04();
    virtual cITSDialogFactory* GetFactory();  // guess
};

cITSDialogSource* GetDialogSource();  // guess

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITSLotStats;

class cITSCollection : public cIGZUnknown {  // guess
public:
    virtual void CollectionUnknown03();
    virtual void CollectionUnknown04();
    virtual void CollectionUnknown05();
    virtual void SetSource(void* source, int flags);  // guess
    virtual void CollectionUnknown07();
    virtual void Collect(int a, int b, void* out, int c);  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    static void operator delete(void* p);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void MessageUnknown03();
    virtual void MessageUnknown04();
    virtual void SetType(uint32 type);  // guess
    virtual void MessageUnknown06();
    virtual void MessageUnknown07();
    virtual void MessageUnknown08();
    virtual void MessageUnknown09();
    virtual void MessageUnknown10();
    virtual void SetData(int data);  // guess

    uint32 mData[10];
};

class cITSObjectGroup : public cIGZUnknown {  // guess
public:
    cITSObjectGroup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream);  // guess

    uint32 mData[4];
};

class cITSLotStats {  // guess
public:
    virtual void StatsUnknown00();
    virtual void StatsUnknown01();
    virtual void StatsUnknown02();
    virtual void StatsUnknown03();
    virtual void StatsUnknown04();
    virtual void StatsUnknown05();
    virtual void StatsUnknown06();
    virtual void StatsUnknown07();
    virtual int GetCount();  // guess
    virtual void StatsUnknown09();
    virtual int GetValue();  // guess
    virtual void StatsUnknown11();
    virtual void StatsUnknown12();
    virtual void StatsUnknown13();
    virtual void StatsUnknown14();
    virtual void StatsUnknown15();
    virtual void StatsUnknown16();
    virtual void SetValue(int value);  // guess
    virtual void SetCount(int count);  // guess
};

class cTSPersonGlobals {  // guess
public:
    virtual void GlobalsUnknown00();
    virtual void GlobalsUnknown01();
    virtual void GlobalsUnknown02();
    virtual void GlobalsUnknown03();
    virtual void GlobalsUnknown04();
    virtual void GlobalsUnknown05();
    virtual void GlobalsUnknown06();
    virtual void GlobalsUnknown07();
    virtual void GlobalsUnknown08();
    virtual void GlobalsUnknown09();
    virtual void GlobalsUnknown10();
    virtual void GlobalsUnknown11();
    virtual void GlobalsUnknown12();
    virtual void GlobalsUnknown13();
    virtual void GlobalsUnknown14();
    virtual void GlobalsUnknown15();
    virtual void GlobalsUnknown16();
    virtual void GlobalsUnknown17();
    virtual void GlobalsUnknown18();
    virtual void GlobalsUnknown19();
    virtual void GlobalsUnknown20();
    virtual void GlobalsUnknown21();
    virtual void GlobalsUnknown22();
    virtual void GlobalsUnknown23();
    virtual void GlobalsUnknown24();
    virtual void GlobalsUnknown25();
    virtual void GlobalsUnknown26();
    virtual void GlobalsUnknown27();
    virtual void GlobalsUnknown28();
    virtual void GlobalsUnknown29();
    virtual void GlobalsUnknown30();
    virtual void GlobalsUnknown31();
    virtual void GlobalsUnknown32();
    virtual void GlobalsUnknown33();
    virtual void GlobalsUnknown34();
    virtual void GlobalsUnknown35();
    virtual void GlobalsUnknown36();
    virtual void GlobalsUnknown37();
    virtual void GlobalsUnknown38();
    virtual void GlobalsUnknown39();
    virtual void GlobalsUnknown40();
    virtual void GlobalsUnknown41();
    virtual void GlobalsUnknown42();
    virtual void GlobalsUnknown43();
    virtual void GlobalsUnknown44();
    virtual void GlobalsUnknown45();
    virtual void GlobalsUnknown46();
    virtual void GlobalsUnknown47();
    virtual void GlobalsUnknown48();
    virtual int GetValueC4();  // guess
    virtual void GlobalsUnknown50();
    virtual int GetValueCC();  // guess
};

cTSPersonGlobals* GetPersonGlobals();

void Unknown546af0(int a, int b);  // guess

class cITSObjectFileRef : public cIGZUnknown {  // guess
};

class cITSSelector : public cIGZUnknown {  // guess
public:
    virtual void SelUnknown03();
    virtual void SelUnknown04();
    virtual void SelUnknown05();
    virtual void SelUnknown06();
    virtual void SelUnknown07();
    virtual void SelUnknown08();
    virtual void SelUnknown09();
    virtual void SelUnknown10();
    virtual void SelUnknown11();
    virtual void SelUnknown12();
    virtual void SelUnknown13();
    virtual void SelUnknown14();
    virtual void SelUnknown15();
    virtual void SelUnknown16();
    virtual void SelUnknown17();
    virtual void SelUnknown18();
    virtual void SelUnknown19();
    virtual void SelUnknown20();
    virtual void SelUnknown21();
    virtual void SelUnknown22();
    virtual void SelUnknown23();
    virtual void SelUnknown24();
    virtual void SelUnknown25();
    virtual void SelUnknown26();
    virtual void SelUnknown27();
    virtual long GetGUID();  // guess
};

class cITSTreeTable : public cIGZUnknown {  // guess
public:
    virtual void TableUnknown03();
    virtual void TableUnknown04();
    virtual void TableUnknown05();
    virtual void TableUnknown06();
    virtual void TableUnknown07();
    virtual void TableUnknown08();
    virtual void TableUnknown09();
    virtual void TableUnknown10();
    virtual void TableUnknown11();
    virtual void TableUnknown12();
    virtual void TableUnknown13();
    virtual void TableUnknown14();
    virtual void TableUnknown15();
    virtual void TableUnknown16();
    virtual void TableUnknown17();
    virtual void TableUnknown18();
    virtual void TableUnknown19();
    virtual void TableUnknown20();
    virtual void TableUnknown21();
    virtual void TableUnknown22();
    virtual void TableUnknown23();
    virtual void TableUnknown24();
    virtual void TableUnknown25();
    virtual void TableUnknown26();
    virtual void TableUnknown27();
    virtual void TableUnknown28();
    virtual void TableUnknown29();
    virtual void TableUnknown30();
    virtual uint16 FindTree(const cIGZString& name, int a, int b);  // guess
};

class cITSTreeSim : public cIGZUnknown {  // guess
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
    virtual void RunTree(cITSTreeTable* table, int a, uint16 tree, int id, int count,
                         short* params, int b, int c);  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void ObjectUnknown03();
    virtual void ObjectUnknown04();
    virtual void ObjectUnknown05();
    virtual cITSTreeSim* GetTreeSim();  // guess
    virtual void ObjectUnknown07();
    virtual void ObjectUnknown08();
    virtual void ObjectUnknown09();
    virtual void ObjectUnknown10();
    virtual void ObjectUnknown11();
    virtual void ObjectUnknown12();
    virtual short GetData(int index);  // guess
    virtual void ObjectUnknown14();
    virtual void ObjectUnknown15();
    virtual void ObjectUnknown16();
    virtual void ObjectUnknown17();
    virtual void ObjectUnknown18();
    virtual void ObjectUnknown19();
    virtual void ObjectUnknown20();
    virtual void ObjectUnknown21();
    virtual void ObjectUnknown22();
    virtual void ObjectUnknown23();
    virtual void ObjectUnknown24();
    virtual bool GetFlag(int flag);  // guess
    virtual void ObjectUnknown26();
    virtual void ObjectUnknown27();
    virtual void ObjectUnknown28();
    virtual bool Method29(int a);  // guess
    virtual void Method30(int a, int b);  // guess
    virtual void ObjectUnknown31();
    virtual int GetRoomFlags();  // guess
    virtual void ObjectUnknown33();
    virtual void ObjectUnknown34();
    virtual void ObjectUnknown35();
    virtual void ObjectUnknown36();
    virtual void ObjectUnknown37();
    virtual void ObjectUnknown38();
    virtual void ObjectUnknown39();
    virtual void ObjectUnknown40();
    virtual void ObjectUnknown41();
    virtual void ObjectUnknown42();
    virtual void ObjectUnknown43();
    virtual void ObjectUnknown44();
    virtual void ObjectUnknown45();
    virtual void ObjectUnknown46();
    virtual short GetID();  // guess
    virtual void ObjectUnknown48();
    virtual void ObjectUnknown49();
    virtual void ObjectUnknown50();
    virtual void ObjectUnknown51();
    virtual void ObjectUnknown52();
    virtual void ObjectUnknown53();
    virtual void ObjectUnknown54();
    virtual void ObjectUnknown55();
    virtual void ObjectUnknown56();
    virtual void ObjectUnknown57();
    virtual void ObjectUnknown58();
    virtual void ObjectUnknown59();
    virtual void ObjectUnknown60();
    virtual cITSSelector* GetSelector();  // guess
    virtual void ObjectUnknown62();
    virtual void ObjectUnknown63();
    virtual void ObjectUnknown64();
    virtual void ObjectUnknown65();
    virtual void ObjectUnknown66();
    virtual void ObjectUnknown67();
    virtual void ObjectUnknown68();
    virtual void ObjectUnknown69();
    virtual void ObjectUnknown70();
    virtual void ObjectUnknown71();
    virtual void ObjectUnknown72();
    virtual void ObjectUnknown73();
    virtual void ObjectUnknown74();
    virtual void ObjectUnknown75();
    virtual void ObjectUnknown76();
    virtual void ObjectUnknown77();
    virtual void ObjectUnknown78();
    virtual void ObjectUnknown79();
    virtual void ObjectUnknown80();
    virtual void ObjectUnknown81();
    virtual void ObjectUnknown82();
    virtual void ObjectUnknown83();
    virtual void ObjectUnknown84();
    virtual void ObjectUnknown85();
    virtual void ObjectUnknown86();
    virtual void ObjectUnknown87();
    virtual void ObjectUnknown88();
    virtual cITSTreeTable* GetTreeTable();  // guess
    virtual void ObjectUnknown90();
    virtual void ObjectUnknown91();
    virtual void ObjectUnknown92();
    virtual void ObjectUnknown93();
    virtual void ObjectUnknown94();
    virtual void ObjectUnknown95();
    virtual void ObjectUnknown96();
    virtual void ObjectUnknown97();
    virtual void ObjectUnknown98();
    virtual void ObjectUnknown99();
    virtual void ObjectUnknown100();
    virtual void ObjectUnknown101();
    virtual void ObjectUnknown102();
    virtual void ObjectUnknown103();
    virtual bool IsPerson();  // guess
    virtual void ObjectUnknown105();
    virtual void ObjectUnknown106();
    virtual void ObjectUnknown107();
    virtual void ObjectUnknown108();
    virtual void ObjectUnknown109();
    virtual void ObjectUnknown110();
    virtual void ObjectUnknown111();
    virtual void ObjectUnknown112();
    virtual void ObjectUnknown113();
    virtual void ObjectUnknown114();
    virtual void ObjectUnknown115();
    virtual void ObjectUnknown116();
    virtual void ObjectUnknown117();
    virtual bool IsStatKindC();  // guess
    virtual void ObjectUnknown119();
    virtual void ObjectUnknown120();
    virtual bool IsInUse();  // guess
    virtual void ObjectUnknown122();
    virtual void ObjectUnknown123();
    virtual void ObjectUnknown124();
    virtual void ObjectUnknown125();
    virtual void ObjectUnknown126();
    virtual void ObjectUnknown127();
    virtual void ObjectUnknown128();
    virtual void ObjectUnknown129();
    virtual void ObjectUnknown130();
    virtual void ObjectUnknown131();
    virtual void ObjectUnknown132();
    virtual bool IsStatKindA();  // guess
    virtual bool IsStatKindB();  // guess
    virtual void ObjectUnknown135();
    virtual void ObjectUnknown136();
    virtual void ObjectUnknown137();
    virtual void ObjectUnknown138();
    virtual void ObjectUnknown139();
    virtual void ObjectUnknown140();
    virtual void ObjectUnknown141();
    virtual void ObjectUnknown142();
    virtual void ObjectUnknown143();
    virtual void ObjectUnknown144();
    virtual void ObjectUnknown145();
    virtual void ObjectUnknown146();
    virtual void ObjectUnknown147();
    virtual void ObjectUnknown148();
    virtual void ObjectUnknown149();
    virtual void ObjectUnknown150();
    virtual void ObjectUnknown151();
    virtual void ObjectUnknown152();
    virtual void ObjectUnknown153();
    virtual void ObjectUnknown154();
    virtual void ObjectUnknown155();
    virtual void ObjectUnknown156();
    virtual void ObjectUnknown157();
    virtual void ObjectUnknown158();
    virtual void ObjectUnknown159();
    virtual void ObjectUnknown160();
    virtual void ObjectUnknown161();
    virtual void ObjectUnknown162();
    virtual void ObjectUnknown163();
    virtual void ObjectUnknown164();
    virtual void ObjectUnknown165();
    virtual void ObjectUnknown166();
    virtual void ObjectUnknown167();
    virtual void ObjectUnknown168();
    virtual void ObjectUnknown169();
    virtual void ObjectUnknown170();
    virtual void ObjectUnknown171();
    virtual void ObjectUnknown172();
    virtual void ObjectUnknown173();
    virtual void ObjectUnknown174();
    virtual void ObjectUnknown175();
    virtual void ObjectUnknown176();
    virtual void ObjectUnknown177();
    virtual void ObjectUnknown178();
    virtual void ObjectUnknown179();
    virtual void ObjectUnknown180();
    virtual void ObjectUnknown181();
    virtual void ObjectUnknown182();
    virtual void ObjectUnknown183();
    virtual void ObjectUnknown184();
    virtual void ObjectUnknown185();
    virtual void ObjectUnknown186();
    virtual void ObjectUnknown187();
    virtual bool IsSelectable();  // guess
    virtual void ObjectUnknown189();
    virtual void ObjectUnknown190();
    virtual void ObjectUnknown191();
    virtual void ObjectUnknown192();
    virtual void ObjectUnknown193();
    virtual void ObjectUnknown194();
    virtual void ObjectUnknown195();
    virtual void ObjectUnknown196();
    virtual void ObjectUnknown197();
    virtual void ObjectUnknown198();
    virtual void ObjectUnknown199();
    virtual void ObjectUnknown200();
    virtual void ObjectUnknown201();
    virtual void ObjectUnknown202();
    virtual void PostLoadFixup();  // guess
    virtual void ResetInteractions(cITSObject* other, int a);  // guess
    virtual void ObjectUnknown205();
    virtual void ObjectUnknown206();
    virtual void ObjectUnknown207();
    virtual void ObjectUnknown208();
    virtual void ObjectUnknown209();
    virtual void ObjectUnknown210();
    virtual void ObjectUnknown211();
    virtual void ObjectUnknown212();
    virtual void ObjectUnknown213();
    virtual void ObjectUnknown214();
    virtual void ObjectUnknown215();
    virtual void ObjectUnknown216();
    virtual void ObjectUnknown217();
    virtual void ObjectUnknown218();
    virtual void ObjectUnknown219();
    virtual void ObjectUnknown220();
    virtual void ObjectUnknown221();
    virtual void ObjectUnknown222();
    virtual void ObjectUnknown223();
    virtual void ObjectUnknown224();
    virtual void ObjectUnknown225();
    virtual void ObjectUnknown226();
    virtual void ObjectUnknown227();
    virtual void ObjectUnknown228();
    virtual void ObjectUnknown229();
    virtual void ObjectUnknown230();
    virtual void ObjectUnknown231();
    virtual void ObjectUnknown232();
    virtual void ObjectUnknown233();
    virtual void ObjectUnknown234();
    virtual void ObjectUnknown235();
    virtual void ObjectUnknown236();
    virtual void ObjectUnknown237();
    virtual void SendEvent(int a, int b, int c, int d, int e);  // guess
    virtual void ObjectUnknown239();
    virtual void ObjectUnknown240();
    virtual void ObjectUnknown241();
    virtual void ObjectUnknown242();
    virtual void ObjectUnknown243();
    virtual void ObjectUnknown244();
    virtual void ObjectUnknown245();
    virtual void ObjectUnknown246();
    virtual void ObjectUnknown247();
    virtual void ObjectUnknown248();
    virtual void ObjectUnknown249();
    virtual void ObjectUnknown250();
    virtual void ObjectUnknown251();
    virtual void ObjectUnknown252();
    virtual void ObjectUnknown253();
    virtual void ObjectUnknown254();
    virtual void ObjectUnknown255();
    virtual void ObjectUnknown256();
    virtual void ObjectUnknown257();
    virtual void ObjectUnknown258();
    virtual void OnLeaveLiveMode();  // guess
    virtual void ObjectUnknown260();
    virtual void ObjectUnknown261();
    virtual void ObjectUnknown262();
    virtual void ObjectUnknown263();
    virtual void ObjectUnknown264();
    virtual void ObjectUnknown265();
    virtual void ObjectUnknown266();
    virtual void ObjectUnknown267();
    virtual void ObjectUnknown268();
    virtual void ObjectUnknown269();
    virtual void ObjectUnknown270();
    virtual void ObjectUnknown271();
    virtual void ObjectUnknown272();
    virtual void ObjectUnknown273();
    virtual void ObjectUnknown274();
    virtual void ObjectUnknown275();
    virtual void ObjectUnknown276();
    virtual void ObjectUnknown277();
    virtual void ObjectUnknown278();
    virtual void ObjectUnknown279();
    virtual void ObjectUnknown280();
    virtual void ObjectUnknown281();
    virtual void ObjectUnknown282();
    virtual void ObjectUnknown283();
    virtual bool CollectArchiveObjects(std::vector<short>& out, int a, const char* name, short* count, int b, bool flag);  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void PersonUnknown03();
    virtual void PersonUnknown04();
    virtual void PersonUnknown05();
    virtual void PersonUnknown06();
    virtual void PersonUnknown07();
    virtual cITSObject* AsObject();  // guess
    virtual void PersonUnknown09();
    virtual int GetMotive(int motive, int b);  // guess
    virtual void PersonUnknown11();
    virtual void PersonUnknown12();
    virtual void PersonUnknown13();
    virtual void PersonUnknown14();
    virtual bool IsLeaving();  // guess
    virtual void PersonUnknown16();
    virtual void Leave();  // guess
    virtual void PersonUnknown18();
    virtual void PersonUnknown19();
    virtual void PersonUnknown20();
    virtual void PersonUnknown21();
    virtual void PersonUnknown22();
    virtual void PersonUnknown23();
    virtual void PersonUnknown24();
    virtual void PersonUnknown25();
    virtual void PersonUnknown26();
    virtual void PersonUnknown27();
    virtual void PersonUnknown28();
    virtual void PersonUnknown29();
    virtual void PersonUnknown30();
    virtual bool IsAsleep();  // guess
    virtual bool IsHidden();  // guess
    virtual void PersonUnknown33();
    virtual void PersonUnknown34();
    virtual void PersonUnknown35();
    virtual void PersonUnknown36();
    virtual void PersonUnknown37();
    virtual void PersonUnknown38();
    virtual void PersonUnknown39();
    virtual void PersonUnknown40();
    virtual void PersonUnknown41();
    virtual void PersonUnknown42();
    virtual void PersonUnknown43();
    virtual void PersonUnknown44();
    virtual void PersonUnknown45();
    virtual void PersonUnknown46();
    virtual void PersonUnknown47();
    virtual void PersonUnknown48();
    virtual void PersonUnknown49();
    virtual void PersonUnknown50();
    virtual bool IsOffLot();  // guess
    virtual void PersonUnknown52();
    virtual void PersonUnknown53();
    virtual bool IsUnselectable();  // guess
    virtual void PersonUnknown55();
    virtual void PersonUnknown56();
    virtual void PersonUnknown57();
    virtual void PersonUnknown58();
    virtual void PersonUnknown59();
    virtual void PersonUnknown60();
    virtual void PersonUnknown61();
    virtual void PersonUnknown62();
    virtual void PersonUnknown63();
    virtual void PersonUnknown64();
    virtual void PersonUnknown65();
    virtual void PersonUnknown66();
    virtual void PersonUnknown67();
    virtual void PersonUnknown68();
    virtual void PersonUnknown69();
    virtual void PersonUnknown70();
    virtual void PersonUnknown71();
    virtual void PersonUnknown72();
    virtual void PersonUnknown73();
    virtual void PersonUnknown74();
    virtual void PersonUnknown75();
    virtual void PersonUnknown76();
    virtual void PersonUnknown77();
    virtual void PersonUnknown78();
    virtual void PersonUnknown79();
    virtual void PersonUnknown80();
    virtual void PersonUnknown81();
    virtual void PersonUnknown82();
    virtual void PersonUnknown83();
    virtual void PersonUnknown84();
    virtual void PersonUnknown85();
    virtual void PersonUnknown86();
    virtual void PersonUnknown87();
    virtual void PersonUnknown88();
    virtual void PersonUnknown89();
    virtual void PersonUnknown90();
    virtual void PersonUnknown91();
    virtual void PersonUnknown92();
    virtual void PersonUnknown93();
    virtual void PersonUnknown94();
    virtual void PersonUnknown95();
    virtual void PersonUnknown96();
    virtual void PersonUnknown97();
    virtual void PersonUnknown98();
    virtual void PersonUnknown99();
    virtual void PersonUnknown100();
    virtual void PersonUnknown101();
    virtual void PersonUnknown102();
    virtual void PersonUnknown103();
    virtual void PersonUnknown104();
    virtual void PersonUnknown105();
    virtual void PersonUnknown106();
    virtual void PersonUnknown107();
    virtual void PersonUnknown108();
    virtual void PersonUnknown109();
    virtual void PersonUnknown110();
    virtual void PersonUnknown111();
    virtual void PersonUnknown112();
    virtual void PersonUnknown113();
    virtual void PersonUnknown114();
    virtual void PersonUnknown115();
    virtual void PersonUnknown116();
    virtual void PersonUnknown117();
    virtual void PersonUnknown118();
    virtual void PersonUnknown119();
    virtual void PersonUnknown120();
    virtual void PersonUnknown121();
    virtual void PersonUnknown122();
    virtual void PersonUnknown123();
    virtual void PersonUnknown124();
    virtual void PersonUnknown125();
    virtual void PersonUnknown126();
    virtual void PersonUnknown127();
    virtual void PersonUnknown128();
    virtual void PersonUnknown129();
    virtual void PersonUnknown130();
    virtual void PersonUnknown131();
    virtual void PersonUnknown132();
    virtual void PersonUnknown133();
    virtual void PersonUnknown134();
    virtual void PersonUnknown135();
    virtual void PersonUnknown136();
    virtual void PersonUnknown137();
    virtual void PersonUnknown138();
    virtual void PersonUnknown139();
    virtual void PersonUnknown140();
    virtual void PersonUnknown141();
    virtual void PersonUnknown142();
    virtual void PersonUnknown143();
    virtual void PersonUnknown144();
    virtual void PersonUnknown145();
    virtual void PersonUnknown146();
    virtual void PersonUnknown147();
    virtual void PersonUnknown148();
    virtual void PersonUnknown149();
    virtual void PersonUnknown150();
    virtual void PersonUnknown151();
    virtual void PersonUnknown152();
    virtual void PersonUnknown153();
    virtual void PersonUnknown154();
    virtual void PersonUnknown155();
    virtual void PersonUnknown156();
    virtual void PersonUnknown157();
    virtual void PersonUnknown158();
    virtual void OnEnteringLive();  // guess
    virtual void OnLeavingLive();  // guess
};

class cIGZSerializableSystem : public cIGZUnknown {  // guess
public:
    virtual uint32 GetSystemID();  // guess
};

class cITSStateRegistry : public cIGZUnknown {  // guess
public:
    virtual void RegistryUnknown03();
    virtual void RegistryUnknown04();
    virtual void RegistryUnknown05();
    virtual void RegistryUnknown06();
    virtual void RegistryUnknown07();
    virtual void RegistryUnknown08();
    virtual void RegistryUnknown09();
    virtual void RegistryUnknown10();
    virtual void RegistryUnknown11();
    virtual void RegistryUnknown12();
    virtual void RegistryUnknown13();
    virtual void RegistryUnknown14();
    virtual void RegistryUnknown15();
    virtual void RegistryUnknown16();
    virtual void RegistryUnknown17();
    virtual void RegistryUnknown18();
    virtual void RegistryUnknown19();
    virtual void RegistryUnknown20();
    virtual void RegistryUnknown21();
    virtual void RegistryUnknown22();
    virtual void RegistryUnknown23();
    virtual void RegistryUnknown24();
    virtual void RegistryUnknown25();
    virtual void RegistryUnknown26();
    virtual void RegistryUnknown27();
    virtual void RegistryUnknown28();
    virtual void RegistryUnknown29();
    virtual void RegistryUnknown30();
    virtual void RegistryUnknown31();
    virtual void RegistryUnknown32();
    virtual void RegistryUnknown33();
    virtual void RegistryUnknown34();
    virtual void RegistryUnknown35();
    virtual void RegistryUnknown36();
    virtual void RegistryUnknown37();
    virtual void RegistryUnknown38();
    virtual void RegistryUnknown39();
    virtual void RegistryUnknown40();
    virtual void RegistryUnknown41();
    virtual void RegistryUnknown42();
    virtual void RegistryUnknown43();
    virtual void RegistryUnknown44();
    virtual void RegistryUnknown45();
    virtual void RegistryUnknown46();
    virtual void RegistryUnknown47();
    virtual void RegistryUnknown48();
    virtual void RegistryUnknown49();
    virtual void RegistryUnknown50();
    virtual void RegistryUnknown51();
    virtual void RegistryUnknown52();
    virtual void RegistryUnknown53();
    virtual void RegistryUnknown54();
    virtual void RegistryUnknown55();
    virtual void RegistryUnknown56();
    virtual void RegistryUnknown57();
    virtual void RegistryUnknown58();
    virtual void RegistryUnknown59();
    virtual void RegistryUnknown60();
    virtual void RegistryUnknown61();
    virtual void RegistryUnknown62();
    virtual void RegistryUnknown63();
    virtual void RegistryUnknown64();
    virtual void RegistryUnknown65();
    virtual void RegistryUnknown66();
    virtual void RegistryUnknown67();
    virtual void RegistryUnknown68();
    virtual void RegistryUnknown69();
    virtual bool GetSystem(uint32 id, cIGZSerializableSystem** out);  // guess
    virtual void SerializeSystem(cITSObjectFileRef* file, cIGZSerializableSystem* system,
                                 uint32 type, int instance, int flags);  // guess
};

cITSStateRegistry* GetStateRegistry();

class cITSObjectFileSystem : public cIGZUnknown {  // guess
public:
    virtual void FileUnknown03();
    virtual void FileUnknown04();
    virtual void FileUnknown05();
    virtual void* GetSource();  // guess
    virtual void FileUnknown07();
    virtual void FileUnknown08();
    virtual void FileUnknown09();
    virtual void FileUnknown10();
    virtual void FileUnknown11();
    virtual void FileUnknown12();
    virtual void FileUnknown13();
    virtual cITSSelector* GetSelectorByGUID(long guid);  // guess
    virtual void FileUnknown15();
    virtual void FileUnknown16();
    virtual void FileUnknown17();
    virtual void FileUnknown18();
    virtual void FileUnknown19();
    virtual void FileUnknown20();
    virtual void FileUnknown21();
    virtual void FileUnknown22();
    virtual void FileUnknown23();
    virtual void FileUnknown24();
    virtual void FileUnknown25();
    virtual void FileUnknown26();
    virtual void FileUnknown27();
    virtual void FileUnknown28();
    virtual void FileUnknown29();
    virtual void FileUnknown30();
    virtual void FileUnknown31();
    virtual void FileUnknown32();
    virtual void LoadFile(cITSObjectFileRef* file);  // guess
    virtual void FinishLoad();  // guess
};

class cITSNeighborhoodInfo : public cIGZUnknown {  // guess
public:
    virtual void InfoUnknown03();
    virtual void InfoUnknown04();
    virtual void InfoUnknown05();
    virtual void InfoUnknown06();
    virtual void InfoUnknown07();
    virtual void InfoUnknown08();
    virtual void InfoUnknown09();
    virtual void InfoUnknown10();
    virtual void InfoUnknown11();
    virtual void InfoUnknown12();
    virtual void InfoUnknown13();
    virtual void InfoUnknown14();
    virtual void InfoUnknown15();
    virtual void InfoUnknown16();
    virtual void InfoUnknown17();
    virtual void InfoUnknown18();
    virtual bool IsHidden();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {
public:
    virtual void HoodUnknown03();
    virtual void HoodUnknown04();
    virtual void HoodUnknown05();
    virtual void HoodUnknown06();
    virtual void HoodUnknown07();
    virtual void HoodUnknown08();
    virtual void HoodUnknown09();
    virtual void HoodUnknown10();
    virtual void HoodUnknown11();
    virtual void HoodUnknown12();
    virtual void HoodUnknown13();
    virtual void HoodUnknown14();
    virtual void HoodUnknown15();
    virtual void HoodUnknown16();
    virtual void HoodUnknown17();
    virtual void HoodUnknown18();
    virtual void HoodUnknown19();
    virtual void HoodUnknown20();
    virtual void HoodUnknown21();
    virtual void HoodUnknown22();
    virtual cITSNeighborhoodInfo* GetNeighborhoodInfo();  // guess
    virtual cITSObjectFileSystem* GetObjectFolder();  // guess
    virtual void HoodUnknown25();
    virtual void HoodUnknown26();
    virtual void HoodUnknown27();
    virtual void HoodUnknown28();
    virtual void HoodUnknown29();
    virtual void HoodUnknown30();
    virtual bool IsLotLoaded();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZMessageTarget2;

class cTSMessageServer {  // guess
public:
    virtual void ServerUnknown00();
    virtual void ServerUnknown01();
    virtual void ServerUnknown02();
    virtual void ServerUnknown03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 message);  // guess
};

cTSMessageServer* GetMessageServer();

class cTSSimulator;

class cTerrainMessageRegistration {
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target);
    bool NeedsNotification(uint32 message);  // guess

    uint32 mData[2];
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIEdithObjectModuleAggregate : public cIGZUnknown {
public:
    virtual bool ConstructObject(uint32 clsid, void** out, cITSSelector* selector, cIGZUnknown* unknown);  // guess
    virtual void OnAggregate04(cIGZUnknown* object);  // guess
    virtual void OnAggregate05(cIGZUnknown* object);  // guess
    virtual void OnAggregate06(cIGZUnknown* object);  // guess
    virtual void OnAggregate07(cIGZUnknown* object);  // guess
    virtual bool OnAggregate08();  // guess
    virtual bool OnAggregate09(cIGZUnknown* object);  // guess
    virtual bool OnAggregate10(cIGZUnknown* object);  // guess
    virtual bool OnAggregate11(cIGZUnknown* object);  // guess
    virtual bool OnAggregate12(cIGZUnknown* object);  // guess
};

void LoadResourceString(uint32 group, cIGZString& out, int id, int a, int language);  // guess
void DeleteTreeFile(cIGZString& name);  // guess

extern const char* sBroadcastName0;  // guess
extern const char* sBroadcastName1;  // guess
extern const char* sBroadcastName2;  // guess

class cPendingDialogs {  // guess
public:
    void Clear();
    uint32 mData[3];
};

struct cRoomRecord {  // guess
    long mData[8];
};

typedef std::unordered_set<long> tObjectSet;
typedef std::vector<std::pair<tObjectSet::const_iterator, tObjectSet::const_iterator> > tObjectRanges;

class cTSItemList : public std::vector<cITSObject*> {  // guess
public:
    void Clear();
};

class cIEdithObjectModule : public cIGZUnknown {
public:
    enum SimFlag {};

    virtual bool Init();
    virtual void Shutdown();
    virtual int Load(cITSObjectFileRef* file);
    virtual int PostLoad(long version);
    virtual bool LoadStep(long version, bool* done);
    virtual void ModuleUnknown008();
    virtual bool InitForNewLot();
    virtual void ModuleUnknown010();
    virtual bool AggregateAdd(uint32 id, cIEdithObjectModuleAggregate* aggregate);
    virtual bool AggregateFind(uint32 id, uint32 iid, void** out);
    virtual bool AggregateRemove(uint32 id);
    virtual short ReadObjectRecord(cITSObject* object, short id);
    virtual void ModuleUnknown015();
    virtual void ModuleUnknown016();
    virtual void RemoveObjectByID(short id);
    virtual void KillObjectNow(short id, bool now);
    virtual void KillObject(short id);
    virtual void ModuleUnknown020();
    virtual void FlushKillQueue();
    virtual bool HasObjectWithSelector(long guid);
    virtual void ModuleUnknown023();
    virtual void DeleteAllObjects();
    virtual bool PostSim(bool skipKillQueue);
    virtual void OnEnteringLiveMode();
    virtual void OnLeavingLiveMode();
    virtual void NotifyLeaveLiveMode();
    virtual cITSObject* GetObjectFromID(long id);
    virtual cITSObject* GetValidatedObjectFromID(long id);
    virtual std::list<cITSObject*>* GetObjectList();
    virtual cRoomRecord* GetRoomRecord(int index);
    virtual std::vector<cITSObject*>* GetObjectTable();
    virtual std::vector<cITSObject*>* GetInstances(cITSSelector* selector);
    virtual void ModuleUnknown035();
    virtual bool IsAnySimActive();
    virtual bool IsSelectableSimAwakeVisibleAndInWorld();
    virtual bool ShouldLiveModeStop();
    virtual cITSPerson* GetSelectedPerson();
    virtual void SetSelectedPerson(cITSPerson* person);
    virtual cITSPerson* AdvanceSelectedPerson();
    virtual cITSObject* GetObjectByGUID(long guid);
    virtual cITSPerson* GetPersonByGUID(long guid);
    virtual int GetNumObjects();
    virtual std::vector<cITSPerson*>* GetPeople();
    virtual std::vector<cITSPerson*>* GetSelectablePeople();
    virtual void* GetList1a88();
    virtual int GetObjectsWithAdsForMotiveSet(uint32 mask, long motive, tObjectRanges& out);
    virtual void FillInMotiveArrayWithObjectsWithAds(long* counts, long motive);
    virtual void CleanUpContainedObjectsFor(cITSObject* object);
    virtual void UpdateSimObjects();
    virtual void* GetList1a94();
    virtual int GetIdleState();
    virtual void BroadcastMessage(int type, int a, int b, int c, int d);
    virtual void BroadcastMessage(const cIGZString& name, int a, int b, int c, int d);
    virtual void BroadcastToInventory(int type, int a, int b, int c, int d);
    virtual void BroadcastToInventory(const cIGZString& name, int a, int b, int c, int d);
    virtual void SubscribeMessage(cITSObject* object, int message, const cIGZString& name);
    virtual void UnsubscribeMessage(cITSObject* object, int message);
    virtual void SendMessage(cITSObject* object, const cIGZString& name, int a, int b, int c, int d);
    virtual void ReadObject(cIGZIStream& stream, cITSObject** out);
    virtual void WriteObject(cIGZOStream& stream, cITSObject* object);
    virtual void ReadPerson(cIGZIStream& stream, cITSPerson** out);
    virtual void WritePerson(cIGZOStream& stream, cITSPerson* person);
    virtual void ModuleUnknown065();
    virtual void FillInObjectStats(cITSLotStats* stats);
    virtual void DisableBuyAndBuild(cITSObject* object);
    virtual void EnableBuyAndBuild(cITSObject* object);
    virtual bool IsBuyAndBuildDisabled();
    virtual void GetDisablers(std::vector<cRefHolder<cITSObject> >& out);
    virtual void SetIdleStatus(long id, long status);
    virtual void ModuleUnknown072();
    virtual long GetIdleStatus(long id);
    virtual void SetSimFlag(long id, SimFlag flag, bool value);
    virtual bool GetSimFlag(long id, SimFlag flag);
    virtual cITSDialog* GetCurrentDialog(cITSObject* object);
    virtual void EnqueueObjectDialog(cITSObject* object, cITSTreeStackElem* elem, XPrimParam* param, long type);
    virtual void EnqueueObjectDialog(cITSSelector* selector, XPrimParam* param);
    virtual bool IsQueuedDialogReady();
    virtual void SetShowDialogs(bool show);
    virtual bool GetShowDialogs();
    virtual void ModuleUnknown082(int a, int b);
    virtual cITSObjectGroup* ObjectGroup(long id);
    virtual long CreateObjectGroup();
    virtual void DeleteObjectGroup(long id);
    virtual bool CanObjectBeArchived(short id, const char* name, short* count, bool flag);
    virtual void ModuleUnknown087();
    virtual void ModuleUnknown088();
    virtual void ModuleUnknown089();
    virtual void ModuleUnknown090();
    virtual void ModuleUnknown091();
    virtual void ModuleUnknown092();
    virtual void SharedInit();
    virtual void AggregateClear();
    virtual bool ConstructObject(uint32 clsid, void** out, cITSSelector* selector, cIGZUnknown* unknown);
    virtual void AggregateOnAddObject(cIGZUnknown* object);
    virtual void AggregateOn097(cIGZUnknown* object);
    virtual void AggregateOn098(cIGZUnknown* object);
    virtual void Method99(cIGZUnknown* object);
    virtual bool Method100();
    virtual bool Method101(cIGZUnknown* object);
    virtual bool AggregateOn102(cIGZUnknown* object);
    virtual bool ReadPreObject(cITSObjectFileRef* file);
    virtual bool ReadPostObject(cITSObjectFileRef* file);
    virtual void Method105();
    virtual void ModuleUnknown106();
    virtual bool Method107();
    virtual ~cIEdithObjectModule() {}
    virtual void ModuleUnknown109();
    virtual void ModuleUnknown110();
    virtual void SetSystemA(uint32 id);
    virtual void LoadObjects(cITSObjectFileRef* file);
    virtual void ModuleUnknown113();
    virtual void SetSystemB(uint32 id);
    virtual void ModuleUnknown115();
    virtual void SetSystemC(uint32 id);
    virtual void Method117();
};

class cEdithObjectModule : public cIEdithObjectModule, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual void Shutdown();
    virtual int Load(cITSObjectFileRef* file);
    virtual int PostLoad(long version);
    virtual bool InitForNewLot();
    virtual bool AggregateAdd(uint32 id, cIEdithObjectModuleAggregate* aggregate);
    virtual bool AggregateFind(uint32 id, uint32 iid, void** out);
    virtual bool AggregateRemove(uint32 id);
    virtual short ReadObjectRecord(cITSObject* object, short id);
    virtual void KillObject(short id);
    virtual void FlushKillQueue();
    virtual bool HasObjectWithSelector(long guid);
    virtual bool PostSim(bool skipKillQueue);
    virtual void OnEnteringLiveMode();
    virtual void OnLeavingLiveMode();
    virtual void NotifyLeaveLiveMode();
    virtual cITSObject* GetObjectFromID(long id);
    virtual cITSObject* GetValidatedObjectFromID(long id);
    virtual std::list<cITSObject*>* GetObjectList();
    virtual cRoomRecord* GetRoomRecord(int index);
    virtual std::vector<cITSObject*>* GetObjectTable();
    virtual std::vector<cITSObject*>* GetInstances(cITSSelector* selector);
    virtual bool IsAnySimActive();
    virtual bool IsSelectableSimAwakeVisibleAndInWorld();
    virtual bool ShouldLiveModeStop();
    virtual cITSPerson* GetSelectedPerson();
    virtual cITSPerson* AdvanceSelectedPerson();
    virtual cITSObject* GetObjectByGUID(long guid);
    virtual cITSPerson* GetPersonByGUID(long guid);
    virtual int GetNumObjects();
    virtual std::vector<cITSPerson*>* GetPeople();
    virtual std::vector<cITSPerson*>* GetSelectablePeople();
    virtual void* GetList1a88();
    virtual int GetObjectsWithAdsForMotiveSet(uint32 mask, long motive, tObjectRanges& out);
    virtual void FillInMotiveArrayWithObjectsWithAds(long* counts, long motive);
    virtual void CleanUpContainedObjectsFor(cITSObject* object);
    virtual void UpdateSimObjects();
    virtual void* GetList1a94();
    virtual int GetIdleState();
    virtual void BroadcastMessage(int type, int a, int b, int c, int d);
    virtual void BroadcastMessage(const cIGZString& name, int a, int b, int c, int d);
    virtual void BroadcastToInventory(int type, int a, int b, int c, int d);
    virtual void BroadcastToInventory(const cIGZString& name, int a, int b, int c, int d);
    virtual void SubscribeMessage(cITSObject* object, int message, const cIGZString& name);
    virtual void UnsubscribeMessage(cITSObject* object, int message);

    virtual void SendMessage(cITSObject* object, const cIGZString& name, int a, int b, int c, int d);
    virtual void ReadObject(cIGZIStream& stream, cITSObject** out);
    virtual void WriteObject(cIGZOStream& stream, cITSObject* object);
    virtual void ReadPerson(cIGZIStream& stream, cITSPerson** out);
    virtual void WritePerson(cIGZOStream& stream, cITSPerson* person);
    virtual bool IsBuyAndBuildDisabled();
    virtual void GetDisablers(std::vector<cRefHolder<cITSObject> >& out);
    virtual void DisableBuyAndBuild(cITSObject* object);
    virtual void EnableBuyAndBuild(cITSObject* object);
    virtual void SetIdleStatus(long id, long status);
    virtual long GetIdleStatus(long id);
    virtual void SetSimFlag(long id, SimFlag flag, bool value);
    virtual bool GetSimFlag(long id, SimFlag flag);
    virtual cITSDialog* GetCurrentDialog(cITSObject* object);
    virtual void EnqueueObjectDialog(cITSSelector* selector, XPrimParam* param);
    virtual void EnqueueObjectDialog(cITSObject* object, cITSTreeStackElem* elem, XPrimParam* param, long type);
    virtual bool IsQueuedDialogReady();
    virtual void SetShowDialogs(bool show);
    virtual bool GetShowDialogs();
    virtual void ModuleUnknown082(int a, int b);
    virtual cITSObjectGroup* ObjectGroup(long id);
    virtual long CreateObjectGroup();
    virtual void DeleteObjectGroup(long id);
    virtual bool CanObjectBeArchived(short id, const char* name, short* count, bool flag);
    virtual void SharedInit();
    virtual void FillInObjectStats(cITSLotStats* stats);
    virtual void AggregateClear();
    virtual bool ConstructObject(uint32 clsid, void** out, cITSSelector* selector, cIGZUnknown* unknown);
    virtual void AggregateOnAddObject(cIGZUnknown* object);
    virtual void AggregateOn097(cIGZUnknown* object);
    virtual void AggregateOn098(cIGZUnknown* object);
    virtual void Method99(cIGZUnknown* object);
    virtual bool Method100();
    virtual bool Method101(cIGZUnknown* object);
    virtual bool AggregateOn102(cIGZUnknown* object);
    virtual bool ReadPreObject(cITSObjectFileRef* object);
    virtual bool ReadPostObject(cITSObjectFileRef* object);

    bool ReadRecord(int a, int b, int c);  // guess
    bool ReadObjectGroups(cIGZIStream& stream);
    bool WriteObjectGroups(cIGZOStream& stream);
    void ClearObjectGroups();

    tObjectSet mObjectAds[13][16];
    bool mbInitialized;
    bool mbShowDialogs;                                   // 0x1a09
    uint32 mUnknown1a0c[2];
    cIGZUnknown* mDialog;                                  // 0x1a14
    cPendingDialogs mPendingDialogs;                       // 0x1a18
    cTSItemList mObjectTable;                               // 0x1a24
    std::vector<uint32> mFreeIDs;                          // 0x1a30
    std::list<cITSObject*> mObjectList;                    // 0x1a3c
    std::vector<cRefHolder<cITSObject> > mDisablers;       // 0x1a44
    std::vector<short> mKillQueue;                         // 0x1a50
    std::vector<uint32> mKillWhenUnusedQueue;               // 0x1a5c
    std::map<long, std::vector<cITSObject*>*> mInstances;  // 0x1a68
    std::vector<cITSPerson*> mPeople;                      // 0x1a70
    std::vector<cITSPerson*> mSelectablePeople;            // 0x1a7c
    std::vector<long> mList1a88;
    std::vector<long> mList1a94;
    std::vector<cRefHolder<cITSDialog> > mHeld;            // 0x1aa0
    uint32 mUnknown1aac;
    std::unordered_map<uint32, cRefHolder<cIEdithObjectModuleAggregate> > mAggregates;  // 0x1ab0
    uint32 mRefCount;                                      // 0x1ad0
    cTerrainMessageRegistration mMessageRegistration;      // 0x1ad4
    std::map<long, cRefHolder<cITSObjectGroup> > mGroups; // 0x1adc
    std::vector<cRoomRecord> mRooms;                       // 0x1ae4
    std::unordered_map<int, std::unordered_set<uint32> > mSubscriptions;           // 0x1af0
    std::unordered_map<uint32, std::unordered_map<int, cRZString> > mSubscribers;  // 0x1b10
    int mIdleState;                                        // 0x1b30
};


void cEdithObjectModule::SendMessage(cITSObject* object, const cIGZString& name, int a, int b, int c, int d) {
    short params[4];
    params[0] = a;
    params[1] = b;
    params[2] = c;
    params[3] = d;
    cITSTreeTable* table = object->GetTreeTable();
    uint16 tree = table->FindTree(name, 0, 0);
    if (tree) {
        cITSTreeSim* sim = object->GetTreeSim();
        sim->RunTree(table, 0, tree, (uint16)object->GetID(), 4, params, 0, 0);
    }
}

void cEdithObjectModule::ReadObject(cIGZIStream& stream, cITSObject** out) {
    short id;
    stream.ReadShort(id);
    *out = GetObjectFromID(id);
}

void cEdithObjectModule::WriteObject(cIGZOStream& stream, cITSObject* object) {
    stream.WriteShort(object ? object->GetID() : 0);
}

void cEdithObjectModule::ReadPerson(cIGZIStream& stream, cITSPerson** out) {
    cITSObject* object = 0;
    ReadObject(stream, &object);
    if (object) {
        object->QueryInterface(0x5a69d3d5, (void**)out);
        (*out)->Release();
    }
}

void cEdithObjectModule::WritePerson(cIGZOStream& stream, cITSPerson* person) {
    WriteObject(stream, person ? person->AsObject() : 0);
}

bool cEdithObjectModule::IsBuyAndBuildDisabled() {
    return !mDisablers.empty();
}

void cEdithObjectModule::GetDisablers(std::vector<cRefHolder<cITSObject> >& out) {
    out = mDisablers;
}

void cEdithObjectModule::DisableBuyAndBuild(cITSObject* object) {
    mDisablers.push_back(object);
    bool disabled = IsBuyAndBuildDisabled();
    cRefHolder<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xde);
    message->SetData(disabled == 0);
    GetMessageServer()->Post(message, 0);
}

void cEdithObjectModule::SetIdleStatus(long id, long status) {
    long index = id - 1;
    if (index >= 0 && index < mFreeIDs.size()) {
        mFreeIDs[index] &= 0xffff0000;
        mFreeIDs[index] |= (uint16)status;
    }
}

long cEdithObjectModule::GetIdleStatus(long id) {
    return (short)mFreeIDs[id - 1];
}

void cEdithObjectModule::SetSimFlag(long id, SimFlag flag, bool value) {
    uint32 mask = flag << 16;
    mFreeIDs[id - 1] &= ~mask;
    if (value) mFreeIDs[id - 1] |= mask;
}

bool cEdithObjectModule::GetSimFlag(long id, SimFlag flag) {
    return (mFreeIDs[id - 1] & (flag << 16)) != 0;
}

cITSDialog* cEdithObjectModule::GetCurrentDialog(cITSObject* object) {
    for (std::vector<cRefHolder<cITSDialog> >::iterator it = mHeld.begin(); it != mHeld.end(); ++it) {
        if ((*it)->GetObject() && (*it)->GetObject() == object) return *it;
    }
    return 0;
}

void cEdithObjectModule::EnqueueObjectDialog(cITSSelector* selector, XPrimParam* param) {
    cRefHolder<cITSDialog> dialog;
    GetResourceFactory()->GetClassObject(0x3798e2db, 0x797ea13, (void**)dialog.AsPPObj());
    dialog->SetSelector(selector);
    dialog->SetParam(0, param);
    mHeld.push_back(dialog);
}

void cEdithObjectModule::EnqueueObjectDialog(cITSObject* object, cITSTreeStackElem* elem, XPrimParam* param, long type) {
    cRefHolder<cITSDialog> dialog;
    cITSDialogSource* source = GetDialogSource();
    if (source) {
        cITSDialogFactory* factory = source->GetFactory();
        if (factory) factory->CreateDialog(type, 0x797ea13, (void**)dialog.AsPPObj());
    }
    if (dialog) {
        dialog->SetObject(object);
        dialog->SetParam(elem, param);
        mHeld.push_back(dialog);
    }
}

bool cEdithObjectModule::IsQueuedDialogReady() {
    if (mbShowDialogs) {
        for (cRefHolder<cITSDialog>& dialog : mHeld) {
            if (!dialog->IsReady()) return true;
        }
    }
    return false;
}

void cEdithObjectModule::SetShowDialogs(bool show) {
    mbShowDialogs = show;
}

bool cEdithObjectModule::GetShowDialogs() {
    return mbShowDialogs;
}

void cEdithObjectModule::ModuleUnknown082(int a, int b) {
    Unknown546af0(a, b);
}

cITSObjectGroup* cEdithObjectModule::ObjectGroup(long id) {
    std::map<long, cRefHolder<cITSObjectGroup> >::iterator it = mGroups.find(id);
    if (it != mGroups.end()) return it->second;
    return 0;
}

long cEdithObjectModule::CreateObjectGroup() {
    cRefHolder<cITSObjectGroup> group(new cITSObjectGroup);
    long id = 0;
    for (std::map<long, cRefHolder<cITSObjectGroup> >::iterator it = mGroups.begin(); it != mGroups.end(); ++it, ++id) {
        if (it->first > id) break;
    }
    mGroups[id] = group;
    return id;
}

void cEdithObjectModule::DeleteObjectGroup(long id) {
    if (mGroups.find(id) != mGroups.end()) mGroups.erase(id);
}

bool cEdithObjectModule::ReadObjectGroups(cIGZIStream& stream) {
    uint32 version;
    long count;
    stream.ReadUlong(version);
    stream.ReadLong(count);
    for (int i = 0; i < count; ++i) {
        long id;
        stream.ReadLong(id);
        cRefHolder<cITSObjectGroup> group(new cITSObjectGroup);
        group->Read(stream);
        mGroups[id] = group;
    }
    if (version == 1) {
        long extra;
        stream.ReadLong(extra);
        for (int i = 0; i < extra; ++i) {
            long unused;
            stream.ReadLong(unused);
        }
        mGroups.clear();
    }
    return !stream.GetError();
}

bool cEdithObjectModule::WriteObjectGroups(cIGZOStream& stream) {
    stream.WriteUlong(2);
    stream.WriteLong(mGroups.size());
    for (std::map<long, cRefHolder<cITSObjectGroup> >::iterator it = mGroups.begin(); it != mGroups.end(); ++it) {
        if (stream.GetError()) break;
        stream.WriteLong(it->first);
        it->second->Write(stream);
    }
    return !stream.GetError();
}

void cEdithObjectModule::ClearObjectGroups() {
    mGroups.clear();
}

bool cEdithObjectModule::CanObjectBeArchived(short id, const char* name, short* count, bool flag) {
    cITSObject* object = GetObjectFromID(id);
    if (!object) return false;
    std::vector<short> objects;
    return object->CollectArchiveObjects(objects, 0, name, count, 1, flag);
}

void cEdithObjectModule::SharedInit() {
    mObjectTable.Clear();
    mFreeIDs.clear();
    cITSObjectFileSystem* folder = GetNeighborhoodSystem()->GetObjectFolder();
    cRefHolder<cITSCollection> collection;
    GetResourceFactory()->GetClassObject(0xfba4da52, 0xfba4da51, (void**)collection.AsPPObj());
    void* source = folder->GetSource();
    collection->SetSource(source, 0);
    collection->Collect(0x64, 0, &mList1a94, 0);
}

void cEdithObjectModule::FillInObjectStats(cITSLotStats* stats) {
    cTSPersonGlobals* globals = GetPersonGlobals();
    int first = globals->GetValueC4();
    int second = globals->GetValueCC();
    for (cITSObject* const& o : mObjectList) {
        if (o->IsStatKindA()) {
            int value = stats->GetValue() + second;
            stats->SetValue(value);
        } else if (o->IsStatKindB()) {
            int value = stats->GetValue() + first;
            stats->SetValue(value);
        }
        if (o->IsStatKindC()) {
            int count = stats->GetCount() + 1;
            stats->SetCount(count);
        }
    }
}

bool cEdithObjectModule::ConstructObject(uint32 clsid, void** out, cITSSelector* selector, cIGZUnknown* unknown) {
    for (auto& entry : mAggregates) {
        if (entry.second->ConstructObject(clsid, out, selector, unknown)) return true;
    }
    return false;
}

void cEdithObjectModule::AggregateOnAddObject(cIGZUnknown* object) {
    for (auto& entry : mAggregates) {
        entry.second->OnAggregate04(object);
    }
}

void cEdithObjectModule::AggregateOn097(cIGZUnknown* object) {
    for (auto& entry : mAggregates) {
        entry.second->OnAggregate05(object);
    }
}

void cEdithObjectModule::AggregateOn098(cIGZUnknown* object) {
    for (auto& entry : mAggregates) {
        entry.second->OnAggregate06(object);
    }
}

void cEdithObjectModule::Method99(cIGZUnknown* object) {
    for (auto& entry : mAggregates) {
        entry.second->OnAggregate07(object);
    }
}

bool cEdithObjectModule::Method100() {
    bool handled = false;
    for (auto& entry : mAggregates) {
        handled |= entry.second->OnAggregate08();
    }
    return handled;
}

bool cEdithObjectModule::Method101(cIGZUnknown* object) {
    bool handled = false;
    for (auto& entry : mAggregates) {
        handled |= entry.second->OnAggregate09(object);
    }
    return handled;
}

bool cEdithObjectModule::AggregateOn102(cIGZUnknown* object) {
    bool handled = false;
    for (auto& entry : mAggregates) {
        handled |= entry.second->OnAggregate10(object);
    }
    return handled;
}

bool cEdithObjectModule::ReadPreObject(cITSObjectFileRef* object) {
    bool handled = false;
    for (auto& entry : mAggregates) {
        handled |= entry.second->OnAggregate11(object);
    }
    return handled;
}

bool cEdithObjectModule::ReadPostObject(cITSObjectFileRef* object) {
    bool handled = false;
    for (auto& entry : mAggregates) {
        handled |= entry.second->OnAggregate12(object);
    }
    return handled;
}
