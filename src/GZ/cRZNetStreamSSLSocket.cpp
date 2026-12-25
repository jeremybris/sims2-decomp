#define WINSOCK_API_LINKAGE
#include <winsock2.h>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// OpenSSL.
struct SSL;
struct SSL_CTX;
struct BIO_METHOD;
struct BIO {  // guess: only the field used here
    char mUnknown00[0x20];
    void* ptr;
};

extern "C" {
int SSL_connect(SSL* ssl);                                  // guess
int SSL_accept(SSL* ssl);                                   // guess
int SSL_read(SSL* ssl, void* buffer, int size);             // guess
int SSL_write(SSL* ssl, const void* buffer, int size);      // guess
int SSL_get_shutdown(const SSL* ssl);                       // guess
int SSL_shutdown(SSL* ssl);                                 // guess
int SSL_clear(SSL* ssl);                                    // guess
void SSL_free(SSL* ssl);                                    // guess
SSL* SSL_new(SSL_CTX* context);                             // guess
void SSL_set_bio(SSL* ssl, BIO* read, BIO* write);          // guess
long SSL_ctrl(SSL* ssl, int command, long value, void* p);  // guess
BIO* BIO_new(BIO_METHOD* method);                           // guess
}

extern BIO_METHOD kSocketBIOMethod;  // guess
long CheckPeerCertificate(SSL* ssl, const char* host);  // guess

class cTSWantMessage;  // guess

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual void SendMessage(cTSWantMessage* message) = 0;  // guess
};

struct cRZSocketAddress {
    cRZSocketAddress();
    const char* GetHostName() const;  // guess

    short mFamily;  // guess
    char mData[14];  // guess
};

class cIGZNetSocket : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Socket05() = 0; virtual void Socket06() = 0; virtual void Socket07() = 0;
    virtual void Socket08() = 0; virtual void Socket09() = 0;
    virtual bool CloseSocket() = 0;
    virtual bool ShutDownSocket(int mode) = 0;
    virtual bool CreateSocket() = 0;
    virtual void Socket13() = 0; virtual void Socket14() = 0; virtual void Socket15() = 0;
    virtual void Socket16() = 0; virtual void Socket17() = 0; virtual void Socket18() = 0;
    virtual void Socket19() = 0; virtual void Socket20() = 0; virtual void Socket21() = 0;
    virtual void Socket22() = 0; virtual void Socket23() = 0; virtual void Socket24() = 0;
    virtual void Socket25() = 0; virtual void Socket26() = 0; virtual void Socket27() = 0;
    virtual void Socket28() = 0; virtual void Socket29() = 0; virtual void Socket30() = 0;
    virtual void Socket31() = 0; virtual void Socket32() = 0; virtual void Socket33() = 0;
    virtual void Socket34() = 0; virtual void Socket35() = 0; virtual void Socket36() = 0;
    virtual void Socket37() = 0; virtual void Socket38() = 0; virtual void Socket39() = 0;
    virtual void Socket40() = 0; virtual void Socket41() = 0; virtual void Socket42() = 0;
    virtual void Socket43() = 0; virtual void Socket44() = 0; virtual void Socket45() = 0;
    virtual void Socket46() = 0; virtual void Socket47() = 0; virtual void Socket48() = 0;
    virtual void Socket49() = 0; virtual void Socket50() = 0; virtual void Socket51() = 0;
    virtual void Socket52() = 0; virtual void Socket53() = 0; virtual void Socket54() = 0;
    virtual void Socket55() = 0; virtual void Socket56() = 0; virtual void Socket57() = 0;
    virtual void Socket58() = 0; virtual void Socket59() = 0; virtual void Socket60() = 0;
    virtual void Socket61() = 0;
    virtual ~cIGZNetSocket() {}
};

class cRZNetSocket : public cIGZNetSocket {
public:
    virtual ~cRZNetSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool CloseSocket();
    virtual bool ShutDownSocket(int mode);
    virtual bool CreateSocket();
    virtual void FinalRelease();

    bool mbInitialized;             // guess
    uint32 mRefCount;               // guess
    char mUnknown0C[0x0e];          // guess
    cRZSocketAddress mAddress;      // guess
    cRZSocketAddress mPeerAddress;  // guess
    char mUnknown3A[0x22];          // guess
    uint32 mAsyncEvents;            // guess
    uint32 mUnknown60;              // guess
};

