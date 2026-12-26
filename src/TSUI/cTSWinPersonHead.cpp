// cTSWinPersonHead: a window that shows a Sim's head, following a look-at point.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cQuaternion {  // guess
    float x, y, z, w;
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    long mUnknown04[61];  // guess
};

class cITSViewer;

class cITSWinSceneDBShape : public cIGZUnknown {
public:
    virtual void Shape03(); virtual void Shape04(); virtual void Shape05(); virtual void Shape06();  // guess
    virtual void Shape07();  // guess
    virtual bool SetOrientation(const cQuaternion& rotation);  // guess
    virtual void Shape09();  // guess
    virtual void AutoSetCameraTranslated(float x, float y);  // guess
    virtual void Shape11(); virtual void Shape12(); virtual void Shape13();  // guess
    virtual bool AddLightRig(const char* name);  // guess
    virtual void SetShapeMode(int mode);         // guess
    virtual void Shape16(); virtual void Shape17(); virtual void Shape18();  // guess
    virtual void SetAnimUpdateOnPaintEnabled(bool enabled);  // guess
    virtual void Shape20();  // guess
    virtual void ModulateLights(float scale);  // guess
    virtual void Shape22();  // guess
    virtual cITSViewer* GetViewerRef();  // guess
    virtual void Shape24();  // guess
    virtual void ConfigureMouseRotation(bool horizontal, bool vertical, float horizontalSpeed,
                                        float verticalSpeed);  // guess
    virtual void IncrementUpAxisRotation(float angle);         // guess
    virtual void Shape27(); virtual void Shape28(); virtual void Shape29(); virtual void Shape30();  // guess
    virtual void Shape31(); virtual void Shape32();  // guess
};

// Declared as in src/TS/cTSWinSceneDBShape.cpp, with the members left unnamed.
class cTSWinSceneDBShape : public cITSWinSceneDBShape, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void IncrementUpAxisRotation(float angle);
    long mUnknownFC[11];  // guess
    cIGZUnknown* mAnimManager;  // guess
    long mUnknown12c[16];       // guess
};

class cICompositionTreeNode : public cIGZUnknown {};  // guess

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cRefSlot {  // guess
public:
    void** AsPPVoid();  // guess
};

class cITSSimData {  // guess
public:
    virtual void Data00(); virtual void Data01(); virtual void Data02(); virtual void Data03();  // guess
    virtual void Data04(); virtual void Data05(); virtual void Data06(); virtual void Data07();  // guess
    virtual void Data08(); virtual void Data09(); virtual void Data10(); virtual void Data11();  // guess
    virtual void Data12(); virtual void Data13(); virtual void Data14(); virtual void Data15();  // guess
    virtual void Data16(); virtual void Data17(); virtual void Data18(); virtual void Data19();  // guess
    virtual void Data20(); virtual void Data21(); virtual void Data22(); virtual void Data23();  // guess
    virtual void Data24(); virtual void Data25(); virtual void Data26(); virtual void Data27();  // guess
    virtual uint32 GetBodyType();  // guess
};

class cITSSimModel {  // guess
public:
    virtual void Model00(); virtual void Model01(); virtual void Model02(); virtual void Model03();  // guess
    virtual void Model04(); virtual void Model05(); virtual void Model06(); virtual void Model07();  // guess
    virtual void Model08(); virtual void Model09(); virtual void Model10(); virtual void Model11();  // guess
    virtual void Model12(); virtual void Model13(); virtual void Model14(); virtual void Model15();  // guess
    virtual void Model16(); virtual void Model17(); virtual void Model18(); virtual void Model19();  // guess
    virtual void Model20(); virtual void Model21(); virtual void Model22(); virtual void Model23();  // guess
    virtual void Model24(); virtual void Model25(); virtual void Model26(); virtual void Model27();  // guess
    virtual void Model28(); virtual void Model29(); virtual void Model30(); virtual void Model31();  // guess
    virtual void Model32(); virtual void Model33(); virtual void Model34(); virtual void Model35();  // guess
    virtual void Model36(); virtual void Model37(); virtual void Model38(); virtual void Model39();  // guess
    virtual void Model40(); virtual void Model41(); virtual void Model42(); virtual void Model43();  // guess
    virtual void Model44(); virtual void Model45(); virtual void Model46(); virtual void Model47();  // guess
    virtual void Model48(); virtual void Model49(); virtual void Model50(); virtual void Model51();  // guess
    virtual void Model52(); virtual void Model53(); virtual void Model54(); virtual void Model55();  // guess
    virtual void Model56(); virtual void Model57(); virtual void Model58(); virtual void Model59();  // guess
    virtual void Model60();  // guess
    virtual cITSSimData* GetData();  // guess
};

