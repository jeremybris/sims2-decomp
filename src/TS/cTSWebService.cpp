#include <stdio.h>
#include <algorithm>
#include <list>
#include <string>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

enum tWebResult { kWebOk = 0 };  // guess
enum tWebAssetType {
    kWebAssetSim = 0,     // guess
    kWebAssetLot = 1,     // guess
    kWebAssetObject = 3,  // guess
    kWebAssetPet = 4      // guess
};

template <class T>
class cRZAllocator {  // only its string _Tidy is referenced here
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name) : mName(name) {}

    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mbValue(value) {}
    virtual ~cVariantBool() {}

    bool mbValue;
};

class cIGZUnit;
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(class cIGZMessage2* message) = 0;
};

class cIGZMessage2 : public cIGZUnknown {};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void Message03();
    virtual uint32 GetType();
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual bool HasData1();  // guess
    virtual void* GetPointer1();  // guess
    virtual void* GetData1();  // guess
    virtual void Message16();
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void* GetData3();  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Post(void* target, uint32 type, uint32 a, uint32 b, long id);  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZUnitProvider {  // guess
public:
    virtual void Unit00();
    virtual void Unit01();
    virtual void Unit02();
    virtual void Unit03();
    virtual void Unit04();
    virtual void Unit05();
    virtual void Unit06();
    virtual int GetLanguage();  // guess
};
cIGZUnitProvider* GZUnitProvider();

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings04();
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 type, const cRZSettingKey& key);  // guess
};

class cITSUserPrefs {  // guess
public:
    virtual void Prefs00();
    virtual void Prefs01();
    virtual void Prefs02();
    virtual void Prefs03();
    virtual void Prefs04();
    virtual void Prefs05();
    virtual void Prefs06();
    virtual void Prefs07();
    virtual void Prefs08();
    virtual void Prefs09();
    virtual void Prefs10();
    virtual void Prefs11();
    virtual void SetRememberLogin(bool value);  // guess
};

class cCatalogServerRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();

    cITSSettings* mPtr;
};

class cUserPrefsRef {  // guess
public:
    cUserPrefsRef();
    ~cUserPrefsRef();
    cITSUserPrefs* operator->() const { return mPtr; }

    cITSUserPrefs* mPtr;
};

class cServiceRef {
public:
    cServiceRef();
    ~cServiceRef();
    cITSSettings* operator->() const { return mPtr; }

    cITSSettings* mPtr;
};

struct cWebJobStatus {  // guess
    int mData[10];
};

class cWebTransport : public cIGZUnknown {  // guess
public:
    virtual void Transport03();
    virtual void Transport04();
    virtual void Shutdown();  // guess

    bool GetJobStatus(uint32 jobID, cWebJobStatus* status);  // guess
    void CancelCurrentJob();  // guess
    void SetTimeoutSeconds(long seconds);  // guess
    uint32 Request(int method, const cIGZString& url, int a, int b, const char** headers,
                 int count, void* handler);  // guess
};

class cWebHelper : public cIGZUnknown {  // guess
public:
    virtual void Helper03();
    virtual void Shutdown();  // guess

    bool CheckConnection(const cIGZString& url, int a, cIGZMessageTarget2* target, int b);  // guess
};

class cWebDownloadHandler {  // guess
public:
    cWebDownloadHandler(uint32 type, const cIGZString& path);  // guess

    uint32 mData[10];
};

