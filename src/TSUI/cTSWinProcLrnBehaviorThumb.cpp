// cTSWinProcLearnedBehaviorThumbnail: the thumbnail of one learned behavior.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual bool SetWinProc(cIGZUnknown* proc);  // guess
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

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void Bmp03();
    virtual void Bmp04();
    virtual void GetImage(uint32 iid, void** out);  // guess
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

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetTooltipID();  // guess

    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZWinBMP> mImage;      // guess
    cWinPtr<cIGZUnknown> mButton;    // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess

class cITSBehaviorBar : public cIGZUnknown {  // guess
public:
    virtual cIGZUnknown* GetWinProc();     // guess
    virtual void SetValue(int value);      // guess
    virtual void SetStyle(int style);      // guess
    virtual void SetMinimum(int minimum);  // guess
    virtual void SetMaximum(int maximum);  // guess
};

class cITSLearnedBehavior : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
};

class cTSWinProcLearnedBehaviorThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcLearnedBehaviorThumbnail();
    virtual ~cTSWinProcLearnedBehaviorThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetTooltipID();

    cWinPtr<cITSBehaviorBar> mBar;           // guess
    cWinPtr<cIGZBuffer> mBuffer;             // guess
    uint32 mUnknown1C;                       // guess
    cWinPtr<cITSLearnedBehavior> mBehavior;  // guess
    cWinPtr<cIGZUnknown> mLevelButton;       // guess
};

// Not matching yet
cTSWinProcLearnedBehaviorThumbnail::cTSWinProcLearnedBehaviorThumbnail() {}  // guess

cTSWinProcLearnedBehaviorThumbnail::~cTSWinProcLearnedBehaviorThumbnail() {}

bool cTSWinProcLearnedBehaviorThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0x5171c6dc) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

bool cTSWinProcLearnedBehaviorThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    {
        cWinPtr<cIGZWinBMP> image;
        mWindow->GetChildAs(1, 0xc12cea13, image.AsPPVoid());
        if (image) image->GetImage(0x20732180, mBuffer.AsPPVoid());
        cWinPtr<cIGZWin> barWindow;
        if (mWindow->GetChildAsRecursive(0xaa, 0x5386d516, barWindow.AsPPVoid())) {
            GetResourceFactory()->CreateInstance(0x4bdf049e, 0x6bdf04ba, mBar.AsPPVoid());
            if (mBar) {
                mBar->SetValue(0);
                mBar->SetStyle(1);
                mBar->SetMinimum(-1000);
                mBar->SetMaximum(1000);
                barWindow->SetWinProc(mBar->GetWinProc());
            }
        }
        mWindow->GetChildAs(4, 0x8810, mLevelButton.AsPPVoid());
    }
    return true;
}

bool cTSWinProcLearnedBehaviorThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mBuffer = 0;
    mBehavior = 0;
    mBar = 0;
    mLevelButton = 0;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}

uint32 cTSWinProcLearnedBehaviorThumbnail::GetTooltipID() {
    return mBehavior ? mBehavior->GetID() : 0;
}
