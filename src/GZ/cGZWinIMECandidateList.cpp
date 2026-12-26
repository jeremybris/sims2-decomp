#include "cGZWinIMEWindows.h"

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
