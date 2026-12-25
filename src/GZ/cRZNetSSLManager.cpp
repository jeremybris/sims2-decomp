#include <map>
#include <string>
#include <time.h>

#include "cRZString.h"

// OpenSSL.
struct SSL;
struct SSL_CTX;
struct SSL_METHOD;
struct X509_STORE_CTX;
struct DH;
struct SSL_SESSION {  // guess: only the field used here
    char mUnknown00[0x9c];
    int references;
};

extern "C" {
int SSL_library_init();                                              // guess
const SSL_METHOD* SSLv2_method();                                    // guess
const SSL_METHOD* SSLv3_method();                                    // guess
const SSL_METHOD* SSLv23_method();                                   // guess
SSL_CTX* SSL_CTX_new(const SSL_METHOD* method);                      // guess
void SSL_CTX_free(SSL_CTX* context);                                 // guess
int SSL_CTX_load_verify_locations(SSL_CTX* context, const char* file, const char* path);  // guess
int SSL_CTX_set_default_verify_paths(SSL_CTX* context);              // guess
void SSL_CTX_set_verify(SSL_CTX* context, int mode, int (*callback)(int, X509_STORE_CTX*));  // guess
void SSL_CTX_set_tmp_dh_callback(SSL_CTX* context, DH* (*callback)(SSL*, int, int));         // guess
void SSL_CTX_set_verify_depth(SSL_CTX* context, int depth);          // guess
long SSL_CTX_ctrl(SSL_CTX* context, int command, long value, void* p);  // guess
int SSL_CTX_set_cipher_list(SSL_CTX* context, const char* list);     // guess
void SSL_SESSION_free(SSL_SESSION* session);                         // guess
void RAND_seed(const void* data, int size);                          // guess
int CRYPTO_add_lock(int* value, int amount, int type, const char* file, int line);  // guess
long AtomicAdd(uint32* value, long amount);
}

int InitializeSSLThreads();                                    // guess
void ShutdownSSLThreads();                                     // guess
int VerifyCertificateCallback(int ok, X509_STORE_CTX* store);  // guess
DH* TmpDHCallback(SSL* ssl, int isExport, int keyLength);      // guess
unsigned int GetSeedValue();                                   // guess
void ConvertToCodePage(const cIGZString& from, cRZString& to, int codePage);

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

class cRZCriticalSection {
public:
    virtual void CriticalSection00();  // guess
    virtual void Lock();               // guess
    virtual void Unlock();             // guess

    uint32 mUnknown04;  // guess
};

class cRZAutoLock {
public:
    cRZAutoLock(cRZCriticalSection& section) : mSection(section) { mSection.Lock(); }
    virtual ~cRZAutoLock() { mSection.Unlock(); }

    cRZCriticalSection& mSection;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    uint32 mRefCount;      // guess
    uint32 mUnknown08[4];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZNetSSLManager;

class cIGZNetStreamSSLSocket : public cIGZUnknown {
public:
    virtual void SSLSocket03();  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SSLSocket06();  // guess
    virtual void SSLSocket07();  // guess
    virtual void* GetContext();  // guess
    virtual bool SetContext(SSL* context);
    virtual void GetPeerDNSName(cIGZString& name);
    virtual void SetPeerDNSName(const cIGZString& name);
    virtual void SSLSocket12();  // guess
    virtual bool SetSSLManager(cIGZNetSSLManager* manager);
};

class cRZNetStreamSSLSocket : public cIGZNetStreamSSLSocket {
public:
    cRZNetStreamSSLSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0xa0];  // guess
};

class cIGZNetSSLManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual SSL_CTX* GetContext() = 0;                                              // guess
    virtual void SetContext(SSL_CTX* context) = 0;                                  // guess
    virtual cIGZNetStreamSSLSocket* CreateNetStreamSSLSocket() = 0;
    virtual long GetMode() = 0;                                                     // guess
    virtual void SetMode(long mode) = 0;
    virtual void SeedRandomNumberGenerator(const void* data, unsigned long size) = 0;
    virtual bool SetRootCertificatePath(const char* path) = 0;
    virtual SSL_SESSION* GetSession(const char* name, bool remove) = 0;
    virtual bool SetSession(SSL_SESSION* session, const char* name) = 0;
    virtual bool RemoveSession(void* session) = 0;
    virtual bool RemoveSession(const char* name) = 0;
    virtual void RemoveAllSessions() = 0;
};

class cRZNetSSLManager : public cIGZNetSSLManager, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZNetStreamSSLSocket* CreateNetStreamSSLSocket();
    virtual void SetMode(long mode);
    virtual void SeedRandomNumberGenerator(const void* data, unsigned long size);
    virtual bool SetRootCertificatePath(const char* path);
    virtual SSL_SESSION* GetSession(const char* name, bool remove);
    virtual bool SetSession(SSL_SESSION* session, const char* name);
    virtual bool RemoveSession(void* session);
    virtual bool RemoveSession(const char* name);
    virtual void RemoveAllSessions();
    virtual void FinalRelease();

    typedef std::map<cRZString, SSL_SESSION*> SessionMap;

    uint32 mUnknown20;          // 0x20  guess
    bool mbInitialized;         // 0x24  guess
    long mMode;                 // 0x28  guess
    SSL_CTX* mpContext;         // 0x2c  guess
    cRZString mCertificatePath;  // 0x30  guess
    cRZCriticalSection mLock;   // 0x50  guess
    SessionMap mSessions;       // 0x58  guess
};

