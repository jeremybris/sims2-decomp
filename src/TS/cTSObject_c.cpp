#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

struct FTilePt {
    int x, y;
    FTilePt() : x(0), y(0) {}
};

struct cVector3 {
    float x, y, z;
    cVector3() {}
    cVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cVector3& operator+=(const cVector3& other) {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }
};

inline cVector3 operator+(const cVector3& a, const cVector3& b) {
    cVector3 sum = a;
    sum += b;
    return sum;
}

struct cTSLocation {
    float x, y;
    int level;
    cTSLocation(const cTSLocation& other) : x(other.x), y(other.y), level(other.level) {}
};

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
};

class cITSSlot;

cVector3 LocationToPosition(const cTSLocation& location);  // guess
cTSLocation PositionToLocation(const cVector3& position);  // guess
cQuaternion DirectionToRotation(uint16 direction);  // guess
cVector3& Rotate(cVector3& vector, const cQuaternion& rotation);  // guess
cVector3 GetSlotOffset(cITSSlot* slot);  // guess
int SlotFacingToDirection(short facing);  // guess

enum eSimError {  // guess
    kErrorNoSelector = 0x5c
};

// Pointer that owns a reference, with inline assignment.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    cAutoRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    cAutoRef& operator=(T* ptr) {
        T* old = mPtr;
        if (ptr != old) {
            if (ptr) ptr->AddRef();
            mPtr = ptr;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRZString;

class cIGZString : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void FromChar(const char* text);  // guess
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
    virtual void Assign(const cRZString& other);  // guess
};

class cRZString : public std::string, public cIGZString {
public:
    cRZString() : mUnknown1C(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    const char* ToChar() const;  // guess

    int mUnknown1C;
};

// String loaded from a string-set resource.
class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, int index, int group);
    virtual ~cTSResourceString();

    int mUnknown20[5];
};

class cGZMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cGZMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetType(uint32 type);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void SetData1(int value);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void SetData2(int value);  // guess
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void SetData3(int value);  // guess

    char mPad04[0x28];
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cGZMessage* message);  // guess
};

cIGZMessageServer* GetMessageServer();  // guess

class cScriptValue {  // guess
public:
    cScriptValue();
    cScriptValue(int value);
    ~cScriptValue();
    int ToInt() const;  // guess

    int mUnknown00[2];
};

class cITSScript : public cIGZUnknown {  // guess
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
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual bool Call(int count, cScriptValue* args, cScriptValue* result);  // guess
};

class cITSSlot : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual float GetHeight();  // guess
    virtual void Unknown07();
    virtual uint32 GetFlags();  // guess
    virtual int GetBoneString();  // guess
};

// Interface 0xfba4da4f of a slot.
class cITSSlotFacing : public cIGZUnknown {  // guess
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
    virtual int GetFacing();  // guess
};

class cITSObjectSlot : public cIGZUnknown {
public:
    virtual cITSSlot* GetSlot();        // guess
    virtual short GetContainedID();     // guess
};

class cITSRoutingSlot : public cIGZUnknown {
public:
    virtual cITSSlot* GetSlot();  // guess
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
    virtual bool FacesAway();  // guess
    virtual void Unknown24();
    virtual bool IgnoresDistance();  // guess
};

class cITSTargetSlot : public cIGZUnknown {
public:
    virtual cITSSlot* GetSlot();  // guess
};

class cITSResource : public cIGZUnknown {  // guess
};

class cITSObjectSelector : public cIGZUnknown {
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
    virtual int GetTreeTab(int index);  // guess
};

class cITSObjectDefinition : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual int GetValue(int index, uint32 id);  // guess
};

class cITSObjectModule : public cIGZUnknown {
public:
    virtual int GetValue(int index);  // guess
};

class cTSObject;

class cTSObjectManager {  // guess
public:
    cTSObject* GetObject(int id);

    char mPad00[0x1a24];
    std::vector<cTSObject*> mObjects;  // guess
};

// Interface at offset 4.

// Part at offset 0x74.