class cITSSimObject : public virtual cIGZUnknown {  // guess
public:
    virtual void Object00(); virtual void Object01(); virtual void Object02(); virtual void Object03();  // guess
    virtual void Object04(); virtual void Object05(); virtual void Object06(); virtual void Object07();  // guess
    virtual void Object08(); virtual void Object09(); virtual void Object10(); virtual void Object11();  // guess
    virtual void Object12(); virtual void Object13(); virtual void Object14(); virtual void Object15();  // guess
    virtual void Object16(); virtual void Object17(); virtual void Object18(); virtual void Object19();  // guess
    virtual void Object20(); virtual void Object21(); virtual void Object22(); virtual void Object23();  // guess
    virtual void Object24(); virtual void Object25(); virtual void Object26(); virtual void Object27();  // guess
    virtual void Object28(); virtual void Object29(); virtual void Object30(); virtual void Object31();  // guess
    virtual void Object32(); virtual void Object33(); virtual void Object34(); virtual void Object35();  // guess
    virtual void Object36(); virtual void Object37(); virtual void Object38(); virtual void Object39();  // guess
    virtual void Object40(); virtual void Object41(); virtual void Object42(); virtual void Object43();  // guess
    virtual void Object44(); virtual void Object45(); virtual void Object46(); virtual void Object47();  // guess
    virtual void Object48(); virtual void Object49(); virtual void Object50(); virtual void Object51();  // guess
    virtual void Object52(); virtual void Object53(); virtual void Object54(); virtual void Object55();  // guess
    virtual void Object56(); virtual void Object57(); virtual void Object58(); virtual void Object59();  // guess
    virtual void Object60(); virtual void Object61(); virtual void Object62(); virtual void Object63();  // guess
    virtual void Object64(); virtual void Object65(); virtual void Object66(); virtual void Object67();  // guess
    virtual void Object68(); virtual void Object69(); virtual void Object70(); virtual void Object71();  // guess
    virtual void Object72(); virtual void Object73(); virtual void Object74(); virtual void Object75();  // guess
    virtual void Object76(); virtual void Object77(); virtual void Object78(); virtual void Object79();  // guess
    virtual void Object80(); virtual void Object81(); virtual void Object82(); virtual void Object83();  // guess
    virtual void Object84(); virtual void Object85(); virtual void Object86(); virtual void Object87();  // guess
    virtual void Object88(); virtual void Object89(); virtual void Object90(); virtual void Object91();  // guess
    virtual void Object92(); virtual void Object93(); virtual void Object94(); virtual void Object95();  // guess
    virtual void Object96(); virtual void Object97(); virtual void Object98(); virtual void Object99();  // guess
    virtual void Object100(); virtual void Object101(); virtual void Object102(); virtual void Object103();  // guess
    virtual void Object104(); virtual void Object105(); virtual void Object106(); virtual void Object107();  // guess
    virtual void Object108(); virtual void Object109(); virtual void Object110(); virtual void Object111();  // guess
    virtual void Object112(); virtual void Object113(); virtual void Object114(); virtual void Object115();  // guess
    virtual void Object116(); virtual void Object117(); virtual void Object118(); virtual void Object119();  // guess
    virtual cITSSimModel* GetModel();  // guess
};

class cITSPerson : public virtual cITSSimObject {  // guess
public:
    virtual void Person00();  // guess
};

class cITSSimPointer {  // guess
public:
    cITSPerson* operator->() const { return mPtr; }
    operator cITSPerson*() const { return mPtr; }
    void** AsPPVoid();  // guess

    cITSPerson* mPtr;  // guess
};

