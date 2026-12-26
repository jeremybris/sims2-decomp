// cTSWinProcNeighborhoodPreview: the preview dialog of a neighborhood.
#include <unordered_map>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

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
    virtual cIGZWin* GetChild(int index);  // guess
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
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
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
    virtual void Move(int x, int y);  // guess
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
    virtual void SetStyle(uint32 style);  // guess
    virtual void Win83();
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void SetFocus(cIGZWin* window);  // guess
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cIGZDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual uint32 GetData(uint32 id);  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cUIParams {
public:
    cUIParams();
    ~cUIParams();
    void Load(uint32 id);
    int GetInt(const char* key, int defaultValue);

    uint32 mData[9];  // guess
};

class cIGZBuffer : public cIGZUnknown {};  // guess
class cITSNeighborhoodInfo : public cIGZUnknown {};  // guess

struct cPreviewButton {  // guess
    uint32 mType;        // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);                    // guess
bool GetUIResource(uint32 type, uint32 iid, void** out, uint32 instance);  // guess
bool DrawThumbnailImage(cIGZBuffer* image, int width, int height, uint32 iid, cIGZBuffer** out,
                        int flags);  // guess

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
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
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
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
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;                                                         // guess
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
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcNeighborhoodPreview : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZWin** window) = 0;                      // guess
    virtual int Show() = 0;                                             // guess
    virtual void SetNeighborhoodInfo(cITSNeighborhoodInfo* info) = 0;   // guess
    virtual void Preview06();                                           // guess
    virtual void Preview07();                                           // guess
    virtual void RecalcLayout() = 0;                                    // guess
};

class cTSWinProcNeighborhoodPreview : public cRZWinProc4, public cITSWinProcNeighborhoodPreview {
public:
    cTSWinProcNeighborhoodPreview();
    virtual ~cTSWinProcNeighborhoodPreview();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool Initialize(cIGZWin** window);
    virtual int Show();
    virtual void SetNeighborhoodInfo(cITSNeighborhoodInfo* info);
    virtual void RecalcLayout();

    void SetupPreviewButton(uint32 id, uint32 index, uint32 type);  // guess
    void CancelPreview();                                           // guess
    bool UpdatePreviewInfo();                                       // guess

    std::unordered_map<uint32, cPreviewButton> mButtons;  // guess
    cWinPtr<cIGZWin> mWindow;                     // guess
    cWinPtr<cIGZWin> mDescription;                // guess
    cWinPtr<cIGZWin> mTitle;                      // guess
    cWinPtr<cIGZWinBMP> mBitmap;                  // guess
    uint32 mUnknown3c[2];                         // guess
    cWinPtr<cIGZWin> mButton;                     // guess
    cWinPtr<cIGZBuffer> mImage;                   // guess
    cWinPtr<cITSNeighborhoodInfo> mInfo;          // guess
    bool mbShowing;                               // guess
};

cTSWinProcNeighborhoodPreview::cTSWinProcNeighborhoodPreview() {}  // guess

bool cTSWinProcNeighborhoodPreview::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xad98fa6a) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodPreview*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodPreview::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            cWinMgrRef winMgr;
            winMgr->SetFocus(mWindow);
        }
        return true;
    case 4:
        if (message.mData1 == 0x1b) {
            CancelPreview();
            ReleaseManageExtra(window, 0);
        } else if (message.mData1 == 0xd) {
            cGZMessage clicked = {3, 0x287259f6, 0xb2, 1};
            return onBtnClickedID(window, clicked);
        }
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcNeighborhoodPreview::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0x2003, 0x212cdc1f, (void**)mDescription.AsPPObj());
        mWindow->GetChildAs(0x2002, 0x231a1c57, (void**)mTitle.AsPPObj());
        mWindow->GetChildAs(0x2001, 0xc12cea13, (void**)mBitmap.AsPPObj());
        mWindow->GetChildAs(0xb1, 0x8810, (void**)mButton.AsPPObj());
        cUIParams params;
        cRZAutoRefCount<cIGZDialog> dialog;
        if (LoadWindow(0xcc870a1b, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1))
            params.Load(dialog->GetData(0x70881521));
        for (uint32 i = 1; i <= 31; i++) {
            cRZString key;
            key.Sprintf("PreviewBtn_%d", i);
            int id = params.GetInt(key.c_str(), 1);
            key.Sprintf("PreviewBtn_Type_%d", i);
            int type = params.GetInt(key.c_str(), 1);
            if (id) SetupPreviewButton(id, i, type);
        }
        if (mTitle) mTitle->SetStyle(0x8000);
        cWinPtr<cIGZBuffer> image;
        GetUIResource(0xccc30155, 0x20732180, (void**)image.AsPPObj(), 0x499db772);
        if (image) {
            DrawThumbnailImage(image, mBitmap->AsIGZWin()->GetWidth(),
                               mBitmap->AsIGZWin()->GetHeight(), 0x20732180, mImage.AsPPObj(), 0);
        }
    }
    return false;
}

bool cTSWinProcNeighborhoodPreview::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mDescription = 0;
    mTitle = 0;
    mBitmap = 0;
    mImage = 0;
    mInfo = 0;
    mButtons.clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcNeighborhoodPreview::Initialize(cIGZWin** window) {
    if (window && LoadWindow(0x49001021, 0, 0, reinterpret_cast<cIGZUnknown**>(window), 1) &&
        *window) {
        cIGZWin* child = (*window)->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

// Not matching yet
int cTSWinProcNeighborhoodPreview::Show() {
    int result = 0;
    if (mWindow && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            mbShowing = true;
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            if (UpdatePreviewInfo()) {
                result = winMgr->DoModal(mWindow);
                mbShowing = false;
            }
            return result;
        }
    }
    mbShowing = false;
    return result;
}

void cTSWinProcNeighborhoodPreview::SetNeighborhoodInfo(cITSNeighborhoodInfo* info) {
    mInfo = info;
}

void cTSWinProcNeighborhoodPreview::RecalcLayout() {
    if (mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr && winMgr->GetMainWindow()) {
            mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                          (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
        }
    }
}
