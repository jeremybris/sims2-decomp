// cTSWinProcRelationshipThumbnail: one relationship in the relationships panel.
#include "cRZAutoRefCount.h"

class cIGZString;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual int GetHandle();  // guess
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Check();    // guess
    virtual void Uncheck();  // guess
    virtual void Button08();
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void Button17();
    virtual void Button18();
    virtual void Button19();
    virtual void Button20();
    virtual void Button21();
    virtual void Button22();
    virtual void Button23();
    virtual void Button24();
    virtual void Button25();
    virtual void Button26();
    virtual void Button27();
    virtual void Button28();
    virtual void Button29();
    virtual void Button30();
    virtual void Button31();
    virtual void Button32();
    virtual void Button33();
    virtual void Button34();
    virtual void SetCaption(const cIGZString& text);  // guess
};

void PlayCatalogSound(int window, int type, uint32 sound, int id, int data);

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual void Person15();
    virtual void Person16();
    virtual void Person17();
    virtual void Person18();
    virtual void Person19();
    virtual void Person20();
    virtual void Person21();
    virtual void Person22();
    virtual void Person23();
    virtual void Person24();
    virtual void Person25();
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual void Person29();
    virtual void Person30();
    virtual void Person31();
    virtual void Person32();
    virtual void Person33();
    virtual void Person34();
    virtual void Person35();
    virtual void Person36();
    virtual void Person37();
    virtual void Person38();
    virtual void Person39();
    virtual void Person40();
    virtual void Person41();
    virtual void Person42();
    virtual void Person43();
    virtual void Person44();
    virtual void Person45();
    virtual void Person46();
    virtual void Person47();
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual short GetData(int field);  // guess
};

class cITSNeighbor;

class cITSRelationship : public cIGZUnknown {  // guess
public:
    virtual void Relation03();
    virtual void Relation04();
    virtual uint32 GetValue(int neighborID);  // guess
    virtual void Relation06();
    virtual void Relation07();
    virtual void Relation08();
    virtual void Relation09();
    virtual void SetValue(int neighborID, int field, int value);  // guess
};

class cITSNeighbor : public cIGZUnknown {  // guess
public:
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual short GetNeighborID();  // guess
    virtual cITSPerson* GetPerson();  // guess
    virtual void Neighbor10();
    virtual void Neighbor11();
    virtual cITSRelationship* GetRelationships();  // guess
};

class cITSNeighborManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual cITSNeighbor* GetNeighbor(int id);                  // guess
    virtual cITSNeighbor* GetNeighborByGUID(uint32 guid);       // guess
};

class cITSNeighborhoodSystem {  // guess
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
    virtual cITSNeighborManager* GetNeighborManager();  // guess
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual cITSNeighbor* GetSelectedNeighbor();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSUIBridgeRelationshipInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual uint32 GetGUID();  // guess
};

class cITSWinProcStepFillBar : public cIGZUnknown {  // guess
public:
    virtual void Bar03();
    virtual void Bar04();
    virtual void Bar05();
    virtual void Bar06();
    virtual void Bar07();
    virtual void Bar08();
    virtual void Bar09();
    virtual void Bar10();
    virtual void Refresh(int flag);  // guess
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual int GetValue();  // guess
    virtual void Bar16();
    virtual void Bar17();
    virtual void Bar18();
    virtual void Bar19();
    virtual void Bar20();
    virtual void Bar21();
    virtual bool IsChanged();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcRelationshipThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetRelationship(cITSUIBridgeRelationshipInfo* info, bool pet) = 0;  // guess
    virtual void SetSelected(bool selected) = 0;                                     // guess
};

class cTSWinProcRelationshipThumbnail : public cRZWinProc4, public cITSWinProcRelationshipThumbnail {
public:
    cTSWinProcRelationshipThumbnail();
    virtual ~cTSWinProcRelationshipThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetRelationship(cITSUIBridgeRelationshipInfo* info, bool pet);
    virtual void SetSelected(bool selected);
    void UpdateUnknown1();  // guess
    void UpdateUnknown2();  // guess
    void UpdateUnknown3();  // guess
    void UpdateUnknown4();  // guess
    void UpdateUnknown5();  // guess
    void UpdateUnknown6();  // guess
    void UpdateUnknown7();  // guess
    void UpdateUnknown8();  // guess
    void UpdateUnknown9();  // guess

