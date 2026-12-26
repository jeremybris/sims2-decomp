// cTSWinProcIconThumbnail: a button that shows one icon.
#include "cRZAutoRefCount.h"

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
    virtual long GetWidth();  // guess
    virtual long GetHeight();  // guess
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
};

struct cGZGimexPixelType {  // guess
    cGZGimexPixelType(long type) : mType(type), mBits(GetBits(type)) {}
    cGZGimexPixelType(const cGZGimexPixelType& other) : mType(other.mType), mBits(other.mBits) {}
    long GetBits(long type);  // guess
    long mType;
    long mBits;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();               // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cIGZWinBtn : public cIGZUnknown {};  // guess

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 iid, void** out);  // guess
};

class cITSIconSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual cIGZBuffer* GetIcon(uint32 index);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual cITSIconSource* GetIconSource();  // guess
};

class cModeSourceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    operator cITSModeSource*() const { return mPtr; }
    cITSModeSource* mPtr;
};

cITSResourceFactory* GetResourceFactory();
bool CopyThumbnailImage(cIGZBuffer* target, cIGZBuffer* source, int flags);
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
class cITSWinProcIconThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetIconIndex(uint32 index) = 0;  // guess
    virtual uint32 GetIconIndex() = 0;            // guess
    virtual void SetSelected(bool selected) = 0;  // guess
    virtual void Refresh() = 0;                   // guess
};

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cTSWinProcIconThumbnail : public cRZWinProc4, public cITSWinProcIconThumbnail {
public:
    cTSWinProcIconThumbnail();
    virtual ~cTSWinProcIconThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetIconIndex(uint32 index);
    virtual uint32 GetIconIndex();
    virtual void SetSelected(bool selected);
    virtual void Refresh();

    cWinPtr<cIGZWin> mWindow;         // guess
    cWinPtr<cIGZWinBMP> mImage;       // guess
    cWinPtr<cIGZBuffer> mBuffer;      // guess
    cWinPtr<cIGZWinBtn> mButton;      // guess
    cWinPtr<cITSIconSource> mSource;  // guess
    uint32 mIconIndex;                // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcIconThumbnail::cTSWinProcIconThumbnail() {}  // guess

bool cTSWinProcIconThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4cad05dd) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcIconThumbnail*>(this);
    AddRef();
    return true;
}

void cTSWinProcIconThumbnail::SetIconIndex(uint32 index) {
    mIconIndex = index;
    Refresh();
}

void cTSWinProcIconThumbnail::Refresh() {
    if (mImage && mBuffer) {
        mImage->AsIGZWin()->HideWindow();
        cRZAutoRefCount<cIGZBuffer> icon;
        if (mSource) {
            icon = mSource->GetIcon(mIconIndex);
            if (icon && CopyThumbnailImage(mBuffer, icon, 0)) mImage->AsIGZWin()->ShowWindow(true);
        }
    }
}

bool cTSWinProcIconThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(2, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAs(1, 0x8810, mButton.AsPPVoid());
        if (mImage) {
            if (GetResourceFactory()->CreateInstance(0xc470d325, 0x20732180, mBuffer.AsPPVoid())) {
                if (mBuffer->Init(mImage->AsIGZWin()->GetWidth(), mImage->AsIGZWin()->GetHeight(),
                                  cGZGimexPixelType(3))) {
                    mImage->SetImage(mBuffer);
                }
            }
        }
        cModeSourceRef source;
        if (source) mSource = source->GetIconSource();
        return true;
    }
    return false;
}

bool cTSWinProcIconThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mBuffer = 0;
    mSource = 0;
    return true;
}

bool cTSWinProcIconThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 1) {
        SetSelected(true);
        SendNotification(mWindow->GetParentWindow(), 3, 0x4cad05e3, mIconIndex, 0);
    }
    return true;
}