class cTerrainMessageRegistration {
public:
    void RemoveAll(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cHitRandom {
public:
    int Next(int limit);

    uint32 mData[14];  // guess
};

class cWebState {  // guess
public:
    void SetState(int state);  // guess
    void Reset();  // guess
};
extern cWebState sWebState;  // guess
extern cRZString sEmptyString;  // guess
extern const char* kpExtraHeaderArray[];  // guess
static long sMessageCount;  // guess

class cIGZSystemService : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    uint32 mUnknownMT[5];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
};

class cITSWebService : public cIGZUnknown {
public:
    virtual bool IsSessionEstablished() = 0;  // guess
    virtual bool IsLoginRequired() = 0;  // guess
    virtual bool SetLoginInfo(const cIGZString& user, const cIGZString& password) = 0;
    virtual bool CreateSessionAsync() = 0;  // guess
    virtual bool DownloadFileAsync(const cIGZString& fileName, const cIGZString& localPath,
                                   tWebAssetType type, const cIGZString& assetID) = 0;
    virtual bool DownloadSpecAsync(const cIGZString& assetID, const cIGZString& localPath,
                                   tWebAssetType type) = 0;
    virtual void Web09() = 0;
    virtual uint32 DownloadStorySpecAsync(const cIGZString& localPath) = 0;  // guess
    virtual void Web11() = 0;
    virtual void Web12() = 0;
    virtual bool CheckConnectionAsync() = 0;
    virtual bool CheckScriptPathsAsync() = 0;
    virtual bool IsTransportInProgress() = 0;
    virtual void AppendSessionData(cIGZString& url, bool first) = 0;  // guess
    virtual bool IsJobComplete(uint32 jobID) = 0;
    virtual void CancelCurrentJob() = 0;
    virtual void SetTimeoutSeconds(long seconds) = 0;
    virtual void GenerateTransactionId() = 0;
    virtual void Web21() = 0;
    virtual void SetAutoLogin(bool value) = 0;
    virtual void Web23() = 0;
    virtual void Web24() = 0;
    virtual void Web25() = 0;
    virtual const cIGZString& GetScriptPath(int path) = 0;  // guess
    virtual const cIGZString& GetServerPath(bool secure) = 0;
    virtual void Web28() = 0;
    virtual void Web29() = 0;
    virtual void SetLoginDialogGZCLSID(uint32 clsid) = 0;  // guess
};

class cTSWebService : public cRZSystemService, public cIGZMessageTarget2, public cITSWebService {
public:
    cTSWebService();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);

    virtual bool IsSessionEstablished();
    virtual bool IsLoginRequired();
    virtual bool SetLoginInfo(const cIGZString& user, const cIGZString& password);
    virtual bool CreateSessionAsync();
    virtual bool DownloadFileAsync(const cIGZString& fileName, const cIGZString& localPath,
                                   tWebAssetType type, const cIGZString& assetID);
    virtual bool DownloadSpecAsync(const cIGZString& assetID, const cIGZString& localPath,
                                   tWebAssetType type);
    virtual uint32 DownloadStorySpecAsync(const cIGZString& localPath);
    virtual bool CheckConnectionAsync();
    virtual bool CheckScriptPathsAsync();
    virtual bool IsTransportInProgress();
    virtual bool IsJobComplete(uint32 jobID);
    virtual void CancelCurrentJob();
    virtual void SetTimeoutSeconds(long seconds);
    virtual void GenerateTransactionId();
    virtual void SetAutoLogin(bool value);
    virtual const cIGZString& GetScriptPath(int path);
    virtual const cIGZString& GetServerPath(bool secure);
    virtual void SetLoginDialogGZCLSID(uint32 clsid);

    void SetLastError(tWebResult result);
    bool StateTransition(bool value);
    bool HandleMessageJobResult(cIGZMessage2Standard* message);
    void UpdateLoginInfo();  // guess

    cWebTransport* mpTransport;  // guess
    cWebHelper* mpHelper;  // guess
    cTerrainMessageRegistration mRegistration;
    std::list<uint32> mJobs;  // guess
    uint32 mUnknown3C;  // guess
    cHitRandom mRandom;  // guess
    cRZString mServerPath;  // guess
    cRZString mSecureServerPath;  // guess
    cRZString mUserName;  // guess
    cRZString mPassword;  // guess
    cRZString** mpScriptPaths;  // guess
    cRZString mTransactionId;  // guess
    uint32 mUnknown11C[9];  // guess
    bool mbAutoLogin;  // guess
    bool mbRememberLogin;  // guess
    void* mpMessageTarget;  // guess
    uint32 mLoginDialogCLSID;  // guess
    cRZString mPendingUserName;  // guess
    cRZString mPendingPassword;  // guess
};

bool cTSWebService::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            break;
        case 0xbfc2ed0:
            *out = static_cast<cITSWebService*>(this);
            break;
        default:
            return cRZSystemService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

