// cTSUserToolFireplace: the build tool for fireplaces, mantles and chimneys.
#include <deque>
#include <list>
#include <set>

#include "IGZUnknown.h"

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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cVector3 {  // guess
    float x, y, z;
};
struct cRZPoint { int x, y; };
struct cTSLocation;  // guess
class cTSUserToolHost : public cIGZUnknown {  // guess
};
struct cKeySet {  // guess
    std::set<uint32> mSet;
};
class cIGZMessage2;
class cIClassFactory;  // guess
class cTSPlacementView;  // guess
class cTSUserToolUndoableObject;  // guess

class cPlacementTile {  // guess
public:
    void Reset();  // guess
    uint32 mData[8];
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void O03();
    virtual void Shutdown();  // guess
    virtual void O05(); virtual void O06(); virtual void O07();
    virtual void Clear();  // guess
    virtual void O09(); virtual void O10(); virtual void O11(); virtual void O12();
    virtual int GetCost();  // guess
    virtual void O14(); virtual void O15(); virtual void O16(); virtual void O17();
    virtual void O18(); virtual void O19(); virtual void O20(); virtual void O21(); virtual void O22();
    virtual void O23(); virtual void O24(); virtual void O25(); virtual void O26(); virtual void O27();
    virtual void O28(); virtual void O29(); virtual void O30(); virtual void O31(); virtual void O32();
    virtual void O33(); virtual void O34(); virtual void O35(); virtual void O36(); virtual void O37();
    virtual void O38(); virtual void O39(); virtual void O40(); virtual void O41(); virtual void O42();
    virtual void O43(); virtual void O44(); virtual void O45(); virtual void O46();
    virtual short GetDirection();  // guess
    virtual void O48(); virtual void O49(); virtual void O50(); virtual void O51(); virtual void O52();
    virtual void O53(); virtual void O54(); virtual void O55(); virtual void O56(); virtual void O57();
    virtual void O58(); virtual void O59(); virtual void O60(); virtual void O61(); virtual void O62();
    virtual void O63(); virtual void O64(); virtual void O65(); virtual void O66(); virtual void O67();
    virtual void O68(); virtual void O69(); virtual void O70(); virtual void O71(); virtual void O72();
    virtual void O73(); virtual void O74(); virtual void O75(); virtual void O76(); virtual void O77();
    virtual void O78(); virtual void O79(); virtual void O80(); virtual void O81(); virtual void O82();
    virtual void O83(); virtual void O84(); virtual void O85(); virtual void O86(); virtual void O87();
    virtual void O88(); virtual void O89(); virtual void O90(); virtual void O91(); virtual void O92();
    virtual void O93(); virtual void O94(); virtual void O95(); virtual void O96(); virtual void O97();
    virtual void O98(); virtual void O99(); virtual void O100(); virtual void O101(); virtual void O102();
    virtual void O103();
    virtual bool IsComposite();  // guess
    void AddSomething(cITSObject* object);
};
class cIObject {  // guess
public:
    virtual void I00(); virtual void I01(); virtual void I02(); virtual void I03(); virtual void I04();
    virtual void I05(); virtual void I06(); virtual void I07(); virtual void I08(); virtual void I09();
    virtual void I10(); virtual void I11(); virtual void I12(); virtual void I13(); virtual void I14();
    virtual void I15(); virtual void I16(); virtual void I17(); virtual void I18(); virtual void I19();
    virtual void I20(); virtual void I21(); virtual void I22(); virtual void I23(); virtual void I24();
    virtual void I25(); virtual void I26(); virtual void I27(); virtual void I28(); virtual void I29();
    virtual void I30(); virtual void I31(); virtual void I32(); virtual void I33(); virtual void I34();
    virtual void I35(); virtual void I36(); virtual void I37(); virtual void I38(); virtual void I39();
    virtual void I40(); virtual void I41(); virtual void I42(); virtual void I43(); virtual void I44();
    virtual void I45(); virtual void I46(); virtual void I47(); virtual void I48(); virtual void I49();
    virtual void I50(); virtual void I51(); virtual void I52(); virtual void I53(); virtual void I54();
    virtual void I55(); virtual void I56(); virtual void I57(); virtual void I58(); virtual void I59();
    virtual void I60(); virtual void I61(); virtual void I62(); virtual void I63(); virtual void I64();
    virtual void I65(); virtual void I66(); virtual void I67(); virtual void I68(); virtual void I69();
    virtual void I70(); virtual void I71(); virtual void I72(); virtual void I73(); virtual void I74();
    virtual void I75(); virtual void I76(); virtual void I77(); virtual void I78(); virtual void I79();
    virtual void I80(); virtual void I81(); virtual void I82(); virtual void I83(); virtual void I84();
    virtual void I85(); virtual void I86(); virtual void I87(); virtual void I88(); virtual void I89();
    virtual void I90(); virtual void I91(); virtual void I92(); virtual void I93(); virtual void I94();
    virtual void I95(); virtual void I96(); virtual void I97(); virtual void I98(); virtual void I99();
    virtual void I100(); virtual void I101(); virtual void I102(); virtual void I103(); virtual void I104();
    virtual void I105(); virtual void I106(); virtual void I107(); virtual void I108(); virtual void I109();
    virtual void I110(); virtual void I111(); virtual void I112(); virtual void I113(); virtual void I114();
    virtual void I115(); virtual void I116(); virtual void I117(); virtual void I118(); virtual void I119();
    virtual cITSObject* AsITSObject();  // guess
};

