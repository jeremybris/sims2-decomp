#include <time.h>
#include <algorithm>
#include <list>
#include <string>
#include <utility>
#include <vector>

#include "cRZString.h"

class cRZHTTPClient {  // guess
public:
    cRZHTTPClient();  // guess
    virtual void HTTP00();
    virtual void HTTP01();
    virtual void HTTP02();
    virtual void HTTP03();
    virtual void Init();
    void Shutdown(bool wait);
    void SetOwner(void* owner);  // guess
    void SetCacheDirectory(const cRZString& directory);
    void SetCacheSubdirectory(const cRZString& directory);
    void CancelRequest(uint32 jobID);

private:
    char mUnknown04[0x140];  // guess
    cRZString mCacheSubdirectory;  // guess
};

// guess: 8-byte lock object.
class cRZCriticalSection {
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cRZCriticalSectionLock {  // guess
public:
    cRZCriticalSectionLock(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionLock() {
        if (mbLocked) mSection.Unlock();
    }

    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();  // guess
    virtual void Message11();
    virtual void SetSource(cIGZUnknown* source);  // guess
    virtual void Message13();
    virtual long GetData1();  // guess
    virtual void* GetVoid2();  // guess
    virtual void SetData1(long data);  // guess
    virtual void SetVoid2(void* data);  // guess
    virtual void Message18();
    virtual void Message19();
    virtual void* GetVoid1();  // guess
    virtual void Message21();
    virtual void SetVoid1(void* data);  // guess
};

class cGZMessage : public cIGZMessage2 {
public:
    cGZMessage();
    static void* operator new(size_t size);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x28];
};

// guess: owning pointer that takes a reference when constructed.
template <class T>
class cRZAutoPtr {
public:
    cRZAutoPtr(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cRZURL {
public:
    cRZURL(const cRZString& url);
    ~cRZURL();
    const cRZString& GetURLString() const;  // guess
    const cRZString& GetPath() const;  // guess
    long GetProtocol() const;  // guess

    uint32 mUnknown00;  // guess
    uint32 mUnknown04;  // guess
    cRZString mUnknown08;  // guess
    cRZString mUnknown28;  // guess
    cRZString mUnknown48;  // guess
    cRZString mUnknown68;  // guess
    cRZString mUnknown88;  // guess
    cRZString mUnknownA8;  // guess
    cRZString mUnknownC8;  // guess
    cRZString mUnknownE8;  // guess
    cRZString mUnknown108;  // guess
    uint32 mUnknown128;  // guess
};

class cRZFile {  // guess
public:
    cRZFile();
    cRZFile(const cRZString& path);
    ~cRZFile();
    bool Open(long access, long mode, long share);  // guess
    uint32 Length();  // guess
    bool Read(void* buffer, uint32 size);  // guess
    void Close();  // guess

    char mUnknown00[0x9c];
};

void CopyString(const cRZString& from, std::string& to);  // guess
void URLToPath(const std::string& url, cRZString& path);  // guess
bool GetFileExtension(const cIGZString& path, cRZString& extension);

class HTTPMessage {
public:
    bool GetHeader(long header, std::string& value, uint32 index) const;  // guess

    char mUnknown00[0x28];
    std::string mURL;  // guess
};

struct HTTPResponse {  // guess
    uint32 mJobID;
    char mUnknown04[0x28];
    std::string mBody;
};

class cIGZWWWSystemURLHandler : public cIGZUnknown {
public:
    virtual bool Init();  // guess
    virtual void Shutdown();  // guess
    virtual bool CanHandle(cRZURL& url);  // guess
    virtual bool LoadDocument(cRZURL& url, std::string& data);  // guess
};

class cRZWWWCache {  // guess
public:
    cRZWWWCache();  // guess
    virtual void Cache00();
    virtual void Init();
    virtual void Shutdown();
    virtual void Cache03();
    virtual void Cache04();
    virtual bool GetCacheDirectory(cRZString& directory);
    virtual bool SetCacheDirectory(const cRZString& directory);
    virtual void Cache07();
    virtual void Cache08();
    virtual void Cache09();
    virtual void Cache10();
    virtual void Cache11();
    virtual bool IsVisitedURL(const cRZString& url);

    char mUnknown00[0x7c];  // guess
};

class cRZFTPClient {  // guess
public:
    cRZFTPClient();  // guess
    virtual void FTP00();  // guess
    virtual void FTP01();  // guess
    void Init();
    void Shutdown(bool wait);
    void SetOwner(void* owner);  // guess
    void SetCacheDirectory(const cRZString& directory);
    uint32 RequestFile(const cRZString& url, long unknown1, long unknown2);

    char mUnknown00[0x58];  // guess
};

struct Cookie {  // guess
    Cookie();  // guess
    std::string mField00;
    std::vector<std::pair<std::string, std::string> > mHeaders;  // guess
    std::string mField24;
    std::string mField3C;
    std::string mField54;
    std::string mField6C;
    uint32 mField84;
    uint32 mExpires;  // guess
    uint32 mUnknown8C[16];  // guess
    uint32 mFieldCC;
};

bool FileExists(const cIGZString& path);  // guess
bool DeleteTreeFile(cIGZString& path);  // guess
// guess: existing out-of-line string comparison used by this unit.
bool StringNotEqual(const std::string& left, const std::string& right);  // guess

class cRZCookieManager {  // guess
public:
    cRZCookieManager();
    virtual ~cRZCookieManager();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetEnabled(bool enabled);  // guess
    virtual bool GetCookieFile(cRZString& file);  // guess
    virtual bool SetCookieFile(const cRZString& file);
    virtual bool SetCookieEntry(Cookie& cookie, const std::string& value, bool flag);  // guess
    virtual void SetCookie(const std::string& cookie, const std::string& url);
    virtual bool ClearCookies();  // guess
    virtual bool GetCookieForURL(cRZURL& url, std::string& value);  // guess
    virtual bool GetCookie(const cRZString& url, std::string& value);  // guess
    virtual uint32 GetCookies(Cookie* cookies, uint32& count);  // guess
    virtual bool Cookie14(Cookie& cookie, const std::string& value);  // guess
    virtual bool Cookie15();  // guess
    virtual bool Cookie16();  // guess
    virtual bool DeleteCookieFile();  // guess
    virtual bool LoadCookies();  // guess
    virtual bool SaveCookies();  // guess

    int FindCookie(const Cookie& cookie) const;  // guess
    bool IsAllowed(uint32 value, const Cookie* cookie) const;  // guess
    uint32 RemoveExpiredCookies();  // guess
    uint32 LimitCookies(uint32 maxRemove, const std::string* pattern);  // guess
    bool CopyString(const std::string& from, std::string& to);  // guess

    bool mbInitialized;
    uint32 mRefCount;
    bool mbEnabled;
    uint32 mMaxCookies;
    cRZCriticalSection mLock;
    std::vector<Cookie> mCookies;
    cRZString mCookieFile;
};

extern const char* kCookieFileName;  // guess
extern const char* kHTTPCacheName;  // guess
extern const char* kCookieDataFileName;  // guess

class cIGZWWWSystem : public cIGZUnknown {
public:
    enum RAMDataPreference {
        kRAMDataAlways,
        kRAMDataMedium,
        kRAMDataSmall,
        kRAMDataNever,
        kRAMDataFromMIMEType
    };  // guess

    struct JobUpdate {
        long mUnknown00;
        long mUnknown04;
        long mUnknown08;

        JobUpdate(const JobUpdate& other)
            : mUnknown00(other.mUnknown00), mUnknown04(other.mUnknown04), mUnknown08(other.mUnknown08) {}
    };

    struct Job {
        Job();
        ~Job();
        Job& operator=(const Job& other);

        uint32 mID;
        long mType;
        cRZString mURL;  // guess
        long mStatus;
        long mTime;
        long mProgress;
        RAMDataPreference mRAMDataPreference;
        bool mbDataIsPath;
        std::string mData;
        uint32 mClientJobID;
        HTTPResponse* mResponse;
        cRZFTPClient* mClient;
        cIGZMessageTarget2* mTarget;
        void* mCustomData;
    };

    typedef std::vector<std::pair<std::string, std::string> > HeaderList;

    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool PostInit() = 0;
    virtual void SetDefaultNotificationTarget(cIGZMessageTarget2* target) = 0;
    virtual void WWW07() = 0;
    virtual void SetDefaultCustomData(void* data) = 0;
    virtual void WWW09() = 0;
    virtual bool GetCacheDirectory(cRZString& directory) = 0;
    virtual bool SetCacheDirectory(const cRZString& directory) = 0;
    virtual void WWW12(bool useCookies) = 0;
    virtual void WWW13() = 0;
    virtual void SetCacheUsage(bool useCache) = 0;
    virtual void WWW15() = 0;
    virtual void SetCustomHTTPHeaders(HeaderList headers) = 0;
    virtual HeaderList GetCustomHTTPHeaders() = 0;
    virtual uint32 LoadDocument(const cRZString& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown) = 0;
    virtual uint32 LoadDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown) = 0;
    virtual long GetDocumentLoadStatus(uint32 jobID) = 0;
    virtual Job* GetJob(uint32 jobID) = 0;
    virtual uint32 HTTPClientJobIDFromWWWSystemJobID(uint32 jobID) = 0;
    virtual uint32 FTPClientJobIDFromWWWSystemJobID(uint32 jobID) = 0;
    virtual bool CancelDocumentLoadRequest(uint32 jobID) = 0;
    virtual uint32 CancelAllDocumentLoadRequests() = 0;
    virtual bool IsVisitedURL(const cRZString& url) = 0;
    virtual bool AddURLHandler(cIGZWWWSystemURLHandler* handler) = 0;
    virtual void RemoveURLHandler(cIGZWWWSystemURLHandler* handler) = 0;
    virtual void RemoveAllURLHandlers() = 0;
};

class cIGZSystemService : public cIGZUnknown {  // guess
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnIdle(uint32 elapsed);
};
class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    virtual uint32 AddRef();

