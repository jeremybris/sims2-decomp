// cTSWinProcZodiacCtrl: the radio buttons that pick a zodiac sign.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};           // guess
class cIGZWinButton : public cIGZUnknown {};     // guess

// Owning reference to one button.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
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

class cTSWinProcRadioGroup : public cRZWinProc4 {
public:
    cTSWinProcRadioGroup();
    virtual ~cTSWinProcRadioGroup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void OnButtonClicked(uint32 id);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;                   // guess
    std::vector<cRefHolder<cIGZWinButton> > mButtons;  // guess
};

class cTSWinProcZodiacCtrl : public cTSWinProcRadioGroup {
public:
    cTSWinProcZodiacCtrl();
    virtual ~cTSWinProcZodiacCtrl();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void OnButtonClicked(uint32 id);  // guess

    void UpdateName();        // guess
    void UpdateBackground();  // guess

    cRZAutoRefCount<cIGZWin> mParent;  // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcZodiacCtrl::cTSWinProcZodiacCtrl() {}

cTSWinProcZodiacCtrl::~cTSWinProcZodiacCtrl() {}

bool cTSWinProcZodiacCtrl::onDetach(cIGZWin* window, const cGZMessage& message) {
    mParent = 0;
    return cTSWinProcRadioGroup::onDetach(window, message);
}

void cTSWinProcZodiacCtrl::OnButtonClicked(uint32 id) {
    cTSWinProcRadioGroup::OnButtonClicked(id);
    UpdateName();
    UpdateBackground();
}