class cITSSimOutfitData : public cIGZUnknown {  // guess
public:
    virtual void Outfit03(); virtual void Outfit04(); virtual void Outfit05(); virtual void Outfit06();  // guess
    virtual void Outfit07(); virtual void Outfit08(); virtual void Outfit09(); virtual void Outfit10();  // guess
    virtual void Outfit11(); virtual void Outfit12(); virtual void Outfit13(); virtual void Outfit14();  // guess
    virtual void Outfit15(); virtual void Outfit16(); virtual void Outfit17(); virtual void Outfit18();  // guess
    virtual void Outfit19(); virtual void Outfit20(); virtual void Outfit21(); virtual void Outfit22();  // guess
    virtual void Outfit23(); virtual void Outfit24(); virtual void Outfit25();  // guess
    virtual uint32 GetAccessoryFlags();  // guess
    virtual float GetHeadScale();        // guess
    virtual void Outfit28(); virtual void Outfit29(); virtual void Outfit30(); virtual void Outfit31();  // guess
    virtual void Outfit32(); virtual void Outfit33(); virtual void Outfit34(); virtual void Outfit35();  // guess
    virtual void Outfit36(); virtual void Outfit37(); virtual void Outfit38(); virtual void Outfit39();  // guess
    virtual void Outfit40(); virtual void Outfit41(); virtual void Outfit42(); virtual void Outfit43();  // guess
    virtual void Outfit44(); virtual void Outfit45(); virtual void Outfit46(); virtual void Outfit47();  // guess
    virtual void Outfit48(); virtual void Outfit49(); virtual void Outfit50(); virtual void Outfit51();  // guess
    virtual void Outfit52(); virtual void Outfit53(); virtual void Outfit54(); virtual void Outfit55();  // guess
    virtual void Outfit56(); virtual void Outfit57(); virtual void Outfit58(); virtual void Outfit59();  // guess
    virtual void Outfit60(); virtual void Outfit61(); virtual void Outfit62(); virtual void Outfit63();  // guess
    virtual void Outfit64(); virtual void Outfit65(); virtual void Outfit66(); virtual void Outfit67();  // guess
    virtual void Outfit68(); virtual void Outfit69(); virtual void Outfit70(); virtual void Outfit71();  // guess
    virtual void Outfit72(); virtual void Outfit73(); virtual void Outfit74(); virtual void Outfit75();  // guess
    virtual void Outfit76(); virtual void Outfit77(); virtual void Outfit78(); virtual void Outfit79();  // guess
    virtual void Outfit80(); virtual void Outfit81(); virtual void Outfit82(); virtual void Outfit83();  // guess
    virtual void Outfit84(); virtual void Outfit85(); virtual void Outfit86(); virtual void Outfit87();  // guess
    virtual void GetSkeleton(cICompositionTreeNode** out);  // guess
};

class cITSFamilyMember : public cIGZUnknown {  // guess
public:
    virtual void Member03(); virtual void Member04(); virtual void Member05(); virtual void Member06();  // guess
    virtual void Member07(); virtual void Member08();  // guess
    virtual bool GetObject(uint32 type, uint32 iid, void** out);  // guess
};

class cITSSimDescription {  // guess
public:
    virtual void Description00(); virtual void Description01(); virtual void Description02(); virtual void Description03();  // guess
    virtual void Description04(); virtual void Description05(); virtual void Description06(); virtual void Description07();  // guess
    virtual void Description08(); virtual void Description09(); virtual void Description10(); virtual void Description11();  // guess
    virtual void Description12(); virtual void Description13(); virtual void Description14(); virtual void Description15();  // guess
    virtual void Description16(); virtual void Description17(); virtual void Description18(); virtual void Description19();  // guess
    virtual void Description20(); virtual void Description21(); virtual void Description22(); virtual void Description23();  // guess
    virtual void Description24(); virtual void Description25(); virtual void Description26(); virtual void Description27();  // guess
    virtual void Description28(); virtual void Description29(); virtual void Description30(); virtual void Description31();  // guess
    virtual void Description32(); virtual void Description33(); virtual void Description34(); virtual void Description35();  // guess
    virtual void Description36(); virtual void Description37(); virtual void Description38(); virtual void Description39();  // guess
    virtual void Description40(); virtual void Description41(); virtual void Description42(); virtual void Description43();  // guess
    virtual void Description44(); virtual void Description45(); virtual void Description46(); virtual void Description47();  // guess
    virtual void Description48(); virtual void Description49(); virtual void Description50(); virtual void Description51();  // guess
    virtual void Description52(); virtual void Description53(); virtual void Description54(); virtual void Description55();  // guess
    virtual void Description56(); virtual void Description57(); virtual void Description58(); virtual void Description59();  // guess
    virtual void Description60(); virtual void Description61(); virtual void Description62(); virtual void Description63();  // guess
    virtual void Description64(); virtual void Description65(); virtual void Description66();  // guess
    virtual class cITSSimAppearance* GetAppearance();  // guess
};