class cIEdithObject;
class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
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
    virtual void SetLevelBits(uint32 bits);  // guess
    virtual uint32 GetLevelBits();  // guess
    virtual FTilePt* GetTile();  // guess
    virtual void CopyTile(FTilePt* out);  // guess
    virtual FTilePt GetTileCopy();  // guess
    virtual short GetLevel();  // guess
    virtual void SetLevel(short level);  // guess
    virtual void SetRoom(short room, int value, bool parts);  // guess
    virtual void SetBeingHeld(bool held);  // guess
    virtual cVector3 WorldPosition();  // guess
    virtual cTSLocation WorldLocation();  // guess
    virtual cTSLocation GetPosition();  // guess
    virtual int GetDirectionValue();  // guess
    virtual float GetFloat21C();  // guess
    virtual float GetFloat224();  // guess
    virtual float GetFloat220();  // guess
    virtual short GetID();  // guess
    virtual void SetID(short id);  // guess
    virtual void SetDebugValue(bool on, int value);  // guess
    virtual bool GetDebugValue(int* value);  // guess
    virtual int GetStackSize();  // guess
    virtual int GetScriptValue1();  // guess
    virtual int GetScriptValue2();  // guess
    virtual short UpdateRoom();  // guess
    virtual short UpdateEnvScoreRoom();  // guess
    virtual void OnEnvScoreRoomChanged();  // guess
    virtual void Unknown57();
    virtual void SetObjectGroupID(int id);  // guess
    virtual cITSResource* GetResource();  // guess
    virtual void SetResource(cITSResource* resource);  // guess
    virtual cITSObjectSelector* GetSelector();  // guess
    virtual void SetSelector(cITSObjectSelector* selector);  // guess
    virtual void Unknown63();
    virtual cITSObjectModule* GetModule();  // guess
    virtual void Unknown65();
    virtual int NumObjectSlots();  // guess
    virtual void Unknown67();
    virtual cITSObjectSlot* GetObjectSlot(int index);  // guess
    virtual cTSObject* GetContainedObject(int index);  // guess
    virtual float GetSlotHeight(int index);  // guess
    virtual cTSObject* GetContainer();  // guess
    virtual bool IsContained();  // guess
    virtual short GetContainerID();  // guess
    virtual short GetContainedSlotNum();  // guess
    virtual cVector3 ObjectSlotOffset(uint32 index);  // guess
    virtual cVector3 RoutingSlotOffset(uint32 index, float distance);  // guess
    virtual cVector3 TargetSlotOffset(uint32 index);  // guess
    virtual cVector3 TotalObjectSlotOffsetFromContainer(uint32 index);  // guess
    virtual cVector3 TotalRoutingSlotOffsetFromContainer(uint32 index, float distance);  // guess
    virtual cVector3 TotalTargetSlotOffsetFromContainer(uint32 index);  // guess
    virtual int NumModelBones(cITSSlot* slot, bool throwErrors);  // guess
    virtual bool ModelBoneName(cITSSlot* slot, uint32 index, cIGZString& name, bool throwErrors);  // guess
    virtual cVector3 SlotOffsetFromContainer(cITSSlot* slot, uint32 index, float distance);  // guess
    virtual int SlotDirectionFromContainer(cITSSlot* slot, uint32 index);  // guess
    virtual cVector3 SlotDisplacement();  // guess
    virtual cVector3 TransactionDisplayPosition();  // guess
    virtual int GetTreeTab(int index);  // guess
    virtual void Unknown88();
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual void Unknown90();
    virtual void Unknown91();
    virtual void Unknown92();
    virtual void Unknown93();
    virtual void Unknown94();
    virtual void Unknown95();
    virtual void Unknown96();
    virtual void Unknown97();
    virtual void Unknown98();
    virtual void Unknown99();
    virtual void Unknown100();
    virtual void Unknown101();
    virtual void Unknown102();
    virtual void Unknown103();
    virtual void Unknown104();
    virtual void Unknown105();
    virtual void Unknown106();
    virtual void Unknown107();
    virtual void Unknown108();
    virtual void Unknown109();
    virtual void Unknown110();
    virtual void Unknown111();
    virtual void Unknown112();
    virtual void Unknown113();
    virtual void Unknown114();
    virtual void Unknown115();
    virtual void Unknown116();
    virtual void Unknown117();
    virtual void Unknown118();
    virtual void Unknown119();
    virtual void Unknown120();
    virtual void Unknown121();
    virtual void Unknown122();
    virtual void Unknown123();
    virtual void Unknown124();
    virtual void Unknown125();
    virtual void Unknown126();
    virtual void Unknown127();
    virtual void Unknown128();
    virtual void Unknown129();
    virtual void Unknown130();
    virtual void Unknown131();
    virtual void Unknown132();
    virtual void Unknown133();
    virtual void Unknown134();
    virtual void Unknown135();
    virtual void Unknown136();
    virtual void Unknown137();
    virtual void Unknown138();
    virtual void Unknown139();
    virtual void Unknown140();
    virtual void Unknown141();
    virtual void Unknown142();
    virtual void Unknown143();
    virtual void Unknown144();
    virtual void Unknown145();
    virtual void Unknown146();
    virtual void Unknown147();
    virtual void Unknown148();
    virtual void Unknown149();
    virtual void Unknown150();
    virtual void Unknown151();
    virtual void Unknown152();
    virtual void Unknown153();
    virtual void Unknown154();
    virtual void Unknown155();
    virtual void Unknown156();
    virtual void Unknown157();
    virtual void Unknown158();
    virtual void Unknown159();
    virtual void Unknown160();
    virtual void Unknown161();
    virtual void Unknown162();
    virtual void Unknown163();
    virtual void Unknown164();
    virtual void Unknown165();
    virtual void Unknown166();
    virtual void Unknown167();
    virtual void Unknown168();
    virtual void Unknown169();
    virtual void Unknown170();
    virtual void Unknown171();
    virtual void Unknown172();
    virtual void Unknown173();
    virtual void Unknown174();
    virtual void Unknown175();
    virtual void Unknown176();
    virtual void Unknown177();
    virtual void Unknown178();
    virtual void Unknown179();
    virtual void Unknown180();
    virtual void Unknown181();
    virtual void Unknown182();
    virtual void Unknown183();
    virtual void Unknown184();
    virtual void Unknown185();
    virtual void Unknown186();
    virtual void Unknown187();
    virtual void Unknown188();
    virtual void Unknown189();
    virtual void Unknown190();
    virtual void Unknown191();
    virtual void Unknown192();
    virtual void Unknown193();
    virtual void Unknown194();
    virtual void Unknown195();
    virtual void Unknown196();
    virtual void Unknown197();
    virtual void Unknown198();
    virtual void Unknown199();
    virtual void Unknown200();
    virtual void Unknown201();
    virtual void Unknown202();
    virtual void Unknown203();
    virtual void Unknown204();
    virtual void Unknown205();
    virtual void Unknown206();
    virtual void Unknown207();
    virtual void Unknown208();
    virtual void Unknown209();
    virtual void Unknown210();
    virtual void Unknown211();
    virtual void Unknown212();
    virtual void Unknown213();
    virtual void Unknown214();
    virtual void Unknown215();
    virtual void Unknown216();
    virtual void Unknown217();
    virtual void Unknown218();
    virtual void Unknown219();
    virtual void Unknown220();
    virtual void Unknown221();
    virtual void Unknown222();
    virtual void Unknown223();
    virtual void Unknown224();
    virtual void Unknown225();
    virtual void Unknown226();
    virtual void Unknown227();
    virtual void Unknown228();
    virtual void Unknown229();
    virtual void Unknown230();
    virtual void Unknown231();
    virtual void Unknown232();
    virtual void Unknown233();
    virtual void Unknown234();
    virtual void Unknown235();
    virtual void Unknown236();
    virtual void Unknown237();
    virtual void Unknown238();
    virtual void Unknown239();
    virtual void Unknown240();
    virtual void Unknown241();
    virtual void Unknown242();
    virtual void Unknown243();
    virtual void Unknown244();
    virtual void Unknown245();
    virtual void Unknown246();
    virtual void Unknown247();
    virtual void Unknown248();
    virtual void Unknown249();
    virtual int NumRoutingSlots();  // guess
    virtual cITSRoutingSlot* GetRoutingSlot(uint32 index);  // guess
    virtual void Unknown252();
    virtual int NumTargetSlots();  // guess
    virtual cITSTargetSlot* GetTargetSlot(uint32 index);  // guess
    virtual void Unknown255();
    virtual void Unknown256();
    virtual void Unknown257();
    virtual void Unknown258();
    virtual void Unknown259();
    virtual void Unknown260();
    virtual void Unknown261();
    virtual void Unknown262();
    virtual void Unknown263();
    virtual void Unknown264();
    virtual void Unknown265();
    virtual void Unknown266();
    virtual void Unknown267();
    virtual void Unknown268();
    virtual void Unknown269();
    virtual void Unknown270();
    virtual void Unknown271();
    virtual void Unknown272();
    virtual void Unknown273();
    virtual void Unknown274();
    virtual void Unknown275();
    virtual void Unknown276();
    virtual void Unknown277();
    virtual void Unknown278();
    virtual void Unknown279();
    virtual cTSObject* AsObject();  // guess
    virtual void Unknown281();
    virtual void Unknown282();
    virtual void Unknown283();
    virtual void Unknown284();
    virtual void Unknown285();
    virtual void Unknown286();
    virtual void Unknown287();
    virtual void Unknown288();
    virtual void Unknown289();
    virtual void Unknown290();
    virtual void Unknown291();
    virtual void Unknown292();
    virtual void Unknown293();
    virtual void Unknown294();
    virtual void Unknown295();
    virtual void Unknown296();
    virtual void Unknown297();
    virtual void Unknown298();
    virtual void Unknown299();
    virtual void Unknown300();
    virtual void Unknown301();
    virtual void Unknown302();
    virtual void Unknown303();
    virtual void Unknown304();
    virtual void Unknown305();
    virtual void Unknown306();
    virtual void Unknown307();
    virtual void Unknown308();
    virtual void Unknown309();
    virtual void Unknown310();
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

    char mPad10[0x30];
    cITSObjectDefinition* mDef;  // guess
    char mPad44[0x30];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void Unknown06();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void EdithUnknown06();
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
    virtual void SetLevelBits(uint32 bits);  // guess
    virtual uint32 GetLevelBits();  // guess
    virtual FTilePt* GetTile();  // guess
    virtual void CopyTile(FTilePt* out);  // guess
    virtual FTilePt GetTileCopy();  // guess
    virtual short GetLevel();  // guess
    virtual void SetLevel(short level);  // guess
    virtual void SetRoom(short room, int value, bool parts);  // guess
    virtual void SetBeingHeld(bool held);  // guess
    virtual cVector3 WorldPosition();  // guess
    virtual cTSLocation WorldLocation();  // guess
    virtual cTSLocation GetPosition();  // guess
    virtual int GetDirectionValue();  // guess
    virtual float GetFloat21C();  // guess
    virtual float GetFloat224();  // guess
    virtual float GetFloat220();  // guess
    virtual short GetID();  // guess
    virtual void SetID(short id);  // guess
    virtual void SetDebugValue(bool on, int value);  // guess
    virtual bool GetDebugValue(int* value);  // guess
    virtual int GetStackSize();  // guess
    virtual int GetScriptValue1();  // guess
    virtual int GetScriptValue2();  // guess
    virtual short UpdateRoom();  // guess
    virtual short UpdateEnvScoreRoom();  // guess
    virtual void OnEnvScoreRoomChanged();  // guess
    virtual void SetObjectGroupID(int id);  // guess
    virtual cITSResource* GetResource();  // guess
    virtual void SetResource(cITSResource* resource);  // guess
    virtual cITSObjectSelector* GetSelector();  // guess
    virtual void SetSelector(cITSObjectSelector* selector);  // guess
    virtual cITSObjectModule* GetModule();  // guess
    virtual int NumObjectSlots();  // guess
    virtual cITSObjectSlot* GetObjectSlot(int index);  // guess
    virtual cTSObject* GetContainedObject(int index);  // guess
    virtual float GetSlotHeight(int index);  // guess
    virtual cTSObject* GetContainer();  // guess
    virtual bool IsContained();  // guess
    virtual short GetContainerID();  // guess
    virtual short GetContainedSlotNum();  // guess
    virtual cVector3 ObjectSlotOffset(uint32 index);  // guess
    virtual cVector3 RoutingSlotOffset(uint32 index, float distance);  // guess
    virtual cVector3 TargetSlotOffset(uint32 index);  // guess
    virtual cVector3 TotalObjectSlotOffsetFromContainer(uint32 index);  // guess
    virtual cVector3 TotalRoutingSlotOffsetFromContainer(uint32 index, float distance);  // guess
    virtual cVector3 TotalTargetSlotOffsetFromContainer(uint32 index);  // guess
    virtual int NumModelBones(cITSSlot* slot, bool throwErrors);  // guess
    virtual bool ModelBoneName(cITSSlot* slot, uint32 index, cIGZString& name, bool throwErrors);  // guess
    virtual cVector3 SlotOffsetFromContainer(cITSSlot* slot, uint32 index, float distance);  // guess
    virtual int SlotDirectionFromContainer(cITSSlot* slot, uint32 index);  // guess
    virtual cVector3 SlotDisplacement();  // guess
    virtual cVector3 TransactionDisplayPosition();  // guess
    virtual int GetTreeTab(int index);  // guess
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual int NumRoutingSlots();  // guess
    virtual cITSRoutingSlot* GetRoutingSlot(uint32 index);  // guess
    virtual int NumTargetSlots();  // guess
    virtual cITSTargetSlot* GetTargetSlot(uint32 index);  // guess
    virtual cTSObject* AsObject();  // guess
    virtual void Unknown311();
    virtual void Unknown312();
    virtual void Unknown313();
    virtual void Unknown314();
    virtual cVector3 AggregateSlotOffset(const char* bone, float distance);  // guess
    virtual int AggregateSlotDirection(const char* bone);  // guess
    virtual void Unknown317();
    virtual void Unknown318();
    virtual void Unknown319();
    virtual void Unknown320();
    virtual void Unknown321();
    virtual void Unknown322();
    virtual void Unknown323();
    virtual void Unknown324();
    virtual void Unknown325();
    virtual void Unknown326();
    virtual bool AggregateTransactionDisplayPosition(cVector3* out);  // guess

    char mPad78[0x10];
    short* mAttr;
    short mNumAttr;
    short* mSemiAttr;
    short mNumSemiAttr;
    short mTemp[8];
    short mData[0x72];
    char mPad18A[6];
    unsigned char mFlags190;
    char mPad191[0x33];
    cTSObjectManager* mManager;  // guess
    int mUnknown1C8;
    short mID;
    FTilePt mTile;
    int mLevel;
    short mUnknown1DC;
    short mRoom;          // guess
    short mEnvScoreRoom;  // guess
    bool mBeingHeld;      // guess
    char mPad1E3[0x39];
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
    cITSObjectModule* mModule;               // guess
    cAutoRef<cITSResource> mResource;        // guess
    cAutoRef<cITSObjectSelector> mSelector;  // guess
    int mTreeTab;                            // guess
    std::vector<cITSObjectSlot*> mObjectSlots;
    char mPad254[0x30];
    int mObjectGroupID;  // guess
    char mPad288[0xc];
    int mRoomValue;
    char mPad298[5];
    bool mDebugOn;    // guess
    int mDebugValue;  // guess
    char mPad2A4[0x20];
    cITSScript* mScript;  // guess
};