    char mUnknown04[0x14];
};
class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 unknownA, uint32 unknownB);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
};

class cGZWWWSystem : public cIGZMessageTarget2, public cIGZWWWSystem, public cRZSystemService {
public:
    cGZWWWSystem();
    virtual ~cGZWWWSystem();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual uint32 LoadFileDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData);
    virtual uint32 LoadHTTPDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown);
    virtual uint32 LoadFTPDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData);
    virtual uint32 LoadNNTPDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData);
    virtual void Own08();
    virtual bool GetRAMDataPreferenceFromMIMEType(cRZURL& url, RAMDataPreference& preference);
    virtual bool RetrieveAnyPresentCookies(const HTTPMessage& message);
    virtual bool DoFTPJobUpdateMessage(cIGZMessage2* message);
    virtual bool DoFTPJobResultMessage(cIGZMessage2* message);
    virtual bool DoHTTPJobUpdateMessage(cIGZMessage2* message);
    virtual bool DoHTTPJobResultMessage(cIGZMessage2* message);
    virtual void SendJobResultNotification(cIGZMessageTarget2* target, Job* job);
    virtual void SendJobUpdateNotification(cIGZMessageTarget2* target, Job* job, JobUpdate* update);

    virtual bool Init();
    virtual bool Shutdown();
    virtual bool PostInit();
    virtual void SetDefaultNotificationTarget(cIGZMessageTarget2* target);
    virtual void WWW07();
    virtual void SetDefaultCustomData(void* data);
    virtual void WWW09();
    virtual bool GetCacheDirectory(cRZString& directory);
    virtual bool SetCacheDirectory(const cRZString& directory);
    virtual void WWW12(bool useCookies);
    virtual void WWW13();
    virtual void SetCacheUsage(bool useCache);
    virtual void WWW15();
    virtual void SetCustomHTTPHeaders(HeaderList headers);
    virtual HeaderList GetCustomHTTPHeaders();
    virtual uint32 LoadDocument(const cRZString& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown);
    virtual uint32 LoadDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown);
    virtual long GetDocumentLoadStatus(uint32 jobID);
    virtual Job* GetJob(uint32 jobID);
    virtual uint32 HTTPClientJobIDFromWWWSystemJobID(uint32 jobID);
    virtual uint32 FTPClientJobIDFromWWWSystemJobID(uint32 jobID);
    virtual bool CancelDocumentLoadRequest(uint32 jobID);
    virtual uint32 CancelAllDocumentLoadRequests();
    virtual bool IsVisitedURL(const cRZString& url);
    virtual bool AddURLHandler(cIGZWWWSystemURLHandler* handler);
    virtual void RemoveURLHandler(cIGZWWWSystemURLHandler* handler);
    virtual void RemoveAllURLHandlers();

    bool mbInitialized;
    uint32 mUnknown28;
    uint32 mLastJobID;
    cRZCriticalSection mLock;
    cIGZMessageTarget2* mDefaultTarget;
    void* mDefaultCustomData;
    std::list<Job> mJobs;
    std::list<Job> mCompletedJobs;  // guess
    bool mbUseCookies;
    bool mbUseCache;
    HeaderList mCustomHeaders;
    cRZWWWCache* mCache;
    cRZHTTPClient* mHTTPClient;
    cRZFTPClient* mFTPClient;
    cRZCookieManager* mCookieManager;
    std::list<cIGZWWWSystemURLHandler*> mURLHandlers;
};

