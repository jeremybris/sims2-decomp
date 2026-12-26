// cTSWinProcInterestThumbnail: one interest and its bar in the control panel.
#include "cRZAutoRefCount.h"

class cIGZString;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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
    operator T*() const { return mPtr; }
    T* mPtr;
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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual cGZWin* AsGZWin();  // guess
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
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
    virtual void SetName(const cIGZString& name);  // guess
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void SetTitle(const cIGZString& title);  // guess
    virtual void Win50();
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual short GetInterest(uint32 id, int a, int b, int c);  // guess
    virtual void SetInterest(uint32 id, int value, int flag);  // guess
};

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
    virtual cRZWinProc4* GetWinProc();                // guess
    virtual void SetStyle(int style);                 // guess
    virtual void SetType(int type);                   // guess
    virtual void SetMinimum(int value);               // guess
    virtual void SetMaximum(int value);               // guess
    virtual void SetValue(int value);                 // guess
    virtual void Bar09();
    virtual void Bar10();
    virtual void Refresh(int flag);                   // guess
    virtual void SetReadOnly(bool readOnly);          // guess
    virtual void Bar13();
    virtual void SetNotifyWindow(cIGZWin* window);    // guess
    virtual int GetValue();                           // guess
    virtual void Bar16();
    virtual void Bar17();
    virtual void Bar18();
    virtual void Bar19();
    virtual void Bar20();
    virtual void Bar21();
    virtual bool IsChanged();                         // guess
    virtual void Bar23();
    virtual cIGZWin* GetWindow();                     // guess
    virtual void SetStepSize(int size);               // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};
class cTSWinProcStepFillBar : public cRZWinProc4, public cITSWinProcStepFillBar {  // guess
public:
    cTSWinProcStepFillBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[35];  // guess
};

class cTSTooltipWinProc : public cRZWinProc4 {  // guess
public:
    cTSTooltipWinProc(cGZWin* window);  // guess
    uint32 mUnknown08[3];               // guess
};

class cITSWinProcInterestThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetInterestID(uint32 id);                                // guess
    virtual void SetText(const cIGZString& name, const cIGZString& tip);  // guess
    virtual void Refresh();                                               // guess
};

class cTSWinProcInterestThumbnail : public cRZWinProc4, public cITSWinProcInterestThumbnail {
public:
    cTSWinProcInterestThumbnail();
    virtual ~cTSWinProcInterestThumbnail();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetInterestID(uint32 id);                               // guess
    virtual void SetText(const cIGZString& name, const cIGZString& tip);  // guess
    virtual void Refresh();                                              // guess

    cRZAutoRefCount<cIGZWin> mWindow;             // guess
    cRZAutoRefCount<cITSWinProcStepFillBar> mBar;  // guess
    cWinPtr<cIGZWin> mText;                       // guess
    cRZAutoRefCount<cITSNeighbor> mNeighbor;      // guess
    uint32 mInterestID;                           // guess
};

cTSWinProcInterestThumbnail::cTSWinProcInterestThumbnail() {}  // guess

cTSWinProcInterestThumbnail::~cTSWinProcInterestThumbnail() {}

bool cTSWinProcInterestThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(1, 0x8810, mText.AsPPVoid());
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
                    cRefLocal<cTSTooltipWinProc> proc(new cTSTooltipWinProc(child->AsGZWin()));
                    if (proc) child->AsGZWin()->SetTooltipProc(proc);
                }
            }
        }
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mNeighbor = system->GetSelectedNeighbor();
        return true;
    }
    return false;
}

bool cTSWinProcInterestThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mText = 0;
    mBar = 0;
    mNeighbor = 0;
    return true;
}

bool cTSWinProcInterestThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x2c43a897) Refresh();
    return false;
}

void cTSWinProcInterestThumbnail::SetInterestID(uint32 id) {
    mInterestID = id;
    if (mWindow) {
        mWindow->SetFlag(1, id != 0);
        Refresh();
    }
}

void cTSWinProcInterestThumbnail::SetText(const cIGZString& name, const cIGZString& tip) {
    if (mText) {
        mText->SetTitle(name);
        mText->SetName(tip);
    }
    if (mBar && mBar->GetWindow()) mBar->GetWindow()->SetCaption(tip);
}

void cTSWinProcInterestThumbnail::Refresh() {
    if (mWindow && mWindow->IsVisible() && mNeighbor && mInterestID) {
        cITSPerson* person = mNeighbor->GetPerson();
        if (person && mBar) {
            if (mBar->IsChanged()) person->SetInterest(mInterestID, mBar->GetValue(), 1);
            mBar->SetValue(person->GetInterest(mInterestID, 1, 0, 0));
            mBar->Refresh(0);
        }
    }
}