class cTSUserToolUndoableObject : public cITSObject {  // guess
public:
    void LinkObject(cTSUserToolUndoableObject* object);  // guess
};
typedef cRefHolder<cTSUserToolUndoableObject> cUndoableRef;
typedef std::deque<cUndoableRef> cUndoableDeque;

class cITSBuildingType : public cIGZUnknown {  // guess
public:
    virtual void T03(); virtual void T04(); virtual void T05(); virtual void T06(); virtual void T07();
    virtual void T08(); virtual void T09(); virtual void T10(); virtual void T11(); virtual void T12();
    virtual int GetCost();  // guess
    cITSObject* GetObject();
};

struct tFireplaceLinkInfo {  // guess
    int mData[3];
};
typedef std::list<tFireplaceLinkInfo> tFireplaceLinkList;

class cLot : public virtual cIGZUnknown {  // guess
public:
    virtual void L00(); virtual void L01(); virtual void L02(); virtual void L03(); virtual void L04();
    virtual void L05(); virtual void L06();
    virtual uint32 GetPartID0();  // guess
    virtual uint32 GetPartID1();  // guess
    virtual uint32 GetPartID2();  // guess
    virtual uint32 GetPartID3();  // guess
    virtual uint32 GetPartID4();  // guess
};
class cLotManager {  // guess
public:
    virtual void L00(); virtual void L01(); virtual void L02(); virtual void L03(); virtual void L04();
    virtual void L05(); virtual void L06(); virtual void L07(); virtual void L08(); virtual void L09();
    virtual void L10(); virtual void L11(); virtual void L12(); virtual void L13(); virtual void L14();
    virtual void L15(); virtual void L16(); virtual void L17(); virtual void L18(); virtual void L19();
    virtual void L20(); virtual void L21(); virtual void L22(); virtual void L23(); virtual void L24();
    virtual void L25(); virtual void L26(); virtual void L27(); virtual void L28(); virtual void L29();
    virtual void L30(); virtual void L31(); virtual void L32(); virtual void L33(); virtual void L34();
    virtual void L35(); virtual void L36(); virtual void L37(); virtual void L38(); virtual void L39();
    virtual void L40(); virtual void L41(); virtual void L42(); virtual void L43(); virtual void L44();
    virtual void L45(); virtual void L46(); virtual void L47(); virtual void L48(); virtual void L49();
    virtual void L50(); virtual void L51(); virtual void L52(); virtual void L53(); virtual void L54();
    virtual void L55(); virtual void L56();
    virtual cLot* GetLot(uint32 id);  // guess
};
class cObjectRecord {  // guess
public:
    virtual void R00(); virtual void R01(); virtual void R02(); virtual void R03(); virtual void R04();
    virtual void R05(); virtual void R06(); virtual void R07(); virtual void R08(); virtual void R09();
    virtual void R10(); virtual void R11(); virtual void R12(); virtual void R13(); virtual void R14();
    virtual void R15(); virtual void R16(); virtual void R17(); virtual void R18(); virtual void R19();
    virtual void R20(); virtual void R21(); virtual void R22(); virtual void R23(); virtual void R24();
    virtual void R25(); virtual void R26(); virtual void R27();
    virtual cITSObject* GetObject();  // guess
};
class cObjectManager {  // guess
public:
    virtual void M00(); virtual void M01(); virtual void M02(); virtual void M03(); virtual void M04();
    virtual void M05(); virtual void M06(); virtual void M07(); virtual void M08(); virtual void M09();
    virtual void M10(); virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
    virtual void M15();
    virtual cObjectRecord* Find(uint32 id);  // guess
};
class cITSNeighborhoodSystem {  // guess
public:
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15();
    virtual cLotManager* GetLotManager();  // guess
    virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21();
    virtual void S22(); virtual void S23();
    virtual cObjectManager* GetObjectManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52();
    virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62();
    virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67();
    virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72();
    virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77();
    virtual uint32* GetValUint32();  // guess
};