cGZWWWSystem::cGZWWWSystem()
    : cRZSystemService(0x449b1939, 0), mbInitialized(false), mUnknown28(0), mLastJobID(1),
      mDefaultTarget(0), mDefaultCustomData(0), mbUseCookies(true), mbUseCache(false), mCache(0) {
    mCache = new cRZWWWCache;
    mCache->Cache03();
    mCookieManager = new cRZCookieManager;
    mCookieManager->AddRef();
    mHTTPClient = new cRZHTTPClient;
    mHTTPClient->HTTP01();
    mHTTPClient->SetOwner(this);
    mFTPClient = new cRZFTPClient;
    mFTPClient->FTP01();
    mFTPClient->SetOwner(this);
}

bool cGZWWWSystem::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        break;
    case 1:
    case 0x449b1912:
        *out = static_cast<cIGZWWWSystem*>(this);
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}

uint32 cGZWWWSystem::AddRef() {
    mLock.Lock();
    uint32 count = cRZSystemService::AddRef();
    mLock.Unlock();
    return count;
}

bool cGZWWWSystem::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xc4eccd8d:
        return DoHTTPJobUpdateMessage(message);
    case 0xc4eccd8c:
        return DoHTTPJobResultMessage(message);
    case 0x789af323:
        return DoFTPJobUpdateMessage(message);
    case 0x789af322:
        return DoFTPJobResultMessage(message);
    }
    return true;
}

