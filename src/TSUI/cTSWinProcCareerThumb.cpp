// cTSWinProcCareerRewardThumbnail: one career reward in the rewards panel.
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
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Btn03();
    virtual void Btn04();
    virtual void Btn05();
    virtual void Btn06();
    virtual void Btn07();
    virtual void Btn08();
    virtual void SetToggle(bool toggle);  // guess
    virtual void Btn10();
    virtual void Btn11();
    virtual void Btn12();
    virtual void Btn13();
    virtual void Btn14();
    virtual void Btn15();
    virtual void Btn16();
    virtual void Btn17();
    virtual void Btn18();
    virtual void Btn19();
    virtual void Btn20();
    virtual void Btn21();
    virtual void Btn22();
    virtual void Btn23();
    virtual void Btn24();
    virtual void Btn25();
    virtual void Btn26();
    virtual void Btn27();
    virtual void Btn28();
    virtual void Btn29();
    virtual void Btn30();
    virtual void Btn31();
    virtual void Btn32();
    virtual void Btn33();
    virtual void Btn34();
    virtual void SetCaption(const char* text);  // guess
};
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
class cITSWinProcCareerRewardThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Reward03() = 0;
    virtual void SetSelected(bool selected) = 0;  // guess
};

class cTSWinProcCareerRewardThumbnail : public cRZWinProc4, public cITSWinProcCareerRewardThumbnail {
public:
    cTSWinProcCareerRewardThumbnail();
    virtual ~cTSWinProcCareerRewardThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Reward03();
    virtual void SetSelected(bool selected);

    cWinPtr<cIGZWin> mWindow;       // guess
    cWinPtr<cIGZWinBtn> mButton;    // guess
    cWinPtr<cIGZWinBMP> mImage;     // guess
    cWinPtr<cIGZBuffer> mMask;      // guess
    cWinPtr<cIGZBuffer> mGrayMask;  // guess
    cWinPtr<cIGZWinBMP> mLevelImage;  // guess
    uint32 mRewardIndex;     // guess
    uint32 mThumbnailIndex;  // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcCareerRewardThumbnail::cTSWinProcCareerRewardThumbnail() {}  // guess

bool cTSWinProcCareerRewardThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2d9b72d2) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcCareerRewardThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcCareerRewardThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0xa002, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAs(0xa003, 0x8810, mButton.AsPPVoid());
        mWindow->GetChildAs(0xa006, 0xc12cea13, mLevelImage.AsPPVoid());
        cWinPtr<cIGZWinBMP> bitmap;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, bitmap.AsPPVoid()))
            bitmap->GetImage(0x20732180, mMask.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, bitmap.AsPPVoid()))
            bitmap->GetImage(0x20732180, mGrayMask.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcCareerRewardThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mButton = 0;
    mLevelImage = 0;
    mImage = 0;
    mMask = 0;
    mGrayMask = 0;
    return true;
}

bool cTSWinProcCareerRewardThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 0xa003) {
        SetSelected(true);
        SendNotification(mWindow->GetParentWindow(), 3, 0x2d9b72d8, mRewardIndex, mThumbnailIndex);
    }
    return true;
}