inline cTSObject* cTSObjectManager::GetObject(int id) {
    if (id > 0 && id <= mObjects.size()) {
        cTSObject* object = mObjects[id - 1];
        if (object) return object->AsObject();
    }
    return 0;
}

void cTSObject::SetLevelBits(uint32 bits) {
    if (mLevelBits != (bits & 0x1f)) mMiscFlags = ((mMiscFlags ^ bits) & ~0x1f) ^ bits;
}

void cTSObject::SetBeingHeld(bool held) {
    if (held != mBeingHeld) {
        mBeingHeld = held;
        cIGZMessageServer* server = GetMessageServer();
        cAutoRef<cGZMessage> message(new cGZMessage);
        message->SetType(0xcdbd0900);
        message->SetData1(GetID());
        server->Send(message);
    }
}

cVector3 cTSObject::WorldPosition() {
    cTSLocation location = GetPosition();
    cVector3 position = LocationToPosition(location);
    if (IsContained()) {
        cTSObject* object = this;
        while (object && object->IsContained()) {
            short slot = object->GetContainedSlotNum();
            object = object->GetContainer();
            if (object) {
                cVector3 offset = object->ObjectSlotOffset(slot);
                cQuaternion rotation = DirectionToRotation(object->GetData(1));
                Rotate(offset, rotation);
                position += offset;
            }
        }
    }
    return position;
}