class cTileOutlineHolder {  // guess
public:
    cPlacementTile mTile;
};

cITSObject* FindObject(int id);  // guess
bool GetObjectInfo(cITSObject* object, int* first, int* second, int* type);  // guess
unsigned char GetPlacementTile(cITSObject* object, cPlacementTile* tile);    // guess
bool IsFireplaceObject(cITSObject* object);                                  // guess
bool IsMantleType(cITSObject* object);                                       // guess

class cModel {  // guess
public:
    virtual void D00(); virtual void D01(); virtual void D02(); virtual void D03(); virtual void D04();
    virtual void D05(); virtual void D06(); virtual void D07(); virtual void D08(); virtual void D09();
    virtual void D10(); virtual void D11(); virtual void D12(); virtual void D13(); virtual void D14();
    virtual void D15(); virtual void D16(); virtual void D17(); virtual void D18(); virtual void D19();
    virtual void D20(); virtual void D21(); virtual void D22(); virtual void D23(); virtual void D24();
    virtual void D25(); virtual void D26(); virtual void D27(); virtual void D28(); virtual void D29();
    virtual void D30(); virtual void D31(); virtual void D32(); virtual void D33(); virtual void D34();
    virtual void D35();
    virtual void Invalidate();  // guess
};
class cCompositePart : public cIGZUnknown {  // guess
public:
    virtual void C03(); virtual void C04(); virtual void C05(); virtual void C06();
    virtual cCompositePart* GetNext();  // guess
    virtual void C08(); virtual void C09(); virtual void C10();
    virtual cModel* GetModel();  // guess
};
class cComposite : public cIGZUnknown {  // guess
public:
    virtual void C03(); virtual void C04(); virtual void C05();
    virtual cCompositePart* GetRoot();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual void ToolUnknown07();
    virtual bool ToolUnknown08(int a1, int key, const cRZPoint* point, bool a4);  // guess
    virtual void ToolUnknown09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void UpdateCursorNow();  // guess
    virtual void ToolUnknown14();
    virtual uint32 GetID();
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual void Base17(); virtual void Base18(); virtual void Base19(); virtual void Base20();
    virtual void Base21();
    virtual void CallHost37();  // guess
    virtual void Base23(); virtual void Base24(); virtual void Base25(); virtual void Base26();
    virtual void Base27(); virtual void Base28(); virtual void Base29(); virtual void Base30();
    virtual void Base31();
    virtual bool Pick26(int x, int y, int level, cVector3* out);  // guess
    virtual void Base33(); virtual void Base34(); virtual void Base35();
    virtual int Pick31(int x, int y, cVector3* out);  // guess
    virtual void Base37();

    bool IsPaused();  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess
    cIClassFactory* GetService();  // guess
    void SetCursor(bool value);  // guess
    void ShowPlacementError(cPlacementTile* tile, int flags);  // guess

