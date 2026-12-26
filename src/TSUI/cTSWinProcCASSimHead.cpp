// cTSWinProcCASSimChooserHead: one sim's head in the create-a-family chooser.
#include "cRZAutoRefCount.h"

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
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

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

class cITSSimData {  // guess
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual void Data10();
    virtual void Data11();
    virtual void Data12();
    virtual void Data13();
    virtual void Data14();
    virtual void Data15();
    virtual void Data16();
    virtual void Data17();
    virtual void Data18();
    virtual void Data19();
    virtual void Data20();
    virtual void Data21();
    virtual void Data22();
    virtual void Data23();
    virtual void Data24();
    virtual void Data25();
    virtual void Data26();
    virtual void Data27();
    virtual int GetAge();  // guess
};

class cITSPersonData {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual void Info02();
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
    virtual void Info35();
    virtual void Info36();
    virtual void Info37();
    virtual void Info38();
    virtual void Info39();
    virtual void Info40();
    virtual void Info41();
    virtual void Info42();
    virtual void Info43();
    virtual void Info44();
    virtual void Info45();
    virtual void Info46();
    virtual short GetID();  // guess
    virtual void Info48();
    virtual void Info49();
    virtual void Info50();
    virtual void Info51();
    virtual void Info52();
    virtual void Info53();
    virtual void Info54();
    virtual void Info55();
    virtual void Info56();
    virtual void Info57();
    virtual void Info58();
    virtual void Info59();
    virtual void Info60();
    virtual cITSSimData* GetSimData();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSPersonData* GetData();  // guess
};

class cITSSelectionWin : public cIGZUnknown {  // guess
public:
    virtual void Selection03();
    virtual void Selection04();
    virtual void Selection05();
    virtual void Start();  // guess
    virtual void Stop();   // guess
};

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void Display03();
    virtual bool Attach(cIGZWin* window, uint32 id);  // guess
    virtual void Display05();
    virtual void Display06();
    virtual void Display07();
    virtual void Display08();
    virtual void Display09();
    virtual void SetEnabled(bool enabled);  // guess
    virtual void SetAnimated(bool animated);  // guess
};

class cSimDisplayBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;  // guess
};

class cTSSimDisplay : public cSimDisplayBase, public cITSSimDisplay {  // guess
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown0c[0x4c - 0xc];  // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual uint32 GetData1();  // guess
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual int GetData2();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cManageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void Detach(cIGZMessageTarget2* target, int flags);
    uint32 mUnknown00[2];  // guess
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
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual cIGZUnknown* GetNeighborhood();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool enabled, uint32 index);

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWinProcSimChooserThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetPerson(cITSPerson* person);  // guess
    virtual void Thumbnail04();
    virtual void Thumbnail05();
    virtual void SetSelected(bool selected);  // guess
    virtual void ShowPanels(bool show);       // guess
};

class cITSWinProcCASSimChooserHead : public cITSWinProcSimChooserThumbnail {};  // guess

class cTSWinProcCASSimChooserHead : public cRZWinProc4,
                                    public cITSWinProcCASSimChooserHead,
                                    public cIGZMessageTarget2 {
public:
    cTSWinProcCASSimChooserHead();
    virtual ~cTSWinProcCASSimChooserHead();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void SetPerson(cITSPerson* person);
    virtual void SetSelected(bool selected);
    virtual void ShowPanels(bool show);
    virtual bool DoMessage(cIGZMessage2* message);

    cManageRegistration mRegistration;           // guess
    uint32 mAttached;                            // guess
    bool mbSelected;                             // guess
    cRZAutoRefCount<cITSSimDisplay> mDisplay;    // guess
    cWinPtr<cITSPerson> mPerson;                 // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cWinPtr<cITSSelectionWin> mFrame;            // guess
    cRZAutoRefCount<cIGZUnknown> mNeighborhood;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcCASSimChooserHead::cTSWinProcCASSimChooserHead() {}

cTSWinProcCASSimChooserHead::~cTSWinProcCASSimChooserHead() {}  // guess

bool cTSWinProcCASSimChooserHead::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6b943be3:
    case 0x6d00efe4:
        *out = static_cast<cITSWinProcCASSimChooserHead*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcCASSimChooserHead::onAttach(cIGZWin* window, const cGZMessage& message) {
    mRegistration.Attach(static_cast<cIGZMessageTarget2*>(this), 0);
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(4, 0x8810, mFrame.AsPPVoid());
        mDisplay = new cTSSimDisplay;
        if (mDisplay && mDisplay->Attach(mWindow, 0x1000)) {
            mDisplay->SetEnabled(true);
            mDisplay->SetAnimated(true);
        }
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mNeighborhood = system->GetNeighborhood();
        SetPerson(mPerson);
        return true;
    }
    return false;
}

bool cTSWinProcCASSimChooserHead::onDetach(cIGZWin* window, const cGZMessage& message) {
    mRegistration.Detach(static_cast<cIGZMessageTarget2*>(this), 0);
    mWindow = 0;
    mFrame = 0;
    mDisplay = 0;
    mPerson = 0;
    return true;
}

void cTSWinProcCASSimChooserHead::SetSelected(bool selected) {
    mbSelected = selected;
    if (mWindow && mFrame) {
        if (selected) {
            if (mAttached) {
                mFrame->Start();
                SetButtonEnabled(mWindow, 5, true);
            }
        } else {
            mFrame->Stop();
            SetButtonEnabled(mWindow, 5, false);
            UpdateThumbnailButton(mWindow, 0xade6b8f0, false, 0);
            UpdateThumbnailButton(mWindow, 0x2de6b57c, false, 0);
        }
    }
}

void cTSWinProcCASSimChooserHead::ShowPanels(bool show) {
    if (mWindow) {
        UpdateThumbnailButton(mWindow, 0xade6b8f0, show && mPerson, 0);
        UpdateThumbnailButton(mWindow, 0x2de6b57c, show && !mPerson, 0);
        SetSelected(false);
    }
}

// Not matching yet
bool cTSWinProcCASSimChooserHead::DoMessage(cIGZMessage2* message) {
    if (message) {
        int age = 0;
        cWinPtr<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
            switch (standard->GetType()) {
            case 0xc7:
                if (mPerson && mPerson->GetData()->GetSimData() && standard->GetData1() == 0x6c27daef &&
                    standard->GetData2() == mPerson->GetData()->GetSimData()->GetAge()) {
                    SetPerson(mPerson);
                }
                return true;
            case 0x93:
                if (standard->GetData2()) {
                    if (mPerson) age = mPerson->GetData()->GetID();
                    SetSelected(standard->GetData1() == age);
                }
                break;
            }
        }
    }
    return false;
}