cTSLocation cTSObject::WorldLocation() {
    cTSLocation location = GetPosition();
    if (!IsContained()) return location;
    cVector3 position = LocationToPosition(location);
    cTSObject* object = this;
    while (object && object->IsContained()) {
        short slot = object->GetContainedSlotNum();
        object = object->GetContainer();
        if (object) {
            cVector3 offset = object->ObjectSlotOffset(slot);
            cQuaternion rotation = DirectionToRotation(object->GetData(1));
            Rotate(offset, rotation);
            for (int i = 0; i < 2; i++) (&position.x)[i] += (&offset.x)[i];
        }
    }
    return PositionToLocation(position);
}

short cTSObject::GetID() { return mID; }

void cTSObject::SetID(short id) {
    mID = id;
    mData[11] = id;
}

void cTSObject::SetDebugValue(bool on, int value) {
    mDebugValue = value;
    mDebugOn = on;
}

bool cTSObject::GetDebugValue(int* value) {
    if (value) *value = mDebugValue;
    return mDebugOn;
}

int cTSObject::GetStackSize() { return mModule->GetValue(18); }

int cTSObject::GetScriptValue1() {
    if ((mData[106] & 1) && mScript) {
        cScriptValue arg(1);
        cScriptValue result;
        if (mScript->Call(1, &arg, &result)) return result.ToInt();
    }
    return GetStackSize();
}

