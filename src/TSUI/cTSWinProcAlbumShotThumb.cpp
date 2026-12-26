// cTSWinProcAlbumShotsThumbnail: one picture in the album shots bin.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06(); virtual void Win07();
    virtual void Win08(); virtual void Win09(); virtual void Win10(); virtual void Win11(); virtual void Win12();
    virtual void Win13(); virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31(); virtual void Win32();
    virtual void Win33(); virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void BMP04();  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Btn03(); virtual void Btn04(); virtual void Btn05();
    virtual void Select();    // guess
    virtual void Deselect();  // guess
    virtual void Btn08(); virtual void Btn09(); virtual void Btn10(); virtual void Btn11(); virtual void Btn12();
    virtual void Btn13(); virtual void Btn14(); virtual void Btn15(); virtual void Btn16(); virtual void Btn17();
    virtual void Btn18(); virtual void Btn19();
    virtual bool SetFontStyle(uint32 style);  // guess
};

class cIGZImage : public cIGZUnknown {};  // guess
class cIAlbumEntry : public cIGZUnknown {};  // guess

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
    virtual void Proc08(); virtual void Proc09(); virtual void Proc10(); virtual void Proc11(); virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14(); virtual void Proc15(); virtual void Proc16(); virtual void Proc17(); virtual void Proc18();
    virtual void Proc19(); virtual void Proc20(); virtual void Proc21(); virtual void Proc22(); virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcAlbumShotsThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03() = 0;                       // guess
    virtual void Thumbnail04() = 0;                       // guess
    virtual void SetSelected(bool selected) = 0;          // guess
    virtual void Thumbnail06(); virtual void Thumbnail07(); virtual void Thumbnail08(); virtual void Thumbnail09(); virtual void Thumbnail10();
    virtual void SetAlbumEntry(cIAlbumEntry* entry) = 0;  // guess
};

class cTSWinProcAlbumShotsThumbnail : public cRZWinProc4, public cITSWinProcAlbumShotsThumbnail {
public:
    cTSWinProcAlbumShotsThumbnail();
    virtual ~cTSWinProcAlbumShotsThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetSelected(bool selected);          // guess
    virtual void SetAlbumEntry(cIAlbumEntry* entry);  // guess

    void RefreshThumbnail();                                          // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cWinPtr<cIGZWin> mWindow;       // guess
    uint32 mUnknown10;              // guess
    cWinPtr<cIGZWinBMP> mImage;     // guess
    cWinPtr<cIGZWinBtn> mButton;    // guess
    cWinPtr<cIGZImage> mBackground; // guess
    cWinPtr<cIGZWinBMP> mImage2;    // guess
    cWinPtr<cIGZWinBMP> mImage3;    // guess
    cWinPtr<cIGZWinBMP> mImage4;    // guess
    uint32 mUnknown2C[8];           // guess
    bool mSelected;                 // guess
    uint32 mUnknown50[2];           // guess
    cWinPtr<cIAlbumEntry> mEntry;   // guess
};

// Not matching yet
cTSWinProcAlbumShotsThumbnail::cTSWinProcAlbumShotsThumbnail() {}  // guess

bool cTSWinProcAlbumShotsThumbnail::QueryInterface(uint32 id, void** out) {
    if (id != 0x2debcbac) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAlbumShotsThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAlbumShotsThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(1, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAs(0x4c916d2b, 0x8810, mButton.AsPPVoid());
        mWindow->GetChildAs(2, 0xc12cea13, mImage2.AsPPVoid());
        mWindow->GetChildAs(3, 0xc12cea13, mImage3.AsPPVoid());
        mWindow->GetChildAs(4, 0xc12cea13, mImage4.AsPPVoid());
        if (mButton) mButton->SetFontStyle(0xa85f1a83);
        cWinPtr<cIGZWinBMP> background;
        mWindow->GetChildAsRecursive(0x2c8006cc, 0xc12cea13, background.AsPPVoid());
        background->GetImage(0x20732180, mBackground.AsPPVoid());
    }
    return true;
}

bool cTSWinProcAlbumShotsThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mBackground = 0;
    mEntry = 0;
    return true;
}

bool cTSWinProcAlbumShotsThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

void cTSWinProcAlbumShotsThumbnail::SetSelected(bool selected) {
    mSelected = selected;
    if (mButton) {
        if (selected) {
            mButton->Select();
        } else {
            mButton->Deselect();
        }
    }
}

void cTSWinProcAlbumShotsThumbnail::SetAlbumEntry(cIAlbumEntry* entry) {
    mEntry = entry;
    RefreshThumbnail();
}
