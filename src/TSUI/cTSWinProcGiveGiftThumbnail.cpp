// cTSWinProcGiveGiftThumbnail: one thumbnail in the gift giving dialog.
#include "cRZString.h"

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

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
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
    uint32 mRefCount;  // guess
};

void SendNotification(cIGZWin* window, uint32 type, uint32 id, uint32 data1, uint32 data2);
bool IsButtonState(cIGZWin* window, uint32 state);

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Button03();
    virtual void Button04();
    virtual bool GetPart(uint32 iid, void** out);  // guess
};

class cITSWinProcGiveGiftThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool IsSelected() = 0;             // guess
    virtual void Thumbnail04() = 0;            // guess
    virtual void SetSelected(bool value) = 0;  // guess
    virtual void Thumbnail06() = 0;            // guess
    virtual void Thumbnail07() = 0;            // guess
    virtual void Thumbnail08() = 0;            // guess
    virtual void Thumbnail09() = 0;            // guess
    virtual void ClearItem() = 0;              // guess
};

class cTSWinProcGiveGiftThumbnail : public cRZWinProc4, public cITSWinProcGiveGiftThumbnail {
public:
    cTSWinProcGiveGiftThumbnail();
    virtual ~cTSWinProcGiveGiftThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool IsSelected();
    virtual void Thumbnail04();
    virtual void SetSelected(bool value);
    virtual void Thumbnail06();
    virtual void Thumbnail07();
    virtual void Thumbnail08();
    virtual void Thumbnail09();
    virtual void ClearItem();

    cWinPtr<cIGZWin> mWindow;          // guess
    cWinPtr<cIGZWinBtn> mButton;       // guess
    cWinPtr<cIGZWinBtn> mIconButton;   // guess
    cWinPtr<cIGZUnknown> mIcon;        // guess
    cWinPtr<cIGZUnknown> mFrame;       // guess
    uint32 mData1;                     // guess
    uint32 mData2;                     // guess
    uint16 mIndex;                     // guess
    uint32 mCount;                     // guess
};

cTSWinProcGiveGiftThumbnail::cTSWinProcGiveGiftThumbnail() {}  // guess

bool cTSWinProcGiveGiftThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x32264781) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcGiveGiftThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcGiveGiftThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    mCount = mIndex = 0;
    if (mWindow) {
        mWindow->GetChildAs(0xa002, 0xc12cea13, mIconButton.AsPPVoid());
        mWindow->GetChildAs(0xa003, 0x8810, mButton.AsPPVoid());
        cWinPtr<cIGZWinBtn> button;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, button.AsPPVoid())) button->GetPart(0x20732180, mIcon.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, button.AsPPVoid())) button->GetPart(0x20732180, mFrame.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcGiveGiftThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mCount = mIndex = 0;
    mButton = 0;
    mIconButton = 0;
    mIcon = 0;
    mFrame = 0;
    return true;
}

bool cTSWinProcGiveGiftThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 0xa003) {
        SetSelected(true);
        SendNotification(mWindow->GetParentWindow(), 3, 0x12264e5f, mData1, mData2);
    }
    return true;
}

bool cTSWinProcGiveGiftThumbnail::IsSelected() {
    if (mWindow) return IsButtonState(mWindow, 0xa003);
    return false;
}

void cTSWinProcGiveGiftThumbnail::ClearItem() {
    mCount = mIndex = 0;
}