class cIGZNetStreamSocket : public cIGZUnknown {
public:
    virtual void Stream03() = 0;
    virtual void Stream04() = 0;
    virtual bool CloseSocket() = 0;
    virtual bool ShutDownSocket(int mode) = 0;
    virtual void Stream07() = 0;
    virtual void Stream08() = 0;
    virtual void Stream09() = 0;
    virtual bool DoConnect(bool* connected, unsigned long timeout) = 0;  // guess
    virtual void Stream11() = 0;
    virtual void Stream12() = 0;
    virtual bool Accept(long* newSocket, cRZSocketAddress* address, bool* accepted) = 0;  // guess
    virtual void Stream14() = 0;
    virtual void Stream15() = 0;
    virtual bool Receive(void* buffer, long* length) = 0;  // guess
    virtual void Stream17() = 0;
    virtual bool Send(const void* buffer, long* length, int flags) = 0;  // guess
};

class cRZNetStreamSocket : public cIGZNetStreamSocket, public cRZNetSocket {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CloseSocket();
    virtual bool ShutDownSocket(int mode);
    virtual bool DoConnect(bool* connected, unsigned long timeout);
    virtual bool Accept(long* newSocket, cRZSocketAddress* address, bool* accepted);

    int mUnknown68;  // guess
};

class cIGZNetSSLManager : public cIGZUnknown {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual SSL_CTX* GetContext();  // guess
};

class cIGZNetStreamSSLSocket : public cIGZUnknown {
public:
    virtual void SSLSocket03() = 0;  // guess
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void SSLSocket06() = 0;  // guess
    virtual void SSLSocket07() = 0;  // guess
    virtual void* GetContext() = 0;  // guess
    virtual bool SetContext(SSL* context) = 0;
    virtual void GetPeerDNSName(cIGZString& name) = 0;
    virtual void SetPeerDNSName(const cIGZString& name) = 0;
    virtual void SSLSocket12() = 0;  // guess
    virtual bool SetSSLManager(cIGZNetSSLManager* manager) = 0;
};

class cRZNetStreamSSLSocket : public cIGZNetStreamSSLSocket, public cRZNetStreamSocket {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SetContext(SSL* context);
    virtual void GetPeerDNSName(cIGZString& name);
    virtual void SetPeerDNSName(const cIGZString& name);
    virtual bool SetSSLManager(cIGZNetSSLManager* manager);

    virtual bool CloseSocket();
    virtual bool DoConnect(bool* connected, unsigned long timeout);
    virtual bool Accept(long* newSocket, cRZSocketAddress* address, bool* accepted);
    virtual bool Receive(void* buffer, long* length);
    virtual bool Send(const void* buffer, long* length, int flags);

    virtual bool CreateSocket();
    virtual void FinalRelease();

    void SaveClientSession();
    void RestoreClientSession();

    bool mbSSLEnabled;                                // 0x70  guess
    bool mbHandshake;                                 // 0x71  guess
    SSL* mpSSL;                                       // 0x74  guess
    BIO* mpBIO;                                       // 0x78  guess
    int mShutdownState;                               // 0x7c  guess
    cRZAutoRefCount<cIGZNetSSLManager> mpSSLManager;  // 0x80  guess
    uint32 mUnknown84;                                // 0x84  guess
    std::string mPeerDNSName;                         // 0x88  guess
    uint32 mUnknownA0;                                // 0xa0  guess
};

bool cRZNetStreamSSLSocket::QueryInterface(uint32 id, void** out) {
    if (id == 0x4c7ccd39) {
        *out = static_cast<cIGZNetStreamSSLSocket*>(this);
        AddRef();
        return true;
    }
    return cRZNetSocket::QueryInterface(id, out);
}

uint32 cRZNetStreamSSLSocket::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

// Not matching yet
bool cRZNetStreamSSLSocket::Init() {
    if (mpSSLManager)
        return cRZNetSocket::Init() ? true : false;
    return false;
}

bool cRZNetStreamSSLSocket::Shutdown() {
    mpSSLManager = 0;
    return cRZNetSocket::Shutdown();
}

bool cRZNetStreamSSLSocket::SetContext(SSL* context) {
    mpSSL = context;
    return true;
}