    uint32 mGUID;                                      // guess
    cRZAutoRefCount<cIGZWin> mWindow;                  // guess
    cWinPtr<cIGZUnknown> mUnknown14;                   // guess
    cWinPtr<cIGZUnknown> mUnknown18;                   // guess
    cWinPtr<cIGZUnknown> mUnknown1c;                   // guess
    cWinPtr<cIGZUnknown> mUnknown20;                   // guess
    cWinPtr<cIGZUnknown> mUnknown24;                   // guess
    cWinPtr<cIGZUnknown> mUnknown28;                   // guess
    cWinPtr<cIGZUnknown> mUnknown2c;                   // guess
    cWinPtr<cIGZWinButton> mButton;                    // guess
    cWinPtr<cIGZUnknown> mUnknown34;                   // guess
    cWinPtr<cIGZUnknown> mUnknown38;                   // guess
    cWinPtr<cIGZUnknown> mFamilyIcons[5];              // guess
    cWinPtr<cIGZUnknown> mRelationshipIcons[9];        // guess
    cWinPtr<cIGZUnknown> mUnknown74;                   // guess
    cWinPtr<cIGZUnknown> mUnknown78;                   // guess
    uint32 mUnknown7c[2];                              // guess
    bool mbPet;                                        // guess
    cWinPtr<cITSWinProcStepFillBar> mDailyBar;         // guess
    cWinPtr<cITSWinProcStepFillBar> mLifetimeBar;      // guess
    cWinPtr<cITSUIBridgeRelationshipInfo> mInfo;       // guess
};

cTSWinProcRelationshipThumbnail::cTSWinProcRelationshipThumbnail() {}  // guess

cTSWinProcRelationshipThumbnail::~cTSWinProcRelationshipThumbnail() {}

bool cTSWinProcRelationshipThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6ba17dc8) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRelationshipThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcRelationshipThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mInfo = 0;
    mUnknown18 = 0;
    mUnknown1c = 0;
    mUnknown20 = 0;
    mUnknown24 = 0;
    mUnknown28 = 0;
    mUnknown2c = 0;
    mButton = 0;
    mUnknown34 = 0;
    mUnknown38 = 0;
    mDailyBar = 0;
    mLifetimeBar = 0;
    mUnknown14 = 0;
    mUnknown74 = 0;
    mUnknown78 = 0;
    for (int i = 0; i < 5; i++) mFamilyIcons[i] = 0;
    for (int j = 0; j < 9; j++) mRelationshipIcons[j] = 0;
    return true;
}

bool cTSWinProcRelationshipThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
        case 0x2c43a897:
            if (mInfo) {
                cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
                if (system) {
                    cITSNeighbor* selected = system->GetSelectedNeighbor();
                    if (selected) {
                        cITSPerson* person = selected->GetPerson();
                        uint32 guid = mInfo->GetGUID();
                        if (person && guid) {
                            cITSNeighborManager* manager = system->GetNeighborManager();
                            if (manager) {
                                cITSNeighbor* self = manager->GetNeighbor(person->GetData(1));
                                cITSNeighbor* other = manager->GetNeighborByGUID(guid);
                                if (self && other) {
                                    cITSRelationship* relationships = self->GetRelationships();
                                    if (relationships) {
                                        if (mDailyBar && mDailyBar->IsChanged()) {
                                            mDailyBar->Refresh(0);
                                            if (relationships->GetValue(other->GetNeighborID()))
                                                relationships->SetValue(other->GetNeighborID(), 0,
                                                                        mDailyBar->GetValue());
                                        }
                                        if (mLifetimeBar && mLifetimeBar->IsChanged()) {
                                            mLifetimeBar->Refresh(0);
                                            if (relationships->GetValue(other->GetNeighborID()) > 2)
                                                relationships->SetValue(other->GetNeighborID(), 2,
                                                                        mLifetimeBar->GetValue());
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            break;
        case 0x287259f6:
            SetSelected(true);
            if (mWindow && mWindow->GetHandle())
                PlayCatalogSound(mWindow->GetHandle(), 3, 0x6d59a395, mGUID, 0);
            break;
        default:
            return false;
    }
    return true;
}

void cTSWinProcRelationshipThumbnail::SetRelationship(cITSUIBridgeRelationshipInfo* info, bool pet) {
    mbPet = pet;
    mInfo = info;
    if (mWindow) {
        mWindow->ShowWindow(mInfo != 0);
        if (mInfo) {
            uint32 guid = mInfo->GetGUID();
            uint32 oldGUID = mGUID;
            mGUID = mInfo->GetGUID();
            UpdateUnknown1();
            UpdateUnknown2();
            UpdateUnknown3();
            UpdateUnknown4();
            UpdateUnknown5();
            UpdateUnknown6();
            UpdateUnknown7();
            UpdateUnknown8();
            if (oldGUID != guid) UpdateUnknown9();
        }
    }
}

void cTSWinProcRelationshipThumbnail::SetSelected(bool selected) {
    if (mButton) {
        if (selected) {
            mButton->Check();
        } else {
            mButton->Uncheck();
        }
    }
}