uint32 cGZWWWSystem::LoadFTPDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData) {
    uint32 jobID = 0;
    long now = (long)time(0);

    if (target) {
        cRZString urlString(url.GetURLString());
        Job job;

        jobID = mFTPClient->RequestFile(urlString, 0, 0);
        if (jobID) {
            job.mType = 3;
            job.mURL = urlString;
            job.mStatus = 0;
            job.mTime = now;
            job.mProgress = 0;
            job.mRAMDataPreference = preference;
            job.mbDataIsPath = false;
            job.mClientJobID = jobID;
            job.mResponse = 0;
            job.mClient = mFTPClient;
            job.mTarget = target;
            job.mCustomData = customData;

            mLock.Lock();
            jobID = ++mLastJobID;
            job.mID = jobID;
            mJobs.push_back(job);
            mLock.Unlock();
        }
    }
    return jobID;
}

bool cGZWWWSystem::GetRAMDataPreferenceFromMIMEType(cRZURL& url, RAMDataPreference& preference) {
    cRZString path(url.GetPath());
    cRZString extension;

    preference = kRAMDataNever;
    if (GetFileExtension(path, extension)) {
        extension.MakeLower();
        if (static_cast<std::string&>(extension) == ".html" || static_cast<std::string&>(extension) == ".htm" ||
            static_cast<std::string&>(extension) == ".shtml" || static_cast<std::string&>(extension) == ".asp" ||
            static_cast<std::string&>(extension) == ".plg")
            preference = kRAMDataMedium;
    }
    return true;
}

bool cGZWWWSystem::DoFTPJobUpdateMessage(cIGZMessage2* message) {
    uint32* clientJobID = (uint32*)message->GetVoid1();
    cIGZMessageTarget2* target = 0;
    Job* job = 0;

    mLock.Lock();
    for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it) {
        job = &*it;
        if (job->mClientJobID == *clientJobID) {
            target = job->mTarget;
            break;
        }
    }
    mLock.Unlock();

    if (target) {
        JobUpdate* data = (JobUpdate*)message->GetVoid2();
        if (data) {
            JobUpdate update = *data;
            SendJobUpdateNotification(target, job, &update);
        }
    }
    return true;
}

bool cGZWWWSystem::DoHTTPJobUpdateMessage(cIGZMessage2* message) {
    uint32* clientJobID = (uint32*)message->GetVoid1();
    cIGZMessageTarget2* target = 0;
    Job* job = 0;

    if (clientJobID) {
        mLock.Lock();
        for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it) {
            job = &*it;
            if (job->mClientJobID == *clientJobID) {
                target = job->mTarget;
                break;
            }
        }
        mLock.Unlock();

        if (target) {
            JobUpdate* data = (JobUpdate*)message->GetVoid2();
            if (data) {
                JobUpdate update = *data;
                SendJobUpdateNotification(target, job, &update);
            }
        }
    }
    return true;
}