void cRZNetStreamSSLSocket::GetPeerDNSName(cIGZString& name) {
    if (name.Strlen())
    {
        const char* host = mPeerAddress.GetHostName();
        name.FromChar(host);
    } else
        name.FromChar(mPeerDNSName.c_str(), mPeerDNSName.size());
}

void cRZNetStreamSSLSocket::SetPeerDNSName(const cIGZString& name) {
    mPeerDNSName.assign(name.Data(), name.Strlen());
}

bool cRZNetStreamSSLSocket::SetSSLManager(cIGZNetSSLManager* manager) {
    mpSSLManager = manager;
    return true;
}

bool cRZNetStreamSSLSocket::CloseSocket() {
    if (mShutdownState == 2)
        SSL_shutdown(mpSSL);
    else
        SSL_clear(mpSSL);
    if (mpBIO)
        mpBIO = 0;
    if (mpSSL) {
        SSL_free(mpSSL);
        mpSSL = 0;
    }
    return cRZNetStreamSocket::CloseSocket();
}

bool cRZNetStreamSSLSocket::DoConnect(bool* connected, unsigned long timeout) {
    bool result = false;
    if (!mAsyncEvents) {
        if (cRZNetStreamSocket::DoConnect(connected, timeout)) {
            RestoreClientSession();
            if (SSL_connect(mpSSL) > 0) {
                cRZString name;
                GetPeerDNSName(name);
                if (!CheckPeerCertificate(mpSSL, name.c_str())) {
                    result = true;
                    SaveClientSession();
                }
            }
            if (!result) {
                SSL_shutdown(mpSSL);
                cRZNetStreamSocket::ShutDownSocket(1);
                cRZNetStreamSocket::CloseSocket();
                *connected = false;
            }
        }
    }
    return result;
}

bool cRZNetStreamSSLSocket::Accept(long* newSocket, cRZSocketAddress* address, bool* accepted) {
    bool result = false;
    if (!mAsyncEvents) {
        if (cRZNetStreamSocket::Accept(newSocket, address, accepted)) {
            if (SSL_accept(mpSSL) > 0) {
                long error;
                {
                    cRZString name;
                    GetPeerDNSName(name);
                    error = CheckPeerCertificate(mpSSL, name.c_str());
                }
                result = !error;
            }
            if (!result) {
                SSL_shutdown(mpSSL);
                cRZNetStreamSocket::ShutDownSocket(1);
                cRZNetStreamSocket::CloseSocket();
            }
        }
    }
    return result;
}

bool cRZNetStreamSSLSocket::Receive(void* buffer, long* length) {
    bool result = false;
    if (*length > 0) {
        int count = SSL_read(mpSSL, buffer, *length);
        if (count > 0) {
            *length = count;
            result = true;
        } else {
            mShutdownState = (SSL_get_shutdown(mpSSL) & 2) ? 2 : 1;
        }
    } else if (*length == 0) {
        result = true;
    }
    return result;
}

bool cRZNetStreamSSLSocket::Send(const void* buffer, long* length, int flags) {
    bool result = false;
    if (*length > 0) {
        int count = SSL_write(mpSSL, buffer, *length);
        if (count > 0) {
            *length = count;
            result = true;
        } else {
            mShutdownState = (SSL_get_shutdown(mpSSL) & 2) ? 2 : 1;
        }
    } else if (*length == 0) {
        result = true;
    }
    return result;
}

bool cRZNetStreamSSLSocket::CreateSocket() {
    bool result = false;
    if (cRZNetSocket::CreateSocket()) {
        mShutdownState = 0;
        if (mbSSLEnabled) {
            mbHandshake = true;
            SSL_CTX* context = mpSSLManager->GetContext();
            if (context) {
                SSL* ssl = mpSSL;
                if (!ssl) {
                    ssl = SSL_new(context);
                    mpSSL = ssl;
                }
                if (ssl) {
                    BIO* bio = mpBIO;
                    if (!bio) {
                        bio = BIO_new(&kSocketBIOMethod);
                        mpBIO = bio;
                    }
                    if (bio) {
                        SSL_set_bio(ssl, bio, bio);
                        bio->ptr = this;
                        SSL_ctrl(ssl, 0x21, 4, 0);
                    }
                }
            }
        }
        result = true;
    }
    return result;
}

void cRZNetStreamSSLSocket::FinalRelease() {
    Shutdown();
    delete this;
}
