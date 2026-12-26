// cTSWinProcProductDescriptionPopup: popup describing a catalog product.
#include "IGZUnknown.h"

struct cRZRect;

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
    virtual const cRZRect& GetArea();  // guess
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
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
};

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
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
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
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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
struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;                                      // guess
    virtual bool Destroy() = 0;                                     // guess
    virtual void Hide() = 0;
    virtual void Show() = 0;
    virtual bool IsVisible() = 0;
    virtual void SetAnchorPoint(long x, long y, uint32 anchor) = 0;
    virtual void SetSibling(cIGZWin* window) = 0;
    virtual void SetHoverArea(const cRZRect& area) = 0;
    virtual void Popup11();
    virtual void Popup12();
    virtual void Popup13();
    virtual void Popup14();
    virtual void SetAvoidArea(const cRZRect& area);  // guess
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cITSThumbnailAnimator;

template <class T>
class tProductPtr {  // guess
public:
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    T* mPtr;
};

class cITSProductThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();
    virtual void Thumbnail04();
    virtual void Thumbnail05();
    virtual cIGZWin* GetWindow();  // guess
    virtual uint32 GetImageID();   // guess
};

class cITSModePreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Preview04();
    virtual void Preview05();
    virtual void Preview06();
    virtual void Preview07();
    virtual void Preview08();
    virtual void Preview09();
    virtual void Preview10();
    virtual void Preview11();
    virtual void Preview12();
    virtual void Preview13();
    virtual void Preview14();
    virtual void Preview15();
    virtual void Preview16();
    virtual void Preview17();
    virtual void Preview18();
    virtual void Preview19();
    virtual void Preview20();
    virtual void Preview21();
    virtual void Preview22();
    virtual void Preview23();
    virtual void Preview24();
    virtual void Preview25();
    virtual void Preview26();
    virtual void Preview27();
    virtual void Preview28();
    virtual void Preview29();
    virtual void Preview30();
    virtual void Preview31();
    virtual void Preview32();
    virtual void Preview33();
    virtual void Preview34();
    virtual void Preview35();
    virtual void Preview36();
    virtual void Preview37();
    virtual void Preview38();
    virtual bool ShowProduct(cIGZUnknown* product, uint32 image, uint32 overlay);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cITSModePreview* GetPreview();  // guess
};

class cModeSourceRef {
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;  // guess
};

void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess

class cITSWinProcProductDescriptionPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
    virtual void SetProduct(cITSThumbnailAnimator* product, bool flag) = 0;  // guess
    virtual void SetCommunityLotMode(bool enabled) = 0;                      // guess
    virtual void SetWholesale(bool wholesale) = 0;                           // guess
    virtual void SetOverridePrice(long price) = 0;                           // guess
};

class cTSWinProcProductDescriptionPopup : public cTSWinProcPopup, public cITSWinProcProductDescriptionPopup {
public:
    cTSWinProcProductDescriptionPopup();
    virtual ~cTSWinProcProductDescriptionPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void OnHide();                                               // guess
    virtual void RePosition();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetProduct(cITSThumbnailAnimator* product, bool flag);       // guess
    virtual void SetWholesale(bool wholesale);                                // guess
    virtual void SetOverridePrice(long price);                                // guess

    void AddToCollection();  // guess
    void UpdateProduct();    // guess

    uint32 mUnknown94[3];                              // guess
    bool mbUnknownA0;                                  // guess
    bool mbProductFlag;                                // guess
    bool mbWholesale;                                  // guess
    bool mbOverridePrice;                              // guess
    long mOverridePrice;                               // guess
    uint32 mUnknown9c[188];                            // guess
    cWinPtr<cITSProductThumbnail> mFirstThumbnail;     // guess
    cWinPtr<cITSProductThumbnail> mSecondThumbnail;    // guess
    cWinPtr<cIGZUnknown> mProduct;                     // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator;      // guess
};

// Not matching yet
cTSWinProcProductDescriptionPopup::cTSWinProcProductDescriptionPopup() {}  // guess

bool cTSWinProcProductDescriptionPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcbe06d21) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcProductDescriptionPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcProductDescriptionPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mProduct = 0;
    mFirstThumbnail = 0;
    mSecondThumbnail = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

bool cTSWinProcProductDescriptionPopup::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0xec58ba86:
        UpdateProduct();
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0xfb2d407: {
        uint32 image = 0;
        uint32 overlay = 0;
        if (mFirstThumbnail && mFirstThumbnail->GetWindow() && mFirstThumbnail->GetWindow()->IsVisible())
            image = mFirstThumbnail->GetImageID();
        if (mSecondThumbnail && mSecondThumbnail->GetWindow() && mSecondThumbnail->GetWindow()->IsVisible())
            overlay = mSecondThumbnail->GetImageID();
        cModeSourceRef source;
        if (source.mPtr) {
            cITSModePreview* preview = source.mPtr->GetPreview();
            if (preview) {
                cWinPtr<cIGZUnknown> result;
                if (preview->ShowProduct(mProduct, image, overlay)) UpdateProduct();
            }
        }
        return true;
    }
    }
    return false;
}

void cTSWinProcProductDescriptionPopup::OnHide() {
    mAnimator = 0;
}

void cTSWinProcProductDescriptionPopup::RePosition() {
    cTSWinProcPopup::RePosition();
    if (mFirstThumbnail && mFirstThumbnail->GetWindow() && mFirstThumbnail->GetWindow()->IsVisible())
        SetAvoidArea(mFirstThumbnail->GetWindow()->GetArea());
    if (mSecondThumbnail && mSecondThumbnail->GetWindow() && mSecondThumbnail->GetWindow()->IsVisible())
        SetAvoidArea(mSecondThumbnail->GetWindow()->GetArea());
    cWinPtr<cIGZWin> child;
    if (mWindow->GetChildAs(0x7000, 0x22ba0121, child.AsPPVoid()) && child->IsVisible())
        SetAvoidArea(child->GetArea());
}

bool cTSWinProcProductDescriptionPopup::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 != 0x7000) return false;
    SetButtonEnabled(mWindow, 0x7000, true);
    AddToCollection();
    SetButtonEnabled(mWindow, 0x7000, false);
    return true;
}

void cTSWinProcProductDescriptionPopup::SetProduct(cITSThumbnailAnimator* product, bool flag) {
    mAnimator = product;
    mbProductFlag = flag;
}

void cTSWinProcProductDescriptionPopup::SetWholesale(bool wholesale) {
    mbWholesale = wholesale;
}

void cTSWinProcProductDescriptionPopup::SetOverridePrice(long price) {
    mOverridePrice = price;
    mbOverridePrice = true;
}