class cITSSimAppearance {  // guess
public:
    virtual void Appearance00(); virtual void Appearance01(); virtual void Appearance02(); virtual void Appearance03();  // guess
    virtual void Appearance04(); virtual void Appearance05(); virtual void Appearance06(); virtual void Appearance07();  // guess
    virtual void Appearance08(); virtual void Appearance09(); virtual void Appearance10();  // guess
    virtual uint32 GetOutfitId();  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Hood00(); virtual void Hood01(); virtual void Hood02(); virtual void Hood03();  // guess
    virtual void Hood04(); virtual void Hood05(); virtual void Hood06(); virtual void Hood07();  // guess
    virtual void Hood08(); virtual void Hood09(); virtual void Hood10(); virtual void Hood11();  // guess
    virtual void Hood12(); virtual void Hood13();  // guess
    virtual cITSSimDescription* GetSimDescription(uint32 id);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();  // guess
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();  // guess
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();  // guess
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();  // guess
    virtual void System16(); virtual void System17(); virtual void System18(); virtual void System19();  // guess
    virtual void System20(); virtual void System21(); virtual void System22(); virtual void System23();  // guess
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

struct cResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mInstance;  // guess
    uint32 mGroup;     // guess
    uint32 mExtra;     // guess
};

class cITSStateRegistryOwner {
public:
    virtual void Registry00(); virtual void Registry01(); virtual void Registry02(); virtual void Registry03();  // guess
    virtual void Registry04();  // guess
    virtual bool GetResource(const cResourceKey& key, uint32 iid, void** out, int first, int second);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cITSHeadModel : public cIGZUnknown {  // guess
public:
    virtual void Head03(); virtual void Head04(); virtual void Head05(); virtual void Head06();  // guess
    virtual void Head07(); virtual void Head08(); virtual void Head09(); virtual void Head10();  // guess
    virtual void Head11();  // guess
    virtual void SetOutfit(cIGZUnknown* outfit, int index);  // guess
};

class cITSResourceFactory {
public:
    virtual void Factory00(); virtual void Factory01(); virtual void Factory02();  // guess
    virtual void CreateInstance(uint32 type, uint32 iid, void** out);
};
cITSResourceFactory* GetResourceFactory();

void AttachHeadParts(cITSSimObject* sim, cICompositionTreeNode* skeleton);                  // guess
void AttachAccessory(const char* grip, cITSSimObject* sim, cICompositionTreeNode* skeleton);  // guess

class cITSWinPersonHead : public cIGZUnknown {
public:
    virtual void Head03();  // guess
    virtual cITSWinSceneDBShape* AsITSWinSceneDBShape();                // guess
    virtual void Head05();  // guess
    virtual bool SetFamilyMember(cIGZUnknown* member, uint32 flags);    // guess
    virtual bool HighlightForSelectedPerson(bool highlight);            // guess
    virtual bool SetSelected(bool selected);                            // guess
    virtual bool SetLookAtPoint(long x, long y);                        // guess
    virtual void Head10();  // guess
    virtual bool SetAutoCache(bool enabled);                            // guess
    virtual bool SetHeadFOV(float fov);                                 // guess
    virtual void SetLookAtMode(bool enabled);                           // guess
    virtual void Head14();  // guess
    virtual void SetBaseHeadRotation(const cQuaternion& rotation);      // guess
    virtual void SetOutfitData(cIGZUnknown* outfit, uint32 first, uint32 second);  // guess
};

class cTSWinPersonHead : public cTSWinSceneDBShape, public cITSWinPersonHead {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SetFamilyMember(cIGZUnknown* member, uint32 flags);
    virtual bool HighlightForSelectedPerson(bool highlight);
    virtual bool SetSelected(bool selected);
    virtual bool SetLookAtPoint(long x, long y);
    virtual bool SetAutoCache(bool enabled);
    virtual bool SetHeadFOV(float fov);
    virtual void SetLookAtMode(bool enabled);
    virtual void SetBaseHeadRotation(const cQuaternion& rotation);
    virtual void SetOutfitData(cIGZUnknown* outfit, uint32 first, uint32 second);

    void detach_person();                                              // guess
    bool SetSkeleton(cICompositionTreeNode* skeleton, float scale);    // guess

