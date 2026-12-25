#include <string.h>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <vector>
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour.
class cITSObjectSelector;
class cITSObject;
class cITSResource;

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int extra = 0);  // defined in the engine library
    void deallocate(T* ptr, size_t count);  // defined in the engine library
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::set<unsigned int, std::less<unsigned int>, cRZAllocator<unsigned int> > tSelectorSet;

class cITSNamedString {
public:
    virtual void Str00();
    virtual void Str01();
    virtual void Str02();
    virtual void Str03();
    virtual void Str04();
    virtual void Str05();
    virtual void Str06();
    virtual void Str07();
    virtual void SetValue(const void* value);
};

class cITSBehavior : public cIGZUnknown {
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual const void* GetNameAt(int index);
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual int GetValue15();
    virtual int GetNameIndex();
};

class cITSObjectDefinition : public cIGZUnknown {
public:
    virtual int GetData(int index);
    virtual void Def04();
    virtual void Def05();
    virtual void Def06();
    virtual void Def07();
    virtual bool IsSingleTile();
    virtual bool IsMaster();
    virtual int Def10();  // guess
    virtual short GetSubIndex(int x, int y);
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void Sel03();
    virtual cITSObjectDefinition* GetDefinition();
    virtual void SetRecord(void* record);
    virtual int GetKind();
    virtual short GetID();
    virtual const char* GetName();
    virtual void Sel09();
    virtual void Sel10();
    virtual bool IsSameObject(cITSObjectSelector* other);
    virtual void Sel12();
    virtual void Sel13();
    virtual void Sel14();
    virtual void Sel15();
    virtual void Sel16();
    virtual void Sel17();
    virtual cITSBehavior* GetBehavior();
    virtual void Sel19(int value);  // guess
    virtual void Sel20(int value);  // guess
    virtual void Sel21();
    virtual void Sel22();
    virtual void Sel23(int value);  // guess
    virtual void Sel24();
    virtual void Sel25();
    virtual void Sel26();
    virtual void Sel27();
    virtual int GetGUID();
    virtual void Sel29();
    virtual void Sel30();
    virtual void Sel31(int value);  // guess
    virtual void Sel32();
    virtual void Sel33();
    virtual void Sel34();
    virtual void Sel35();
    virtual void Sel36();
    virtual void Sel37();
    virtual bool IsMissing();
    virtual void Sel39();
    virtual int GetValueA0();
    virtual void Sel41();
    virtual int GetValueA8();
    virtual void Sel43();
    virtual void Sel44();
    virtual void Sel45();
    virtual void Sel46();
    virtual void Sel47();
    virtual void Sel48();
    virtual void Sel49();
    virtual void Sel50();
    virtual void Sel51();
    virtual void Sel52();
    virtual void Sel53();
    virtual void Sel54();
    virtual void Sel55(int value);  // guess
    virtual void Sel56();
    virtual void Sel57();
    virtual void SetActive(int active);
    virtual void Sel59();
    virtual void Sel60();
    virtual void Sel61();
    virtual void SetLoaded(int loaded);
    virtual bool IsLoaded();
    virtual void Sel64();
    virtual void Sel65();
    virtual void Sel66();
    virtual void Sel67();
    virtual void Sel68();
    virtual void Sel69();
    virtual void Sel70();
    virtual void Sel71();
    virtual void Sel72();
    virtual int Sel73();  // guess
    virtual void Sel74();
    virtual class cITSResourceSource* GetSource();
    virtual int Sel76();  // guess
    virtual void Sel77();  // guess
    virtual void Sel78();  // guess
    virtual void Sel79();  // guess
    virtual void Sel80();  // guess
};

struct cTSResourceID {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
};

class cITSResourceSource : public cIGZUnknown {
public:
    virtual cTSResourceID GetResourceID();
};

class cITSObjectFile {
public:
    virtual void File00();
    virtual void File01();
    virtual void Release();
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual int GetState();
    virtual short GetFileID();
};

class cITSTreeData {
public:
    virtual void Tree00();
    virtual void Tree01();
    virtual void Tree02();
    virtual void Tree03();
    virtual void Tree04();
    virtual void Tree05();
    virtual void Tree06();
    virtual void Tree07();
    virtual void Tree08();
    virtual void Tree09();
    virtual void Tree10();
    virtual void Tree11();
    virtual void Tree12();
    virtual void Tree13();
    virtual void Tree14();
    virtual void Tree15();
    virtual void Tree16();
    virtual void Tree17();
    virtual void Tree18();
    virtual void Tree19();
    virtual void Tree20();
    virtual void Tree21();
    virtual void Tree22();
    virtual void Tree23();
    virtual void Tree24();
    virtual void Tree25();
    virtual void Tree26();
    virtual void Tree27();
    virtual void Tree28();
    virtual void Tree29();
    virtual void Tree30();
    virtual void Tree31();
    virtual void Tree32();
    virtual void Tree33();
    virtual void Tree34();
    virtual void Tree35();
    virtual void Tree36();
    virtual void Tree37();
    virtual void Tree38();
    virtual void Tree39();
    virtual void Tree40();
    virtual void Tree41();
    virtual void Tree42();
    virtual void Tree43();
    virtual void Tree44();
    virtual void Tree45();
    virtual void Tree46();
    virtual void Tree47();
    virtual void Tree48();
    virtual void Tree49();
    virtual void Tree50();
    virtual void Tree51();
    virtual void Tree52();
    virtual void Tree53();
    virtual void Tree54();
    virtual void Tree55();
    virtual void Tree56();
    virtual unsigned short GetID();
};