// Not matching yet.
bool cTSWebService::Shutdown() {
    mRegistration.RemoveAll(this, 0);
    cCatalogServerRef settings;
    if (settings.mPtr) {
        settings.mPtr->RemoveNotification(this, 0xc8c1fca, cRZSettingKey("autoLogin"));
        cUserPrefsRef()->SetRememberLogin(mbRememberLogin);
    }
    if (mpTransport) {
        mpTransport->Shutdown();
        mpTransport->Release();
        mpTransport = 0;
    }
    if (mpHelper) {
        mpHelper->Shutdown();
        mpHelper->Release();
        mpHelper = 0;
    }
    if (mpScriptPaths) {
        for (uint32 i = 0; i < 10; i++) mpScriptPaths[i]->Release();
        mpScriptPaths = 0;
    }
    return cRZSystemService::Shutdown();
}

// Not matching yet.
bool cTSWebService::DoMessage(cIGZMessage2* pMessage) {
    if (!pMessage) return false;
    bool handled = false;
    cRZAutoRefCount<cIGZMessage2Standard> message;
    if (pMessage->QueryInterface(0x65297976, (void**)message.AsPPObj())) {
        switch (message->GetType()) {
            case 0x789af323: {
                uint32* data = (uint32*)message->GetData1();
                uint32* extra = (uint32*)message->GetData3();
                if (data && extra) {
                    ++sMessageCount;
                    uint32 first = *data;
                    if (mpMessageTarget) {
                        GetGZMessageSink()->Post(mpMessageTarget, message->GetType(), extra[1], first,
                                                 sMessageCount);
                    }
                    handled = true;
                }
                break;
            }
            case 0x789af322:
                handled = HandleMessageJobResult(message);
                break;
            case 0x243fc6fc:
                handled = StateTransition(message->GetPointer1() != 0);
                break;
            case 0xc8c1fca:
                if (message->HasData1()) {
                    cVariantBool* value = (cVariantBool*)message->GetData1();
                    bool autoLogin = value->mbValue != 0;
                    UpdateLoginInfo();
                    mbAutoLogin = autoLogin;
                    handled = true;
                }
                break;
        }
    }
    return handled;
}

// Not matching yet.
bool cTSWebService::IsSessionEstablished() {
    return mServerPath != "" && mPassword != "" && mTransactionId != "" && mpScriptPaths
        && mUserName != "";
}

// Not matching yet.
bool cTSWebService::IsLoginRequired() {
    return mUserName == "" ? true : !mbAutoLogin && mPassword == "";
}

bool cTSWebService::SetLoginInfo(const cIGZString& user, const cIGZString& password) {
    if (user.Strlen() && password.Strlen()) {
        mPendingUserName = user;
        mPendingPassword = password;
        return true;
    }
    SetLastError((tWebResult)0xe);
    return false;
}

// Not matching yet.
bool cTSWebService::CreateSessionAsync() {
    SetLastError(kWebOk);
    sWebState.SetState(1);
    bool havePassword = mPassword != "";
    if (!mpScriptPaths) {
        if (havePassword && mUserName != "") {
            sWebState.SetState(7);
        } else {
            sWebState.SetState(5);
        }
        sWebState.SetState(3);
    } else {
        if (havePassword && mUserName != "") return false;
        sWebState.SetState(5);
    }
    return StateTransition(true);
}

// Not matching yet.
bool cTSWebService::DownloadFileAsync(const cIGZString& fileName, const cIGZString& localPath,
                                      tWebAssetType type, const cIGZString& assetID) {
    SetLastError(kWebOk);
    if (fileName.Strlen() && localPath.Strlen()) {
        cRZString url(mServerPath + *mpScriptPaths[4]);
        AppendSessionData(url, false);
        url.append("&action=downloadPackage&fileName=");
        url.Append(fileName);
        switch (type) {
            case kWebAssetSim: url.append("&asset_type=sim"); break;
            case kWebAssetLot: url.append("&asset_type=lot"); break;
            case kWebAssetObject: url.append("&asset_type=object"); break;
            case kWebAssetPet: url.append("&asset_type=pet"); break;
            default:
                SetLastError((tWebResult)0x11);
                return false;
        }
        if (assetID.Strlen()) {
            url.append("&asset_id=");
            url.Append(assetID);
        }
        cWebDownloadHandler* handler = new cWebDownloadHandler(0xc903126, cRZString(localPath));
        uint32 jobID = mpTransport->Request(2, url, 0, 0, kpExtraHeaderArray, 3, handler);
        if (jobID) {
            mJobs.push_back(jobID);
        } else {
            SetLastError((tWebResult)0xf);
        }
        return jobID != 0;
    }
    SetLastError((tWebResult)0x1b);
    return false;
}