bool cRZNetSSLManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 0x223b8812:
        *out = static_cast<cIGZNetSSLManager*>(this);
        AddRef();
        return true;
    case 0xc7f8b3d:
        *out = static_cast<cIGZNetSSLManager*>(this);
        AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

uint32 cRZNetSSLManager::Release() {
    if (mRefCount > 1)
        return AtomicAdd(&mRefCount, -1);
    FinalRelease();
    return 0;
}

bool cRZNetSSLManager::Init() {
    if (!mbInitialized && InitializeSSLThreads() && SSL_library_init()) {
        SeedRandomNumberGenerator(0, 0);
        if (mMode != 1 && mMode != 2)
            mMode = 3;
        SSL_CTX* context = mpContext;
        if (!context) {
            const SSL_METHOD* method;
            switch (mMode) {
            case 1:
                method = SSLv2_method();
                break;
            case 2:
                method = SSLv3_method();
                break;
            default:
                method = SSLv23_method();
                break;
            }
            context = SSL_CTX_new(method);
        }
        if (context) {
            mpContext = context;
            cRZString path;
            ConvertToCodePage(mCertificatePath, path, -1);
            if (SSL_CTX_load_verify_locations(context, path.ToChar(), 0) != 1 ||
                SSL_CTX_set_default_verify_paths(context) != 1)
                return false;
            if (mMode != 2 && mMode != 3) {
                SSL_CTX_set_verify(context, 3, VerifyCertificateCallback);
            } else {
                SSL_CTX_set_verify(context, 1, VerifyCertificateCallback);
                SSL_CTX_set_tmp_dh_callback(context, TmpDHCallback);
            }
            SSL_CTX_set_verify_depth(context, 4);
            SSL_CTX_ctrl(context, 0x20, 0x1100fff, 0);
            SSL_CTX_set_cipher_list(context, "ALL:!ADH:!LOW:!EXP:!MD5:@STRENGTH");
            SSL_CTX_ctrl(context, 0x21, 4, 0);
        }
        mbInitialized = true;
    }
    return true;
}

bool cRZNetSSLManager::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        RemoveAllSessions();
        if (mpContext) {
            SSL_CTX_free(mpContext);
            mpContext = 0;
        }
        ShutdownSSLThreads();
    }
    return true;
}

cIGZNetStreamSSLSocket* cRZNetSSLManager::CreateNetStreamSSLSocket() {
    cRZNetStreamSSLSocket* socket = new cRZNetStreamSSLSocket;
    socket->AddRef();
    socket->SetSSLManager(this);
    return socket;
}

void cRZNetSSLManager::SetMode(long mode) {
    mMode = (unsigned long)mode <= 4 ? mode : 3;
}

void cRZNetSSLManager::SeedRandomNumberGenerator(const void* data, unsigned long size) {
    if (data && size) {
        RAND_seed(data, size);
    } else {
        struct {
            __time64_t mTime;
            unsigned int mValue;
            void* mpSelf;
        } seed;  // guess
        seed.mTime = _time64(0);
        seed.mValue = GetSeedValue();
        seed.mpSelf = &seed;
        RAND_seed(&seed, sizeof(seed));
    }
}

bool cRZNetSSLManager::SetRootCertificatePath(const char* path) {
    if (!cRZFile::FileExists(cRZString(path)))
        return false;
    mCertificatePath.assign(path);
    return true;
}

SSL_SESSION* cRZNetSSLManager::GetSession(const char* name, bool remove) {
    cRZString key(name);
    key.MakeLower();
    SessionMap::iterator it = mSessions.find(key);
    SSL_SESSION* session;
    if (it != mSessions.end() && (session = it->second) != 0) {
        if (remove)
            mSessions.erase(it);
        else
            CRYPTO_add_lock(&session->references, 1, 0xe,
                            "C:\\dev\\sims2remaster\\DL\\GZFrame\\Net\\RZNetSSL\\source\\RZNetSSLManager.cpp", 0x2e5);
    } else {
        session = 0;
    }
    return session;
}

bool cRZNetSSLManager::SetSession(SSL_SESSION* session, const char* name) {
    cRZAutoLock lock(mLock);
    RemoveSession(name);
    CRYPTO_add_lock(&session->references, 1, 0xe,
                    "C:\\dev\\sims2remaster\\DL\\GZFrame\\Net\\RZNetSSL\\source\\RZNetSSLManager.cpp", 0x2ff);
    mSessions.insert(SessionMap::value_type(name, session));
    return true;
}

bool cRZNetSSLManager::RemoveSession(const char* name) {
    cRZAutoLock lock(mLock);
    bool result = false;
    cRZString key(name);
    key.MakeLower();
    SessionMap::iterator it = mSessions.find(key);
    if (it != mSessions.end())
        mSessions.erase(it);
    return result;
}

bool cRZNetSSLManager::RemoveSession(void* session) {
    cRZAutoLock lock(mLock);
    for (SessionMap::iterator it = mSessions.begin(), end = mSessions.end(); it != end; ++it) {
        if (it->second == session) {
            SSL_SESSION_free(it->second);
            mSessions.erase(it);
            return true;
        }
    }
    return false;
}

void cRZNetSSLManager::RemoveAllSessions() {
    cRZAutoLock lock(mLock);
    for (SessionMap::iterator it = mSessions.begin(), end = mSessions.end(); it != end; ++it)
        SSL_SESSION_free(it->second);
    mSessions.clear();
}

// Not matching yet
void cRZNetSSLManager::FinalRelease() {
    Shutdown();
    delete static_cast<cRZUnknownMT*>(this);
}