int cTSObject::GetScriptValue2() {
    if ((mData[106] & 1) && mScript) {
        cScriptValue arg(2);
        cScriptValue result;
        if (mScript->Call(1, &arg, &result)) return result.ToInt();
    }
    return GetStackSize();
}

short cTSObject::UpdateRoom() { return mRoom = mData[7]; }

short cTSObject::UpdateEnvScoreRoom() { return mEnvScoreRoom = mData[86]; }

void cTSObject::OnEnvScoreRoomChanged() {
    short oldRoom = mEnvScoreRoom;
    short newRoom = UpdateEnvScoreRoom();
    cIGZMessageServer* server = GetMessageServer();
    cAutoRef<cGZMessage> message(new cGZMessage);
    message->SetType(0x92);
    message->SetData1(mID);
    message->SetData2(oldRoom);
    message->SetData3(newRoom);
    server->Send(message);
}

void cTSObject::SetObjectGroupID(int id) { mObjectGroupID = id; }

cITSResource* cTSObject::GetResource() { return mResource; }

void cTSObject::SetResource(cITSResource* resource) { mResource = resource; }

cITSObjectSelector* cTSObject::GetSelector() { return mSelector; }

void cTSObject::SetSelector(cITSObjectSelector* selector) { mSelector = selector; }

