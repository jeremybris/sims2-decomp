// cTSWinProcRadioGroup: makes a set of buttons behave like radio buttons.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Check();      // guess
    virtual void Uncheck();    // guess
    virtual bool IsChecked();  // guess
};

void SendWindowMessage(cIGZWin* window, cGZMessage& message);  // guess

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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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

    int FindButton(uint32 id);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;                   // guess
    std::vector<cRefHolder<cIGZWinButton> > mButtons;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinProcRadioGroup::cTSWinProcRadioGroup() {}

bool cTSWinProcRadioGroup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    mWindow = window;
    return true;
}

bool cTSWinProcRadioGroup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mButtons.clear();
    mWindow = 0;
    return true;
}

bool cTSWinProcRadioGroup::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData1) {
    case 0x287259f6:
        OnButtonClicked(message.mData2);
        return true;
    }
    return false;
}

void cTSWinProcRadioGroup::OnButtonClicked(uint32 id) {
    int index = FindButton(id);
    if (index != -1) {
        cIGZWinButton* button = mButtons[index];
        if (button->IsChecked()) {
            for (uint32 i = 0; i < mButtons.size(); i++) {
                if (i != index) mButtons[i]->Uncheck();
            }
            cIGZWin* parent = mWindow->GetParentWindow();
            cGZMessage message;
            message.mType = 0x319fa578;
            message.mData1 = id;
            message.mData2 = 0;
            message.mData3 = 0;
            SendWindowMessage(parent, message);
        } else {
            button->Check();
        }
    }
}
