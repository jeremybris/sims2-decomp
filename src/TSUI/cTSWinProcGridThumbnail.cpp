// cTSWinProcGridThumbnail: base of one picture in a grid of thumbnails.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
};

class cIGZWinBMP : public cIGZUnknown {};  // guess

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSPanelMode : public cIGZUnknown {  // guess
public:
    virtual void Mode03();
    virtual void Mode04();
    virtual uint32 GetMode();  // guess
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual void Root03();
    virtual void Root04();
    virtual void Root05();
    virtual void Root06();
    virtual void Root07();
    virtual void Root08();
    virtual void Root09();
    virtual void Root10();
    virtual void Root11();
    virtual void Root12();
    virtual void Root13();
    virtual void Root14();
    virtual void Root15();
    virtual void Root16();
    virtual void Root17();
    virtual void Root18();
    virtual void Root19();
    virtual void Root20();
    virtual void Root21();
    virtual void Root22();
    virtual void Root23();
    virtual void Root24();
    virtual void Root25();
    virtual void Root26();
    virtual void Root27();
    virtual void Root28();
    virtual void Root29();
    virtual void Root30();
    virtual void Root31();
    virtual void Root32();
    virtual void Root33();
    virtual void Root34();
    virtual void Root35();
    virtual void Root36();
    virtual void Root37();
    virtual void Root38();
    virtual cITSPanelMode* GetPanelMode();  // guess
};

cITSUIRoot* GetUIRoot();
void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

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
class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetTooltipID();     // guess
    virtual uint32 GetNotifyData();    // guess
    virtual void Select(bool select);  // guess
    virtual uint32 GetImageID();       // guess
    virtual uint32 GetButtonID();      // guess

    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZWinBMP> mImage;      // guess
    cWinPtr<cIGZWinBtn> mButton;     // guess
};
// Stub: makes the compiler emit the vtable.
cTSWinProcGridThumbnail::cTSWinProcGridThumbnail() {}  // guess

bool cTSWinProcGridThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0x11670ab9) {
        *out = this;
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcGridThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    mWindow = window;
    mWindow->GetChildAs(GetImageID(), 0xc12cea13, mImage.AsPPVoid());
    mWindow->GetChildAs(GetButtonID(), 0x8810, mButton.AsPPVoid());
    return true;
}

bool cTSWinProcGridThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mButton = 0;
    mImage = 0;
    mWindow = 0;
    return true;
}

bool cTSWinProcGridThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    cIGZWinBtn* button;
    if (message.mData1 == 0x287259f6 && (button = mButton) != 0 && message.mData2 == button->AsIGZWin()->GetID()) {
        cIGZWin* parent = button->AsIGZWin()->GetParentWindow();
        if (parent) {
            cIGZWin* grid = parent->GetParentWindow();
            if (grid) {
                uint32 mode;
                cITSUIRoot* root = GetUIRoot();
                cITSPanelMode* panel;
                if (root && (panel = root->GetPanelMode()) != 0) {
                    mode = panel->GetMode();
                } else {
                    mode = 0;
                }
                SendNotification(grid, 0x71671814, GetTooltipID(), mode, GetNotifyData());
                return true;
            }
        }
    }
    return false;
}
