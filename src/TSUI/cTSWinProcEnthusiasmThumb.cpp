// cTSWinProcEnthusiasmThumbnail: one enthusiasm and its bar in the control panel.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;
class cRZWinProc4;
class cTSWinActionQueueIcon;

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
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Local owning pointer filled by assignment.
template <class T>
class cSourcePtr {  // guess
public:
    cSourcePtr() : mPtr(0) {}
    ~cSourcePtr() {
        if (mPtr) mPtr->Release();
    }
    cSourcePtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            mPtr = other;
            if (other) other->AddRef();
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual class cGZWin* AsGZWin();  // guess
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual void ZWin11();
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void Invalidate();  // guess
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void GetCaption(cIGZString& caption);  // guess
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual void SetTitle(const cIGZString& title);  // guess
    virtual void ZWin50();
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);          // guess
    virtual void ZWin85();
    virtual bool IsVisible();  // guess
    virtual void ZWin87();
    virtual void ZWin88();
    virtual void ZWin89();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual void Gz03();
    virtual void Gz04();
    virtual void Gz05();
    virtual void Gz06();
    virtual void Gz07();
    virtual void Gz08();
    virtual void Gz09();
    virtual void Gz10();
    virtual void Gz11();
    virtual void Gz12();
    virtual void Gz13();
    virtual void Gz14();
    virtual void Gz15();
    virtual void Gz16();
    virtual void Gz17();
    virtual void Gz18();
    virtual void Gz19();
    virtual void Gz20();
    virtual void Gz21();
    virtual void Gz22();
    virtual void Gz23();
    virtual void Gz24();
    virtual void Gz25();
    virtual void Gz26();
    virtual void Gz27();
    virtual void Gz28();
    virtual void Gz29();
    virtual void Gz30();
    virtual void Gz31();
    virtual void Gz32();
    virtual void Gz33();
    virtual void Gz34();
    virtual void Gz35();
    virtual void Gz36();
    virtual void Gz37();
    virtual void Gz38();
    virtual void Gz39();
    virtual void Gz40();
    virtual void Gz41();
    virtual void Gz42();
    virtual void Gz43();
    virtual void Gz44();
    virtual void Gz45();
    virtual void Gz46();
    virtual void Gz47();
    virtual void Gz48();
    virtual void Gz49();
    virtual void Gz50();
    virtual void Gz51();
    virtual void Gz52();
    virtual void Gz53();
    virtual void Gz54();
    virtual void Gz55();
    virtual void Gz56();
    virtual void Gz57();
    virtual void Gz58();
    virtual void Gz59();
    virtual void Gz60();
    virtual void Gz61();
    virtual void Gz62();
    virtual void Gz63();
    virtual void Gz64();
    virtual void Gz65();
    virtual void Gz66();
    virtual void Gz67();
    virtual void Gz68();
    virtual void Gz69();
    virtual void Gz70();
    virtual void Gz71();
    virtual void Gz72();
    virtual void Gz73();
    virtual void Gz74();
    virtual void Gz75();
    virtual void Gz76();
    virtual void Gz77();
    virtual void Gz78();
    virtual void Gz79();
    virtual void Gz80();
    virtual void Gz81();
    virtual void Gz82();
    virtual void Gz83();
    virtual void Gz84();
    virtual void Gz85();
    virtual void Gz86();
    virtual void Gz87();
    virtual void Gz88();
    virtual void Gz89();
    virtual void Gz90();
    virtual void Gz91();
    virtual void Gz92();
    virtual void Gz93();
    virtual void Gz94();
    virtual void Gz95();
    virtual void Gz96();
    virtual void Gz97();
    virtual void Gz98();
    virtual void Gz99();
    virtual void Gz100();
    virtual void Gz101();
    virtual void Gz102();
    virtual void Gz103();
    virtual void Gz104();
    virtual void Gz105();
    virtual void Gz106();
    virtual void Gz107();
    virtual void Gz108();
    virtual void Gz109();
    virtual void Gz110();
    virtual void Gz111();
    virtual void Gz112();
    virtual void Gz113();
    virtual void Gz114();
    virtual void Gz115();
    virtual void Gz116();
    virtual void Gz117();
    virtual void Gz118();
    virtual void Gz119();
    virtual void Gz120();
    virtual void Gz121();
    virtual void Gz122();
    virtual void Gz123();
    virtual void Gz124();
    virtual void Gz125();
    virtual void Gz126();
    virtual void Gz127();
    virtual void Gz128();
    virtual void SetTooltipProc(cRZWinProc4* proc);  // guess
};