class cITSStackElem {
public:
    virtual void Elem00();
    virtual void Elem01();
    virtual void Elem02();
    virtual void Elem03();
    virtual void Elem04();
    virtual void Elem05();
    virtual void Elem06();
    virtual void Elem07();
    virtual void Elem08();
    virtual void Elem09();
    virtual cITSTreeData* GetTree();
};

class cITSThread {
public:
    virtual void Thread00();
    virtual void Thread01();
    virtual void Thread02();
    virtual void Thread03();
    virtual void Thread04();
    virtual void Thread05();
    virtual void Thread06();
    virtual void Thread07();
    virtual void Thread08();
    virtual void Thread09();
    virtual void Thread10();
    virtual void Thread11();
    virtual void Thread12();
    virtual void Thread13();
    virtual void Thread14();
    virtual void Thread15();
    virtual void Thread16();
    virtual void Thread17();
    virtual void Thread18();
    virtual void Thread19();
    virtual void Thread20();
    virtual void Thread21();
    virtual void Thread22();
    virtual void Thread23();
    virtual void Thread24();
    virtual void Thread25();
    virtual void Thread26();
    virtual void Thread27();
    virtual void Thread28();
    virtual void Thread29();
    virtual void Thread30();
    virtual void Thread31();
    virtual void Thread32();
    virtual void Thread33();
    virtual void Thread34();
    virtual void Thread35();
    virtual void Thread36();
    virtual cITSStackElem* GetCurrentElem();
};

class cITSThreadRef {
public:
    cITSThread* mThread;
};

class cITSSaveStream {
public:
    virtual void Out00();
    virtual void Out01();
    virtual void Out02();
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual int WriteID(int id);
    virtual void Out07();
    virtual void Out08();
    virtual void WriteInt(int value);  // guess
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool EndVersion();  // guess
    virtual void SetVersion(class cStreamVersion* version);  // guess
};

class cStreamVersion {
public:
    cStreamVersion(uint32 version);  // guess
    char mData[0x14];  // guess
};

class cITSLoadStream {
public:
    virtual void In00();
    virtual void In01();
    virtual void In02();
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual void ReadShort(short* value);
    virtual void In07();
    virtual void In08();
    virtual void ReadInt(int* value);
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual void In15();
    virtual void In16();
    virtual void In17();
    virtual void In18();
    virtual void In19();
    virtual class cITSTypeInfo* GetTypeInfo();
};

class cITSTypeInfo {
public:
    virtual void Type00();
    virtual void Type01();
    virtual void Type02();
    virtual void Type03();
    virtual void Type04();
    virtual void Type05();
    virtual void Type06();
    virtual void Type07();
    virtual void Type08();
    virtual void Type09();
    virtual void Type10();
    virtual void Type11();
    virtual void Type12();
    virtual void Type13();
    virtual void Type14();
    virtual void Type15();
    virtual void Type16();
    virtual void Type17();
    virtual void Type18();
    virtual void Type19();
    virtual void Type20();
    virtual void Type21();
    virtual void Type22();
    virtual void Type23();
    virtual void Type24();
    virtual void Type25();
    virtual void Type26();
    virtual void Type27();
    virtual void Type28();
    virtual void Type29();
    virtual void Type30();
    virtual void Type31();
    virtual void Type32();
    virtual void Type33();
    virtual void Type34();
    virtual void Type35();
    virtual void Type36();
    virtual void Type37();
    virtual void Type38();
    virtual void Type39();
    virtual void Type40();
    virtual void Type41();
    virtual void Type42();
    virtual void Type43();
    virtual void Type44();
    virtual void Type45();
    virtual void Type46();
    virtual void Type47();
    virtual void Type48();
    virtual void Type49();
    virtual void Type50();
    virtual void Type51();
    virtual void Type52();
    virtual void Type53();
    virtual void Type54();
    virtual void Type55();
    virtual void Type56();
    virtual void Type57();
    virtual void Type58();
    virtual void Type59();
    virtual void Type60();
    virtual void Type61();
    virtual void Type62();
    virtual void Type63();
    virtual void Type64();
    virtual void Type65();
    virtual void Type66();
    virtual void Type67();
    virtual void Type68();
    virtual void Type69();
    virtual void Type70();
    virtual void Type71();
    virtual void Type72();
    virtual void Type73();
    virtual void Type74();
    virtual void Type75();
    virtual void Type76();
    virtual void Type77();
    virtual const unsigned int& GetVersion();
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual void Obj03();
    virtual cITSObjectDefinition* GetDefinition();
    virtual void SetRecord(void* record);
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Obj06();
    virtual void Obj07();
    virtual void Obj08(cITSResource* resource);
    virtual void Obj09();
    virtual void Obj10();
    virtual void Obj11();
    virtual void Obj12();
    virtual void Obj13();
    virtual void Obj14();
    virtual void Obj15();
    virtual void Obj16();
    virtual void Obj17();
    virtual cITSNamedString* GetNameString();
    virtual void Set4C(void* value);  // guess
    virtual void Obj20();
    virtual int Obj21();  // guess
    virtual void Obj22();
    virtual void Set5C(int value);
    virtual void Obj24();
    virtual void Obj25();
    virtual void Obj26();
    virtual void Obj27();
    virtual int Obj28();  // guess
    virtual void Obj29();
    virtual void Obj30();
    virtual void Obj31();
    virtual void Obj32();
    virtual void Obj33();
    virtual void Obj34();
    virtual void Obj35();
    virtual void Obj36();
    virtual void Obj37();
    virtual void Obj38();
    virtual void Obj39();
    virtual void Obj40();
    virtual void SetValueA4(int value);
    virtual void Obj42();
    virtual void SetValueAC(int value);
    virtual void Obj44();
    virtual short GetType();
    virtual void Obj46();
    virtual void Obj47();
    virtual void Obj48();
    virtual void Obj49();
    virtual void Obj50();
    virtual void Obj51();
    virtual void Obj52();
    virtual void Obj53();
    virtual void Obj54();
    virtual void SetDC(int value);
    virtual void Obj56();
    virtual void Obj57();
    virtual void Obj58();
    virtual void Obj59();
    virtual void Obj60();
    virtual void Obj61();
    virtual void Obj62();
    virtual void Obj63();
    virtual void Obj64();
    virtual void Obj65();
    virtual int GetGUID();
    virtual cITSObjectDefinition* Obj67();  // guess
    virtual void Obj68();  // guess
    virtual void Obj69();  // guess
    virtual int Obj70();  // guess
};

