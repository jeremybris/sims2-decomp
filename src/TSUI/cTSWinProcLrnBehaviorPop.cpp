// cTSWinProcLearnedBehaviorPopup: popup describing one behavior a pet has learned.
#include "IGZUnknown.h"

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
    T* mPtr;
};

class cIGZBuffer : public cIGZUnknown {};  // guess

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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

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
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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

class cITSWinProcPopup : public cIGZUnknown {};  // guess

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {  // guess
public:
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess

    uint32 mPopupData[23];  // guess
    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mPopupData2[9];  // guess
};

class cTSWinProcLearnedBehaviorPopup : public cTSWinProcPopup {
public:
    cTSWinProcLearnedBehaviorPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    cWinPtr<cIGZBuffer> mImage;    // guess
    cWinPtr<cIGZWinBMP> mBitmap;   // guess
    cWinPtr<cIGZUnknown> mTitle;   // guess
    cWinPtr<cIGZUnknown> mText;    // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcLearnedBehaviorPopup::cTSWinProcLearnedBehaviorPopup() {}  // guess

bool cTSWinProcLearnedBehaviorPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcPopup::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> bitmap;
    if (mWindow->GetChildAsRecursive(0xa4, 0xc12cea13, bitmap.AsPPVoid()))
        bitmap->GetImage(0x20732180, mImage.AsPPVoid());
    mWindow->GetChildAsRecursive(0xa4, 0xc12cea13, mBitmap.AsPPVoid());
    mWindow->GetChildAsRecursive(0xa1, 0x22ba0121, mTitle.AsPPVoid());
    mWindow->GetChildAsRecursive(0xa2, 0x212cdc1f, mText.AsPPVoid());
    return true;
}

bool cTSWinProcLearnedBehaviorPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mImage = 0;
    mBitmap = 0;
    mTitle = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

uint32 cTSWinProcLearnedBehaviorPopup::GetWindowID() {
    return 0x49065011;
}