    cRefHolder<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mFlag10;  // guess
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual ~cTSUserToolOneButton();
    virtual void CallHost19();  // guess
    virtual void Button39();
    virtual void Button40();
    virtual void Button41();
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void Button43(); virtual void Button44(); virtual void Button45(); virtual void Button46();
    virtual void Button47(); virtual void Button48();
    virtual void Activate();  // guess

    bool mFlag1c;  // guess
    int mField20;  // guess
    cKeySet mKeys;
    bool mFlag2c;
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual ~cTSUserToolBuyBuild();
    virtual void Deactivate();  // guess
    virtual void Build51(); virtual void Build52();
    virtual void ReleaseTool(cTSUserToolUndoableObject* tool);  // guess
    virtual void SetCursorState(int value);  // guess

    uint32 mUnknown30[3];
    char mUnknown3c[2];
    bool mbUnknown3e;  // guess
    uint32 mUnknown40[4];
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
public:
    virtual void OnHover(const cTSLocation& location);    // guess
    virtual void OnClick(const cTSLocation& location);    // guess
    virtual void OnRelease(const cTSLocation& location);  // guess
    virtual void OnDrag(const cTSLocation& location);     // guess
    virtual void ShowPointer();                           // guess
    virtual void HidePointer();                           // guess
    virtual void MovePointer(const cVector3& position);   // guess
    virtual void Ground62();

    cTSPlacementView* GetView();  // guess

    bool mbPointerShown;  // guess
    int mUnknown54[2];
    int mPickLevel;       // guess
    bool mbUnknown60;     // guess
    bool mbUnknown61;     // guess
    cITSBuildingType* mType;  // guess
};

class cTSUserToolObject : public cTSUserToolGroundBased {  // guess
public:
    virtual bool Init(cIGZVariant* args);
    virtual void Deactivate();
    virtual void OnRelease(const cTSLocation& location);
    virtual void OnDrag(const cTSLocation& location);
    virtual bool CanAfford(int cost);  // guess
    virtual void Object64();
    virtual bool StartPlacement();  // guess
    virtual void CreateCursor();  // guess
    virtual void RefreshCursor();  // guess
    virtual void Object68();
    virtual void Object69();
    virtual bool DropObject();  // guess
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual bool TryDirection(const int& direction);  // guess
    virtual bool Rotate(int delta);                   // guess
    virtual void Object76();
    virtual void Object77();
    virtual void UpdateObjectState();  // guess
    virtual void Object79();
    virtual bool Grabbable(cIObject* object);
    virtual void Object81(); virtual void Object82(); virtual void Object83(); virtual void Object84();
    virtual void Object85(); virtual void Object86();
    virtual void DeleteObject();  // guess
    virtual void Object88();
    virtual int Cost();  // guess

    bool ShutdownObject();                      // guess
    cITSObject* GetObject();                    // guess
    void SetCurrentObject(cITSObject* object);  // guess
    bool CanDrag();                             // guess
    bool CanPlace();                            // guess
    void BeginDelete();                         // guess
    void DeletePart();                          // guess
    void SetCursor(bool value);                 // guess

    uint32 mUnknown68[55];
};

class cTSUserToolFireplace : public cTSUserToolObject {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual uint32 GetID();
    virtual ~cTSUserToolFireplace();
    virtual void Deactivate();
    virtual void OnRelease(const cTSLocation& location);
    virtual void OnDrag(const cTSLocation& location);
    virtual void RefreshCursor();
    virtual bool DropObject();
    virtual bool TryDirection(const int& direction);
    virtual bool Rotate(int delta);
    virtual void UpdateObjectState();
    virtual bool Grabbable(cIObject* object);
    virtual void DeleteObject();
    virtual int Cost();

