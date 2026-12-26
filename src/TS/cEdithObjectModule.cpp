#include <algorithm>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
#include <list>
#include <set>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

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

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int extra = 0) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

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
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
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
    virtual bool RunTree(cITSTreeTable* table, int a, uint16 tree, uint16 id, int count,
                         short* params, int b, int c);  // guess
};

class cITSObjectFunction {  // guess
public:
    virtual void FunctionUnknown00();
    virtual void FunctionUnknown01();
    virtual void FunctionUnknown02();
    virtual void FunctionUnknown03();
    virtual void FunctionUnknown04();
    virtual void FunctionUnknown05();
    virtual uint16 GetActionTree();  // guess
    virtual void FunctionUnknown07();
    virtual uint16 GetGuardTree();  // guess
};

class cITSObjectFunctionTable : public cIGZUnknown {  // guess
public:
    virtual void FunctionTableUnknown03();
    virtual void FunctionTableUnknown04();
    virtual void FunctionTableUnknown05();
    virtual void FunctionTableUnknown06();
    virtual void FunctionTableUnknown07();
    virtual void FunctionTableUnknown08();
    virtual void FunctionTableUnknown09();
    virtual void FunctionTableUnknown10();
    virtual cITSObjectFunction* GetFunction(int index);  // guess
};

class cITSObjectLink : public cIGZUnknown {  // guess
public:
    virtual void LinkUnknown03();
    virtual short GetLinkID();  // guess
};

class cITSObjectCheck : public cIGZUnknown {  // guess
public:
    virtual int Check(int value);  // guess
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
    virtual void ObjectUnknown26(int flag, bool value);  // guess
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
    virtual void SetID(short id);  // guess
    virtual void ObjectUnknown49();
    virtual void ObjectUnknown50();
    virtual void ObjectUnknown51();
    virtual void ObjectUnknown52();
    virtual void ObjectUnknown53();
    virtual void ObjectUnknown54();
    virtual void ObjectUnknown55();
    virtual void ObjectUnknown56();
    virtual long GetGroupID();
    virtual void ObjectUnknown58();
    virtual void ObjectUnknown59();
    virtual void ObjectUnknown60();
    virtual cITSSelector* GetSelector();  // guess
    virtual void ObjectUnknown62();
    virtual void ObjectUnknown63();
    virtual cITSObjectCheck* ObjectUnknown64();  // guess
    virtual void ObjectUnknown65();
    virtual int ObjectUnknown66();  // guess
    virtual void ObjectUnknown67();
    virtual cITSObjectLink* ObjectUnknown68(int index);  // guess
    virtual cITSObject* ObjectUnknown69(int index);  // guess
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
    virtual cITSObjectFunctionTable* GetFunctionTable();  // guess
    virtual void ObjectUnknown92();
    virtual short ObjectUnknown93(int value);  // guess
    virtual void ObjectUnknown94();
    virtual void ObjectUnknown95();
    virtual void ObjectUnknown96();
    virtual void ObjectUnknown97();
    virtual int GetType();  // guess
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
    virtual void ObjectUnknown118();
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
    virtual void ObjectUnknown133();
    virtual void ObjectUnknown134();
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
    virtual void CleanUp();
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
    virtual void LoadFrom(cITSObjectFileRef* file);  // guess
};