class cITSObjectResource : public cIGZUnknown {  // guess
public:
    virtual void Use(int a, int b, void* c, void* d, int e);  // guess
};

class cITSResource : public cIGZUnknown {
public:
    virtual void Use(int a, int b);  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual void GetResource(int type, int group, cITSResource** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITSResourceSegment : public cIGZUnknown {
public:
    virtual void Seg03();
    virtual void Seg04();
    virtual void Seg05();
    virtual void Seg06();
    virtual void Seg07();
    virtual void Seg08();
    virtual void Seg09();
    virtual void DeleteResource(const cTSResourceID& id);
};

class ITSStateRegistry {
public:
    virtual void Reg00();
    virtual void Reg01();
    virtual void Reg02();
    virtual cITSResourceSegment* GetSegment();
    virtual void Reg04();
    virtual void GetRecord(const void* key, unsigned int type, void** out, int a, int b);
    virtual void Reg06();
    virtual void Reg07();
    virtual void Reg08();
    virtual void Reg09();
    virtual void Reg10();
    virtual void Reg11();
    virtual void Reg12();
    virtual void Reg13();
    virtual void Reg14();
    virtual void Reg15();
    virtual void Reg16();
    virtual void Reg17();
    virtual void Reg18();
    virtual void Reg19();
    virtual void Reg20();
    virtual void Reg21();
    virtual void Reg22();
    virtual void Reg23();
    virtual void Reg24();
    virtual void Reg25();
    virtual void Reg26();
    virtual void Reg27();
    virtual void Reg28();
    virtual void Reg29();
    virtual void Reg30();
    virtual void Reg31();
    virtual void Reg32();
    virtual void Reg33();
    virtual void Reg34();
    virtual void Reg35();
    virtual void Reg36();
    virtual void Reg37();
    virtual void Reg38();
    virtual void Reg39();
    virtual void Reg40();
    virtual void Reg41();
    virtual void Reg42();
    virtual void Reg43();
    virtual void Reg44();
    virtual void Reg45();
    virtual void Reg46();
    virtual void Reg47();
    virtual void Reg48();
    virtual void Reg49();
    virtual void Reg50();
    virtual void Reg51();
    virtual void Reg52();
    virtual void Reg53();
    virtual void Reg54();
    virtual void Reg55();
    virtual void Reg56();
    virtual void Reg57();
    virtual void Reg58();
    virtual void Reg59();
    virtual void Reg60();
    virtual void Reg61();
    virtual void Reg62();
    virtual void Reg63();
    virtual void Reg64();
    virtual void Reg65();
    virtual void Reg66();
    virtual void Reg67();
    virtual void Reg68();
    virtual void Reg69();
    virtual void Reg70();
    virtual void Reg71();
    virtual void EnumResources(cIGZUnknown* callback, void* source, int flags);
};

class cTSPersonGlobals {
public:
    virtual void Glob00();
    virtual void Glob01();
    virtual void Glob02();
    virtual void Glob03();
    virtual void Glob04();
    virtual void Glob05();
    virtual void Glob06();
    virtual void Glob07();
    virtual void Glob08();
    virtual void Glob09();
    virtual void Glob10();
    virtual void Glob11();
    virtual void Glob12();
    virtual void Glob13();
    virtual void Glob14();
    virtual void Glob15();
    virtual void Glob16();
    virtual void Glob17();
    virtual void Glob18();
    virtual void Glob19();
    virtual void Glob20();
    virtual void Glob21();
    virtual void Glob22();
    virtual void Glob23();
    virtual void Glob24();
    virtual void Glob25();
    virtual void Glob26();
    virtual void Glob27();
    virtual void Glob28();
    virtual void Glob29();
    virtual void Glob30();
    virtual void Glob31();
    virtual void Glob32();
    virtual void Glob33();
    virtual void Glob34();
    virtual void Glob35();
    virtual void Glob36();
    virtual void Glob37();
    virtual void Glob38();
    virtual void Glob39();
    virtual void Glob40();
    virtual void Glob41();
    virtual void Glob42();
    virtual void Glob43();
    virtual void Glob44();
    virtual void Glob45();
    virtual void Glob46();
    virtual void Glob47();
    virtual void Glob48();
    virtual void Glob49();
    virtual void Glob50();
    virtual void Glob51();
    virtual void Glob52();
    virtual void Glob53();
    virtual void Glob54();
    virtual void Glob55();
    virtual void Glob56();
    virtual void Glob57();
    virtual void Glob58();
    virtual void Shutdown();
};

ITSStateRegistry* GetStateRegistry();
cTSPersonGlobals* GetPersonGlobals();

class cGZMessage : public cIGZUnknown {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cGZMessage();
    char mData[0x28];
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetData1(long data);
};

class cIGZMessageServer : public cIGZUnknown {
public:
    virtual void Send(cGZMessage* message);
};

cIGZMessageServer* GetMessageServer();

template <class T>
class tPtr {
public:
    tPtr(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~tPtr() {
        if (mPtr) mPtr->Release();
    }
    tPtr() : mPtr(0) {}
    tPtr(const tPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    tPtr& operator=(const tPtr& other) {
        if (this != &other) *this = other.mPtr;
        return *this;
    }
    tPtr& operator=(T* p) {
        if (mPtr != p) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T** AsPPObj() {
        Reset();
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTerrainMessageRegistration {
public:
    void Remove(cIGZMessageTarget2* target, int flags);
    char mData[8];
    int mField08;  // guess
};

struct cTSGuidHash {
    size_t operator()(int key) const {
        unsigned int h = key * 0x1001u;
        h ^= h >> 22;
        h += h << 4;
        h ^= h >> 9;
        h *= 0x401;
        h ^= h >> 2;
        h *= 0x81;
        h ^= h >> 12;
        return h;
    }
};

typedef std::unordered_map<int, tPtr<cITSObjectSelector>, cTSGuidHash> tSelectorMap;
typedef std::vector<tPtr<cITSObjectSelector> > tSelectorList;

struct cTSResourceKey {
    uint32 mType;
    int mGroup;
    int mInstance;
    int mPad;
};

class cITSBehaviorFinder : public cIGZUnknown {
public:
    virtual int WriteBehavior(cITSSaveStream* stream, cITSThreadRef* thread);
    virtual void ReadBehavior(cITSLoadStream* stream, cITSBehavior** out);
};

struct HoleRecord {
    char mData[0x58];
};  // guess

class cITSObjectFolder : public cIGZUnknown {
public:
    virtual void Folder03();
    virtual void Folder04();
    virtual void Shutdown();
    virtual void Folder06();
    virtual const void* GetMissingName();
    virtual int WriteBehavior(cITSSaveStream* stream, cITSThreadRef* thread);
    virtual void ReadBehavior(cITSLoadStream* stream, cITSBehavior** out);
    virtual int CountSelectors();
    virtual int CountObjectSelectors();
    virtual int CountSemiGlobalSelectors();
    virtual cITSObjectSelector* GetNthSelector(int index);
    virtual cITSObjectSelector* GetSelectorByGUID(int guid);
    virtual cITSObjectSelector* GetSelectorByBehavior(cITSBehavior* behavior);
    virtual cITSObjectSelector* GetSelectorByName(const char* name);
    virtual cITSObjectSelector* GetSelectorBySaveType(int type);
    virtual cITSObjectSelector* GetGlobalSelector();
    virtual cITSObjectSelector* GetSemiGlobalSelector(unsigned int index);
    virtual cITSObjectSelector* GetSubTileSelector(cITSObjectSelector* selector, int x, int y, int level);
    virtual cITSObjectSelector* GetLeadSelector(cITSObjectSelector* selector);
    virtual cITSObjectSelector* GetMasterSelector(cITSObjectSelector* selector);
    virtual cITSObjectSelector* GetNthSubSelector(cITSObjectSelector* selector, int n);
    virtual void Folder24();
    virtual void Folder25();
    virtual void Folder26();
    virtual bool RemoveSelector(cITSObjectSelector* selector);
    virtual void Folder28();
    virtual void Folder29();
    virtual void Folder30();
    virtual void Folder31();
    virtual void Folder32();
    virtual void ResumeObjectFiles(void* source);
    virtual void SuspendObjectFiles();
    virtual bool HasUnloadedFiles();
    virtual cITSObjectFile* GetFileByID(int id);
    virtual cITSObjectSelector* GetGoHere37();
    virtual cITSObjectSelector* Folder38();
    virtual cITSObjectSelector* GetGoHere39();
    virtual cITSObjectSelector* GetGoHere40();
    virtual cITSObjectSelector* GetGoHere41();
    virtual cITSObjectSelector* Folder42();
    virtual bool IsSelectorGoHere(cITSObjectSelector* selector);
    virtual cITSObjectSelector* GetGoHere44();
    virtual cITSObjectSelector* GetGoHere45();
    virtual cITSObjectSelector* GetGoHere46();
    virtual cITSObjectSelector* GetGoHere47();
    virtual cITSObjectSelector* Extra48();
    virtual bool Extra49(cITSObjectSelector* selector);
    virtual bool Extra50(cITSObjectSelector* selector);
    virtual bool Extra51(cITSObjectSelector* selector);
    virtual void Extra52();
    virtual void Extra53();
    virtual void Extra54(cITSObject* object);
    virtual void Extra55(int a, tSelectorSet& b);  // guess
    virtual int Extra56();
    virtual void Extra57(std::vector<HoleRecord>& other);
};

class cTSObjectFolder : public cITSBehaviorFinder, public cITSObjectFolder, public cIGZMessageTarget2 {
public:
    cTSObjectFolder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual int WriteBehavior(cITSSaveStream* stream, cITSThreadRef* thread);
    virtual void ReadBehavior(cITSLoadStream* stream, cITSBehavior** out);
    virtual ~cTSObjectFolder();
    virtual void ResetObject(cITSObject* object);
    virtual void Finder07(cITSObject* object);
    virtual void LoadObjectRecord(cITSObject* object);
    virtual void CopyFromDefinition(cITSObject* object);
    virtual void Shutdown();
    virtual const void* GetMissingName();
    virtual int CountSelectors();
    virtual int CountObjectSelectors();
    virtual int CountSemiGlobalSelectors();
    virtual cITSObjectSelector* GetNthSelector(int index);
    virtual cITSObjectSelector* GetSelectorByGUID(int guid);
    virtual cITSObjectSelector* GetSelectorByBehavior(cITSBehavior* behavior);
    virtual cITSObjectSelector* GetSelectorByName(const char* name);
    virtual cITSObjectSelector* GetSelectorBySaveType(int type);
    virtual cITSObjectSelector* GetGlobalSelector();
    virtual cITSObjectSelector* GetSemiGlobalSelector(unsigned int index);
    virtual cITSObjectSelector* GetSubTileSelector(cITSObjectSelector* selector, int x, int y, int level);
    virtual cITSObjectSelector* GetLeadSelector(cITSObjectSelector* selector);
    virtual cITSObjectSelector* GetMasterSelector(cITSObjectSelector* selector);
    virtual cITSObjectSelector* GetNthSubSelector(cITSObjectSelector* selector, int n);
    virtual bool RemoveSelector(cITSObjectSelector* selector);
    virtual void ResumeObjectFiles(void* source);
    virtual void SuspendObjectFiles();
    virtual bool HasUnloadedFiles();
    virtual cITSObjectFile* GetFileByID(int id);
    virtual cITSObjectSelector* GetGoHere37();
    virtual cITSObjectSelector* GetGoHere39();
    virtual cITSObjectSelector* GetGoHere40();
    virtual cITSObjectSelector* GetGoHere41();
    virtual bool IsSelectorGoHere(cITSObjectSelector* selector);
    virtual cITSObjectSelector* GetGoHere44();
    virtual cITSObjectSelector* GetGoHere45();
    virtual cITSObjectSelector* GetGoHere46();
    virtual cITSObjectSelector* GetGoHere47();
    virtual cITSObjectSelector* Folder38();
    virtual cITSObjectSelector* Folder42();
    virtual cITSObjectSelector* Extra48();
    virtual bool Extra49(cITSObjectSelector* selector);
    virtual bool Extra50(cITSObjectSelector* selector);
    virtual bool Extra51(cITSObjectSelector* selector);
    virtual void Extra54(cITSObject* object);  // guess
    virtual void Extra55(int a, tSelectorSet& b);  // guess
    virtual int Extra56();  // guess
    virtual void Extra57(std::vector<HoleRecord>& other);

    void ShutdownMessages();
    void DestroyAllSelectors();
    void ResetSelector(cITSObjectSelector* selector);

    int mRefCount;
    bool mInitialized;
    bool mFlag11;
    bool mFlag12;
    bool mFlag13;
    tPtr<cIGZUnknown> mService;
    std::vector<tPtr<cITSObjectFile> > mFiles;
    char mPad24[8];
    tSelectorMap mSelectorMap;
    char mPad4C[8];
    tSelectorList mSelectors;
    tSelectorList mSemiGlobals;
    cITSObjectSelector* mGlobalSelector;
    tSelectorList* mExtraSelectors;
    tSelectorMap* mExtraMap;
    std::vector<HoleRecord> mHoleRecords;
    char mPad84[8];
    std::vector<int> mSaveTypes;
    cTerrainMessageRegistration mTerrain;
};

// guess: list of resource ids that were already visited.
class cTSResourceIDList : public cIGZUnknown {
public:
    cTSResourceIDList() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    std::vector<cTSResourceID> mIDs;
    int mRefCount;
};

// guess: opens an object file for every resource found.
class cTSObjectFileLoader : public cIGZUnknown {
public:
    cTSObjectFileLoader(cTSObjectFolder* folder, std::vector<tPtr<cITSObjectFile> >* files, cTSResourceIDList* ids)
        : mFolder(folder), mFiles(files), mIDs(ids), mRefCount(1) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    cTSObjectFolder* mFolder;
    std::vector<tPtr<cITSObjectFile> >* mFiles;
    tPtr<cTSResourceIDList> mIDs;
    int mRefCount;
};

// guess: class, member and method names here are inferred from behaviour.
class ObjectSaveTypeTable : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Save(cITSSaveStream* stream);  // guess
    virtual void Load(cITSLoadStream* stream);  // guess
    virtual int GetObjectType();  // guess
    virtual ~ObjectSaveTypeTable();

    void WriteSelector(cITSSaveStream* stream, cITSObjectSelector* selector);  // guess

    cTSObjectFolder* mFolder;  // guess
    char mPad08[4];  // guess
    tPtr<cIGZUnknown> mService;  // guess
    uint32 mRefCount;  // guess
};

int GetObjectFolderType() {  // guess
    return 0x9b14358f;
}

bool ObjectSaveTypeTable::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xe4fda3d4) {
        *out = static_cast<ObjectSaveTypeTable*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 ObjectSaveTypeTable::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

int ObjectSaveTypeTable::GetObjectType() {
    return 0x6f626a74;
}

ObjectSaveTypeTable::~ObjectSaveTypeTable() {}

bool ObjectSaveTypeTable::Save(cITSSaveStream* stream) {
    stream->SetVersion(new cStreamVersion(0x55));
    int type = GetObjectType();
    stream->WriteInt(type);
    stream->WriteInt(0x55);
    stream->WriteInt(0);
    for (tSelectorList::iterator it = mFolder->mSelectors.begin(); it != mFolder->mSelectors.end(); ++it) {
        WriteSelector(stream, *it);
    }
    for (tSelectorList::iterator it = mFolder->mExtraSelectors->begin(); it != mFolder->mExtraSelectors->end(); ++it) {
        WriteSelector(stream, *it);
    }
    stream->WriteInt(0);
    return !stream->EndVersion();
}

void cTSObjectFolder::ResetSelector(cITSObjectSelector* selector) {
    selector->Sel19(0);
    selector->Sel20(0);
    selector->SetRecord(0);
    selector->Sel55(0);
    selector->Sel23(0);
    selector->Sel31(0);
    if (selector->Sel73() != -1) {
        cITSObjectSelector* other = mSemiGlobals[selector->Sel73()];
        other->Sel19(0);
        other->Sel20(0);
        other->SetRecord(0);
        other->Sel55(0);
        other->Sel23(0);
    }
}

cTSObjectFolder::cTSObjectFolder() {}

bool cTSObjectFolder::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x1b26949e:
        *out = static_cast<cITSBehaviorFinder*>(this);
        AddRef();
        return true;
    case 1:
    case 0x9b14358e:
        *out = static_cast<cITSObjectFolder*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSObjectFolder::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

int cTSObjectFolder::WriteBehavior(cITSSaveStream* stream, cITSThreadRef* thread) {
    int id = -1;
    if (thread->mThread) {
        cITSStackElem* elem = thread->mThread->GetCurrentElem();
        if (elem) id = elem->GetTree()->GetID();
    }
    return stream->WriteID(id);
}

void cTSObjectFolder::ReadBehavior(cITSLoadStream* stream, cITSBehavior** out) {
    if (stream->GetTypeInfo()->GetVersion() >= 0x2f) {
        short type;
        stream->ReadShort(&type);
        *out = 0;
        if (type > 0 && type < mSaveTypes.size()) {
            int guid = mSaveTypes[type];
            cITSObjectSelector* selector = 0;
            tSelectorMap::iterator it = mSelectorMap.find(guid);
            if (it != mSelectorMap.end()) {
                selector = it->second;
            } else if (mExtraMap) {
                it = mExtraMap->find(guid);
                if (it != mExtraMap->end()) selector = it->second;
            }
            if (selector) {
                if (!selector->IsLoaded()) selector->SetLoaded(1);
                *out = selector->GetBehavior();
            }
        }
    } else {
        int guid;
        stream->ReadInt(&guid);
        cITSObjectSelector* selector = GetSelectorByGUID(guid);
        if (selector) {
            *out = selector->GetBehavior();
        } else {
            *out = 0;
        }
    }
}

void cTSObjectFolder::ResetObject(cITSObject* object) {
    object->Set4C(0);
    object->SetRecord(0);
    object->SetDC(0);
    object->Set5C(0);
}

// Not matching yet.
void cTSObjectFolder::Finder07(cITSObject* object) {
    ITSStateRegistry* registry = GetStateRegistry();
    tPtr<cIGZUnknown> record;
    int type = object->GetType();
    int guid = object->GetGUID();
    cTSResourceKey key = { 0x4f424a44, guid, type, 0 };
    registry->GetRecord(&key, 0x3b4b7a05, (void**)record.AsPPObj(), 0, 0);
    if (record) {
        object->SetRecord(record);
        tPtr<cITSObjectResource> resource;
        GetResourceFactory()->GetResource(0x1b269450, 0x7b269499, (cITSResource**)resource.AsPPObj());
        resource->Use(object->Obj28(), object->Obj21(), mService, object->Obj67(), object->Obj70());
        object->Set4C(resource);
        object->Set5C(0);
        if (object->Obj67()->Def10() == 1) {
            CopyFromDefinition(object);
        }
    }
}

void cTSObjectFolder::LoadObjectRecord(cITSObject* object) {
    ITSStateRegistry* registry = GetStateRegistry();
    tPtr<cIGZUnknown> record;
    int type = object->GetType();
    int guid = object->GetGUID();
    cTSResourceKey key = { 0x4f424a44, guid, type, 0 };
    registry->GetRecord(&key, 0x3b4b7a05, (void**)record.AsPPObj(), 0, 0);
    if (record) object->SetRecord(record);
}

void cTSObjectFolder::Shutdown() {
    mTerrain.Remove(this, 0);
    mFlag11 = false;
    ShutdownMessages();
    GetPersonGlobals()->Shutdown();
    DestroyAllSelectors();
    mService.Reset();
    mInitialized = false;
    cIGZMessageServer* server = GetMessageServer();
    tPtr<cGZMessage> message(new cGZMessage);
    message->SetType(0x8e);
    server->Send(message);
}

const void* cTSObjectFolder::GetMissingName() {
    if (mInitialized) {
        for (tSelectorList::iterator it = mExtraSelectors->begin(); it != mExtraSelectors->end(); ++it) {
            if ((*it)->IsMissing()) return (const void*)(*it)->GetBehavior()->GetValue15();
        }
    }
    return 0;
}

int cTSObjectFolder::CountSelectors() {
    return mInitialized ? mSelectors.size() : 0;
}

int cTSObjectFolder::CountObjectSelectors() {
    if (mInitialized) {
        int extra = 0;
        if (mExtraSelectors) extra = mExtraSelectors->size();
        return mSelectors.size() + extra;
    }
    return 0;
}

int cTSObjectFolder::CountSemiGlobalSelectors() {
    return mSemiGlobals.size();
}

cITSObjectSelector* cTSObjectFolder::GetNthSelector(int index) {
    if (mInitialized && index >= 0) {
        int count = mSelectors.size();
        if (index < (unsigned)count) return mSelectors[index];
        if (mExtraSelectors && index < mExtraSelectors->size() + count) return (*mExtraSelectors)[index - count];
    }
    return 0;
}

// Not matching yet: the function that fills the map (a04d76a0) is missing, so find is not inlined here.
cITSObjectSelector* cTSObjectFolder::GetSelectorByGUID(int guid) {
    if (mInitialized || mFlag12 || mFlag13) {
        tSelectorMap::iterator it = mSelectorMap.find(guid);
        if (it != mSelectorMap.end()) return it->second;
        if (mExtraMap) {
            it = mExtraMap->find(guid);
            if (it != mExtraMap->end()) return it->second;
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetSelectorByBehavior(cITSBehavior* behavior) {
    if (mInitialized) {
        for (unsigned int i = 0; i < mSelectors.size(); i++) {
            if (mSelectors[i]->GetBehavior() == behavior) return mSelectors[i];
        }
        if (mExtraSelectors) {
            for (unsigned int j = 0; j < mExtraSelectors->size(); j++) {
                if ((*mExtraSelectors)[j]->GetBehavior() == behavior) return (*mExtraSelectors)[j];
            }
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetSelectorByName(const char* name) {
    if (mInitialized) {
        for (unsigned int i = 0; i < mSelectors.size(); i++) {
            cITSObjectSelector* selector = mSelectors[i];
            if (_stricmp(selector->GetName(), name) == 0) return selector;
        }
        if (mExtraSelectors) {
            for (unsigned int j = 0; j < mExtraSelectors->size(); j++) {
                cITSObjectSelector* selector = (*mExtraSelectors)[j];
                if (_stricmp(selector->GetName(), name) == 0) return selector;
            }
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetSelectorBySaveType(int type) {
    if (mInitialized && type > 0 && type < mSaveTypes.size()) {
        tSelectorMap::iterator it = mSelectorMap.find(mSaveTypes[type]);
        if (it != mSelectorMap.end()) return it->second;
        if (mExtraMap) {
            it = mExtraMap->find(mSaveTypes[type]);
            if (it != mExtraMap->end()) return it->second;
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetGlobalSelector() {
    return mInitialized ? mGlobalSelector : 0;
}

cITSObjectSelector* cTSObjectFolder::GetSemiGlobalSelector(unsigned int index) {
    if (mInitialized && index < mSemiGlobals.size()) return mSemiGlobals[index];
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetSubTileSelector(cITSObjectSelector* selector, int x, int y, int level) {
    if (mInitialized && x >= 0 && y >= 0) {
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (!definition->IsSingleTile()) {
            short group = definition->GetData(0xa);
            short sub = definition->GetSubIndex(x, y);
            for (int i = 0; i < CountObjectSelectors(); i++) {
                cITSObjectSelector* other = GetNthSelector((short)i);
                if (other->IsSameObject(selector)) {
                    cITSObjectDefinition* d = other->GetDefinition();
                    if (d->GetData(0xa) == group && d->GetData(0xb) == sub && d->GetData(0x38) == level) return other;
                }
            }
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetLeadSelector(cITSObjectSelector* selector) {
    if (mInitialized) {
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (!definition->IsSingleTile()) {
            short group = definition->GetData(0xa);
            for (int i = 0; i < CountObjectSelectors(); i++) {
                cITSObjectSelector* other = GetNthSelector((short)i);
                if (other->IsSameObject(selector)) {
                    cITSObjectDefinition* d = other->GetDefinition();
                    if (d->GetData(0xa) == group && d->GetData(0x3f) != 0) return other;
                }
            }
            return GetSubTileSelector(selector, 0, 0, 0);
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetMasterSelector(cITSObjectSelector* selector) {
    if (mInitialized) {
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (!definition->IsSingleTile()) {
        short group = definition->GetData(0xa);
        for (int i = 0; i < CountObjectSelectors(); i++) {
            cITSObjectSelector* other = GetNthSelector(i);
            if (other->IsSameObject(selector)) {
                cITSObjectDefinition* d = other->GetDefinition();
                d->IsMaster();
                d->GetData(0xa);
                if (d->GetData(0xa) == group && d->IsMaster()) return other;
            }
        }
        } else {
            return selector;
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetNthSubSelector(cITSObjectSelector* selector, int n) {
    if (mInitialized) {
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (!definition->IsSingleTile()) {
            short group = definition->GetData(0xa);
            for (int i = 0; i < CountObjectSelectors(); i++) {
                cITSObjectSelector* other = GetNthSelector((short)i);
                if (other->IsSameObject(selector)) {
                    cITSObjectDefinition* d = other->GetDefinition();
                    if (d->GetData(0xa) == group && !d->IsMaster()) {
                        if (n == 0) return other;
                        n--;
                    }
                }
            }
        }
    }
    return 0;
}

// Not matching yet.
bool cTSObjectFolder::RemoveSelector(cITSObjectSelector* selector) {
    if (!mInitialized && !mFlag12 && !mFlag13) return false;
    tPtr<cITSObjectSelector> removed;
    ITSStateRegistry* registry = GetStateRegistry();
    int guid;
    tSelectorList::iterator it = std::find(mSelectors.begin(), mSelectors.end(), selector);
    if (it != mSelectors.end()) {
        guid = selector->GetGUID();
        removed = *it;
        mSelectors.erase(it);
    } else {
        it = std::find(mExtraSelectors->begin(), mExtraSelectors->end(), selector);
        if (it == mExtraSelectors->end()) return false;
        guid = selector->GetGUID();
        removed = *it;
        mExtraSelectors->erase(it);
    }
    tSelectorMap::iterator entry = mSelectorMap.find(guid);
    if (entry != mSelectorMap.end()) mSelectorMap.erase(entry);
    if (mExtraMap) {
        entry = mExtraMap->find(guid);
        if (entry != mExtraMap->end()) mExtraMap->erase(entry);
    }
    if (!mFlag12 && !mFlag13) {
        cIGZMessageServer* server = GetMessageServer();
        tPtr<cGZMessage> message(new cGZMessage);
        message->SetType(0xa8);
        message->SetData1(guid);
        server->Send(message);
        message->SetType(0x8e);
        message->SetData1(0);
        server->Send(message);
    }
    cITSResourceSource* source = selector->GetSource();
    registry->GetSegment()->DeleteResource(source->GetResourceID());
    ResetSelector(removed);
    return true;
}

// Not matching yet.
void cTSObjectFolder::ResumeObjectFiles(void* source) {
    if (mInitialized) {
        ShutdownMessages();
        int index = 1;
        mSaveTypes.push_back(0);
        for (tSelectorList::iterator it = mSelectors.begin(); it != mSelectors.end(); ++it) {
            if ((*it)->IsLoaded()) {
                (*it)->SetActive(index++);
                mSaveTypes.push_back((*it)->GetGUID());
            } else {
                (*it)->SetActive(0);
            }
        }
        for (tSelectorList::iterator extra = mExtraSelectors->begin(); extra != mExtraSelectors->end(); ++extra) {
            if ((*extra)->IsLoaded()) {
                (*extra)->SetActive(index++);
                mSaveTypes.push_back((*extra)->GetGUID());
            } else {
                (*extra)->SetActive(0);
            }
        }
        tPtr<cTSResourceIDList> ids(new cTSResourceIDList);
        cTSObjectFileLoader loader(this, &mFiles, ids);
        GetStateRegistry()->EnumResources(&loader, source, 0);
    }
}

void cTSObjectFolder::SuspendObjectFiles() {
    mSaveTypes.clear();
    for (tSelectorList::iterator it = mSelectors.begin(); it != mSelectors.end(); ++it) (*it)->SetActive(0);
    for (tSelectorList::iterator extra = mExtraSelectors->begin(); extra != mExtraSelectors->end(); ++extra) (*extra)->SetActive(0);
}

bool cTSObjectFolder::HasUnloadedFiles() {
    if (mInitialized) {
        for (std::vector<tPtr<cITSObjectFile> >::iterator it = mFiles.begin(); it != mFiles.end(); ++it) {
            if ((*it)->GetState() != 2) return true;
        }
    }
    return false;
}

cITSObjectFile* cTSObjectFolder::GetFileByID(int id) {
    if (mInitialized) {
        for (std::vector<tPtr<cITSObjectFile> >::iterator it = mFiles.begin(); it != mFiles.end(); ++it) {
            if (*it && (*it)->GetFileID() == id) return *it;
        }
    }
    return 0;
}

cITSObjectSelector* cTSObjectFolder::GetGoHere37() {
    return GetSelectorByGUID(0x3c08965f);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere39() {
    return GetSelectorByGUID(0x4c859106);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere40() {
    return GetSelectorByGUID(0xacc53dff);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere41() {
    return GetSelectorByGUID(0xec85f0f3);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere44() {
    return GetSelectorByGUID(0x7c4);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere45() {
    return GetSelectorByGUID(0xecfedb37);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere46() {
    return GetSelectorByGUID(0xb21ada68);
}

cITSObjectSelector* cTSObjectFolder::GetGoHere47() {
    return GetSelectorByGUID(0x532fb5a1);
}

bool cTSObjectFolder::IsSelectorGoHere(cITSObjectSelector* selector) {
    if (selector != GetGoHere39() && selector != GetGoHere40() && selector != GetGoHere41()) return false;
    return true;
}

uint32 cTSObjectFolder::AddRef() {
    return ++mRefCount;
}

cITSObjectSelector* cTSObjectFolder::Folder38() {
    return GetSelectorByGUID(0x7fd96b54);
}

cITSObjectSelector* cTSObjectFolder::Folder42() {
    return GetSelectorByGUID(0x7fd96b54);
}

cITSObjectSelector* cTSObjectFolder::Extra48() {
    return GetSelectorByGUID(0x6cd4a8bc);
}

bool cTSObjectFolder::Extra49(cITSObjectSelector* selector) {
    return selector == GetGoHere44() || selector == GetGoHere45();
}

bool cTSObjectFolder::Extra50(cITSObjectSelector* selector) {
    return selector == GetGoHere46();
}

bool cTSObjectFolder::Extra51(cITSObjectSelector* selector) {
    return selector == Extra48();
}

void cTSObjectFolder::ShutdownMessages() {
    if (mInitialized) mFiles.clear();
}

void cTSObjectFolder::Extra57(std::vector<HoleRecord>& other) {
    other = mHoleRecords;
}

int cTSObjectFolder::Extra56() {
    return mTerrain.mField08;
}

// Not matching yet.
void cTSObjectFolder::Extra55(int a, tSelectorSet& b) {
    b.clear();
    int count = CountObjectSelectors();
    for (int i = 0; i < count; i++) {
        cITSObjectSelector* const selector = GetNthSelector(i);
        if (!selector || selector->Sel76() != a) continue;
        b.insert((unsigned int)selector);
    }
}

void cTSObjectFolder::Extra54(cITSObject* object) {
    int count = CountObjectSelectors();
    for (int i = 0; i < count; i++) {
        cITSObjectSelector* selector = GetNthSelector(i);
        if (!selector) continue;
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (!definition) continue;
        int group = definition->GetData(0x5a);
        if (!group) continue;
        tPtr<cITSResource> resource;
        GetResourceFactory()->GetResource(0x5a69d325, 0x5a69d324, resource.AsPPObj());
        resource->Use(definition->GetData(0xca), group);
        object->Obj08(resource);
    }
}

