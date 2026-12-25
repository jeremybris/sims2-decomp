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

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetType(uint32 type);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11(uint32 value);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16(uint32 value);  // guess

    char mData[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};

class cTSWantMessagePtr {  // guess
public:
    cTSWantMessagePtr(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSWantMessagePtr() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    cTSWantMessage* mPtr;
};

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
    virtual void RemoveSetting(const cRZSettingKey& key);  // guess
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

class cWebDownloadSource {  // guess
public:
    void Prepare();  // guess

    char mUnknown00[0x94];  // guess
    bool mbPrepared;  // guess
    char mPad[3];  // guess
    std::string mPath;  // guess
};

class cWebDownloadHandler {  // guess
public:
    cWebDownloadHandler(uint32 type, const cIGZString& path);  // guess

    uint32 mType;  // guess
    cRZString mPath;  // guess
    uint32 mUnknown24;  // guess
};

class cRZFile {  // guess
public:
    cRZFile(const cRZString& path);
    ~cRZFile();
    bool Open(long access, long creation, long share);
    virtual void Close();
    bool Write(const void* buffer, unsigned long count);

    char mUnknown04[0x98];  // guess
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();  // guess
    ~cTerrainMessageRegistration();  // guess
    void RemoveAll(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cHitRandom {
public:
    cHitRandom(int value);  // guess
    int Next(int limit);

    uint32 mData[6];  // guess
};

class HTTPMessage {
public:
    uint32 AddRef();
    uint32 Release();
};

class cWebAssetFlag {  // guess
public:
    virtual void Flag00();

    bool mbSet;  // guess
};

class cWebAssetFlagList {  // guess
public:
    virtual void List00();
    virtual void List01();
    virtual void List02();
    virtual void List03();
    virtual void List04();
    virtual void Clear();  // guess

    std::vector<cWebAssetFlag*> mFlags;  // guess
};

struct WebTransactionInfo {
    uint32 mType;                  // guess
    uint32 mUnknown04[7];
    void* mpDownload;              // guess
    cWebAssetFlagList* mpFlags;    // guess
};

struct cWebJob {  // guess
    uint32 mID;                    // guess
    uint32 mUnknown04;
    uint32 mUnknown08[4];
    HTTPMessage* mpResponse;       // guess
    WebTransactionInfo* mpInfo;    // guess
};

class cGZMessage : public cIGZUnknown {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cGZMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetData1(uint32 data);
    virtual void SetPointer1(void* data);  // guess
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetData2(uint32 data);
    virtual void Msg17();
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void Msg21();
    virtual void Msg22();
    virtual void Msg23();
    virtual void Msg24();
    virtual void Msg25();
    virtual void Msg26();
    virtual void Msg27();
    virtual void Msg28();
    virtual void Msg29();
    virtual void SetString(cIGZString* string);  // guess

    char mData[0x28];
};

class cIGZMessageServer : public cIGZUnknown {
public:
    virtual bool MessageSend(cGZMessage* message);
    virtual bool MessagePost(cGZMessage* message, bool highPriority);
};
cIGZMessageServer* GetMessageServer();

// Owning pointer that takes a reference when it is constructed.
template <class T>
class cRefPtr {  // guess
public:
    cRefPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

bool SplitString(const char* text, uint32 length, char separator, cRZString* parts, uint32* count);  // guess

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
    cRZSystemService(uint32 id, uint32 id2);  // guess
    ~cRZSystemService();  // guess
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
    virtual bool GetAutoLogin() = 0;  // guess
    virtual void SetAutoLogin(bool value) = 0;
    virtual void Web23() = 0;
    virtual tWebResult GetLastError() = 0;  // guess
    virtual const cIGZString& GetLastErrorString() = 0;  // guess
    virtual const cIGZString& GetScriptPath(int path) = 0;
    virtual const cIGZString& GetServerPath(bool secure) = 0;
    virtual void SetMessageTarget(void* target) = 0;  // guess
    virtual void* GetMessageTarget() = 0;  // guess
    virtual void SetLoginDialogGZCLSID(uint32 clsid) = 0;
};

class cTSWebService : public cRZSystemService, public cIGZMessageTarget2, public cITSWebService {
public:
    cTSWebService();
    ~cTSWebService();  // guess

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
    virtual bool GetAutoLogin();
    virtual void SetAutoLogin(bool value);
    virtual tWebResult GetLastError();
    virtual const cIGZString& GetLastErrorString();
    virtual const cIGZString& GetScriptPath(int path);
    virtual const cIGZString& GetServerPath(bool secure);
    virtual void SetMessageTarget(void* target);
    virtual void* GetMessageTarget();
    virtual void SetLoginDialogGZCLSID(uint32 clsid);

    void SetLastError(tWebResult result);
    bool StateTransition(bool value);
    bool HandleMessageJobResult(cIGZMessage2Standard* message);
    bool HandleMessageJobResultSuccess(cIGZMessage2Standard* message);  // guess
    bool SaveHttpBody(HTTPMessage* response, WebTransactionInfo* info);
    void BroadcastJobResult(unsigned long type, unsigned long jobID);
    void UpdateLoginInfo();  // guess
    void PostJobMessage(uint32 type, uint32 data);  // guess
    bool ReadFile(void** data, uint32* size, const char* path);  // guess
    bool SaveDownloadedFile(cWebDownloadSource* source, cWebDownloadHandler* handler);  // guess

    class cCheckIfFilesExistOnServerList : public cIGZUnknown {  // guess
    public:
        virtual bool QueryInterface(uint32 id, void** out);
        virtual uint32 AddRef();
        virtual uint32 Release();

        std::vector<void*> mFiles;  // guess
        uint32 mRefCount;  // guess
    };

    cWebTransport* mpTransport;  // guess
    cWebHelper* mpHelper;  // guess
    cTerrainMessageRegistration mRegistration;
    std::list<uint32> mJobs;  // guess
    uint32 mUnknown3C;  // guess
    cHitRandom mRandom;  // guess
    cRZString mUnknown58;  // guess
    cRZString mServerPath;  // guess
    cRZString mSecureServerPath;  // guess
    cRZString mUserName;  // guess
    cRZString mPassword;  // guess
    cRZString** mpScriptPaths;  // guess
    cRZString mTransactionId;  // guess
    cRZString mErrorString;  // guess
    uint32 mLastError;  // guess
    bool mbAutoLogin;  // guess
    bool mbRememberLogin;  // guess
    void* mpMessageTarget;  // guess
    uint32 mLoginDialogCLSID;  // guess
    cRZString mPendingUserName;  // guess
    cRZString mPendingPassword;  // guess
};

// Not matching yet
cTSWebService::cTSWebService()
    : cRZSystemService(0x8bfc2f67, 0),
      mpTransport(0),
      mpHelper(0),
      mRandom(-1),
      mpScriptPaths(0),
      mLastError(0),
      mbAutoLogin(false),
      mbRememberLogin(false),
      mpMessageTarget(0),
      mLoginDialogCLSID(0x4cbc9fc0) {
}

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

uint32 cTSWebService::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cTSWebService::Release() {
    return cRZSystemService::Release();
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

void cTSWebService::BroadcastJobResult(unsigned long type, unsigned long jobID) {
    cRefPtr<cGZMessage> message(new cGZMessage);
    message->SetType(type);
    message->SetData1(GetLastError());
    message->SetData2(jobID);
    GetMessageServer()->MessagePost(message, false);
}

// Not matching yet.
bool cTSWebService::HandleMessageJobResultSuccess(cIGZMessage2Standard* pMessage) {
    if (!pMessage) return false;
    cWebJob* job = (cWebJob*)pMessage->GetData3();
    if (!job) return false;
    WebTransactionInfo* info = job->mpInfo;
    if (!info || !info->mType) return false;
    bool handled = false;
    cRefPtr<HTTPMessage> response(job->mpResponse);
    if (response) {
        bool result = true;
        uint32 type = info->mType;
        if (type == 0xd462773) {
            result = SaveHttpBody(response, info);
            cRefPtr<cGZMessage> message(new cGZMessage);
            message->SetType(0xd462773);
            message->SetData1(GetLastError());
            message->SetData2(job->mID);
            GetMessageServer()->MessagePost(message, false);
        } else if (type == 0xe023833) {
            cRefPtr<cRZString> text(new cRZString(mServerPath));
            cRefPtr<cGZMessage> message(new cGZMessage);
            message->SetType(0xe023833);
            message->SetData1(GetLastError());
            message->SetData2(job->mID);
            message->SetString(text);
            GetMessageServer()->MessagePost(message, false);
        } else if (type == 0xcd8935c) {
            result = SaveHttpBody(response, info);
            BroadcastJobResult(0x6da4e757, job->mID);
        } else if (type == 0xc8c0b77) {
            if (mServerPath == "") return handled;
            cWebAssetFlagList* list = info->mpFlags;
            if (list) {
                uint32 count = list->mFlags.size();
                cRZString* parts = new cRZString[count];
                if (!SplitString(mServerPath.ToChar(), mServerPath.Strlen(), ',', parts, &count)) {
                    SetLastError((tWebResult)0xd);
                    delete[] parts;
                    list->Clear();
                    cRefPtr<cGZMessage> message(new cGZMessage);
                    message->SetType(0x6d5dffb7);
                    message->SetPointer1(0);
                    message->SetData2(GetLastError());
                    GetMessageServer()->MessagePost(message, false);
                    mServerPath.erase();
                    return handled;
                }
                for (uint32 i = 0; i < count; i++) {
                    if (strcmp(parts[i].ToChar(), "0") == 0) list->mFlags[i]->mbSet = false;
                    else list->mFlags[i]->mbSet = true;
                }
                delete[] parts;
            }
            cRefPtr<cGZMessage> message(new cGZMessage);
            message->SetType(0x6d5dffb7);
            message->SetPointer1(list);
            message->SetData2(GetLastError());
            GetMessageServer()->MessagePost(message, false);
            mServerPath.erase();
            return true;
        } else if (type == 0xbfc574c || type == 0xc903126) {
            if (mpMessageTarget) {
                void* data;
                if (type == 0xc903126) data = info->mpDownload;
                else if (type == 0xbfc574c) data = info->mpFlags;
                else return false;
                if (!data) return handled;
                GetGZMessageSink()->Post(mpMessageTarget, pMessage->GetType(), job->mUnknown04, (uint32)data, 0);
            }
            if (type == 0xc903126) {
                result = SaveHttpBody(response, info);
                BroadcastJobResult(0xad96a9a4, job->mID);
            } else if (type == 0xbfc574c) {
                BroadcastJobResult(0x6d7ea6c4, job->mID);
            } else {
                return handled;
            }
        }
        handled = result;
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

bool cTSWebService::IsJobComplete(uint32 jobID) {
    cWebJobStatus status;
    if (mpTransport->GetJobStatus(jobID, &status)) {
        if (std::find(mJobs.begin(), mJobs.end(), jobID) == mJobs.end()) return true;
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

void cTSWebService::PostJobMessage(uint32 type, uint32 data) {
    cTSWantMessagePtr message(new cTSWantMessage);
    message->SetType(type);
    message->Unknown11(GetLastError());
    message->Unknown16(data);
        ((cTSMessageServer*)GetMessageServer())->Post(message.mPtr, 0);
}

// Not matching yet.
bool cTSWebService::SaveDownloadedFile(cWebDownloadSource* source, cWebDownloadHandler* handler) {
    if (!handler) {
        SetLastError((tWebResult)0x11);
        return false;
    }
    cRZString path(handler->mPath);
    if (!path.Strlen()) {
        SetLastError((tWebResult)0x11);
        return false;
    }
    cWebDownloadSource* src = source;
    if (!src->mbPrepared) src->Prepare();
    uint32 size;
    void* data;
    ReadFile(&data, &size, src->mPath.c_str());
    cRZFile file(path);
    file.Open(3, 1, 1);
    file.Write(data, size);
    file.Close();
    operator delete[](data);
    return true;
}

void cTSWebService::UpdateLoginInfo() {
    cServiceRef settings;
    {
        cRZSettingKey key("autoLoginInfo");
        settings->RemoveSetting(key);
    }
    mUserName.clear();
}

bool cTSWebService::GetAutoLogin() {
    return mbAutoLogin;
}

tWebResult cTSWebService::GetLastError() {
    return (tWebResult)mLastError;
}

void cTSWebService::SetMessageTarget(void* target) {
    mpMessageTarget = target;
}

void* cTSWebService::GetMessageTarget() {
    return mpMessageTarget;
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

uint32 GetTSWebServiceCLSID() {  // guess
    return 0x8bfc2f5c;
}

bool cTSWebService::cCheckIfFilesExistOnServerList::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
            case 1:
            case 0xd7ea665:
                *out = this;
                AddRef();
                return true;
        }
    }
    return false;
}

// Not matching yet
uint32 cTSWebService::cCheckIfFilesExistOnServerList::AddRef() {
    return ++mRefCount;
}

uint32 cTSWebService::cCheckIfFilesExistOnServerList::Release() {
    if (mRefCount == 0) return 0;
    if (--mRefCount != 0) return mRefCount;
    delete this;
    return 0;
}
