#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;
    long mData1;
    long mData2;
};

struct cGZIMECandidateListData;

class cIGZFont : public cIGZUnknown {};  // guess

class cIGZWinRenderer : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr03(); virtual void Mgr04(); virtual void Mgr05(); virtual void Mgr06();  // guess
    virtual void Mgr07(); virtual void Mgr08(); virtual void Mgr09(); virtual void Mgr10();  // guess
    virtual void Mgr11(); virtual void Mgr12(); virtual void Mgr13(); virtual void Mgr14();  // guess
    virtual void Mgr15(); virtual void Mgr16(); virtual void Mgr17(); virtual void Mgr18();  // guess
    virtual void Mgr19(); virtual void Mgr20(); virtual void Mgr21(); virtual void Mgr22();  // guess
    virtual void Mgr23(); virtual void Mgr24(); virtual void Mgr25(); virtual void Mgr26();  // guess
    virtual void Mgr27(); virtual void Mgr28(); virtual void Mgr29(); virtual void Mgr30();  // guess
    virtual void Mgr31(); virtual void Mgr32(); virtual void Mgr33(); virtual void Mgr34();  // guess
    virtual void Mgr35(); virtual void Mgr36(); virtual void Mgr37();                        // guess
    virtual void ReleaseRenderer(cIGZWinRenderer* renderer);  // guess
};

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();                                     // guess
    virtual void Server04();                                     // guess
    virtual bool AddNotification(void* target, uint32 type);     // guess
    virtual bool RemoveNotification(void* target, uint32 type);  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
    cIGZMessageServer2* operator->() const { return static_cast<cIGZMessageServer2*>(mPtr); }
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    bool IsVisible();
    bool IsOnTop();
    void SendToBottom();

    cIGZWinMgr* mpWinMgr;   // 0x04  guess
    char mUnknown08[0xf0];  // guess
};

class cIGZWinGen : public cIGZUnknown {};

class cGZWinGen : public cGZWin, public cIGZWinGen {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();

    char mUnknownFC[0x48];  // guess
};

class cIGZWinIMECandidateList : public cIGZUnknown {
public:
    virtual void SetCandidateListData(cGZIMECandidateListData* data);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZFont* GetFont();                                                   // guess
    virtual void SetFont(cIGZFont* font);                                          // guess
    virtual bool GetCandidateListFontColor(long which, uint32& color);             // guess
    virtual bool SetCandidateListFontColor(long which, uint32 color);              // guess
    virtual void SetCandidateListFlag(long flag);                                  // guess
    virtual void SetCandidateListFlags(long flags);                                // guess
    virtual void ClearCandidateListFlag(long flag);                                // guess
    virtual bool IsCandidateListFlagSet(long flag);                                // guess
    virtual long GetCandidateListFlags();                                          // guess
    virtual void SetupWindow(cGZIMECandidateListData* data);                       // guess
    virtual void SetCandidateListSelectionPosition(cGZIMECandidateListData* data);  // guess
};

class cGZWinIMECandidateList : public cIGZWinIMECandidateList, public cGZWinGen {
public:
    cGZWinIMECandidateList();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Shutdown();
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCandidateListFontColor(long which, uint32& color);
    virtual bool SetCandidateListFontColor(long which, uint32 color);
    virtual void SetCandidateListFlag(long flag);
    virtual void SetCandidateListFlags(long flags);
    virtual void ClearCandidateListFlag(long flag);
    virtual bool IsCandidateListFlagSet(long flag);

    long mFlags;                                 // 0x148  guess
    uint32 mFontColors[6];                       // 0x14c  guess
    cRZAutoRefCount<cIGZWinRenderer> mRenderer;  // 0x164  guess
    uint32 mUnknown168;                          // guess
    cRZAutoRefCount<cIGZFont> mFont;             // 0x16c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinIMECandidateList::cGZWinIMECandidateList() {}

bool cGZWinIMECandidateList::QueryInterface(uint32 id, void** out) {
    if (id == 0x2ac44a93) {
        *out = this;
        AddRef();
        return true;
    }
    return cGZWinGen::QueryInterface(id, out);
}

uint32 cGZWinIMECandidateList::AddRef() {
    return cGZWinGen::AddRef();
}

uint32 cGZWinIMECandidateList::Release() {
    return cGZWinGen::Release();
}

bool cGZWinIMECandidateList::Shutdown() {
    if (IsVisible()) {
        if (IsOnTop())
            SendToBottom();
        if (mRenderer) {
            mpWinMgr->ReleaseRenderer(mRenderer);
            mRenderer = 0;
        }
        cMessageServerRef server;
        if (server.mPtr) {
            server->RemoveNotification(static_cast<cGZWin*>(this), 0x2ac44ed8);
            server->RemoveNotification(static_cast<cGZWin*>(this), 0x2ac44ef0);
        }
    }
    return cGZWinGen::Shutdown();
}

void cGZWinIMECandidateList::SetFont(cIGZFont* font) {
    mFont = font;
    IsVisible();
}

bool cGZWinIMECandidateList::GetCandidateListFontColor(long which, uint32& color) {
    if (which < 6) {
        color = mFontColors[which];
        return true;
    }
    return false;
}

bool cGZWinIMECandidateList::SetCandidateListFontColor(long which, uint32 color) {
    if (which < 6) {
        mFontColors[which] = color;
        return true;
    }
    return false;
}

void cGZWinIMECandidateList::SetCandidateListFlag(long flag) {
    if (!(flag & mFlags))
        SetCandidateListFlags(mFlags | flag);
}

void cGZWinIMECandidateList::SetCandidateListFlags(long flags) {
    if (flags != mFlags) {
        mFlags = flags;
        IsVisible();
    }
}

void cGZWinIMECandidateList::ClearCandidateListFlag(long flag) {
    if (flag & mFlags)
        SetCandidateListFlags(mFlags & ~flag);
}

bool cGZWinIMECandidateList::IsCandidateListFlagSet(long flag) {
    return (mFlags & flag) != 0;
}

bool cGZWinIMECandidateList::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x2ac44ef0:
        SetCandidateListSelectionPosition(reinterpret_cast<cGZIMECandidateListData*>(message.mData1));
        break;
    case 0x2ac44ed8:
        SetupWindow(reinterpret_cast<cGZIMECandidateListData*>(message.mData1));
        break;
    case 4:
        if (mRenderer)
            return mRenderer->DoMessage(message);
        break;
    }
    return cGZWinGen::DoMessage(message);
}
