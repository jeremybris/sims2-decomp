// cTSWinProcSnapshotThumbnail: one snapshot in the snapshot bin.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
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

class cIGZWinBMP;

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
    virtual cIGZWin* GetParent();  // guess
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
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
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
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZImage : public cIGZUnknown {  // guess
public:
    virtual void Image03();
    virtual void Image04();
    virtual void Image05();
    virtual void Image06();
    virtual void Image07();
    virtual void Image08();
    virtual uint32 GetWidth();   // guess
    virtual uint32 GetHeight();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void BMP04();
    virtual bool GetImage(uint32 iid, void** out);  // guess
    virtual void BMP06();
    virtual void BMP07();
    virtual void SetImageArea(const cRZRect& area);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void SetStyle(int style, bool value);  // guess
    virtual void Select();                         // guess
    virtual void Deselect();                       // guess
    virtual void Button08();
    virtual void Button09();
    virtual bool IsSelected();  // guess
    virtual void Button11();
    virtual void Button12();
    virtual void SetKind(int kind);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual uint32 GetNeighborhoodID();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSPIPDragProc {  // guess
public:
    cTSPIPDragProc();
    virtual void Unknown00();
    virtual void Release();  // guess
    virtual void AddRef();   // guess
    void SetWindow(cIGZWin* window);  // guess
    void SetHandle(cIGZWin* handle);  // guess
    char mData[0xc];  // guess
};

class cTSPIPDragProcRef {  // guess
public:
    cTSPIPDragProcRef(cTSPIPDragProc* proc) : mPtr(proc) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSPIPDragProcRef() {
        if (mPtr) mPtr->Release();
    }
    cTSPIPDragProc* operator->() const { return mPtr; }
    operator cTSPIPDragProc*() const { return mPtr; }
    cTSPIPDragProc* mPtr;
};

void SendNotification(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess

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

class cITSWinProcSnapshotBinThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Hide() = 0;                        // guess
    virtual void Show() = 0;                        // guess
    virtual void SetSelected(bool selected) = 0;    // guess
    virtual void SetHilited(bool hilited) = 0;      // guess
    virtual void SetEnabled(bool enabled) = 0;      // guess
    virtual void Thumbnail08() = 0;
    virtual void Thumbnail09() = 0;
    virtual void SetID(long id) = 0;                // guess
    virtual long GetID() = 0;                       // guess
    virtual void SetSnapshotIndex(long index) = 0;  // guess
    virtual long SnapshotIndex() = 0;               // guess
};

class cTSWinProcSnapshotThumbnail : public cRZWinProc4, public cITSWinProcSnapshotBinThumbnail {
public:
    cTSWinProcSnapshotThumbnail();
    virtual ~cTSWinProcSnapshotThumbnail() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual void SetHilited(bool hilited);    // guess
    virtual void SetEnabled(bool enabled);    // guess

    void SetImageState(int state);                                        // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);      // guess
    void onBtnMouseEnter();                                               // guess
    void onBtnMouseExit();                                                // guess

    cIGZWin* mWindow;                  // guess
    uint32 mNeighborhoodID;            // guess
    uint32 mUnknown14;                 // guess
    cWinPtr<cIGZWinBMP> mImage;        // guess
    cWinPtr<cIGZWinBMP> mImage2;       // guess
    cWinPtr<cIGZWinButton> mButton;    // guess
    cWinPtr<cIGZImage> mBackground;    // guess
    cWinPtr<cIGZWinBMP> mImage4;       // guess
    cWinPtr<cIGZWinBMP> mImage5;       // guess
    cWinPtr<cIGZWinBMP> mImage6;       // guess
    cRZString mFilename;               // guess
    bool mEnabled;                     // guess
    bool mSelected;                    // guess
    uint32 mUnknown58[2];              // guess
};

// Not matching yet
cTSWinProcSnapshotThumbnail::cTSWinProcSnapshotThumbnail() {}  // guess

// Not matching yet
cTSWinProcSnapshotThumbnail::~cTSWinProcSnapshotThumbnail() throw() {}

bool cTSWinProcSnapshotThumbnail::QueryInterface(uint32 id, void** out) {
    if (id != 0xc856aa6) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSnapshotBinThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSnapshotThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(1, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAs(2, 0xc12cea13, mImage2.AsPPVoid());
        mWindow->GetChildAs(3, 0x8810, mButton.AsPPVoid());
        mWindow->GetChildAs(4, 0xc12cea13, mImage4.AsPPVoid());
        mWindow->GetChildAs(5, 0xc12cea13, mImage5.AsPPVoid());
        mWindow->GetChildAs(6, 0xc12cea13, mImage6.AsPPVoid());
        cWinPtr<cIGZWinBMP> background;
        mWindow->GetChildAsRecursive(2, 0xc12cea13, background.AsPPVoid());
        background->GetImage(0x20732180, mBackground.AsPPVoid());
    }
    if (mButton) {
        mButton->SetKind(3);
        mButton->SetStyle(2, true);
        cTSPIPDragProcRef drag(new cTSPIPDragProc);
        if (drag) {
            drag->SetWindow(mWindow);
            drag->SetHandle(mButton->AsIGZWin());
        }
    }
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) mNeighborhoodID = system->GetNeighborhoodID();
    return true;
}

bool cTSWinProcSnapshotThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return true;
}

bool cTSWinProcSnapshotThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2000:
        if (message.mData2 == 3) onBtnMouseExit();
        return true;
    case 0x1000:
        if (message.mData2 == 3) onBtnMouseEnter();
        return true;
    }
    return false;
}

// Not matching yet
void cTSWinProcSnapshotThumbnail::SetImageState(int state) {
    if (mImage) {
        cWinPtr<cIGZImage> image;
        if (mImage->GetImage(0x20732180, image.AsPPVoid())) {
            uint32 width = image->GetWidth() >> 2;
            uint32 height = image->GetHeight();
            cRZRect area;
            area.mTop = 0;
            area.mBottom = height;
            area.mRight = (area.mLeft = width * state) + width;
            mImage->SetImageArea(area);
            mImage->AsIGZWin()->Invalidate();
        }
    }
}

bool cTSWinProcSnapshotThumbnail::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 == 3) {
        SetSelected(true);
        if (mWindow) SendNotification(mWindow->GetParent(), 3, 0x8c854934, GetID(), SnapshotIndex());
    }
    return true;
}

void cTSWinProcSnapshotThumbnail::onBtnMouseEnter() {
    SendNotification(mWindow->GetParent(), 3, 0x8c854938, GetID(), 0);
    if (!mButton || !mButton->IsSelected()) SetHilited(true);
}

void cTSWinProcSnapshotThumbnail::onBtnMouseExit() {
    SendNotification(mWindow->GetParent(), 3, 0x8c85493b, mWindow->GetID(), 0);
    if (!mButton || !mButton->IsSelected()) SetHilited(false);
}

void cTSWinProcSnapshotThumbnail::SetSelected(bool selected) {
    mSelected = selected;
    if (mEnabled) {
        if (selected) {
            SetImageState(2);
        } else {
            SetImageState(1);
        }
    }
    if (mButton) {
        if (selected) {
            mButton->Select();
        } else {
            mButton->Deselect();
        }
    }
}

void cTSWinProcSnapshotThumbnail::SetHilited(bool hilited) {
    if (mEnabled) {
        if (hilited) {
            SetImageState(3);
        } else {
            SetImageState(1);
        }
    }
}

void cTSWinProcSnapshotThumbnail::SetEnabled(bool enabled) {
    mEnabled = enabled;
    if (enabled) {
        if (!mSelected) SetImageState(1);
    } else {
        SetImageState(0);
    }
    if (mButton && !mSelected) mButton->Deselect();
}
