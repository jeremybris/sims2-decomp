// cTSWinProcLotDescription: popup describing the lot under the cursor.
#include "IGZUnknown.h"

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void WinUnknown03();
    virtual void WinUnknown04();
    virtual void WinUnknown05();
    virtual void WinUnknown06();
    virtual void WinUnknown07();
    virtual void WinUnknown08();
    virtual void WinUnknown09();
    virtual void WinUnknown10();
    virtual void WinUnknown11();
    virtual void WinUnknown12();
    virtual void WinUnknown13();
    virtual void WinUnknown14();
    virtual void WinUnknown15();
    virtual void WinUnknown16();
    virtual void WinUnknown17();
    virtual void WinUnknown18();
    virtual void WinUnknown19();
    virtual void WinUnknown20();
    virtual void WinUnknown21();
    virtual void WinUnknown22();
    virtual void WinUnknown23();
    virtual void WinUnknown24();
    virtual void WinUnknown25();
    virtual void WinUnknown26();
    virtual void WinUnknown27();
    virtual void WinUnknown28();
    virtual void WinUnknown29();
    virtual void WinUnknown30();
    virtual void WinUnknown31();
    virtual void WinUnknown32();
    virtual void WinUnknown33();
    virtual void WinUnknown34();
    virtual void WinUnknown35();
    virtual void WinUnknown36();
    virtual void WinUnknown37();
    virtual void WinUnknown38();
    virtual void WinUnknown39();
    virtual void WinUnknown40();
    virtual void WinUnknown41();
    virtual void WinUnknown42();
    virtual void WinUnknown43();
    virtual void WinUnknown44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cITSBaseLotInfo {  // guess
public:
    virtual void BaseLotInfoUnknown00();
    virtual void BaseLotInfoUnknown01();
    virtual void BaseLotInfoUnknown02();
    virtual void BaseLotInfoUnknown03();
    virtual void BaseLotInfoUnknown04();
    virtual void BaseLotInfoUnknown05();
    virtual void BaseLotInfoUnknown06();
    virtual void BaseLotInfoUnknown07();
    virtual int GetLotType();  // guess
};

class cITSLotCatalogEntry : public cIGZUnknown {  // guess
public:
    virtual void LotCatalogEntryUnknown03();
    virtual void LotCatalogEntryUnknown04();
    virtual void LotCatalogEntryUnknown05();
    virtual void LotCatalogEntryUnknown06();
    virtual void LotCatalogEntryUnknown07();
    virtual void LotCatalogEntryUnknown08();
    virtual void LotCatalogEntryUnknown09();
    virtual void LotCatalogEntryUnknown10();
    virtual cITSBaseLotInfo* GetLotInfo();  // guess
    virtual uint32 GetOccupant();  // guess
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

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cITSWinProcLotDescription : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
    virtual void SetLotInfo(cITSLotCatalogEntry* entry) = 0;
};

class cTSWinProcLotDescription : public cTSWinProcPopup, public cITSWinProcLotDescription {
public:
    cTSWinProcLotDescription();
    virtual ~cTSWinProcLotDescription() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();
    virtual void OnShow();
    virtual void OnHide();
    virtual void RePosition();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual cITSWinProcPopup* AsPopup();
    virtual void SetLotInfo(cITSLotCatalogEntry* entry);
    void ConfigureForOccupiedLot(cITSLotCatalogEntry* entry);
    void ConfigureForCommunityLot(cITSLotCatalogEntry* entry);
    void ConfigureForUnOccupiedLot(cITSLotCatalogEntry* entry);
    void ConfigureForSecretSocietyLot(cITSLotCatalogEntry* entry);

    cWinPtr<cITSLotCatalogEntry> mLotEntry;  // guess
    cWinPtr<cIGZBuffer> mThumbnail;          // guess
    uint32 mUnknown9c;                       // guess
};

cTSWinProcLotDescription::cTSWinProcLotDescription() {}

// Not matching yet
cTSWinProcLotDescription::~cTSWinProcLotDescription() throw() {}

bool cTSWinProcLotDescription::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xaccf29a9) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcLotDescription*>(this);
    AddRef();
    return true;
}

bool cTSWinProcLotDescription::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        cWinPtr<cIGZWinBMP> bitmap;
        window->GetChildAs(0xb004, 0xc12cea13, bitmap.AsPPVoid());
        if (bitmap) bitmap->GetImage(0x20732180, mThumbnail.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcLotDescription::onDetach(cIGZWin* window, const cGZMessage& message) {
    return cTSWinProcPopup::onDetach(window, message);
}

bool cTSWinProcLotDescription::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

uint32 cTSWinProcLotDescription::GetWindowID() {
    return 0x49001011;
}

void cTSWinProcLotDescription::OnShow() {
    if (mLotEntry && mLotEntry->GetLotInfo()) {
        int type = mLotEntry->GetLotInfo()->GetLotType();
        if (mLotEntry->GetOccupant()) {
            ConfigureForOccupiedLot(mLotEntry);
        } else {
            switch (type) {
                case 1:
                    ConfigureForCommunityLot(mLotEntry);
                    break;
                case 4:
                    ConfigureForSecretSocietyLot(mLotEntry);
                    break;
                default:
                    ConfigureForUnOccupiedLot(mLotEntry);
                    break;
            }
        }
    }
}

void cTSWinProcLotDescription::OnHide() {
    mLotEntry = 0;
}

void cTSWinProcLotDescription::RePosition() {
    cTSWinProcPopup::RePosition();
}

cITSWinProcPopup* cTSWinProcLotDescription::AsPopup() {
    return static_cast<cITSWinProcPopup*>(this);
}

void cTSWinProcLotDescription::SetLotInfo(cITSLotCatalogEntry* entry) {
    mLotEntry = entry;
}
