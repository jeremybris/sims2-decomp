#define _IMM32_
#include <windows.h>
#include <imm.h>
#include <string>
#include <vector>

#include "cRZAutoRefCount.h"

class cIGZWinProcFilterW32 : public cIGZUnknown {};  // guess

class cIGZWinMgrW32 : public cIGZUnknown {  // guess
public:
    virtual void MgrW32Unknown03();
    virtual HWND GetMainHWND();                                               // guess
    virtual void MgrW32Unknown05();
    virtual void SetWinProcFilter(cIGZWinProcFilterW32* filter, bool add);    // guess
};

class cServiceRef {
public:
    void Release();
    cIGZUnknown* mPtr;  // guess
};

class cIMEWinMgrRef : public cServiceRef {  // guess
public:
    cIMEWinMgrRef();
    ~cIMEWinMgrRef();
};

class cIGZWinIMEServer : public cIGZUnknown {
public:
    virtual bool Init();                                            // guess
    virtual bool Shutdown();                                        // guess
    virtual void ServerUnknown05();
    virtual void ServerUnknown06();
    virtual void SetEnabled(bool enabled);
    virtual bool GetCompositionEnabled();
    virtual bool SetCompositionEnabled(bool enabled);
    virtual bool GetCompositionActive();
    virtual bool SetCompositionActive(bool active);
    virtual void ServerUnknown12();
    virtual bool SetCompositionString(uint16* text, uint32 length);
    virtual bool GetCandidateListActive();
    virtual bool SetCandidateListActive(bool active);
    virtual void ServerUnknown16();
    virtual bool SetCandidateListSelection(uint32 index);
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();  // guess
    virtual void ServiceUnknown04();
    virtual long GetServicePriority();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    char mUnknown04[0x14];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {};

class cGZWinIMEServer : public cIGZWinIMEServer, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool SetCompositionString(uint16* text, uint32 length);  // guess

    char mUnknown20[9];                       // guess
    bool mbEnabled;                           // 0x29  guess
    char mUnknown2A[0x56];                    // guess
    std::vector<std::wstring> mCandidates;    // 0x80  guess: element type
    char mUnknown8C[0x10];                    // guess
};

class cGZWinIMEServerW32 : public cGZWinIMEServer, public cIGZWinProcFilterW32 {
public:
    cGZWinIMEServerW32();
    virtual ~cGZWinIMEServerW32();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetEnabled(bool enabled);
    virtual bool GetCompositionEnabled();
    virtual bool SetCompositionEnabled(bool enabled);
    virtual bool SetCompositionActive(bool active);
    virtual bool SetCompositionString(uint16* text, uint32 length);
    virtual bool SetCandidateListActive(bool active);
    virtual bool SetCandidateListSelection(uint32 index);

    uint32 mUnknownA0;  // guess
    HWND mHwnd;         // 0xa4  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinIMEServerW32::cGZWinIMEServerW32() {}

bool cGZWinIMEServerW32::QueryInterface(uint32 id, void** out) {
    if (id == 0xcad6cbf0) {
        *out = static_cast<cIGZWinProcFilterW32*>(this);
        AddRef();
        return true;
    }
    return cGZWinIMEServer::QueryInterface(id, out);
}

void cGZWinIMEServerW32::SetEnabled(bool enabled) {
    if (mbEnabled != enabled) {
        mbEnabled = enabled;
        if (enabled) {
            cIMEWinMgrRef winMgr;
            if (winMgr.mPtr) {
                cRZAutoRefCount<cIGZWinMgrW32> winMgrW32;
                if (winMgr.mPtr->QueryInterface(0xe46397db, reinterpret_cast<void**>(winMgrW32.AsPPObj()))) {
                    mHwnd = winMgrW32->GetMainHWND();
                    winMgrW32->SetWinProcFilter(this, true);
                }
            }
        } else {
            cIMEWinMgrRef winMgr;
            if (winMgr.mPtr) {
                cRZAutoRefCount<cIGZWinMgrW32> winMgrW32;
                if (winMgr.mPtr->QueryInterface(0xe46397db, reinterpret_cast<void**>(winMgrW32.AsPPObj())))
                    winMgrW32->SetWinProcFilter(this, false);
            }
            mHwnd = 0;
        }
    }
}

bool cGZWinIMEServerW32::GetCompositionEnabled() {
    HIMC context = ImmGetContext(mHwnd);
    if (context) {
        BOOL open = ImmGetOpenStatus(context);
        ImmReleaseContext(mHwnd, context);
        return open != 0;
    }
    return false;
}

bool cGZWinIMEServerW32::SetCompositionEnabled(bool enabled) {
    HIMC context = ImmGetContext(mHwnd);
    if (context) {
        BOOL result = ImmSetOpenStatus(context, enabled);
        ImmReleaseContext(mHwnd, context);
        return result != 0;
    }
    return false;
}

bool cGZWinIMEServerW32::SetCompositionActive(bool active) {
    if (active != GetCompositionActive() && !active) {
        HIMC context = ImmGetContext(mHwnd);
        if (context) {
            BOOL result = ImmNotifyIME(context, NI_COMPOSITIONSTR, CPS_CANCEL, 0);
            ImmReleaseContext(mHwnd, context);
            return result != 0;
        }
    }
    return true;
}

bool cGZWinIMEServerW32::SetCompositionString(uint16* text, uint32 length) {
    if (mHwnd) {
        HIMC context = ImmGetContext(mHwnd);
        if (ImmSetCompositionStringW(context, SCS_SETSTR, text, length * 2, 0, 0)) {
            cGZWinIMEServer::SetCompositionString(text, length);
            return true;
        }
    }
    return false;
}

bool cGZWinIMEServerW32::SetCandidateListActive(bool active) {
    if (active != GetCandidateListActive()) {
        if (active) {
            HIMC context = ImmGetContext(mHwnd);
            if (context) {
                BOOL result = ImmNotifyIME(context, NI_OPENCANDIDATE, 0, 0);
                ImmReleaseContext(mHwnd, context);
                return result != 0;
            }
        } else {
            HIMC context = ImmGetContext(mHwnd);
            if (context) {
                BOOL result = ImmNotifyIME(context, NI_CLOSECANDIDATE, 0, 0);
                ImmReleaseContext(mHwnd, context);
                return result != 0;
            }
        }
        return false;
    }
    return true;
}

bool cGZWinIMEServerW32::SetCandidateListSelection(uint32 index) {
    if (index < mCandidates.size()) {
        HIMC context = ImmGetContext(mHwnd);
        if (context) {
            BOOL result = ImmNotifyIME(context, NI_SELECTCANDIDATESTR, 0, index);
            ImmReleaseContext(mHwnd, context);
            return result != 0;
        }
    }
    return false;
}