    void RemoveTileOutlines();    // guess
    void CreateTileOutlines();    // guess
    void UpdateTileOutlines();    // guess
    void ResetObjectState();      // guess
    void RevertChanges(bool value);  // guess
    void SubmitChanges();         // guess
    bool IsValidChimneyBehindHeldMantle(cITSObject* object, long* id);  // guess
    void CreateLinkedListFromPart(cITSObject* object, tFireplaceLinkList* parts);  // guess
    void CreateClonedUndoableList(const tFireplaceLinkList& parts, cUndoableDeque* objects, long id,
                                  const cTSLocation& location);  // guess

    int mPartId0;   // guess
    int mPartId1;   // guess
    cITSObject* mPart2;  // guess
    cITSObject* mPart3;  // guess
    int mDirection;      // guess
    int mState;          // guess
    cUndoableDeque mObjects;   // guess
    cUndoableDeque mChimneys;  // guess
    cUndoableDeque mParts;     // guess
    cUndoableDeque mOthers;    // guess
    uint32 mUnknown1ac[16];
    cPlacementTile mTile;  // guess
};

cTSUserToolFireplace::~cTSUserToolFireplace() {}

uint32 cTSUserToolFireplace::GetID() {
    return 0x2b607fe7;
}

void cTSUserToolFireplace::Deactivate() {
    cTSUserToolObject::Deactivate();
    UpdateTileOutlines();
}

void cTSUserToolFireplace::OnDrag(const cTSLocation& location) {
    if (CanDrag()) cTSUserToolObject::OnDrag(location);
}

void cTSUserToolFireplace::RefreshCursor() {
    ResetObjectState();
    RemoveTileOutlines();
    cTSUserToolObject::RefreshCursor();
}

bool cTSUserToolFireplace::TryDirection(const int& direction) {
    RemoveTileOutlines();
    return cTSUserToolObject::TryDirection(direction);
}

bool cTSUserToolFireplace::Rotate(int delta) {
    RemoveTileOutlines();
    return cTSUserToolObject::Rotate(delta);
}

void cTSUserToolFireplace::UpdateObjectState() {
    RevertChanges(true);
    CreateTileOutlines();
}

// Not matching yet
bool cTSUserToolFireplace::Shutdown() {
    if (!mObjects.empty()) {
        for (cUndoableDeque::iterator it = mObjects.begin(); it != mObjects.end(); ++it) {
            (*it)->Clear();
            (*it)->Shutdown();
        }
        mObjects.clear();
    }
    if (!mParts.empty()) {
        for (cUndoableDeque::iterator it = mParts.begin(); mParts.end() != it; ++it) {
            (*it)->Clear();
            (*it)->Shutdown();
        }
        mParts.clear();
    }
    if (!mChimneys.empty()) {
        for (cUndoableDeque::iterator it = mChimneys.begin(); it != mChimneys.end(); ++it) {
            (*it)->Clear();
            (*it)->Shutdown();
        }
        mChimneys.clear();
    }
    if (!mOthers.empty()) {
        for (cUndoableDeque::iterator it = mOthers.begin(); it != mOthers.end(); ++it) {
            (*it)->Clear();
            (*it)->Shutdown();
        }
        mOthers.clear();
    }
    return ShutdownObject();
}

bool cTSUserToolFireplace::Init(cIGZVariant* args) {
    StartPlacement();
    if (args) {
        uint32 id = *args->GetValUint32();
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        cRefHolder<cLot> lot(system->GetLotManager()->GetLot(id));
        cObjectManager* objects = system->GetObjectManager();
        uint32 part0 = lot->GetPartID0();
        cObjectRecord* record = objects->Find(part0);
        if (record) SetCurrentObject(record->GetObject());
        uint32 part1 = lot->GetPartID1();
        record = objects->Find(part1);
        if (record) mPartId0 = (int)record->GetObject();
        uint32 part2 = lot->GetPartID2();
        record = objects->Find(part2);
        if (record) mPartId1 = (int)record->GetObject();
        uint32 part3 = lot->GetPartID3();
        record = objects->Find(part3);
        if (record) mPart3 = record->GetObject();
        uint32 part4 = lot->GetPartID4();
        record = objects->Find(part4);
        if (record) mPart2 = record->GetObject();
    }
    CreateCursor();
    return true;
}