cITSObjectModule* cTSObject::GetModule() { return mModule; }

int cTSObject::NumObjectSlots() { return mObjectSlots.size(); }

cITSObjectSlot* cTSObject::GetObjectSlot(int index) {
    if (index >= 0 && index < NumObjectSlots()) return mObjectSlots[index];
    return 0;
}

cTSObject* cTSObject::GetContainedObject(int index) {
    cITSObjectSlot* slot = GetObjectSlot(index);
    if (slot) return mManager->GetObject(slot->GetContainedID());
    return 0;
}

float cTSObject::GetSlotHeight(int index) {
    if (index >= 0 && index < NumObjectSlots()) {
        float height = 0.0f;
        cTSObject* object = this;
        do {
            cITSObjectSlot* slot = object->GetObjectSlot(index);
            if (slot) height += slot->GetSlot()->GetHeight();
            cTSObject* contained = object;
            object = object->GetContainer();
            index = contained->GetContainedSlotNum();
        } while (object);
        return height;
    }
    return 0.0f;
}

cTSObject* cTSObject::GetContainer() {
    if (IsContained()) return mManager->GetObject(GetContainerID());
    return 0;
}

bool cTSObject::IsContained() { return mData[2] != 0; }

short cTSObject::GetContainerID() { return mData[2]; }