bool cGZWWWSystem::DoHTTPJobResultMessage(cIGZMessage2* message) {
    bool found = false;
    Job job;

    message->Message10();
    HTTPResponse* response = (HTTPResponse*)message->GetVoid1();
    long result = message->GetData1();

    mLock.Lock();
    for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it) {
        Job* current = &*it;
        if (current->mClientJobID == response->mJobID) {
            job = *current;
            found = true;
            mJobs.erase(it);
            break;
        }
    }
    mLock.Unlock();

    if (found && job.mTarget) {
        if (result) {
            job.mStatus = 1;
            job.mProgress = 100;
            job.mbDataIsPath = true;
            job.mData = response->mBody;
            job.mResponse = response;
            if (job.mRAMDataPreference != kRAMDataNever) {
                cRZString path;
                URLToPath(job.mData, path);
                cRZFile file(path);
                if (file.Open(1, 2, 1)) {
                    uint32 size = file.Length();
                    if (job.mRAMDataPreference == kRAMDataAlways ||
                        (job.mRAMDataPreference == kRAMDataMedium && size < 2000000) ||
                        (job.mRAMDataPreference == kRAMDataSmall && size < 500000)) {
                        job.mData.resize(size);
                        if (file.Read((void*)job.mData.c_str(), size))
                            job.mbDataIsPath = false;
                        else
                            CopyString(path, job.mData);
                    }
                    file.Close();
                }
            }
        } else {
            job.mStatus = 0;
            job.mProgress = 0;
            job.mbDataIsPath = false;
            job.mData.erase();
            job.mResponse = response;
        }
        SendJobResultNotification(job.mTarget, &job);
        job.mTarget->Release();
        job.mTarget = 0;
    }
    return true;
}

void cGZWWWSystem::SendJobResultNotification(cIGZMessageTarget2* target, Job* job) {
    cRZAutoPtr<cGZMessage> message(new cGZMessage);
    message->SetType(0x75758483);
    message->SetSource(static_cast<cIGZWWWSystem*>(this));
    message->SetData1(job->mStatus != 0);
    message->SetVoid1(job);
    target->DoMessage(message);
}

void cGZWWWSystem::SendJobUpdateNotification(cIGZMessageTarget2* target, Job* job, JobUpdate* update) {
    cRZAutoPtr<cGZMessage> message(new cGZMessage);
    message->SetType(0x75758484);
    message->SetSource(static_cast<cIGZWWWSystem*>(this));
    message->SetVoid2(update);
    message->SetVoid1(job);
    target->DoMessage(message);
}

bool cGZWWWSystem::Init() {
    if (!mbInitialized)
        mbInitialized = true;
    return true;
}

bool cGZWWWSystem::Shutdown() {
    if (mbInitialized) {
        CancelAllDocumentLoadRequests();
        RemoveAllURLHandlers();
        mHTTPClient->Shutdown(false);
        mFTPClient->Shutdown(false);
        mCache->Shutdown();
        mCookieManager->Shutdown();
        mbInitialized = false;
    }
    return true;
}

bool cGZWWWSystem::PostInit() {
    Init();
    mCache->Init();
    mCookieManager->Init();
    mHTTPClient->Init();
    mFTPClient->Init();
    return true;
}

void cGZWWWSystem::SetDefaultNotificationTarget(cIGZMessageTarget2* target) {
    if (target) target->AddRef();
    if (mDefaultTarget) mDefaultTarget->Release();
    mDefaultTarget = target;
}

void cGZWWWSystem::SetDefaultCustomData(void* data) {
    mDefaultCustomData = data;
}

bool cGZWWWSystem::GetCacheDirectory(cRZString& directory) {
    return mCache->GetCacheDirectory(directory);
}

bool cGZWWWSystem::SetCacheDirectory(const cRZString& directory) {
    cRZString path(directory);
    if (path.size()) {
        char last = path[path.size() - 1];
        if (last != '\\' && last != '/')
            path.push_back('\\');
    }

    cRZString cookiePath(path);
    cookiePath.append(kCookieFileName);
    mCookieManager->SetCookieFile(cookiePath);
    mHTTPClient->SetCacheDirectory(path);
    mHTTPClient->SetCacheSubdirectory(cRZString(kHTTPCacheName));
    mFTPClient->SetCacheDirectory(path);
    return mCache->SetCacheDirectory(path);
}