void cTSUserToolFireplace::OnRelease(const cTSLocation& location) {
    if (mObjects.empty()) {
        cITSObject* object = GetObject();
        if (!object || !mType) return;
        long id;
        if (IsFireplaceObject(object)) {
            if (CanPlace()) SubmitChanges();
            return;
        }
        if (!IsValidChimneyBehindHeldMantle(GetObject(), &id)) {
            if (CanPlace()) SubmitChanges();
            return;
        }
        if (!IsMantleType(mType->GetObject())) {
            mState = 3;
            SubmitChanges();
            return;
        }
        int cost = Cost();
        if (!CanAfford(cost)) {
            SetCursorState(0);
            return;
        }
        tFireplaceLinkList parts;
        cITSObject* part = FindObject(id);
        CreateLinkedListFromPart(part, &parts);
        CreateClonedUndoableList(parts, &mObjects, id, location);
    }
    SubmitChanges();
    cTSUserToolObject::OnRelease(location);
}

bool cTSUserToolFireplace::DropObject() {
    RemoveTileOutlines();
    int count = mParts.size();
    if (count > 0) {
        cUndoableRef first = mParts[0];
        for (int i = 1; i < count; i++) {
            cUndoableRef object = mParts[i];
            first->AddSomething(object);
        }
        int partCount = mChimneys.size();
        for (int j = 0; j < partCount; j++) {
            cUndoableRef object = mChimneys[j];
            first->LinkObject(object);
        }
        ReleaseTool(first);
        mParts.clear();
        mChimneys.clear();
        cTSUserToolObject::RefreshCursor();
        SetCursor(false);
        return true;
    }
    return cTSUserToolObject::DropObject();
}

void cTSUserToolFireplace::DeleteObject() {
    BeginDelete();
    if (mType) {
        cRefHolder<cITSObject> object(GetObject());
        bool fireplace = IsFireplaceObject(object);
        if (object->IsComposite() && !fireplace) {
            cRefHolder<cIGZUnknown> query;
            object->QueryInterface(0x5a6216f6, (void**)&query.mPtr);
            cRefHolder<cCompositePart> root(((cComposite*)query.mPtr)->GetRoot());
            root->GetModel()->Invalidate();
            for (cCompositePart* part = root; part; part = part->GetNext()) part->GetModel()->Invalidate();
            for (cCompositePart* other = root; other; other = other->GetNext()) {
                DeletePart();
                DeletePart();
            }
        } else {
            cTSUserToolObject::DeleteObject();
        }
    }
}

// Not matching yet
int cTSUserToolFireplace::Cost() {
    int total = 0;
    if (mType) {
        for (int i = 0, n = mParts.size(); i < n; ++i) {
            cUndoableRef object = mParts[i];
            total += object->GetCost();
        }
        for (int j = 0, m = mChimneys.size(); j < m; ++j) {
            cUndoableRef object = mChimneys[j];
            total += object->GetCost();
        }
        for (int k = 0, o = mOthers.size(); k < o; ++k) {
            cUndoableRef object = mOthers[k];
            total += object->GetCost();
        }
        for (int l = 0, p = mObjects.size(); l < p; ++l) {
            cUndoableRef object = mObjects[l];
            total += object->GetCost();
        }
        total += mType->GetCost();
    }
    return total;
}

bool cTSUserToolFireplace::Grabbable(cIObject* object) {
    cITSObject* itsObject = object->AsITSObject();
    if (itsObject) {
        mTile.Reset();
        if (!mbUnknown3e) {
            int first;
            int second;
            int type;
            if (GetObjectInfo(itsObject, &first, &second, &type)) {
                mDirection = itsObject->GetDirection();
                cITSObject* found = 0;
                if (type == 2) {
                    found = FindObject(first);
                    if (!found) return false;
                    mDirection = found->GetDirection();
                    if (!GetObjectInfo(found, &first, &second, &type)) return false;
                }
                if (type == 1 || type == 4) {
                    if (found) {
                        if (GetPlacementTile(found, &mTile)) return true;
                    } else {
                        return GetPlacementTile(itsObject, &mTile);
                    }
                }
            }
        }
    }
    return false;
}