class cIGZWinElement : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSInterestIcon : public cIGZUnknown {};  // guess

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual short GetInterest(uint32 id, int which);               // guess
    virtual void SetInterest(uint32 id, int value, int flag);  // guess
};

cITSInterestIcon* GetInterestSource(cITSPerson* person);  // guess
bool IsHobbyEnthusiasm(cIGZUnknown* info, uint32 id);   // guess

class cITSNeighbor : public cIGZUnknown {  // guess
public:
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual void Neighbor08();
    virtual cITSPerson* GetPerson();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual cITSNeighbor* GetSelectedNeighbor();  // guess
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual void System26();
    virtual void System27();
    virtual void System28();
    virtual void System29();
    virtual void System30();
    virtual bool IsReadOnly();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cITSWinProcStepFillBar : public cIGZUnknown {  // guess
public:
    virtual cRZWinProc4* GetWinProc();                        // guess
    virtual void SetStyle(int style);                         // guess
    virtual void SetType(int type);                           // guess
    virtual void SetMinimum(int value);                       // guess
    virtual void SetMaximum(int value);                       // guess
    virtual void SetValue(int value, int a, int b);           // guess
    virtual void Bar09();
    virtual void Bar10();
    virtual void Refresh(int flag);                           // guess
    virtual void SetReadOnly(bool readOnly);                  // guess
    virtual void Bar13();
    virtual void SetNotifyWindow(cIGZWin* window);            // guess
    virtual int GetValue();                                   // guess
    virtual void Bar16();
    virtual void Bar17();
    virtual void Bar18();
    virtual void Bar19();
    virtual void Bar20();
    virtual void Bar21();
    virtual bool IsChanged();                                 // guess
    virtual void Bar23();
    virtual cIGZWin* GetWindow();                             // guess
    virtual void SetStepSize(int size);                       // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcStepFillBar : public cRZWinProc4, public cITSWinProcStepFillBar {  // guess
public:
    cTSWinProcStepFillBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[35];  // guess
};

class cTSActionQueueIconProc : public cRZWinProc4 {  // guess
public:
    cTSActionQueueIconProc(cTSWinActionQueueIcon* icon);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown08[3];  // guess
};

class cTSPIPDragProc {  // guess
public:
    cTSPIPDragProc();
    virtual void Unknown00();
    virtual void Release();  // guess
    virtual void AddRef();   // guess
    void SetWindow(cIGZWin* window);  // guess
    void SetHandle(cIGZWin* handle);  // guess
    char mData[0xc];                  // guess
};

class cITSWinProcEnthusiasmThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetInterestID(uint32 id);                                // guess
    virtual void SetText(const cIGZString& name, const cIGZString& tip);  // guess
    virtual void Refresh(cIGZUnknown* info);                              // guess
    virtual cIGZWin* GetWindow();                                         // guess
};

class cTSWinProcEnthusiasmThumbnail : public cRZWinProc4, public cITSWinProcEnthusiasmThumbnail {
public:
    cTSWinProcEnthusiasmThumbnail();
    virtual ~cTSWinProcEnthusiasmThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetInterestID(uint32 id);                                // guess
    virtual void SetText(const cIGZString& name, const cIGZString& tip);  // guess
    virtual void Refresh(cIGZUnknown* info);                              // guess
    virtual cIGZWin* GetWindow();                                         // guess

    void OnIncrease();  // guess
    void OnDecrease();  // guess

    cRZAutoRefCount<cIGZWin> mWindow;             // guess
    cRZAutoRefCount<cITSWinProcStepFillBar> mBar;  // guess
    cWinPtr<cIGZWin> mText;                       // guess
    cWinPtr<cIGZWinElement> mIcon;                // guess
    cWinPtr<cIGZWinElement> mStar;                // guess
    cRZAutoRefCount<cITSNeighbor> mNeighbor;      // guess
    uint32 mInterestID;                           // guess
    uint32 mUnknown28;                            // guess
};

// Not matching yet
cTSWinProcEnthusiasmThumbnail::~cTSWinProcEnthusiasmThumbnail() {}

bool cTSWinProcEnthusiasmThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcaa12a8) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcEnthusiasmThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcEnthusiasmThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(1, 0x8810, mText.AsPPVoid());
        mWindow->GetChildAsRecursive(5, 0xc12cea13, mIcon.AsPPVoid());
        mWindow->GetChildAs(7, 0x8810, mStar.AsPPVoid());
        cWinPtr<cIGZWin> child;
        if (mWindow->GetChildAs(2, 0x5386d516, child.AsPPVoid())) {
            mBar = new cTSWinProcStepFillBar;
            if (mBar) {
                mBar->SetStyle(1);
                mBar->SetType(2);
                mBar->SetMaximum(1000);
                mBar->SetMinimum(0);
                mBar->SetStepSize(10);
                mBar->SetReadOnly(GetNeighborhoodSystem()->IsReadOnly());
                mBar->SetNotifyWindow(mWindow);
                if (child->SetWinProc(mBar->GetWinProc())) {
                    cRefLocal<cTSActionQueueIconProc> proc(new cTSActionQueueIconProc(
                        reinterpret_cast<cTSWinActionQueueIcon*>(child->AsGZWin())));
                    if (proc) child->AsGZWin()->SetTooltipProc(proc);
                }
            }
        }
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mNeighbor = system->GetSelectedNeighbor();
        cRefLocal<cTSPIPDragProc> drag(new cTSPIPDragProc);
        if (drag) {
            drag->SetWindow(GetWindow());
            drag->SetHandle(window);
            window->SetFlag(0x800, true);
            window->Invalidate();
            window->SetFlag(0x800, false);
        }
        return true;
    }
    return false;
}

bool cTSWinProcEnthusiasmThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mText = 0;
    mBar = 0;
    mStar = 0;
    mIcon = 0;
    mNeighbor = 0;
    return true;
}

bool cTSWinProcEnthusiasmThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x2c43a897: {
        cITSPerson* person = mNeighbor->GetPerson();
        cSourcePtr<cITSInterestIcon> source;
        if (person) source = GetInterestSource(person);
        Refresh(source);
        break;
    }
    case 0x2000:
        switch (message.mData2) {
        case 1:
        case 2:
            OnDecrease();
            break;
        }
        break;
    case 0x1000:
        switch (message.mData2) {
        case 1:
        case 2:
            OnIncrease();
            break;
        }
        break;
    }
    return false;
}

void cTSWinProcEnthusiasmThumbnail::SetInterestID(uint32 id) {
    mInterestID = id;
    if (mWindow) {
        mWindow->SetFlag(1, id != 0);
        cITSPerson* person = mNeighbor->GetPerson();
        cSourcePtr<cITSInterestIcon> source;
        if (person) source = GetInterestSource(person);
        Refresh(source);
    }
}

void cTSWinProcEnthusiasmThumbnail::SetText(const cIGZString& name, const cIGZString& tip) {
    cRZString text("");
    if (mText) {
        mText->SetTitle(name);
        mText->GetCaption(text);
    }
    if (mBar && mBar->GetWindow()) mBar->GetWindow()->SetCaption(text);
}

void cTSWinProcEnthusiasmThumbnail::Refresh(cIGZUnknown* info) {
    if (mWindow && mWindow->IsVisible() && mNeighbor && mInterestID) {
        cITSPerson* person = mNeighbor->GetPerson();
        if (person) {
            if (mBar) {
                if (mBar->IsChanged()) person->SetInterest(mInterestID, mBar->GetValue(), 1);
                mBar->SetValue(person->GetInterest(mInterestID, 1), 0, 0);
                mBar->Refresh(0);
            }
            cRefLocal<cIGZWinElement> icon(mIcon);
            if (icon) {
                if (person->GetInterest(0xd7, 1) == mInterestID && person->GetInterest(mInterestID, 1) > 0) {
                    icon->AsIGZWin()->SetVisible(true);
                } else {
                    icon->AsIGZWin()->SetVisible(false);
                }
            }
            if (info && IsHobbyEnthusiasm(info, mInterestID)) {
                if (mStar) mStar->AsIGZWin()->SetVisible(true);
            } else {
                if (mStar) mStar->AsIGZWin()->SetVisible(false);
            }
        }
    }
}