    long mUnknown170;                           // guess
    cITSSimPointer mSim;                        // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown178;   // guess
    cQuaternion mBaseHeadRotation;              // guess
    bool mbSelected;                            // guess
    bool mbLookAtMode;                          // guess
    bool mbLookAtChanged;                       // guess
    bool mbAutoCache;                           // guess
    bool mbLookAtReset;                         // guess
    long mLookAtX;                              // guess
    long mLookAtY;                              // guess
    float mHeadFOV;                             // guess
    long mUnknown1a0[15];                       // guess
    cAutoPtr<cITSHeadModel> mHeadModel;         // guess
};

bool cTSWinPersonHead::QueryInterface(uint32 id, void** out) {
    if (id != 0x7c4db521) return cTSWinSceneDBShape::QueryInterface(id, out);
    *out = static_cast<cITSWinPersonHead*>(this);
    static_cast<cTSWinSceneDBShape*>(this)->AddRef();
    return true;
}

bool cTSWinPersonHead::Init() {
    if (!cTSWinSceneDBShape::Init()) return false;
    SetAnimUpdateOnPaintEnabled(false);
    return true;
}

bool cTSWinPersonHead::Shutdown() {
    detach_person();
    mUnknown178 = 0;
    return cTSWinSceneDBShape::Shutdown();
}

// Not matching yet
bool cTSWinPersonHead::SetFamilyMember(cIGZUnknown* object, uint32 flags) {
    detach_person();
    cRZAutoRefCount<cITSFamilyMember> member;
    cAutoPtr<cICompositionTreeNode> skeleton;
    bool result = false;
    if (object) {
        object->QueryInterface(0x9b25d761, (void**)member.AsPPObj());
        if (member && member->GetObject(0xfa1c39f7, 0x1a34f3f4, mSim.AsPPVoid())) {
            cITSNeighborhood* hood = GetNeighborhoodSystem()->GetNeighborhood();
            cITSSimDescription* description =
                hood->GetSimDescription(mSim->GetModel()->GetData()->GetBodyType());
            if (description) {
                cITSStateRegistryOwner* registry = GetStateRegistry();
                cResourceKey key = {0xac598eac, description->GetAppearance()->GetOutfitId(), 1, 0};
                cRZAutoRefCount<cITSSimOutfitData> outfit;
                if (registry->GetResource(key, 0xac598ea8, (void**)outfit.AsPPObj(), 0, 0)) {
                    float scale = outfit->GetHeadScale();
                    outfit->GetSkeleton(skeleton.AsPPObj());
                    if (skeleton) {
                        if (!flags) flags = outfit->GetAccessoryFlags();
                        AttachHeadParts(static_cast<cITSPerson*>(mSim), skeleton);
                        bool attached = SetSkeleton(skeleton, scale);
                        if (flags & 2) AttachAccessory("glasses_grip", static_cast<cITSPerson*>(mSim), skeleton);
                        if (flags & 1) AttachAccessory("hat_grip", static_cast<cITSPerson*>(mSim), skeleton);
                        result = attached;
                    }
                }
            }
        }
    }
    return result;
}

bool cTSWinPersonHead::HighlightForSelectedPerson(bool highlight) {
    ModulateLights(highlight ? 1.0f : 0.5f);
    return true;
}

bool cTSWinPersonHead::SetSelected(bool selected) {
    mbSelected = selected;
    HighlightForSelectedPerson(selected);
    return true;
}

bool cTSWinPersonHead::SetLookAtPoint(long x, long y) {
    if (x == -1 && y == -1 && mLookAtX != -1 && mLookAtY != -1) mbLookAtReset = true;
    mLookAtX = x;
    mLookAtY = y;
    return true;
}

bool cTSWinPersonHead::SetAutoCache(bool enabled) {
    mbAutoCache = enabled;
    return true;
}

bool cTSWinPersonHead::SetHeadFOV(float fov) {
    mHeadFOV = fov;
    return true;
}

void cTSWinPersonHead::SetLookAtMode(bool enabled) {
    mbLookAtMode = enabled;
    mbLookAtChanged = true;
}

void cTSWinPersonHead::SetBaseHeadRotation(const cQuaternion& rotation) {
    mBaseHeadRotation = rotation;
}

void cTSWinPersonHead::SetOutfitData(cIGZUnknown* outfit, uint32 first, uint32 second) {
    if (outfit) {
        if (!mHeadModel) {
            GetResourceFactory()->CreateInstance(0xac598eac, 0xac598ea8, (void**)mHeadModel.AsPPObj());
        }
        if (mHeadModel) mHeadModel->SetOutfit(outfit, -1);
    }
}
