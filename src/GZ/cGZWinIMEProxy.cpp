#include <climits>

#include "cGZWinIMEProxy.h"

class cIGZCOM : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
};

cIGZCOM* GetCOM();

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinIMEProxy::cGZWinIMEProxy() {}

uint32 cGZWinIMEProxy::AddRef() {
    return mRefCount = mRefCount + 1;
}

uint32 cGZWinIMEProxy::Release() {
    if (mRefCount > 1)
        return mRefCount = mRefCount - 1;
    FinalRelease();
    return 0;
}

bool cGZWinIMEProxy::Init() {
    if (!mbInitialized) {
        mbInitialized = true;
        cMessageServerRef server;
        mServer = server;
        cIMEInputContextRef context;
        if (context) {
            mContext = context;
            mContext->SetEnabled(true);
        }
        cWinMgrRef winMgr;
        if (winMgr)
            mWinMgr = winMgr;
        cMessageServerRef messageServer;
        if (messageServer) {
            messageServer->AddNotification(this, 0x2ac44c0e);
            messageServer->AddNotification(this, 0x2ac44c11);
            messageServer->AddNotification(this, 0x2ac44ed1);
            messageServer->AddNotification(this, 0x2ac44ed4);
        }
        if (mContext && mContext->IsEnabled()) {
            cIGZServiceManager* manager = GetServiceManager();
            if (manager)
                manager->AddToTick(this);
        }
    }
    return true;
}

bool cGZWinIMEProxy::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager)
            manager->RemoveFromTick(this);
        mServer = 0;
        mContext = 0;
        mWinMgr = 0;
        mpFocus = 0;
        mCompositionFont = 0;
        mCandidateListFont = 0;
        cIMEInputContextRef context;
        if (context)
            context->SetEnabled(false);
        cMessageServerRef server;
        if (server) {
            server->RemoveNotification(this, 0x2ac44c0e);
            server->RemoveNotification(this, 0x2ac44c11);
            server->RemoveNotification(this, 0x2ac44ed1);
            server->RemoveNotification(this, 0x2ac44ed4);
        }
    }
    return true;
}

void cGZWinIMEProxy::SetCompositionWinEnabled(bool enabled) {
    if (mbCompositionWinEnabled != enabled)
        mbCompositionWinEnabled = enabled;
}

void cGZWinIMEProxy::SetCandidateListWinEnabled(bool enabled) {
    if (mbCandidateListWinEnabled != enabled)
        mbCandidateListWinEnabled = enabled;
}

bool cGZWinIMEProxy::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x2ac44ed4:
        EndCandidateList();
        break;
    case 0x2ac44ed1:
        StartCandidateList();
        break;
    case 0x2ac44c11:
        EndComposition();
        break;
    case 0x2ac44c0e:
        StartComposition();
        break;
    }
    return true;
}

void cGZWinIMEProxy::FinalRelease() {
    Shutdown();
    delete this;
}

void cGZWinIMEProxy::StartCandidateList() {
    if (!mbCandidateListWinEnabled || mCandidateListWin)
        return;

    cWinMgrRef winMgr;
    cIGZWin* parent = winMgr->GetMainWin();
    cIGZCOM* com = GetCOM();
    if (cIGZWinIMECandidateList* oldWindow = mCandidateListWin) {
        mCandidateListWin.mPtr = 0;
        oldWindow->Release();
    }
    if (!com->GetClassObject(0x2ac45173, 0x2ac44a93, reinterpret_cast<void**>(mCandidateListWin.AsPPObj())))
        mCandidateListWin = new cGZWinIMECandidateList;

    if (mCandidateListWin) {
        LoadFonts();
        mCandidateListWin->SetFont(mCandidateListFont);
        cIGZWin* window = mCandidateListWin->AsWin();
        parent->AddChild(window);
        window->BringToFront();
        window->SetWinFlag(0x800, 0);
    }
}

void cGZWinIMEProxy::StartComposition() {
    if (!mbCompositionWinEnabled || mCompositionWin)
        return;

    cWinMgrRef winMgr;
    cIGZWin* parent = winMgr->GetMainWin();
    cIGZCOM* com = GetCOM();
    if (cIGZWinIMEComposition* oldWindow = mCompositionWin) {
        mCompositionWin.mPtr = 0;
        oldWindow->Release();
    }
    if (!com->GetClassObject(0x2ac45170, 0x2ac44a90, reinterpret_cast<void**>(mCompositionWin.AsPPObj())))
        mCompositionWin = new cGZWinIMEComposition;

    if (mCompositionWin) {
        LoadFonts();
        mCompositionWin->SetFont(mCompositionFont);
        cIGZWin* window = mCompositionWin->AsWin();
        parent->AddChild(window);
        window->BringToFront();
        if (mX != LONG_MAX)
            window->SetPosition(mX, mY);
        window->SetWinFlag(0x800, 0);
    }
}
