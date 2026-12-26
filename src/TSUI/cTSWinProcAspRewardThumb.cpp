// cTSWinProcAspirationRewardThumbnail: one aspiration reward in the rewards panel.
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

class cITSProduct : public cIGZUnknown {  // guess
public:
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void Product14();
    virtual void Product15();
    virtual void Product16();
    virtual void Product17();
    virtual void Product18();
    virtual void Product19();
    virtual int GetPrice();  // guess
};

class cITSThumbnailMaker : public cIGZUnknown {  // guess
public:
    virtual void Maker03();
    virtual void Maker04();
    virtual void Maker05();
    virtual void Maker06();
    virtual void Maker07();
    virtual void Maker08();
    virtual void Maker09();
    virtual void Maker10();
    virtual void Maker11();
    virtual void Maker12();
    virtual void Maker13();
    virtual void Maker14();
    virtual void Maker15();
    virtual void Maker16();
    virtual void Maker17();
    virtual void Maker18();
    virtual void Maker19();
    virtual void Maker20();
    virtual void Maker21();
    virtual void Maker22();
    virtual void Maker23();
    virtual void Maker24();
    virtual void Maker25();
    virtual void Maker26();
    virtual void Maker27();
    virtual void Maker28();
    virtual void Maker29();
    virtual void Maker30();
    virtual void Maker31();
    virtual void Maker32();
    virtual void Maker33();
    virtual void Maker34();
    virtual void Maker35();
    virtual void Maker36();
    virtual void Maker37();
    virtual void Maker38();
    virtual void Maker39();
    virtual bool GetThumbnail(cITSProduct* product, long width, long height, uint32 iid, void** out, int flags);  // guess
};

class cITSDialogSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cITSThumbnailMaker* GetThumbnailMaker();  // guess
};

cITSDialogSource* GetDialogSource();
const char* FormatFunds(int funds);
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);
void TintThumbnail(cIGZBuffer* buffer, float red, float green, float blue);  // guess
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
class cITSWinProcAspirationRewardThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetRewardProduct(cITSProduct* product, bool affordable) = 0;  // guess
    virtual void SetSelected(bool selected) = 0;  // guess
};

class cTSWinProcAspirationRewardThumbnail : public cRZWinProc4, public cITSWinProcAspirationRewardThumbnail {
public:
    cTSWinProcAspirationRewardThumbnail();
    virtual ~cTSWinProcAspirationRewardThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetRewardProduct(cITSProduct* product, bool affordable);
    virtual void SetSelected(bool selected);

    cWinPtr<cIGZWin> mWindow;       // guess
    cWinPtr<cIGZWinBtn> mButton;    // guess
    cWinPtr<cIGZWinBMP> mImage;     // guess
    cWinPtr<cIGZBuffer> mMask;      // guess
    cWinPtr<cIGZBuffer> mGrayMask;  // guess
    uint32 mRewardIndex;     // guess
    uint32 mThumbnailIndex;  // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcAspirationRewardThumbnail::cTSWinProcAspirationRewardThumbnail() {}  // guess

bool cTSWinProcAspirationRewardThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xed98f1e5) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAspirationRewardThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAspirationRewardThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0xa002, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAs(0xa003, 0x8810, mButton.AsPPVoid());
        cWinPtr<cIGZWinBMP> bitmap;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, bitmap.AsPPVoid()))
            bitmap->GetImage(0x20732180, mMask.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, bitmap.AsPPVoid()))
            bitmap->GetImage(0x20732180, mGrayMask.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcAspirationRewardThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mButton = 0;
    mImage = 0;
    mMask = 0;
    mGrayMask = 0;
    return true;
}

bool cTSWinProcAspirationRewardThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 0xa003) {
        SetSelected(true);
        SendNotification(mWindow->GetParentWindow(), 3, 0xed98f1f7, mRewardIndex, mThumbnailIndex);
    }
    return true;
}

void cTSWinProcAspirationRewardThumbnail::SetRewardProduct(cITSProduct* product, bool affordable) {
    if (mWindow && product) {
        SetWindowVisible(mWindow, 0xa001, affordable);
        if (mButton) mButton->SetCaption(FormatFunds(product->GetPrice()));
        if (mImage) {
            cWinPtr<cIGZBuffer> thumbnail;
            if (GetDialogSource() && GetDialogSource()->GetThumbnailMaker()) {
                if (GetDialogSource()->GetThumbnailMaker()->GetThumbnail(
                        product, mImage->AsIGZWin()->GetWidth(), mImage->AsIGZWin()->GetHeight(), 0x20732180,
                        thumbnail.AsPPVoid(), 1)) {
                    if (!affordable) {
                        TintThumbnail(thumbnail, 0.3f, 0.6f, 0.1f);
                        ApplyThumbnailMask(mGrayMask, thumbnail);
                    } else {
                        ApplyThumbnailMask(mMask, thumbnail);
                    }
                }
            }
            if (thumbnail) {
                mImage->AsIGZWin()->ShowWindow(true);
                mImage->SetImage(thumbnail);
            } else {
                mImage->AsIGZWin()->HideWindow();
            }
        }
    }
}

void cTSWinProcAspirationRewardThumbnail::SetSelected(bool selected) {
    if (mButton) mButton->SetToggle(selected);
}
