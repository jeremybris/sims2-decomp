// cTSWinProcTurnOnOffThumbnail: one turn-on or turn-off button.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    cRZRect() {}
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
};

struct cGZPixelFormat {  // guess
    cGZPixelFormat() {}
    uint32 mType;  // guess
    uint32 mBits;  // guess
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
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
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

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Init(int width, int height, cGZPixelFormat format);  // guess
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Lock(uint32 flags);    // guess
    virtual void Unlock(uint32 flags);  // guess
    virtual void Buffer08();
    virtual void Buffer09();
    virtual void Buffer10();
    virtual cRZRect GetArea();  // guess
    virtual void Buffer12();
    virtual void Buffer13();
    virtual void Buffer14();
    virtual cGZPixelFormat GetPixelFormat();  // guess
    virtual void Buffer16();
    virtual void Buffer17();
    virtual void Buffer18();
    virtual void Buffer19();
    virtual void Buffer20();
    virtual void Buffer21();
    virtual void Buffer22();
    virtual void Buffer23();
    virtual void Buffer24();
    virtual void Buffer25();
    virtual void Buffer26();
    virtual void Buffer27();
    virtual void Buffer28();
    virtual void Blit(cIGZBuffer* source, const cRZRect& from, const cRZRect& to, int flags);  // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

cIGZCOM* GetCOM();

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
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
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
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual int GetHandle();  // guess
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                     // guess
    virtual void SetImage(cIGZBuffer* image);        // guess
    virtual bool GetImage(uint32 iid, void** out);   // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Check();    // guess
    virtual void Uncheck();  // guess
    virtual void Button08();
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void Button17();
    virtual void Button18();
    virtual void Button19();
    virtual void Button20();
    virtual void Button21();
    virtual void Button22();
    virtual void Button23();
    virtual void Button24();
    virtual void Button25();
    virtual void Button26();
    virtual void Button27();
    virtual void Button28();
    virtual void Button29();
    virtual void Button30();
    virtual void Button31();
    virtual void Button32();
    virtual void Button33();
    virtual void Button34();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

struct cTSTurnOnOffInfo {  // guess
    uint32 mID;          // guess
    uint32 mUnknown04;   // guess
    uint16 mUnknown08;   // guess
    uint16 mStringSet;   // guess
    uint16 mStringIndex; // guess
    uint16 mUnknown0e;   // guess
    uint32 mStringGroup; // guess
    uint32 mImageID;     // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);
void CopyThumbnailImage(cIGZBuffer* dest, cIGZBuffer* source, int flags);  // guess
void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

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

class cTSWinProcTurnOnOffThumbnail : public cRZWinProc4 {
public:
    cTSWinProcTurnOnOffThumbnail();
    virtual ~cTSWinProcTurnOnOffThumbnail();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetTurnOnOff(const void* info);
    virtual void SetSelected(bool selected);

    uint32 mBitmapID;                   // guess
    uint32 mButtonID;                   // guess
    uint32 mIndex;                      // guess
    uint32 mTurnOnOffID;                // guess
    cRZAutoRefCount<cIGZWin> mWindow;   // guess
    cWinPtr<cIGZWinButton> mButton;     // guess
    cWinPtr<cIGZWinBMP> mBitmap;        // guess
    cWinPtr<cIGZBuffer> mImage;         // guess
};

cTSWinProcTurnOnOffThumbnail::cTSWinProcTurnOnOffThumbnail() {}  // guess

cTSWinProcTurnOnOffThumbnail::~cTSWinProcTurnOnOffThumbnail() {}

bool cTSWinProcTurnOnOffThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mButtonID = mWindow->GetID() + 1;
        mBitmapID = mWindow->GetID() + 2;
        mWindow->GetChildAs(mBitmapID, 0xc12cea13, mBitmap.AsPPVoid());
        mWindow->GetChildAs(mButtonID, 0x8810, mButton.AsPPVoid());
        if (mBitmap) {
            cWinPtr<cIGZBuffer> buffer;
            GetCOM()->GetClassObject(0xc470d325, 0x20732180, buffer.AsPPVoid());
            mImage = buffer;
            cWinPtr<cIGZBuffer> source;
            mBitmap->GetImage(0x20732180, source.AsPPVoid());
            cRZRect area = source->GetArea();
            int height = area.mBottom - area.mTop;
            int width = area.mRight - area.mLeft;
            buffer->Init(width, height, source->GetPixelFormat());
            buffer->Lock(0x8010);
            buffer->Blit(source, area, area, 0);
            buffer->Unlock(0x8010);
            mBitmap->SetImage(buffer);
        }
        return true;
    }
    return false;
}

bool cTSWinProcTurnOnOffThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mBitmap = 0;
    mImage = 0;
    mButton = 0;
    return true;
}

bool cTSWinProcTurnOnOffThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    SetSelected(true);
    SendNotification(mWindow->GetParentWindow(), 3, 0xafa46eb4, mIndex, mWindow->GetID());
    return true;
}

void cTSWinProcTurnOnOffThumbnail::SetTurnOnOff(const void* data) {
    if (mWindow) {
        const cTSTurnOnOffInfo* info = static_cast<const cTSTurnOnOffInfo*>(data);
        if (info) {
            mTurnOnOffID = info->mID;
            if (mButton) {
                cTSResourceString name(info->mStringSet, info->mStringIndex, info->mStringGroup, 0x2026960b);
                mButton->SetCaption(name);
            }
            if (mBitmap && mImage) {
                cWinPtr<cIGZBuffer> source;
                GetUIResource(info->mImageID, 0x20732180, source.AsPPVoid(), 0x499db772);
                if (source) {
                    CopyThumbnailImage(mImage, source, 0);
                    mBitmap->SetImage(mImage);
                    mBitmap->AsIGZWin()->ShowWindow(true);
                } else {
                    mBitmap->AsIGZWin()->HideWindow();
                }
                mBitmap->AsIGZWin()->Invalidate();
            }
        } else {
            mTurnOnOffID = -1;
            if (mBitmap) {
                mBitmap->AsIGZWin()->HideWindow();
                mBitmap->AsIGZWin()->Invalidate();
            }
        }
    }
}

void cTSWinProcTurnOnOffThumbnail::SetSelected(bool selected) {
    if (mButton) {
        if (selected) {
            mButton->Check();
        } else {
            mButton->Uncheck();
        }
    }
}
