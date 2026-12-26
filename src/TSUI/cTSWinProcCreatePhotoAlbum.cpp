// cTSWinProcCreatePhotoAlbum: the dialog that names and fills a new photo album.
#include "cRZString.h"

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
    virtual bool DeleteChild(cIGZWin* child);  // guess
};

class cITSThumbnailWindow : public cIGZUnknown {  // guess
public:
    virtual void ThumbnailWindowUnknown03();
    virtual void ThumbnailWindowUnknown04();
    virtual void ThumbnailWindowUnknown05();
    virtual void ThumbnailWindowUnknown06();
    virtual void ThumbnailWindowUnknown07();
    virtual void ThumbnailWindowUnknown08();
    virtual void ThumbnailWindowUnknown09();
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSAlbumView : public cIGZUnknown {  // guess
public:
    virtual void AlbumViewUnknown03();
    virtual void AlbumViewUnknown04();
    virtual void SetVisible(bool visible);  // guess
    virtual void AlbumViewUnknown06();
    virtual void AlbumViewUnknown07();
    virtual void AlbumViewUnknown08();
    virtual void SetSelection(uint32 index);  // guess
};

class cITSAlbumBin : public cIGZUnknown {  // guess
public:
    virtual void AlbumBinUnknown03();
    virtual uint32 GetSelection();  // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void MessageUnknown();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message2StandardUnknown03();
    virtual uint32 GetType();  // guess
    virtual void Message2StandardUnknown05();
    virtual void Message2StandardUnknown06();
    virtual void Message2StandardUnknown07();
    virtual bool HasResult();  // guess
    virtual int GetResult();  // guess
    virtual void Message2StandardUnknown10();
    virtual void Message2StandardUnknown11();
    virtual void Message2StandardUnknown12();
    virtual void Message2StandardUnknown13();
    virtual void Message2StandardUnknown14();
    virtual void Message2StandardUnknown15();
    virtual void Message2StandardUnknown16();
    virtual void Message2StandardUnknown17();
    virtual void Message2StandardUnknown18();
    virtual void Message2StandardUnknown19();
    virtual void Message2StandardUnknown20();
    virtual void Message2StandardUnknown21();
    virtual void Message2StandardUnknown22();
    virtual void Message2StandardUnknown23();
    virtual void Message2StandardUnknown24();
    virtual void Message2StandardUnknown25();
    virtual void Message2StandardUnknown26();
    virtual void Message2StandardUnknown27();
    virtual void Message2StandardUnknown28();
    virtual bool GetStringData(uint32 key, void** out);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void MessageSinkUnknown00();
    virtual void MessageSinkUnknown01();
    virtual void MessageSinkUnknown02();
    virtual void MessageSinkUnknown03();
    virtual void MessageSinkUnknown04();
    virtual void MessageSinkUnknown05();
    virtual void MessageSinkUnknown06();
    virtual void MessageSinkUnknown07();
    virtual void MessageSinkUnknown08();
    virtual void MessageSinkUnknown09();
    virtual void MessageSinkUnknown10();
    virtual void MessageSinkUnknown11();
    virtual void MessageSinkUnknown12();
    virtual void MessageSinkUnknown13();
    virtual void MessageSinkUnknown14();
    virtual void MessageSinkUnknown15();
    virtual void MessageSinkUnknown16();
    virtual void MessageSinkUnknown17();
    virtual void MessageSinkUnknown18();
    virtual void MessageSinkUnknown19();
    virtual void MessageSinkUnknown20();
    virtual void MessageSinkUnknown21();
    virtual void MessageSinkUnknown22();
    virtual void MessageSinkUnknown23();
    virtual void MessageSinkUnknown24();
    virtual void MessageSinkUnknown25();
    virtual void MessageSinkUnknown26();
    virtual void MessageSinkUnknown27();
    virtual void MessageSinkUnknown28();
    virtual void MessageSinkUnknown29();
    virtual void MessageSinkUnknown30();
    virtual void MessageSinkUnknown31();
    virtual void MessageSinkUnknown32();
    virtual void MessageSinkUnknown33();
    virtual void MessageSinkUnknown34();
    virtual void MessageSinkUnknown35();
    virtual void MessageSinkUnknown36();
    virtual cIGZWin* GetFocus();  // guess
    virtual void SetFocus(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(uint32 id);
    void Unregister(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

cIGZString* GetAlbumDirectory();  // guess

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

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cITSWinProcCreatePhotoAlbum : public cIGZUnknown {  // guess
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;
};

class cTSWinProcCreatePhotoAlbum : public cRZWinProc4,
                                   public cIGZMessageTarget2,
                                   public cITSObjectDialog,
                                   public cITSWinProcCreatePhotoAlbum {
public:
    cTSWinProcCreatePhotoAlbum();
    virtual ~cTSWinProcCreatePhotoAlbum() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual cITSObjectDialog* AsITSObjectDialog();
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    void Close();                                                     // guess
    void HandleOrderAlbum();                                          // guess
    void HandleOrderPrint();                                          // guess
    void AddSelectedEntryToAlbum();                                   // guess
    void RemoveSelectedEntryFromAlbum();                              // guess
    void CreateThumbnailNameFromSnapshotName(cRZString& name, bool addPath);  // guess
    void UpdateSnapshotBin(bool reset);                               // guess
    void UpdateAlbumShotsBin();                                       // guess
    void UpdatePreviewThumbnail();                                    // guess
    void UpdatePurchaseButtons();                                     // guess

    cWinPtr<cIGZWin> mWindow;                  // guess
    cWinPtr<cITSAlbumView> mView;              // guess
    cWinPtr<cITSAlbumBin> mBin;                // guess
    bool mOrganizeMode;                        // guess
    uint32 mUnknown24;                         // guess
    cRZString mSnapshotName;                   // guess
    int mResult;                               // guess
    cWinPtr<cITSThumbnailWindow> mPreview;     // guess
    cWinPtr<cITSThumbnailWindow> mCover;       // guess
    cTSMessageRegistration mRegistration;      // guess
    int mUnknown5c;                            // guess
    cWinPtr<cIGZUnknown> mObject;              // guess
    int mStatus;                               // guess
    int mUnknown68;                            // guess
    int mUnknown6c;                            // guess
    int mUnknown70;                            // guess
    int mUnknown74;                            // guess
    cRZString mString78;                       // guess
    cRZString mString98;                       // guess
    cRZString mStringB8;                       // guess
    cRZString mStringD8;                       // guess
};

cTSWinProcCreatePhotoAlbum::cTSWinProcCreatePhotoAlbum()
    : mOrganizeMode(false), mResult(0), mUnknown5c(0), mUnknown70(0), mUnknown74(0) {
    mRegistration.Add(0x977cae0);
    mRegistration.Add(0xad6c1a20);
    mRegistration.Add(0xcdecfa41);
    mRegistration.Add(0x6d067282);
    mRegistration.Add(0x8dde6e6f);
    mRegistration.Add(0x8ca297e2);
}

// Not matching yet
cTSWinProcCreatePhotoAlbum::~cTSWinProcCreatePhotoAlbum() throw() {
    mPreview = 0;
    mCover = 0;
    mWindow = 0;
}

bool cTSWinProcCreatePhotoAlbum::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        default:
            return cRZWinProc4::QueryInterface(id, out);
        case 0xb349c0bc:
            *out = static_cast<cITSWinProcCreatePhotoAlbum*>(this);
            break;
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcCreatePhotoAlbum::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 5) return cRZWinProc4::DoWinProcMessage(window, message);
    if (message.mData1 == 0x1b) {
        cWinPtr<cIGZWin> focus;
        focus = GetGZMessageSink()->GetFocus();
        cWinPtr<cIGZWinTextEdit> edit;
        if (focus->QueryInterface(0x231a1c57, edit.AsPPVoid())) {
            GetGZMessageSink()->SetFocus(mWindow);
        } else {
            mView->SetVisible(false);
            mView->SetSelection(mBin->GetSelection());
            mStatus = 3;
            Close();
        }
        return false;
    }
    return true;
}

// Not matching yet
bool cTSWinProcCreatePhotoAlbum::onDetach(cIGZWin* window, const cGZMessage& message) {
    mBin = 0;
    if (mPreview) window->DeleteChild(mPreview->AsIGZWin());
    mPreview = 0;
    if (mCover) window->DeleteChild(mCover->AsIGZWin());
    mCover = 0;
    mView = 0;
    mWindow = 0;
    mRegistration.Unregister(static_cast<cIGZMessageTarget2*>(this), 0);
    mSnapshotName.clear();
    return true;
}

bool cTSWinProcCreatePhotoAlbum::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

bool cTSWinProcCreatePhotoAlbum::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
        case 0xecbce67f:
            HandleOrderAlbum();
            break;
        case 0xcc800571:
            mView->SetVisible(false);
            mView->SetSelection(mBin->GetSelection());
            mStatus = 3;
            Close();
            break;
        case 0x2c8006bf:
            HandleOrderPrint();
            break;
        case 0x72:
            AddSelectedEntryToAlbum();
            break;
        case 0x71:
            RemoveSelectedEntryFromAlbum();
            break;
        default:
            return false;
    }
    return true;
}

// Not matching yet
bool cTSWinProcCreatePhotoAlbum::DoMessage(cIGZMessage2* message) {
    bool handled = false;
    cWinPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
        switch (standard->GetType()) {
            case 0x977cae0: {
                if (standard->HasResult()) mResult = standard->GetResult();
                cWinPtr<cRZString> text(new cRZString);
                bool found = standard->GetStringData(0x89b7dc8, text.AsPPVoid());
                handled = true;
                if (found) {
                    cRZString directory(*GetAlbumDirectory());
                    cRZString& name = mSnapshotName;
                    name.assign(text->ToChar());
                    CreateThumbnailNameFromSnapshotName(name, true);
                    UpdateSnapshotBin(false);
                    UpdateAlbumShotsBin();
                    UpdatePreviewThumbnail();
                    UpdatePurchaseButtons();
                }
                break;
            }
            case 0x8ca297e2:
                Close();
                handled = true;
                break;
        }
    }
    return handled;
}

cITSObjectDialog* cTSWinProcCreatePhotoAlbum::AsITSObjectDialog() {
    return static_cast<cITSObjectDialog*>(this);
}