void cGZWWWSystem::SetCacheUsage(bool useCache) {
    mbUseCache = useCache;
}

void cGZWWWSystem::SetCustomHTTPHeaders(HeaderList headers) {
    mCustomHeaders = headers;
}

cIGZWWWSystem::HeaderList cGZWWWSystem::GetCustomHTTPHeaders() {
    return mCustomHeaders;
}

uint32 cGZWWWSystem::LoadDocument(cRZURL& url, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown) {
    if (!target)
        target = mDefaultTarget;
    if (target) {
    target->AddRef();
    if (!customData) customData = mDefaultCustomData;
    if (preference == kRAMDataFromMIMEType)
        GetRAMDataPreferenceFromMIMEType(url, preference);

    for (std::list<cIGZWWWSystemURLHandler*>::iterator it = mURLHandlers.begin(), end = mURLHandlers.end(); it != end; ++it) {
        cIGZWWWSystemURLHandler* handler = *it;
        if (handler->CanHandle(url)) {
            Job job;
            mLock.Lock();
            job.mID = ++mLastJobID;
            mLock.Unlock();
            job.mType = 0;
            job.mURL = url.GetURLString();
            job.mStatus = 0;
            job.mTime = (long)time(0);
            job.mProgress = 0;
            job.mRAMDataPreference = preference;
            job.mbDataIsPath = false;
            job.mClientJobID = 0;
            job.mResponse = 0;
            job.mClient = 0;
            job.mCustomData = customData;
            job.mTarget = target;

            bool loaded = handler->LoadDocument(url, job.mData);
            uint32 jobID = job.mID;
            if (loaded) {
                job.mStatus = 1;
                job.mProgress = 100;
            } else {
                job.mStatus = 0;
                job.mProgress = 0;
            }
            SendJobResultNotification(target, &job);
            target->Release();
            return jobID;
        }
    }

    switch (url.GetProtocol()) {
    case 2:
    case 3:
        return LoadHTTPDocument(url, target, preference, customData, unknown);
    case 4:
        return LoadFileDocument(url, target, preference, customData);
    case 5:
        return LoadFTPDocument(url, target, preference, customData);
    case 7:
        return LoadNNTPDocument(url, target, preference, customData);
    }
    target->Release();
    }
    return 0;
}

uint32 cGZWWWSystem::LoadDocument(const cRZString& urlString, cIGZMessageTarget2* target, RAMDataPreference preference, void* customData, bool unknown) {
    cRZURL url(urlString);
    return LoadDocument(url, target, preference, customData, unknown);
}

long cGZWWWSystem::GetDocumentLoadStatus(uint32 jobID) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it) {
        if (it->mID == jobID) return 2;
    }
    for (std::list<Job>::iterator it = mCompletedJobs.begin(); it != mCompletedJobs.end(); ++it) {
        if (it->mID == jobID) return 2;
    }
    return 0;
}

cIGZWWWSystem::Job* cGZWWWSystem::GetJob(uint32 jobID) {
    for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it) {
        if (it->mID == jobID)
            return &*it;
    }
    return 0;
}

uint32 cGZWWWSystem::HTTPClientJobIDFromWWWSystemJobID(uint32 jobID) {
    Job* job = GetJob(jobID);
    if (job && (job->mType == 1 || job->mType == 2))
        return job->mClientJobID;
    return 0;
}

uint32 cGZWWWSystem::FTPClientJobIDFromWWWSystemJobID(uint32 jobID) {
    Job* job = GetJob(jobID);
    if (job && job->mType == 3)
        return job->mClientJobID;
    return 0;
}

bool cGZWWWSystem::CancelDocumentLoadRequest(uint32 jobID) {
    cRZCriticalSectionLock lock(mLock);
    for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it) {
        Job& job = *it;
        if (job.mID == jobID) {
            if (job.mType == 1 || job.mType == 2) {
                mHTTPClient->CancelRequest(job.mClientJobID);
                mJobs.erase(it);
                return true;
            } else if (job.mType == 3) {
                mJobs.erase(it);
                return true;
            }
        }
    }
    for (std::list<Job>::iterator it = mCompletedJobs.begin(); it != mCompletedJobs.end(); ++it) {
        if (it->mID == jobID) {
            mCompletedJobs.erase(it);
            return true;
        }
    }
    return false;
}