short cTSObject::GetContainedSlotNum() { return mData[3]; }

cVector3 cTSObject::ObjectSlotOffset(uint32 index) {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    if (index < NumObjectSlots()) {
        cITSSlot* slot = GetObjectSlot(index)->GetSlot();
        offset = SlotOffsetFromContainer(slot, 0, 0.0f);
    }
    return offset;
}

cVector3 cTSObject::RoutingSlotOffset(uint32 index, float distance) {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    if (index < NumRoutingSlots()) {
        cITSRoutingSlot* slot = GetRoutingSlot(index);
        float shift = 0.0f;
        if (!slot->IgnoresDistance()) shift = distance;
        offset = SlotOffsetFromContainer(slot->GetSlot(), 0, slot->FacesAway() ? -shift : shift);
    }
    return offset;
}

cVector3 cTSObject::TargetSlotOffset(uint32 index) {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    if (index < NumTargetSlots()) {
        cITSSlot* slot = GetTargetSlot(index)->GetSlot();
        offset = SlotOffsetFromContainer(slot, 0, 0.0f);
    }
    return offset;
}

cVector3 cTSObject::TotalObjectSlotOffsetFromContainer(uint32 index) {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    if (index < NumObjectSlots()) {
        cITSSlot* slot = GetObjectSlot(index)->GetSlot();
        if (!(slot->GetFlags() & 0x20000)) offset = GetSlotOffset(slot) + SlotDisplacement();
    }
    return offset;
}

cVector3 cTSObject::TotalTargetSlotOffsetFromContainer(uint32 index) {
    cVector3 offset(0.0f, 0.0f, 0.0f);
    if (index < NumTargetSlots()) {
        cITSSlot* slot = GetTargetSlot(index)->GetSlot();
        if (!(slot->GetFlags() & 0x20000)) offset = GetSlotOffset(slot) + SlotDisplacement();
    }
    return offset;
}

int cTSObject::NumModelBones(cITSSlot* slot, bool throwErrors) {
    if (slot->GetFlags() & 0x20000) {
        if (!GetSelector()) {
            if (throwErrors) throw kErrorNoSelector;
            return 0;
        }
        int string = slot->GetBoneString() + 1;
        cTSResourceString names(0x90, string, GetDefinition()->GetValue(1, 0x2026960b));
        int count = 1;
        for (const char* c = names.ToChar(); *c; c++) {
            if (*c == ',') count++;
        }
        return count;
    }
    return 0;
}

int cTSObject::SlotDirectionFromContainer(cITSSlot* slot, uint32 index) {
    int direction = SlotFacingToDirection(0);
    if (slot->GetFlags() & 0x20000) {
        cRZString bone;
        if (ModelBoneName(slot, index, bone, false)) direction = AggregateSlotDirection(bone.ToChar());
    } else {
        cRZAutoRefCount<cITSSlotFacing> facing;
        if (slot->QueryInterface(0xfba4da4f, (void**)facing.AsPPObj())) direction = SlotFacingToDirection(facing->GetFacing());
    }
    return direction;
}

cVector3 cTSObject::TransactionDisplayPosition() {
    cVector3 position;
    if (AggregateTransactionDisplayPosition(&position)) return position;
    return LocationToPosition(GetPosition());
}

int cTSObject::GetTreeTab(int index) {
    if (mTreeTab) return mTreeTab;
    return mSelector->GetTreeTab(index);
}
