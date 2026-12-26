// cTSWinProcSimBioPopup: popup with a sim's biography.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cITSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Invalidate();  // guess
};

class cTSSimulatorMode;
cTSSimulatorMode* GetSimulatorMode();  // guess

class cIGZWinText {  // guess
public:
    virtual void Text00();
    virtual void Text01();
    virtual void Text02();
    virtual void Text03();
    virtual void Text04();
    virtual void Text05();
    virtual void Text06();
    virtual void Text07();
    virtual void Text08();
    virtual void Text09();
    virtual void Text10();
    virtual void Text11();
    virtual void Text12();
    virtual void SetText(const cIGZString& text);  // guess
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
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual cIGZWinText* AsText();  // guess
};

class cITSPersonInfo {  // guess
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
    virtual void Info47();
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
    virtual cIGZWin* GetBioWindow();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSPersonInfo* GetInfo();  // guess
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
    virtual const char* GetBio();  // guess
    virtual void Person49();
    virtual void SetBio(const cIGZString& text, int flags);  // guess
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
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

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;  // guess
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cITSWinProcSimBioPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
    virtual void SetPerson(cITSPerson* person) = 0;
};

class cTSWinProcSimBioPopup : public cTSWinProcPopup, public cITSWinProcSimBioPopup {
public:
    cTSWinProcSimBioPopup();
    virtual ~cTSWinProcSimBioPopup() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetWindowID();
    virtual cITSWinProcPopup* AsPopup();
    virtual void SetPerson(cITSPerson* person);

    bool mbEdited;                        // guess
    cRZAutoRefCount<cIGZWin> mBioWindow;  // guess
    cWinPtr<cITSPerson> mPerson;          // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcSimBioPopup::cTSWinProcSimBioPopup() {}

// Not matching yet
cTSWinProcSimBioPopup::~cTSWinProcSimBioPopup() throw() {}

bool cTSWinProcSimBioPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcce9b53f) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSimBioPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSimBioPopup::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552da: {
        cITSPerson* person = (cITSPerson*)message.mData1;
        if (person) {
            if (mbEdited) {
                person->SetBio(cRZString(), 0);
            }
            mbEdited = false;
        }
        break;
    }
    case 0x9b1552d8: {
        cITSPerson* person = (cITSPerson*)message.mData1;
        if (person && mBioWindow && !mbEdited && mBioWindow->AsText()) {
            cRZString text(person->GetBio());
            text.Trim();
            mBioWindow->AsText()->SetText(text);
            cITSSimulatorMode* mode = (cITSSimulatorMode*)GetSimulatorMode();
            if (mode) mode->Invalidate();
        }
        break;
    }
    default:
        return cTSWinProcPopup::DoWinProcMessage(window, message);
    }
    return true;
}

uint32 cTSWinProcSimBioPopup::GetWindowID() {
    return 0x4906502c;
}

void cTSWinProcSimBioPopup::SetPerson(cITSPerson* person) {
    if (person) {
        mPerson = person;
        mBioWindow = person->GetInfo()->GetBioWindow();
    } else {
        mBioWindow = 0;
    }
}