uint32 cGZWWWSystem::CancelAllDocumentLoadRequests() {
    mLock.Lock();
    uint32 count;
    {
    std::vector<uint32> jobIDs;
    for (std::list<Job>::iterator it = mJobs.begin(); it != mJobs.end(); ++it)
        jobIDs.push_back(it->mID);
    for (std::list<Job>::iterator it2 = mCompletedJobs.begin(); it2 != mCompletedJobs.end(); ++it2)
        jobIDs.push_back(it2->mID);

    count = jobIDs.size();
    for (uint32 i = 0; i < count; i++)
        CancelDocumentLoadRequest(jobIDs[i]);

    mJobs.clear();
    mCompletedJobs.clear();
    }
    mLock.Unlock();
    return count;
}

bool cGZWWWSystem::IsVisitedURL(const cRZString& url) {
    bool result;
    mLock.Lock();
    if (mCache)
        result = mCache->IsVisitedURL(url);
    else
        result = false;
    mLock.Unlock();
    return result;
}

bool cGZWWWSystem::AddURLHandler(cIGZWWWSystemURLHandler* handler) {
    handler->AddRef();
    if (!handler->Init()) {
        handler->Release();
        return false;
    }
    mURLHandlers.push_back(handler);
    return true;
}

void cGZWWWSystem::RemoveURLHandler(cIGZWWWSystemURLHandler* handler) {
    std::list<cIGZWWWSystemURLHandler*>::iterator it = std::find(mURLHandlers.begin(), mURLHandlers.end(), handler);
    if (it != mURLHandlers.end()) {
        mURLHandlers.erase(it);
        handler->Shutdown();
        handler->Release();
    }
}

void cGZWWWSystem::RemoveAllURLHandlers() {
    std::list<cIGZWWWSystemURLHandler*>& handlers = mURLHandlers;
    for (std::list<cIGZWWWSystemURLHandler*>::iterator it = handlers.begin(), end = handlers.end(); it != end; ++it) {
        cIGZWWWSystemURLHandler* handler = *it;
        handler->Shutdown();
        handler->Release();
    }
    handlers.clear();
}

void cGZWWWSystem::WWW12(bool useCookies) {
    mbUseCookies = useCookies;
}

// Not matching yet
bool cGZWWWSystem::RetrieveAnyPresentCookies(const HTTPMessage& message) {
    if (!mbUseCookies)
        return true;
    std::string value;
    for (uint32 i = 0; i < 32; i++) {
        if (message.GetHeader(0x35, value, i))
            mCookieManager->SetCookie(value, message.mURL);
    }
    for (uint32 i = 0; i < 32; i++) {
        if (message.GetHeader(0x34, value, i))
            mCookieManager->SetCookie(value, message.mURL);
    }
    return true;
}

cRZCookieManager::cRZCookieManager()
    : mbInitialized(false), mRefCount(0), mbEnabled(false), mMaxCookies(0x4000),
      mCookieFile(kCookieDataFileName) {}

cRZCookieManager::~cRZCookieManager() {
    Shutdown();
}

bool cRZCookieManager::Init() {
    if (!mbInitialized) {
        if (mCookies.empty())
            LoadCookies();
        mbInitialized = true;
    }
    return true;
}

bool cRZCookieManager::Shutdown() {
    if (mbInitialized) {
        SaveCookies();
        mCookies.clear();
        mbInitialized = false;
    }
    return true;
}

uint32 cRZCookieManager::AddRef() {
    cRZCriticalSectionLock lock(mLock);
    return ++mRefCount;
}

uint32 cRZCookieManager::Release() {
    mLock.Lock();
    uint32 count = mRefCount;
    if (count > 1) {
        --count;
        mRefCount = count;
        mLock.Unlock();
    } else {
        mLock.Unlock();
        count = 0;
        delete this;
    }
    return count;
}

void cRZCookieManager::SetEnabled(bool enabled) {
    mbEnabled = enabled;
}

bool cRZCookieManager::GetCookieFile(cRZString& file) {
    mLock.Lock();
    file = mCookieFile;
    mLock.Unlock();
    return true;
}

bool cRZCookieManager::SetCookieFile(const cRZString& file) {
    mLock.Lock();
    if (StringNotEqual(file, mCookieFile)) {
        mCookieFile = file;
        LoadCookies();
    }
    mLock.Unlock();
    return true;
}

// Not matching yet
bool cRZCookieManager::SetCookieEntry(Cookie& cookie, const std::string& value, bool flag) {
    mCookies.push_back(cookie);
    return true;
}

