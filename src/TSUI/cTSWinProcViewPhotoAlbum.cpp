// cTSWinProcViewPhotoAlbum: the dialog that shows a lot's or family's photo album.
#include <new>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cRZWinProc4;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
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
    virtual bool DeleteChild(cIGZWin* child);  // guess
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
};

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
class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void WinProcOwner_03();
    virtual void WinProcOwner_04();
    virtual void WinProcOwner_05();
    virtual void WinProcOwner_06();
    virtual bool SetWinProc(cIGZUnknown* proc);  // guess
};

class cITSObjectSelector : public cIGZUnknown {  // guess
public:
    virtual void ObjectSelector_03();
    virtual void ObjectSelector_04();
    virtual void Select(int value);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void ModeSource_03();
    virtual void ModeSource_04();
    virtual void ModeSource_05();
    virtual void ModeSource_06();
    virtual cITSObjectSelector* GetSelector();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message2Standard_03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cMessageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void Detach(cIGZMessageTarget2* target, int flags);
    uint32 mData[3];  // guess
};

class cServiceRef {
public:
    void Release();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    cITSModeSource* mPtr;  // guess
};

class cTSThumbnailBase {  // guess
public:
    virtual void Base_00();
    char mData[0x15c];  // guess
};

class cITSPreviewThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Preview_03();
    virtual void Preview_04();
    virtual void Preview_05();
    virtual void Preview_06();
    virtual void Preview_07();
    virtual void Preview_08();
    virtual void Preview_09();
    virtual cIGZWin* GetWindow();  // guess
};

class cTSPreviewThumbnail : public cTSThumbnailBase, public cITSPreviewThumbnail {  // guess
public:
    cTSPreviewThumbnail(bool large);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x40];  // guess
};

class cITSObjectDialog : public cIGZUnknown {};          // guess
class cITSWinProcViewPhotoAlbum : public cIGZUnknown {};  // guess

class cTSWinProcViewPhotoAlbum : public cRZWinProc4,
                                 public cIGZMessageTarget2,
                                 public cITSObjectDialog,
                                 public cITSWinProcViewPhotoAlbum {
public:
    virtual ~cTSWinProcViewPhotoAlbum();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    void Close();                                                     // guess
    void UpdateAlbumShotsBin();                                       // guess
    void UpdatePreviewThumbnail();                                    // guess

    cRZAutoRefCount<cIGZWin> mWindow;                    // guess
    cRZAutoRefCount<cITSObjectSelector> mSelector;       // guess
    cRZAutoRefCount<cIGZUnknown> mObject;                // guess
    uint32 m20[2];                                       // guess
    cRZString mName;                                     // guess
    uint32 m48;                                          // guess
    cMessageRegistration mRegistration;                  // guess
    cRZAutoRefCount<cITSPreviewThumbnail> mThumbnail;    // guess
    uint32 m5c[4];                                       // guess
    int mStatus;                                         // guess
    uint32 m70[2];                                       // guess
};

cTSWinProcViewPhotoAlbum::~cTSWinProcViewPhotoAlbum() {}  // guess

bool cTSWinProcViewPhotoAlbum::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x7353ee03:
        *out = static_cast<cITSWinProcViewPhotoAlbum*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcViewPhotoAlbum::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.m0 != 5) return cRZWinProc4::DoWinProcMessage(window, message);
    if (message.type == 0x1b) {
        mSelector->Select(0);
        mStatus = 3;
        Close();
        return false;
    }
    return true;
}

bool cTSWinProcViewPhotoAlbum::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    mRegistration.Attach(this, 0);
    cModeSourceRef source;
    mSelector = source->GetSelector();
    mThumbnail = new cTSPreviewThumbnail(true);
    if (mThumbnail) {
        cRZAutoRefCount<cIGZWinProcOwner> owner;
        if (window->GetChildAs(0x6c855807, 0x5386d516, (void**)owner.AsPPObj())) {
            cRZAutoRefCount<cIGZUnknown> proc;
            if (mThumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj())) owner->SetWinProc(proc);
        }
    }
    return true;
}

bool cTSWinProcViewPhotoAlbum::onDetach(cIGZWin* window, const cGZMessage& message) {
    mObject = 0;
    if (mThumbnail) {
        window->DeleteChild(mThumbnail->GetWindow());
        mThumbnail = 0;
    }
    mSelector = 0;
    mWindow = 0;
    mRegistration.Detach(this, 0);
    mName.clear();
    return true;
}

bool cTSWinProcViewPhotoAlbum::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.type) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

bool cTSWinProcViewPhotoAlbum::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    switch (standard->GetType()) {
    case 0xcdecfa41:
        if (mThumbnail) {
            UpdateAlbumShotsBin();
            UpdatePreviewThumbnail();
            return true;
        }
        break;
    case 0x8ca297e2:
        Close();
        return true;
    }
    return false;
}