class cITSPersonNode : public cIGZUnknown {  // guess
public:
    virtual void NodeUnknown03();
    virtual void NodeUnknown04();
    virtual void NodeUnknown05();
    virtual void NodeUnknown06();
    virtual cITSPersonNode* NodeUnknown07();  // guess
    virtual void NodeUnknown08();
    virtual void NodeUnknown09();
    virtual void NodeUnknown10();
    virtual cITSObject* NodeUnknown11();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void PersonUnknown03();
    virtual void PersonUnknown04();
    virtual void PersonUnknown05();
    virtual cITSPerson* PersonUnknown06();  // guess
    virtual cITSPersonNode* PersonUnknown07();  // guess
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
    virtual bool IsSelected();  // guess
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
    virtual void FileUnknown06();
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

struct cCustomResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cCustomResourceKeyList {  // guess
public:
    virtual void Add(const cCustomResourceKey& key);  // guess
    std::vector<cCustomResourceKey> mKeys;  // guess
};

void cCustomResourceKeyList::Add(const cCustomResourceKey& key) {
    mKeys.push_back(key);
}

struct cRoomConnectivityHole {  // guess
    int mOffset;  // guess
    int mLength;  // guess
    bool operator<(const cRoomConnectivityHole& other) const { return mOffset < other.mOffset; }
};

struct cRoomConnectivityItem {  // guess
    int mData[8];
};

struct cRoomConnectivityEntry {  // guess
    std::vector<cRoomConnectivityItem> mValues;
    int mPadding[3];
};

class cEdithObjectRoomConnectivityGraph {  // guess
public:
    ~cEdithObjectRoomConnectivityGraph();  // guess
    void Clear();  // guess
    uint32 mUnknown00[3];  // guess
    std::vector<cRoomConnectivityEntry> mEntries;  // guess
    std::set<cRoomConnectivityHole> mHoles;  // guess
};

// Not matching yet
cEdithObjectRoomConnectivityGraph::~cEdithObjectRoomConnectivityGraph() {}

void cEdithObjectRoomConnectivityGraph::Clear() {
    mEntries.clear();
    mHoles.clear();
}

class cObjectVectorHolder {  // guess
public:
    ~cObjectVectorHolder();  // guess
    cRefHolder<cITSObject> mObject;  // guess
    std::vector<int, cRZAllocator<int> > mValues;  // guess
};

cObjectVectorHolder::~cObjectVectorHolder() {}

void ForceAllocHash(std::unordered_set<int, std::hash<int>, std::equal_to<int>, cRZAllocator<int> >& values, int value) {  // guess
    values.insert(value);
}

class cIGZMessageTarget2;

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

class cTSMessageServer {  // guess
public:
    virtual void ServerUnknown00();
    virtual void ServerUnknown01();
    virtual void ServerUnknown02();
    virtual void PostMessage(cTSWantMessage* message);  // guess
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

class cIEdithObjectModuleAggregate : public cIGZUnknown {};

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

struct cObjectHolderHash {  // guess
    size_t operator()(const cRefHolder<cITSObject>& object) const { return (size_t)object.mPtr; }
};

struct cObjectHolderEqual {  // guess
    bool operator()(const cRefHolder<cITSObject>& a, const cRefHolder<cITSObject>& b) const { return a.mPtr == b.mPtr; }
};

// The objects that offer one entry of the object function table.
struct cRoomRecord  // guess
    : public std::unordered_set<cRefHolder<cITSObject>, cObjectHolderHash, cObjectHolderEqual> {};


typedef std::unordered_set<long> tObjectSet;
typedef std::vector<std::pair<tObjectSet::const_iterator, tObjectSet::const_iterator> > tObjectRanges;

typedef std::vector<cRefHolder<cITSPerson> > tPersonList;

class cITSObjectGroup : public cIGZUnknown {  // guess
public:
    virtual void GroupUnknown03();
    virtual void GroupUnknown04();
    virtual void GroupUnknown05();
    virtual void RemoveObject(uint16 id);  // guess
    virtual void GroupUnknown07();
    virtual int GetCount();  // guess
};

class cITSDialog : public cIGZUnknown {  // guess
public:
    virtual void DialogUnknown03();
    virtual void DialogUnknown04();
    virtual void DialogUnknown05();
    virtual void DialogUnknown06();
    virtual void DialogUnknown07();
    virtual void DialogUnknown08();
    virtual void Cancel();  // guess
    virtual void DialogUnknown10();
    virtual void DialogUnknown11();
    virtual cITSObject* GetObject();  // guess
};

class tInstanceList : public std::vector<cRefHolder<cITSObject> > {  // guess
public:
    tInstanceList() {}
};

class cIEdithObjectModule : public cIGZUnknown {
public:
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
    virtual tInstanceList* GetInstances(cITSSelector* selector);
    virtual void UpdateSelectablePeople();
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
    virtual void ModuleUnknown060();
    virtual void ModuleUnknown061();
    virtual void ModuleUnknown062();
    virtual void ModuleUnknown063();
    virtual void ModuleUnknown064();
    virtual void ModuleUnknown065();
    virtual void ModuleUnknown066();
    virtual void ModuleUnknown067();
    virtual void EnableBuyAndBuild(cITSObject* object);
    virtual bool IsBuyAndBuildDisabled();
    virtual void ModuleUnknown070();
    virtual void ModuleUnknown071();
    virtual void ModuleUnknown072();
    virtual void ModuleUnknown073();
    virtual void ModuleUnknown074();
    virtual void ModuleUnknown075();
    virtual void ModuleUnknown076();
    virtual void ModuleUnknown077();
    virtual void ModuleUnknown078();
    virtual void ModuleUnknown079();
    virtual void ModuleUnknown080();
    virtual void ModuleUnknown081();
    virtual void ModuleUnknown082();
    virtual cITSObjectGroup* ObjectGroup(long id);
    virtual void Method84();
    virtual void DeleteObjectGroup(long id);
    virtual void ModuleUnknown086();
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
    virtual void Method101();
    virtual void ModuleUnknown102();
    virtual void ReadPreObject(cITSObjectFileRef* file);
    virtual void ReadPostObject(cITSObjectFileRef* file);
    virtual void Method105();
    virtual void ModuleUnknown106(cITSObject* object);  // guess
    virtual bool Method107();
    virtual ~cIEdithObjectModule() {}
    virtual uint32 GetGZCLSID();
    virtual void ModuleUnknown110();
    virtual void SetSystemA(uint32 id);
    virtual bool LoadObjects(cITSObjectFileRef* file);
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
    virtual ~cEdithObjectModule();  // guess
    virtual bool Init();
    virtual void Shutdown();
    virtual int Load(cITSObjectFileRef* file);
    virtual int PostLoad(long version);
    virtual bool InitForNewLot();
    virtual bool AggregateAdd(uint32 id, cIEdithObjectModuleAggregate* aggregate);
    virtual bool AggregateFind(uint32 id, uint32 iid, void** out);
    virtual bool AggregateRemove(uint32 id);
    virtual void AggregateClear();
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
    virtual uint32 GetGZCLSID();
    virtual bool LoadObjects(cITSObjectFileRef* file);
    virtual std::list<cITSObject*>* GetObjectList();
    virtual cRoomRecord* GetRoomRecord(int index);
    virtual std::vector<cITSObject*>* GetObjectTable();
    virtual tInstanceList* GetInstances(cITSSelector* selector);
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