bool cRZCookieManager::ClearCookies() {
    mLock.Lock();
    mCookies.clear();
    mLock.Unlock();
    return true;
}

bool cRZCookieManager::GetCookie(const cRZString& url, std::string& value) {
    cRZURL parsed(url);
    return GetCookieForURL(parsed, value);
}

uint32 cRZCookieManager::GetCookies(Cookie* cookies, uint32& count) {
    mLock.Lock();
    uint32 size = (uint32)mCookies.size();
    if (count > size)
        count = size;
    for (uint32 i = 0; i < count; i++)
        cookies[i] = mCookies[i];
    mLock.Unlock();
    return true;
}

bool cRZCookieManager::DeleteCookieFile() {
    mLock.Lock();
    bool result;
    if (FileExists(mCookieFile))
        result = DeleteTreeFile(mCookieFile);
    else
        result = true;
    mLock.Unlock();
    return result;
}

int cRZCookieManager::FindCookie(const Cookie& cookie) const {
    uint32 count = (uint32)mCookies.size();
    for (uint32 i = 0; i < count; i++) {
        const Cookie& current = mCookies[i];
        if (current.mHeaders.empty() || cookie.mHeaders.empty())
            continue;
        if (StringNotEqual(current.mHeaders[0].first, cookie.mHeaders[0].first))
            continue;
        if (StringNotEqual(current.mField54, cookie.mField54))
            continue;
        if (StringNotEqual(current.mField6C, cookie.mField6C))
            continue;
        return i;
    }
    return -1;
}

bool cRZCookieManager::IsAllowed(uint32 value, const Cookie* cookie) const {
    if (cookie->mUnknown8C[0] == 0)
        return true;
    for (uint32 i = 0; i < 16; i++) {
        if (cookie->mUnknown8C[i] == 0)
            return false;
        if (cookie->mUnknown8C[i] == value)
            return true;
    }
    return false;
}

uint32 cRZCookieManager::RemoveExpiredCookies() {
    long now = (long)time(0);
    uint32 count = (uint32)mCookies.size();
    uint32 removed = 0;
    for (uint32 i = 0; i < count; i++) {
        Cookie& cookie = mCookies[i];
        if (cookie.mExpires < now && cookie.mExpires != 2) {
            mCookies.erase(mCookies.begin() + i);
            --i;
            --count;
            ++removed;
        }
    }
    return removed;
}

// Not matching yet
uint32 cRZCookieManager::LimitCookies(uint32 maxRemove, const std::string* pattern) {
    uint32 now = (uint32)time(0);
    uint32 removed = RemoveExpiredCookies();
    if (removed >= maxRemove)
        return removed;
    if (mCookies.empty())
        return removed;
    uint32 limit = maxRemove - removed;
    uint32 size = (uint32)mCookies.size();
    if (limit > size)
        limit = size;
    if (removed >= limit)
        return removed;
    for (;;) {
        uint32 count = (uint32)mCookies.size();
        if (count == 0)
            return removed;
        uint32 oldest = 0xffffffff;
        for (uint32 i = 0; i < count; i++) {
            Cookie& cookie = mCookies[i];
            if (pattern != 0 && pattern->size() != 0 &&
                pattern->find(cookie.mField54, 0) < pattern->size())
                continue;
            uint32 when = cookie.mExpires == 2 ? now : cookie.mExpires;
            if (when < oldest)
                oldest = when;
        }
        if (oldest == 0xffffffff)
            return removed;
    }
}

bool cRZCookieManager::CopyString(const std::string& from, std::string& to) {
    std::string temp(from);
    to = temp;
    return true;
}

Cookie::Cookie() {}

cIGZWWWSystem::Job::~Job() {}

cIGZWWWSystem::Job& cIGZWWWSystem::Job::operator=(const Job& other) {
    mID = other.mID;
    mType = other.mType;
    mURL = other.mURL;
    mStatus = other.mStatus;
    mTime = other.mTime;
    mProgress = other.mProgress;
    mRAMDataPreference = other.mRAMDataPreference;
    mbDataIsPath = other.mbDataIsPath;
    mData = other.mData;
    mClientJobID = other.mClientJobID;
    mResponse = other.mResponse;
    mClient = other.mClient;
    mTarget = other.mTarget;
    mCustomData = other.mCustomData;
    return *this;
}

cRZURL::~cRZURL() {}

template class std::vector<std::pair<std::string, std::string> >;