// Not matching yet.
bool cTSWebService::DownloadSpecAsync(const cIGZString& assetID, const cIGZString& localPath,
                                      tWebAssetType type) {
    SetLastError(kWebOk);
    if (assetID.Strlen() && localPath.Strlen()) {
        cRZString url(mServerPath + *mpScriptPaths[4]);
        AppendSessionData(url, false);
        url.append("&action=downloadXml");
        switch (type) {
            case kWebAssetSim: url.append("&asset_type=sim"); break;
            case kWebAssetLot: url.append("&asset_type=lot"); break;
            case kWebAssetObject: url.append("&asset_type=object"); break;
            case kWebAssetPet: url.append("&asset_type=pet"); break;
            default:
                SetLastError((tWebResult)0x11);
                return false;
        }
        url.append("&asset_id=");
        url.Append(assetID);
        cWebDownloadHandler* handler = new cWebDownloadHandler(0xc903126, cRZString(localPath));
        uint32 jobID = mpTransport->Request(2, url, 0, 0, kpExtraHeaderArray, 3, handler);
        if (jobID) {
            mJobs.push_back(jobID);
        } else {
            SetLastError((tWebResult)0xf);
        }
        return jobID != 0;
    }
    SetLastError((tWebResult)0x1b);
    return false;
}

// Not matching yet.
uint32 cTSWebService::DownloadStorySpecAsync(const cIGZString& localPath) {
    SetLastError(kWebOk);
    cRZString url(mServerPath + *mpScriptPaths[7]);
    url.append("?asset_type=story&language=");
    cRZString language;
    language.Sprintf("%d", GZUnitProvider()->GetLanguage());
    if (!language.Strlen()) language.assign("1");
    url.append(language.ToChar());
    cWebDownloadHandler* handler = new cWebDownloadHandler(0xcd8935c, cRZString(localPath));
    uint32 jobID = mpTransport->Request(2, url, 0, 0, kpExtraHeaderArray, 3, handler);
    if (jobID) {
        mJobs.push_back(jobID);
    } else {
        SetLastError((tWebResult)0xf);
    }
    return jobID;
}

bool cTSWebService::CheckConnectionAsync() {
    SetLastError(kWebOk);
    bool ok = mpHelper->CheckConnection(cRZString("www.ea.com"), 0, this, 0);
    if (ok) {
        sWebState.SetState(2);
    } else {
        SetLastError((tWebResult)0xf);
    }
    return ok;
}

bool cTSWebService::CheckScriptPathsAsync() {
    if (!mpScriptPaths) {
        sWebState.SetState(3);
        return StateTransition(true);
    }
    return true;
}

bool cTSWebService::IsTransportInProgress() {
    return mJobs.size() > 0;
}

// Not matching yet.
bool cTSWebService::IsJobComplete(uint32 jobID) {
    cWebJobStatus status;
    if (mpTransport->GetJobStatus(jobID, &status)
        && std::find(mJobs.begin(), mJobs.end(), jobID) != mJobs.end()) {
        return false;
    }
    return true;
}

void cTSWebService::CancelCurrentJob() {
    sWebState.Reset();
    if (mpTransport) mpTransport->CancelCurrentJob();
}

void cTSWebService::SetTimeoutSeconds(long seconds) {
    if (mpTransport) mpTransport->SetTimeoutSeconds(seconds);
}

void cTSWebService::GenerateTransactionId() {
    char buffer[64];
    sprintf(buffer, "%u", mRandom.Next(-1));
    mTransactionId.FromChar(buffer);
}

void cTSWebService::SetAutoLogin(bool value) {
    if (mbAutoLogin != value) {
        cServiceRef settings;
        cRZSettingKey key("autoLogin");
        cVariantBool setting(value);
        settings->SetSetting(key, setting);
    }
}

const cIGZString& cTSWebService::GetScriptPath(int path) {
    if (!mpScriptPaths) {
        SetLastError((tWebResult)0x12);
        return sEmptyString;
    }
    return *mpScriptPaths[path];
}

const cIGZString& cTSWebService::GetServerPath(bool secure) {
    if (!mpScriptPaths) {
        SetLastError((tWebResult)0x12);
        return sEmptyString;
    }
    if (secure) return mSecureServerPath;
    return mServerPath;
}

void cTSWebService::SetLoginDialogGZCLSID(uint32 clsid) {
    mLoginDialogCLSID = clsid;
}