    virtual void ModuleUnknown106(cITSObject* object);  // guess
    virtual void Method118(cITSObject* object);  // guess
    virtual void EnableBuyAndBuild(cITSObject* object);
    virtual bool IsBuyAndBuildDisabled();

    void KillObjectNowHelper(cITSObject* object, bool flag);  // guess
    short AddObject(cITSObject* object, short id, bool atEnd);
    void RemoveObject(cITSObject* object);
    void RemoveObjectFromObjectsByMotiveAds(cITSObject* object, cITSTreeTable* table);
    void UnsubscribeMessages(cITSObject* object);
    void AddOrUpdateObjectInObjectsByMotiveAds(cITSObject* object);

    tObjectSet mObjectAds[13][16];
    bool mbInitialized;
    uint32 mUnknown1a0c[2];
    cIGZUnknown* mDialog;                                  // 0x1a14
    cPendingDialogs mPendingDialogs;                       // 0x1a18
    std::vector<cRefHolder<cITSObject> > mObjectTable;     // 0x1a24
    std::vector<long> mFreeIDs;                            // 0x1a30
    std::list<cITSObject*> mObjectList;                    // 0x1a3c
    std::vector<cRefHolder<cITSObject> > mDisablers;       // 0x1a44
    std::vector<short> mKillQueue;                         // 0x1a50
    std::vector<short> mKillWhenUnusedQueue;               // 0x1a5c
    std::map<long, tInstanceList*> mInstances;  // 0x1a68
    tPersonList mPeople;                                   // 0x1a70
    tPersonList mSelectablePeople;                         // 0x1a7c
    std::vector<cRefHolder<cITSObject> > mList1a88;
    std::vector<long> mList1a94;
    std::vector<cRefHolder<cITSDialog> > mHeld;           // 0x1aa0
    uint32 mUnknown1aac;
    std::unordered_map<uint32, cRefHolder<cIEdithObjectModuleAggregate> > mAggregates;  // 0x1ab0
    uint32 mRefCount;                                      // 0x1ad0
    cTerrainMessageRegistration mMessageRegistration;      // 0x1ad4
    std::map<long, cRefHolder<cITSObjectGroup> > mGroups;  // 0x1adc
    std::vector<cRoomRecord> mRooms;                       // 0x1ae4
    std::unordered_map<int, std::unordered_set<uint32> > mSubscriptions;           // 0x1af0
    std::unordered_map<uint32, std::unordered_map<int, cRZString> > mSubscribers;  // 0x1b10
    int mIdleState;                                        // 0x1b30
};


// Not matching yet: required for the deleting destructor and secondary-base thunks.
cEdithObjectModule::~cEdithObjectModule() {}

bool cEdithObjectModule::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x9b3648f8:
        *out = static_cast<cIEdithObjectModule*>(this);
        AddRef();
        return true;
    case 1:
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cEdithObjectModule::AddRef() {
    return ++mRefCount;
}

uint32 cEdithObjectModule::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cEdithObjectModule::Init() {
    if (!mbInitialized) {
        mMessageRegistration.Attach(this, 0);
        SharedInit();
        mbInitialized = true;
    }
    {
        if (GetNeighborhoodSystem()->IsLotLoaded()) {
            cRZString name;
            LoadResourceString(0x4d4896ba, name, 1, 0, -1);
            name.append("OETreeDelete.xls");
            DeleteTreeFile(name);
        }
    }
    return true;
}

int cEdithObjectModule::Load(cITSObjectFileRef* file) {
    Method105();
    FlushKillQueue();
    cITSObjectFileSystem* folder = GetNeighborhoodSystem()->GetObjectFolder();
    folder->LoadFile(file);
    for (cITSObject* o : mObjectList) {
        o->PostLoadFixup();
    }
    cITSStateRegistry* registry = GetStateRegistry();
    cRZAutoRefCount<cIGZSerializableSystem> first;
    registry->GetSystem(0x3b2271c0, first.AsPPObj());
    SetSystemA(first->GetSystemID());
    ReadPreObject(file);
    LoadObjects(file);
    SetSystemB(first->GetSystemID());
    registry->SerializeSystem(file, first, 0x4f626a4d, 1, 0);
    ReadPostObject(file);
    cRZAutoRefCount<cIGZSerializableSystem> second;
    registry->GetSystem(0x3b2271c0, second.AsPPObj());
    SetSystemC(second->GetSystemID());
    registry->SerializeSystem(file, second, 0x4f626a4d, 2, 0);
    folder->FinishLoad();
    return 0;
}

int cEdithObjectModule::PostLoad(long version) {
    bool result = true;
    bool done = false;
    while (!done && result) {
        result = LoadStep(version, &done);
    }
    return result;
}

bool cEdithObjectModule::InitForNewLot() {
    DeleteAllObjects();
    SharedInit();
    return true;
}

bool cEdithObjectModule::AggregateAdd(uint32 id, cIEdithObjectModuleAggregate* aggregate) {
    std::unordered_map<uint32, cRefHolder<cIEdithObjectModuleAggregate> >::iterator it = mAggregates.find(id);
    if (it != mAggregates.end()) return false;
    mAggregates.insert(std::pair<const uint32, cRefHolder<cIEdithObjectModuleAggregate> >(id, aggregate));
    return true;
}

bool cEdithObjectModule::AggregateFind(uint32 id, uint32 iid, void** out) {
    std::unordered_map<uint32, cRefHolder<cIEdithObjectModuleAggregate> >::iterator it = mAggregates.find(id);
    if (it == mAggregates.end()) return false;
    return it->second->QueryInterface(iid, out);
}

bool cEdithObjectModule::AggregateRemove(uint32 id) {
    std::unordered_map<uint32, cRefHolder<cIEdithObjectModuleAggregate> >::iterator it = mAggregates.find(id);
    if (it == mAggregates.end()) return false;
    mAggregates.erase(it);
    return true;
}

void cEdithObjectModule::AggregateClear() {
    mAggregates.clear();
}

// The object functions whose objects are kept in lists of their own.
static const int sListedFunctions[18] = {16, 17, 18, 19, 20, 21, 24, 25, 14, 28, 26, 29, 24, 31, 42, 44, 15, 53};

short cEdithObjectModule::AddObject(cITSObject* object, short id, bool atEnd) {
    GetNeighborhoodSystem();
    if (id == 0) {
        id = 1;
        size_t size = mObjectTable.size();
        while (id <= size && mObjectTable[id - 1]) id++;
    }
    if (id < 1) return 0;
    while (mObjectTable.size() < (uint16)id) {
        mObjectTable.push_back(cRefHolder<cITSObject>());
        mFreeIDs.push_back(0);
    }
    if (mObjectTable[(uint16)id - 1]) return 0;
    if (object->GetID() != 0) object->GetID();
    mObjectTable[(uint16)id - 1] = object;
    mFreeIDs[(uint16)id - 1] = 0xffff;
    object->SetID(id);
    if (atEnd) {
        mObjectList.push_back(object);
    } else {
        mObjectList.push_front(object);
    }
    cRefHolder<cITSPerson> person;
    if (object->QueryInterface(0x5a69d3d5, (void**)person.AsPPObj())) mPeople.push_back(person);
    int type = object->GetType();
    if (type == 0x12 || type == 0xd) mList1a88.push_back(object);
    {
        long guid = object->GetSelector()->GetGUID();
        std::map<long, tInstanceList*>::iterator it = mInstances.find(guid);
        if (it != mInstances.end()) {
            it->second->push_back(object);
        } else {
            tInstanceList* instances = new tInstanceList;
            instances->push_back(object);
            mInstances[guid] = instances;
        }
    }
    AddOrUpdateObjectInObjectsByMotiveAds(object);
    const int* listed = sListedFunctions;
    for (int i = 0; i < 18; i++, listed++) {
        int index = *listed;
        cITSObjectFunction* function = object->GetFunctionTable()->GetFunction(index);
        if (function && (function->GetActionTree() || function->GetGuardTree())) mRooms[index].insert(object);
    }
    AggregateOn098(object);
    return id;
}

// Not matching yet: the list of the game gives its nodes back to an allocator of its own.
void cEdithObjectModule::RemoveObject(cITSObject* object) {
    cRefHolder<cITSObject> held(object);
    uint16 id = object->GetID();
    if (mObjectTable[(short)id - 1] != object) return;
    mObjectTable[(short)id - 1].AsPPObj();
    std::vector<short>::iterator queued = std::find(mKillQueue.begin(), mKillQueue.end(), (short)id);
    if (queued != mKillQueue.end()) mKillQueue.erase(queued);
    queued = std::find(mKillWhenUnusedQueue.begin(), mKillWhenUnusedQueue.end(), (short)id);
    if (queued != mKillWhenUnusedQueue.end()) mKillWhenUnusedQueue.erase(queued);
    mObjectList.remove(object);
    cRefHolder<cITSPerson> person;
    object->QueryInterface(0x5a69d3d5, (void**)person.AsPPObj());
    if (person) {
        tPersonList::iterator it = std::find(mPeople.begin(), mPeople.end(), person);
        if (it != mPeople.end()) {
            mPeople.erase(it);
            UpdateSelectablePeople();
        }
        person.AsPPObj();
    }
    int type = object->GetType();
    if (type == 0x12 || type == 0xd) {
        std::vector<cRefHolder<cITSObject> >::iterator it = std::find(mList1a88.begin(), mList1a88.end(), object);
        if (it != mList1a88.end()) mList1a88.erase(it);
    }
    RemoveObjectFromObjectsByMotiveAds(object, 0);
    const int* listed = sListedFunctions;
    for (int i = 0; i < 18; i++, listed++) {
        mRooms[*listed].erase(object);
    }
    while (std::find(mDisablers.begin(), mDisablers.end(), object) != mDisablers.end()) EnableBuyAndBuild(object);
    {
        long guid = object->GetSelector()->GetGUID();
        std::map<long, tInstanceList*>::iterator found = mInstances.find(guid);
        if (found != mInstances.end()) {
            tInstanceList* instances = found->second;
            tInstanceList::iterator it = std::find(instances->begin(), instances->end(), object);
            if (it != instances->end()) instances->erase(it);
        }
    }
    object->GetID();
    for (cRefHolder<cITSDialog>& dialog : mHeld) {
        if (dialog->GetObject() && dialog->GetObject() == object) dialog->Cancel();
    }
    UnsubscribeMessages(object);
    Method99(object);
    object->CleanUp();
    long groupID = object->GetGroupID();
    if (groupID != -1) {
        cITSObjectGroup* group = ObjectGroup(groupID);
        if (group) {
            group->RemoveObject(object->GetID());
            if (group->GetCount() == 0) DeleteObjectGroup(groupID);
        }
    }
}

void cEdithObjectModule::EnableBuyAndBuild(cITSObject* object) {
    std::vector<cRefHolder<cITSObject> >::iterator it = std::find(mDisablers.begin(), mDisablers.end(), object);
    if (it != mDisablers.end()) mDisablers.erase(it);
    bool disabled = IsBuyAndBuildDisabled();
    cRefHolder<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xde);
    message->SetData(disabled == 0);
    GetMessageServer()->Post(message, 0);
}

short cEdithObjectModule::ReadObjectRecord(cITSObject* object, short id) {
    return AddObject(object, id, false);
}

bool cEdithObjectModule::PostSim(bool skipKillQueue) {
    GetNeighborhoodSystem();
    bool result = Method107();
    if (Method100()) result = true;
    if (!skipKillQueue) {
        Method105();
        FlushKillQueue();
    }
    cITSPerson* person = GetSelectedPerson();
    if (!person) {
        AdvanceSelectedPerson();
    } else if (!person->IsAsleep() || person->IsHidden()) {
        AdvanceSelectedPerson();
    }
    return result;
}

void cEdithObjectModule::FlushKillQueue() {
    while (mKillQueue.size() != 0) {
        short id = *mKillQueue.begin();
        mKillQueue.erase(mKillQueue.begin());
        cITSObject* object = GetObjectFromID(id);
        if (object && object->GetFlag(0x10000)) {
            if (object->IsPerson()) {
                cRZAutoRefCount<cITSPerson> person;
                object->QueryInterface(0x5a6216f6, (void**)person.AsPPObj());
                if (person && person->IsLeaving()) person->Leave();
            }
            RemoveObjectByID(id);
        }
    }
}

bool cEdithObjectModule::HasObjectWithSelector(long guid) {
    std::map<long, tInstanceList*>::iterator it = mInstances.find(guid);
    if (it != mInstances.end()) return !it->second->empty();
    return false;
}

void cEdithObjectModule::OnEnteringLiveMode() {
    for (cITSPerson* p : mPeople) {
        p->OnEnteringLive();
    }
}

void cEdithObjectModule::OnLeavingLiveMode() {
    for (cITSPerson* p : mSelectablePeople) {
        p->OnLeavingLive();
    }
}

void cEdithObjectModule::NotifyLeaveLiveMode() {
    for (cITSObject* o : mObjectList) {
        o->OnLeaveLiveMode();
    }
}

cITSObject* cEdithObjectModule::GetObjectFromID(long id) {
    if (id < 1 || id > (int)mObjectTable.size()) return 0;
    return mObjectTable[id - 1];
}

cITSObject* cEdithObjectModule::GetValidatedObjectFromID(long id) {
    if (id < 1 || id > mObjectTable.size()) return 0;
    cRefHolder<cITSObject> object(mObjectTable[id - 1]);
    if (object && !object->GetFlag(0x10000) && !object->GetFlag(0x20000)) return object;
    return 0;
}

std::list<cITSObject*>* cEdithObjectModule::GetObjectList() {
    return &mObjectList;
}

cRoomRecord* cEdithObjectModule::GetRoomRecord(int index) {
    return &mRooms[index];
}

std::vector<cITSObject*>* cEdithObjectModule::GetObjectTable() {
    return (std::vector<cITSObject*>*)&mObjectTable;
}

tInstanceList* cEdithObjectModule::GetInstances(cITSSelector* selector) {
    long guid = selector->GetGUID();
    std::map<long, tInstanceList*>::iterator it = mInstances.find(guid);
    if (it != mInstances.end()) return it->second;
    tInstanceList* instances = new tInstanceList;
    mInstances[guid] = instances;
    return instances;
}

bool cEdithObjectModule::IsAnySimActive() {
    for (tPersonList::iterator it = mPeople.begin(), end = mPeople.end(); it != end; ++it) {
        if ((*it)->IsAsleep() && !(*it)->IsHidden() && !(*it)->IsOffLot() && (*it)->AsObject()->IsSelectable())
            return true;
    }
    return false;
}

bool cEdithObjectModule::IsSelectableSimAwakeVisibleAndInWorld() {
    for (tPersonList::iterator it = mPeople.begin(), end = mPeople.end(); it != end; ++it) {
        if ((*it)->IsAsleep()) return false;
        if ((*it)->AsObject()->GetData(0x22) == 0 && (*it)->AsObject()->IsSelectable() &&
            ((*it)->GetMotive(0x9f, 1) & 1))
            return false;
    }
    return true;
}

bool cEdithObjectModule::ShouldLiveModeStop() {
    return GetNeighborhoodSystem()->GetNeighborhoodInfo()->IsHidden();
}

cITSPerson* cEdithObjectModule::GetSelectedPerson() {
    for (tPersonList::iterator it = mPeople.begin(), end = mPeople.end(); it != end; ++it) {
        cITSPerson* p = *it;
        if (p && p->AsObject()->GetSelector() && (p->AsObject()->GetRoomFlags() & 2))
            return p;
    }
    return 0;
}

cITSPerson* cEdithObjectModule::AdvanceSelectedPerson() {
    if (!mSelectablePeople.empty()) {
        cITSPerson* next = 0;
        tPersonList::iterator it = mSelectablePeople.begin();
        tPersonList::iterator end = mSelectablePeople.end();
        while (it != end) {
            if ((*it++)->IsSelected()) break;
        }
        if (it == end) it = mSelectablePeople.begin();
        if (it != end) {
            tPersonList::iterator current = it;
            do {
                if (!(*current)->IsHidden()) {
                    next = *current;
                    break;
                }
                ++current;
                if (current == mSelectablePeople.end()) current = mSelectablePeople.begin();
            } while (current != it);
        }
        SetSelectedPerson(next);
        return next;
    }
    return 0;
}

cITSObject* cEdithObjectModule::GetObjectByGUID(long guid) {
    cITSSelector* selector = GetNeighborhoodSystem()->GetObjectFolder()->GetSelectorByGUID(guid);
    if (selector) {
        tInstanceList* instances = GetInstances(selector);
        if (!instances->empty()) return instances->front();
    }
    return 0;
}

cITSPerson* cEdithObjectModule::GetPersonByGUID(long guid) {
    for (tPersonList::iterator it = mPeople.begin(), end = mPeople.end(); it != end; ++it) {
        if ((*it)->AsObject()->GetSelector()->GetGUID() == guid) return *it;
    }
    return 0;
}

int cEdithObjectModule::GetNumObjects() {
    return mObjectTable.size();
}

std::vector<cITSPerson*>* cEdithObjectModule::GetPeople() {
    return (std::vector<cITSPerson*>*)&mPeople;
}

std::vector<cITSPerson*>* cEdithObjectModule::GetSelectablePeople() {
    return (std::vector<cITSPerson*>*)&mSelectablePeople;
}

void* cEdithObjectModule::GetList1a88() {
    return &mList1a88;
}

int cEdithObjectModule::GetObjectsWithAdsForMotiveSet(uint32 mask, long motive, tObjectRanges& out) {
    if (motive >= 13) return 0;
    out.clear();
    int total = 0;
    uint32 bit = 1;
    for (int i = 0; i < 16; i++, bit <<= 1) {
        if (mask & bit) {
            const tObjectSet& objects = mObjectAds[motive][i];
            out.push_back(std::make_pair(objects.begin(), objects.end()));
            total += objects.size();
        }
    }
    return total;
}

void cEdithObjectModule::FillInMotiveArrayWithObjectsWithAds(long* counts, long motive) {
    for (int i = 0; i < 16; i++) {
        counts[i] = mObjectAds[motive][i].size();
    }
}

void cEdithObjectModule::CleanUpContainedObjectsFor(cITSObject* object) {
    for (tPersonList::iterator it = mPeople.begin(), end = mPeople.end(); it != end; ++it) {
        if ((*it)->AsObject() != object) (*it)->AsObject()->ResetInteractions(object, 0);
    }
}

void cEdithObjectModule::UpdateSimObjects() {
    for (cITSObject* o : mObjectList) {
        o->SendEvent(0xd, 0, 0, 0, 0);
    }
}

void* cEdithObjectModule::GetList1a94() {
    return &mList1a94;
}

int cEdithObjectModule::GetIdleState() {
    return mIdleState;
}

void cEdithObjectModule::BroadcastMessage(int type, int a, int b, int c, int d) {
    switch (type) {
    case 0:
        BroadcastMessage(cRZString(sBroadcastName0), a, b, c, d);
        break;
    case 1:
        BroadcastMessage(cRZString(sBroadcastName1), a, b, c, d);
        break;
    case 2:
        BroadcastMessage(cRZString(sBroadcastName2), a, b, c, d);
        break;
    }
}

void cEdithObjectModule::BroadcastMessage(const cIGZString& name, int a, int b, int c, int d) {
    short params[4] = {(short)a, (short)b, (short)c, (short)d};
    for (std::list<cITSObject*>::iterator it = mObjectList.begin(), end = mObjectList.end(); it != end; ++it) {
        cITSTreeTable* table = (*it)->GetTreeTable();
        uint16 tree = table->FindTree(name, 0, 0);
        if (tree) {
            cITSObject* object = *it;
            cITSTreeSim* sim = object->GetTreeSim();
            sim->RunTree(table, 0, tree, object->GetID(), 4, params, 0, 0);
        }
    }
}

void cEdithObjectModule::BroadcastToInventory(int type, int a, int b, int c, int d) {
    switch (type) {
    case 0:
        BroadcastToInventory(cRZString(sBroadcastName0), a, b, c, d);
        break;
    case 1:
        BroadcastToInventory(cRZString(sBroadcastName1), a, b, c, d);
        break;
    case 2:
        BroadcastToInventory(cRZString(sBroadcastName2), a, b, c, d);
        break;
    }
}

void cEdithObjectModule::SubscribeMessage(cITSObject* object, int message, const cIGZString& name) {
    if (mMessageRegistration.NeedsNotification(message)) {
        GetMessageServer()->AddNotification(this, message);
    }
    std::unordered_map<int, cRZString>& names = mSubscribers[message];
    static_cast<cIGZString&>(names[object->GetID()]).operator=(name);
    std::unordered_set<uint32>& messages = mSubscriptions[object->GetID()];
    messages.insert(message);
}

void cEdithObjectModule::UnsubscribeMessage(cITSObject* object, int message) {
    uint32 id = object->GetID();
    std::unordered_map<uint32, std::unordered_map<int, cRZString> >::iterator it = mSubscribers.find(id);
    if (it != mSubscribers.end()) {
        it->second.erase(message);
        if (it->second.empty()) mSubscribers.erase(it);
    }
    std::unordered_map<int, std::unordered_set<uint32> >::iterator it2 = mSubscriptions.find(id);
    if (it2 != mSubscriptions.end()) {
        it2->second.erase(message);
        if (it2->second.empty()) mSubscriptions.erase(it2);
    }
}

void cEdithObjectModule::ModuleUnknown106(cITSObject* object) {
    if (!object) return;
    if (!mSelectablePeople.empty()) return;
    if (!IsSelectableSimAwakeVisibleAndInWorld()) return;
    if (!GetMessageServer()) return;
    cRefHolder<cTSWantMessage> message(new cTSWantMessage);
    if (message) {
        message->SetType(0x96);
        GetMessageServer()->PostMessage(message);
    }
}

void* FillWords(uint32* dest, uint32 count, const uint32* value, void* unused) {  // guess
    uint32 zero = 0;
    if (memcmp(value, &zero, sizeof(zero)) == 0) {
        memset(dest, 0, count * 4);
        return dest + count;
    }
    uint32 n = count;
    uint32* p = dest;
    while (n != 0) {
        *p = *value;
        p++;
        n--;
    }
    return p;
}

void cEdithObjectModule::KillObjectNowHelper(cITSObject* object, bool flag) {
    if (!object) return;
    if (!flag) {
        if (object->GetFlag(0x10000)) return;
    }
    if (object->IsPerson()) {
        cRZAutoRefCount<cITSPerson> person;
        object->QueryInterface(0x5a6216f6, (void**)person.AsPPObj());
        if (!person) return;
        cITSPerson* p = person->PersonUnknown06();
        if (p == person.mPtr) {
            cITSPersonNode* node = p->PersonUnknown07();
            while (node) {
                KillObjectNowHelper(node->NodeUnknown11(), flag);
                node = node->NodeUnknown07();
            }
        }
    }
    object->ObjectUnknown26(0x10000, true);
    int count = object->ObjectUnknown66();
    for (int i = 0; i < count; i++) {
        cITSObject* child = object->ObjectUnknown69(i);
        if (!child || child == object) continue;
        cITSObjectCheck* check = child->ObjectUnknown64();
        if (check->Check(9) == 2) continue;
        KillObjectNowHelper(child, false);
    }
}

void cEdithObjectModule::Method118(cITSObject* object) {
    if (!object) return;
    int count = object->ObjectUnknown66();
    std::vector<short> ids;
    for (int i = 0; i < count; i++) {
        cITSObjectLink* link = object->ObjectUnknown68(i);
        short id = link->GetLinkID();
        if (id) ids.push_back(id);
    }
    for (std::vector<short>::iterator it = ids.begin(); it != ids.end(); ++it) {
        cITSObject* other = GetObjectFromID(*it);
        if (!other) continue;
        if (other->GetFlag(0x10000)) continue;
        if (other->GetFlag(0x20000)) continue;
        if (other->ObjectUnknown93(3) == 0) continue;
        other->SendEvent(3, 0, 0, 0, 0);
    }
}

void cEdithObjectModule::KillObject(short id) {
    cITSObject* object = GetObjectFromID(id);
    if (!object) return;
    if (object->GetFlag(0x10000)) return;
    if (object->Method29(1)) return;
    if (object->IsInUse()) {
        object->Method30(1, 1);
        short objectId = object->GetID();
        mKillWhenUnusedQueue.push_back(objectId);
    } else {
        KillObjectNow(id, true);
    }
}

uint32 cEdithObjectModule::GetGZCLSID() {
    return 0x4f626a4d;
}

bool cEdithObjectModule::LoadObjects(cITSObjectFileRef* file) {
    for (std::list<cITSObject*>::iterator it = mObjectList.begin(), end = mObjectList.end(); it != end; ++it) {
        if (*it)
            (*it)->LoadFrom(file);
    }
    return true;
}
