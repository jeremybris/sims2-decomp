#include <string>
#include <vector>

#include "cRZAutoRefCount.h"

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

    char mUnknown04[0x10];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mServiceFlags;  // guess
};

class cServiceRef {
public:
    void Release();
    cIGZUnknown* mPtr;  // guess
};

class cMessageServerRef : public cServiceRef {
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
};

class cTSMessageServer : public cIGZUnknown {};  // guess: opaque

cTSMessageServer* GetMessageServer();

class cGZWinIMEServer : public cIGZWinIMEServer, public cRZSystemService {
public:
    cGZWinIMEServer();
    virtual ~cGZWinIMEServer();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetEnabled(bool enabled);
    virtual bool SetCompositionActive(bool active);
    virtual bool SetCompositionString(uint16* text, uint32 length);
    virtual bool GetCandidateListActive();
    virtual bool SetCandidateListActive(bool active);
    virtual bool SetCandidateListSelection(uint32 index);

    void FinalRelease();  // guess

    uint32 mRefCount;                              // 0x20  guess
    char mUnknown24[4];                            // guess
    bool mbInitialized;                            // 0x28  guess
    bool mbEnabled;                                // 0x29  guess
    cRZAutoRefCount<cIGZUnknown> mMessageServer2;  // 0x2c  guess
    cRZAutoRefCount<cTSMessageServer> mMessageServer;  // 0x30  guess
    char mUnknown34[0x14];                         // guess
    std::wstring mComposition;                     // 0x48  guess
    char mUnknown60[0x20];                         // guess
    std::vector<std::wstring> mCandidates;         // 0x80  guess: element type
    char mUnknown8C[0xc];                          // guess
    bool mbCandidateListActive;                    // 0x98  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinIMEServer::cGZWinIMEServer() {}

bool cGZWinIMEServer::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZWinIMEServer*>(this));
        AddRef();
        return true;
    case 0x2ac44ae7:
        *out = static_cast<cIGZWinIMEServer*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

uint32 cGZWinIMEServer::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

bool cGZWinIMEServer::Init() {
    if (!mbInitialized) {
        mbInitialized = true;
        cMessageServerRef messageServer;
        mMessageServer2 = messageServer.mPtr;
        mMessageServer = GetMessageServer();
        if (mbEnabled) {
            mbEnabled = false;
            SetEnabled(true);
        }
    }
    return true;
}

bool cGZWinIMEServer::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        mMessageServer2 = 0;
        mMessageServer = 0;
        SetEnabled(false);
    }
    return true;
}

void cGZWinIMEServer::SetEnabled(bool enabled) {
    if (mbEnabled != enabled)
        mbEnabled = enabled;
}

bool cGZWinIMEServer::SetCompositionActive(bool active) {
    GetCompositionActive();
    return true;
}

bool cGZWinIMEServer::SetCompositionString(uint16* text, uint32 length) {
    std::wstring composition;
    if (text && length)
        composition.assign(reinterpret_cast<const wchar_t*>(text), length);
    mComposition = composition;
    return true;
}

bool cGZWinIMEServer::GetCandidateListActive() {
    return mbCandidateListActive;
}

bool cGZWinIMEServer::SetCandidateListActive(bool active) {
    GetCandidateListActive();
    return true;
}

bool cGZWinIMEServer::SetCandidateListSelection(uint32 index) {
    return index < mCandidates.size();
}
