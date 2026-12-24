// The winsock calls go straight to the import thunks, not through __imp_ pointers.
#define WINSOCK_API_LINKAGE
#include <winsock2.h>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cTSWantMessage;  // guess

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual void SendMessage(cTSWantMessage* message) = 0;  // guess
};

template <class T>
class cTempRefCount : public cRZAutoRefCount<T> {  // guess
public:
    cTempRefCount(T* p) {
        this->mPtr = p;
        if (p)
            p->AddRef();
    }
};

struct cRZSocketAddress {
    cRZSocketAddress();

    short mFamily;  // guess
    char mData[14];  // guess
};

int MapSocketError(int code);  // guess

class cRZSocketError {
public:
    cRZSocketError(int code);
    cRZSocketError& operator=(const cRZSocketError& other);
    virtual int Set(int code);  // guess
    virtual int Get();  // guess
    virtual void Report(void* target);  // guess

    int mCode;  // guess
    int mRaw;  // guess
};

class cIGZNetSocket : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Unknown05() = 0;
    virtual void Unknown06() = 0;
    virtual bool IsSocketCreated() = 0;
    virtual void Unknown08() = 0;
    virtual void Unknown09() = 0;
    virtual bool CloseSocket() = 0;
    virtual bool ShutDownSocket(int mode) = 0;
    virtual bool CreateSocket() = 0;
    virtual bool BindSocket(const cRZSocketAddress& address) = 0;
    virtual bool BindSocket() = 0;
    virtual bool SetSocketStyle(int family, int type, int protocol) = 0;
    virtual void Unknown16() = 0;
    virtual bool GetSocketAddress(cRZSocketAddress& address, uint32& socket) = 0;
    virtual bool GetMyAddress(cRZSocketAddress& address) = 0;
    virtual bool SetMyAddress(const cRZSocketAddress& address) = 0;
    virtual bool GetPeerAddress(cRZSocketAddress& address, uint32& socket) = 0;
    virtual bool GetMyPeerAddress(cRZSocketAddress& address) = 0;
    virtual bool SetPeerSocketAddress(const cRZSocketAddress& address) = 0;
    virtual void Unknown23() = 0;
    virtual bool SetAsyncNotificationTarget(cIGZMessageTarget2* target) = 0;
    virtual bool StartAsyncStandardNotification() = 0;
    virtual bool StartAsyncAcceptNotification() = 0;
    virtual bool StartAsyncCustomNotification(long events) = 0;
    virtual bool StopAsyncNotification() = 0;
    virtual void Unknown29() = 0;
    virtual void Unknown30() = 0;
    virtual void Unknown31() = 0;
    virtual bool GetWaitingDataSize(unsigned long& size, unsigned long timeout) = 0;
    virtual bool IsWaitingDataAvailable(unsigned long timeout) = 0;
    virtual bool IsWritable(unsigned long timeout) = 0;
    virtual int IsReadableAndOrWritable(int mode, unsigned long timeout) = 0;
    virtual bool GetBroadcastOption(bool& enabled) = 0;
    virtual bool GetDebugOption(bool& enabled) = 0;  // guess
    virtual bool GetLingerOption(bool& enabled, unsigned long& time) = 0;
    virtual bool GetRouteOption(bool& enabled) = 0;
    virtual bool GetKeepAliveOption(bool& enabled) = 0;
    virtual bool GetOOBOption(bool& enabled) = 0;
    virtual bool GetReceiveBufferOption(unsigned long& size) = 0;
    virtual bool GetSendBufferOption(unsigned long& size) = 0;
    virtual bool GetReuseAddressOption(bool& enabled) = 0;
    virtual void Unknown45() = 0;
    virtual bool GetSendTimeout(unsigned long& time) = 0;
    virtual bool GetReceiveTimeout(unsigned long& time) = 0;
    virtual bool SetBroadcastOption(bool enabled) = 0;
    virtual bool SetDebugOption(bool enabled) = 0;  // guess
    virtual bool SetLingerOption(bool enabled, unsigned long time) = 0;
    virtual bool SetRouteOption(bool enabled) = 0;
    virtual bool SetKeepAliveOption(bool enabled) = 0;
    virtual bool SetOOBOption(bool enabled) = 0;
    virtual bool SetReceiveBufferOption(unsigned long size) = 0;  // guess
    virtual bool SetSendBufferOption(unsigned long size) = 0;  // guess
    virtual bool SetReuseAddressOption(bool enabled) = 0;  // guess
    virtual void Unknown57() = 0;
    virtual bool SetSendTimeout(unsigned long time) = 0;  // guess
    virtual bool SetReceiveTimeout(unsigned long time) = 0;  // guess
    virtual bool Unknown60(unsigned int socket, int event, int error) = 0;  // guess
    virtual void Unknown61(cTSWantMessage* message) = 0;  // guess
    virtual ~cIGZNetSocket() {}
};

class cRZNetSocket : public cIGZNetSocket {
public:
    cRZNetSocket();
    virtual ~cRZNetSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool IsSocketCreated();
    virtual bool CloseSocket();
    virtual bool ShutDownSocket(int mode);
    virtual bool CreateSocket();
    virtual bool BindSocket(const cRZSocketAddress& address);
    virtual bool BindSocket();
    virtual bool SetSocketStyle(int family, int type, int protocol);
    virtual bool GetSocketAddress(cRZSocketAddress& address, uint32& socket);
    virtual bool GetMyAddress(cRZSocketAddress& address);
    virtual bool SetMyAddress(const cRZSocketAddress& address);
    virtual bool GetPeerAddress(cRZSocketAddress& address, uint32& socket);
    virtual bool GetMyPeerAddress(cRZSocketAddress& address);
    virtual bool SetPeerSocketAddress(const cRZSocketAddress& address);
    virtual bool SetAsyncNotificationTarget(cIGZMessageTarget2* target);
    virtual bool StartAsyncStandardNotification();
    virtual bool StartAsyncAcceptNotification();
    virtual bool StartAsyncCustomNotification(long events);
    virtual bool StopAsyncNotification();
    virtual bool GetWaitingDataSize(unsigned long& size, unsigned long timeout);
    virtual bool IsWaitingDataAvailable(unsigned long timeout);
    virtual bool IsWritable(unsigned long timeout);
    virtual int IsReadableAndOrWritable(int mode, unsigned long timeout);
    virtual bool GetBroadcastOption(bool& enabled);
    virtual bool GetDebugOption(bool& enabled);  // guess
    virtual bool GetLingerOption(bool& enabled, unsigned long& time);
    virtual bool GetRouteOption(bool& enabled);
    virtual bool GetKeepAliveOption(bool& enabled);
    virtual bool GetOOBOption(bool& enabled);
    virtual bool GetReceiveBufferOption(unsigned long& size);
    virtual bool GetSendBufferOption(unsigned long& size);
    virtual bool GetReuseAddressOption(bool& enabled);
    virtual bool GetSendTimeout(unsigned long& time);
    virtual bool GetReceiveTimeout(unsigned long& time);
    virtual bool SetBroadcastOption(bool enabled);
    virtual bool SetDebugOption(bool enabled);  // guess
    virtual bool SetLingerOption(bool enabled, unsigned long time);
    virtual bool SetRouteOption(bool enabled);
    virtual bool SetKeepAliveOption(bool enabled);
    virtual bool SetOOBOption(bool enabled);
    virtual bool SetReceiveBufferOption(unsigned long size);  // guess
    virtual bool SetSendBufferOption(unsigned long size);  // guess
    virtual bool SetReuseAddressOption(bool enabled);  // guess
    virtual bool SetSendTimeout(unsigned long time);  // guess
    virtual bool SetReceiveTimeout(unsigned long time);  // guess
    virtual bool Unknown60(unsigned int socket, int event, int error);  // guess
    virtual void FinalRelease();
    virtual bool InitAsyncSystem();
    virtual bool ShutdownAsyncSystem();

    bool mbInitialized;             // guess
    uint32 mRefCount;  // guess
    uint32 mUnknown0C;
    uint32 mSocket;  // guess
    uint32 mUnknown14;
    bool mbBound;                   // guess
    cRZSocketAddress mAddress;      // guess
    cRZSocketAddress mPeerAddress;  // guess
    int mFamily;  // guess
    int mType;  // guess
    int mProtocol;  // guess
    cRZSocketError mLastError;  // guess
    bool mbSaveSocketOnDelete;  // guess
    cIGZMessageTarget2* mpTarget;  // guess
    long mEvents;  // guess
    HWND* mpWindow;  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();
    virtual void Want04();
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();
    virtual void Want07();
    virtual void Want08();
    virtual void Want09();
    virtual void Want10();
    virtual void SetData(uint32 data);  // guess
    virtual void SetSocket(cRZNetSocket* socket);  // guess
    virtual void Want13();
    virtual void Want14();
    virtual void Want15();
    virtual void SetWaitResult(bool result);  // guess
    virtual void GetResult(void** out);  // guess
    char mUnknown04[0x28];
};

class cIGZNetStreamSocket : public cIGZUnknown {
public:
    virtual void Unknown03() = 0;
    virtual bool IsSocketReady() = 0;  // guess
    virtual bool CloseSocket() = 0;
    virtual bool ShutDownSocket(int mode) = 0;
    virtual bool Listen(int backlog) = 0;  // guess
    virtual bool Close() = 0;  // guess
    virtual bool Connect(const cRZSocketAddress& address, unsigned long a, unsigned long b) = 0;  // guess
    virtual bool DoConnect(unsigned long a, unsigned long b) = 0;  // guess
    virtual void Unknown11() = 0;
    virtual void Unknown12() = 0;
    virtual bool Accept(long* newSocket, cRZSocketAddress* address, bool* accepted) = 0;  // guess
    virtual bool AcceptInto(cIGZNetStreamSocket* socket, bool* accepted) = 0;  // guess
    virtual bool SetConnectionInfo(unsigned long socket, const cRZSocketAddress& address,
                                   int state, int family, int type, int protocol) = 0;  // guess
    virtual bool Receive(void* buffer, long* length) = 0;  // guess
    virtual bool ReceivePeek(void* buffer, long* length) = 0;  // guess
    virtual bool Send(const void* buffer, long* length, int flags) = 0;  // guess
    virtual bool ReceiveOOB(void* buffer, long* length) = 0;  // guess
    virtual bool SendOOB(const void* buffer, long* length, int flags) = 0;  // guess
};

class cIGZNetDatagramSocket : public cIGZUnknown {
public:
    virtual void Unknown03() = 0;
    virtual unsigned long GetGlobal() = 0;  // guess
    virtual bool SetGlobal(unsigned long value) = 0;  // guess
    virtual bool ReceiveFrom(void* buffer, long* length, cRZSocketAddress* address) = 0;  // guess
    virtual bool Receive(void* buffer, long* length, cRZSocketAddress* address) = 0;  // guess
    virtual bool SendToAddr(const void* buffer, long* length) = 0;  // guess
    virtual bool SendTo(const void* buffer, long* length, const cRZSocketAddress* address) = 0;  // guess
};

unsigned int gUnknownNetGlobal;  // guess

class cRZNetDatagramSocket : public cIGZNetDatagramSocket, public cRZNetSocket {
public:
    cRZNetDatagramSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual unsigned long GetGlobal();
    virtual bool SetGlobal(unsigned long value);
    virtual bool SendToAddr(const void* buffer, long* length);
    virtual bool SendTo(const void* buffer, long* length, const cRZSocketAddress* address);
};

class cRZNetStreamSocket : public cIGZNetStreamSocket, public cRZNetSocket {
public:
    cRZNetStreamSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsSocketReady();
    virtual bool CloseSocket();
    virtual bool ShutDownSocket(int mode);
    virtual bool Listen(int backlog);
    virtual bool Close();
    virtual bool Connect(const cRZSocketAddress& address, unsigned long a, unsigned long b);
    virtual bool DoConnect(unsigned long a, unsigned long b);
    virtual bool Accept(long* newSocket, cRZSocketAddress* address, bool* accepted);
    virtual bool AcceptInto(cIGZNetStreamSocket* socket, bool* accepted);
    virtual bool SetConnectionInfo(unsigned long socket, const cRZSocketAddress& address,
                                   int state, int family, int type, int protocol);
    virtual bool Receive(void* buffer, long* length);
    virtual bool ReceivePeek(void* buffer, long* length);
    virtual bool Send(const void* buffer, long* length, int flags);
    virtual bool ReceiveOOB(void* buffer, long* length);
    virtual bool SendOOB(const void* buffer, long* length, int flags);

    int mUnknown68;  // guess
};

cRZNetDatagramSocket::cRZNetDatagramSocket() {  // guess
}

// Not matching yet: the game spills this into an extra stack slot.
cRZNetStreamSocket::cRZNetStreamSocket() {
    mUnknown68 = 0;
    mProtocol = 0;
    mFamily = AF_INET;
    mType = SOCK_STREAM;
}

int cRZSocketError::Set(int code) {
    int mapped = MapSocketError(code);
    mRaw = code;
    mCode = mapped;
    return mapped;
}

unsigned long cRZNetDatagramSocket::GetGlobal() {
    return gUnknownNetGlobal;
}

bool cRZNetDatagramSocket::SetGlobal(unsigned long value) {
    gUnknownNetGlobal = value;
    return true;
}

bool cRZNetDatagramSocket::SendToAddr(const void* buffer, long* length) {
    return SendTo(buffer, length, &mPeerAddress);
}

// Not matching yet: register allocation differs slightly.
bool cRZNetDatagramSocket::SendTo(const void* buffer, long* length, const cRZSocketAddress* address) {
    if (*length > 0) {
        int result = sendto(mSocket, (const char*)buffer, *length, 0, (const sockaddr*)address, sizeof(*address));
        if (result == SOCKET_ERROR) {
            *length = 0;
            int errorCode = WSAGetLastError();
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode == 0x2733)
                return true;
            if (errorCode == 0x2734)
                return true;
            return false;
        }
        *length = result;
        return true;
    }
    return *length == 0;
}

bool cRZNetStreamSocket::IsSocketReady() {
    if (mSocket != INVALID_SOCKET) {
        int result;
        {
            timeval time;
            fd_set readSet;
            FD_ZERO(&readSet);
            FD_SET(mSocket, &readSet);
            time.tv_sec = 0;
            time.tv_usec = 0;
            result = select(1, &readSet, 0, 0, &time);
        }
        if (result != SOCKET_ERROR)
            return true;
        {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
        }
        mSocket = INVALID_SOCKET;
        mUnknown68 = 0;
        return false;
    }
    return false;
}

bool cRZNetStreamSocket::CloseSocket() {
    mUnknown68 = 0;
    return cRZNetSocket::CloseSocket();
}

bool cRZNetStreamSocket::ShutDownSocket(int mode) {
    mUnknown68 = 4;
    return cRZNetSocket::ShutDownSocket(mode);
}

bool cRZNetStreamSocket::Listen(int backlog) {
    if (listen(mSocket, backlog)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    mUnknown68 = 3;
    return true;
}

bool cRZNetStreamSocket::Close() {
    if (mSocket != INVALID_SOCKET) {
        int result = closesocket(mSocket);
        mSocket = INVALID_SOCKET;
        if (result) {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
            return false;
        }
        mUnknown68 = 0;
    }
    return true;
}

bool cRZNetStreamSocket::Connect(const cRZSocketAddress& address, unsigned long a, unsigned long b) {
    SetPeerSocketAddress(address);
    return DoConnect(a, b);
}

bool cRZNetStreamSocket::Accept(long* newSocket, cRZSocketAddress* address, bool* accepted) {
    int length = sizeof(*address);
    long result = accept(mSocket, (sockaddr*)address, &length);
    *newSocket = result;
    if (result == SOCKET_ERROR) {
        int errorCode = WSAGetLastError();
        *accepted = false;
        cRZSocketError error(errorCode);
        mLastError = error;
        return errorCode == 0x2733;
    }
    *accepted = true;
    return true;
}

bool cRZNetStreamSocket::AcceptInto(cIGZNetStreamSocket* socket, bool* accepted) {
    cRZSocketAddress address;
    long newSocket;
    bool result = Accept(&newSocket, &address, accepted);
    if (result && *accepted)
        socket->SetConnectionInfo(newSocket, address, 2, mFamily, mType, mProtocol);
    return result;
}

bool cRZNetStreamSocket::SetConnectionInfo(unsigned long socket, const cRZSocketAddress& address,
                                           int state, int family, int type, int protocol) {
    mSocket = socket;
    mPeerAddress = address;
    mUnknown68 = state;
    mFamily = family;
    mType = type;
    mProtocol = protocol;
    return true;
}

// Not matching yet: register allocation differs slightly.
bool cRZNetStreamSocket::Receive(void* buffer, long* length) {
    int result;
    int errorCode;
    if (*length > 0) {
        result = recv(mSocket, (char*)buffer, *length, 0);
        if (result == SOCKET_ERROR) {
            *length = 0;
            errorCode = WSAGetLastError();
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode == 0x2733)
                return true;
            if (errorCode == 0x2734)
                return true;
            return false;
        }
        if (result == 0) {
            *length = 0;
            cRZSocketError error(0x2749);
            mLastError = error;
            CloseSocket();
            return false;
        }
        *length = result >= 0 ? result : 0;
        return true;
    }
    return *length == 0;
}

bool cRZNetDatagramSocket::QueryInterface(uint32 id, void** out) {
    if (id != 0xec7ccc9c)
        return cRZNetSocket::QueryInterface(id, out);
    *out = this;
    static_cast<cIGZNetDatagramSocket*>(this)->AddRef();
    return true;
}

bool cRZNetStreamSocket::QueryInterface(uint32 id, void** out) {
    if (id != 0xec7cccb5)
        return cRZNetSocket::QueryInterface(id, out);
    *out = this;
    static_cast<cIGZNetStreamSocket*>(this)->AddRef();
    return true;
}

uint32 cRZNetDatagramSocket::AddRef() {
    return cRZNetSocket::AddRef();
}

uint32 cRZNetDatagramSocket::Release() {
    return cRZNetSocket::Release();
}

uint32 cRZNetStreamSocket::AddRef() {
    return cRZNetSocket::AddRef();
}

uint32 cRZNetStreamSocket::Release() {
    return cRZNetSocket::Release();
}

cRZNetSocket::cRZNetSocket()
    : mbInitialized(false), mRefCount(0), mUnknown0C(0), mSocket(INVALID_SOCKET),
      mbBound(false), mFamily(AF_INET), mType(SOCK_STREAM), mProtocol(0),
      mLastError(0), mbSaveSocketOnDelete(false), mpTarget(0), mEvents(0), mpWindow(0) {
}

void cRZNetSocket::FinalRelease() {
    Shutdown();
    delete this;
}

bool cRZNetSocket::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xcc7ccc99:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZNetSocket::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

bool cRZNetSocket::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        if (mSocket != INVALID_SOCKET && !mbSaveSocketOnDelete)
            CloseSocket();
        ShutdownAsyncSystem();
        if (mpTarget) {
            mpTarget->Release();
            mpTarget = 0;
        }
    }
    return true;
}

bool cRZNetSocket::IsSocketCreated() {
    return mSocket != INVALID_SOCKET;
}

bool cRZNetSocket::CloseSocket() {
    if (mSocket != INVALID_SOCKET) {
        int result = closesocket(mSocket);
        mSocket = INVALID_SOCKET;
        if (result) {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
            mbBound = false;
            return false;
        }
    }
    mbBound = false;
    return true;
}

bool cRZNetSocket::ShutDownSocket(int mode) {
    if (mSocket != INVALID_SOCKET && shutdown(mSocket, mode)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::CreateSocket() {
    if (!IsSocketCreated()) {
        mSocket = socket(mFamily, mType, mProtocol);
        if (mSocket == INVALID_SOCKET) {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
            return false;
        }
        return true;
    }
    return false;
}

bool cRZNetSocket::BindSocket() {
    return BindSocket(mAddress);
}

bool cRZNetSocket::BindSocket(const cRZSocketAddress& address) {
    mAddress = address;
    if (bind(mSocket, (const sockaddr*)&mAddress, sizeof(mAddress))) {
        mbBound = false;
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    mbBound = true;
    return true;
}

bool cRZNetSocket::SetSocketStyle(int family, int type, int protocol) {
    mFamily = family;
    mType = type;
    mProtocol = protocol;
    return true;
}

bool cRZNetSocket::GetSocketAddress(cRZSocketAddress& address, uint32& socket) {
    int length = sizeof(address);
    if (getsockname(socket, (sockaddr*)&address, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::GetMyAddress(cRZSocketAddress& address) {
    return GetSocketAddress(address, mSocket);
}

bool cRZNetSocket::SetMyAddress(const cRZSocketAddress& address) {
    mAddress = address;
    return true;
}

bool cRZNetSocket::GetPeerAddress(cRZSocketAddress& address, uint32& socket) {
    int length = sizeof(address);
    if (getpeername(socket, (sockaddr*)&address, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::GetMyPeerAddress(cRZSocketAddress& address) {
    return GetPeerAddress(address, mSocket);
}

bool cRZNetSocket::SetPeerSocketAddress(const cRZSocketAddress& address) {
    mPeerAddress = address;
    return true;
}

bool cRZNetSocket::SetAsyncNotificationTarget(cIGZMessageTarget2* target) {
    if (mpTarget != target) {
        if (target)
            target->AddRef();
        if (mpTarget)
            mpTarget->Release();
        mpTarget = target;
    }
    return true;
}

bool cRZNetSocket::StartAsyncStandardNotification() {
    return StartAsyncCustomNotification(FD_READ | FD_WRITE | FD_OOB | FD_CONNECT | FD_CLOSE);
}

bool cRZNetSocket::StartAsyncAcceptNotification() {
    return StartAsyncCustomNotification(FD_ACCEPT);
}

bool cRZNetSocket::StartAsyncCustomNotification(long events) {
    if (InitAsyncSystem()) {
        mEvents = events;
        if (WSAAsyncSelect(mSocket, *mpWindow, 0x52d, events)) {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
            return false;
        }
        if (!mEvents)
            ShutdownAsyncSystem();
        return true;
    }
    return false;
}

bool cRZNetSocket::StopAsyncNotification() {
    return StartAsyncCustomNotification(0);
}

bool cRZNetSocket::GetWaitingDataSize(unsigned long& size, unsigned long timeout) {
    if (timeout) {
        int result;
        {
            timeval time;
            timeval* pTime = 0;
            if (timeout != (unsigned long)-1) {
                time.tv_sec = timeout / 1000;
                time.tv_usec = timeout % 1000 * 1000;
                pTime = &time;
            }
            fd_set readSet;
            FD_ZERO(&readSet);
            FD_SET(mSocket, &readSet);
            result = select(1, &readSet, 0, 0, pTime);
        }
        if (result == SOCKET_ERROR) {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
            return false;
        }
        if (!result) {
            size = 0;
            return true;
        }
    }
    if (ioctlsocket(mSocket, FIONREAD, &size)) {
        size = 0;
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::IsWaitingDataAvailable(unsigned long timeout) {
    int result;
    {
        timeval time;
        timeval* pTime = 0;
        if (timeout != (unsigned long)-1) {
            time.tv_sec = timeout / 1000;
            time.tv_usec = timeout % 1000 * 1000;
            pTime = &time;
        }
        fd_set readSet;
        FD_ZERO(&readSet);
        FD_SET(mSocket, &readSet);
        result = select(1, &readSet, 0, 0, pTime);
    }
    if (result == SOCKET_ERROR) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        mSocket = INVALID_SOCKET;
        return false;
    }
    return result != 0;
}

bool cRZNetSocket::IsWritable(unsigned long timeout) {
    int result;
    {
        timeval time;
        timeval* pTime = 0;
        if (timeout != (unsigned long)-1) {
            time.tv_sec = timeout / 1000;
            time.tv_usec = timeout % 1000 * 1000;
            pTime = &time;
        }
        fd_set writeSet;
        FD_ZERO(&writeSet);
        FD_SET(mSocket, &writeSet);
        result = select(1, 0, &writeSet, 0, pTime);
    }
    if (result == SOCKET_ERROR) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return result != 0;
}

int cRZNetSocket::IsReadableAndOrWritable(int mode, unsigned long timeout) {
    timeval time;
    timeval* pTime = 0;
    if (timeout != (unsigned long)-1) {
        time.tv_sec = timeout / 1000;
        time.tv_usec = timeout % 1000 * 1000;
        pTime = &time;
    }
    fd_set readSet;
    fd_set writeSet;
    FD_ZERO(&readSet);
    if (mode & 1)
        FD_SET(mSocket, &readSet);
    FD_ZERO(&writeSet);
    if (mode & 2)
        FD_SET(mSocket, &writeSet);
    if (select(0, (mode & 1) ? &readSet : 0, (mode & 2) ? &writeSet : 0, 0, pTime) == SOCKET_ERROR)
        return -4;
    int result = 0;
    if (FD_ISSET(mSocket, &readSet))
        result = 1;
    if (FD_ISSET(mSocket, &writeSet))
        result |= 2;
    return result;
}

bool cRZNetSocket::GetBroadcastOption(bool& enabled) {
    int value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_BROADCAST, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value != 0;
    return true;
}

bool cRZNetSocket::GetDebugOption(bool& enabled) {
    int value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_DEBUG, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value != 0;
    return true;
}

bool cRZNetSocket::GetLingerOption(bool& enabled, unsigned long& time) {
    linger value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_LINGER, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value.l_onoff != 0;
    time = value.l_linger;
    return true;
}

bool cRZNetSocket::GetRouteOption(bool& enabled) {
    int value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_DONTROUTE, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value == 0;
    return true;
}

bool cRZNetSocket::GetKeepAliveOption(bool& enabled) {
    int value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_KEEPALIVE, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value != 0;
    return true;
}

bool cRZNetSocket::GetOOBOption(bool& enabled) {
    int value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_OOBINLINE, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value != 0;
    return true;
}

bool cRZNetSocket::GetReceiveBufferOption(unsigned long& size) {
    int length = sizeof(size);
    if (getsockopt(mSocket, SOL_SOCKET, SO_RCVBUF, (char*)&size, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::GetSendBufferOption(unsigned long& size) {
    int length = sizeof(size);
    if (getsockopt(mSocket, SOL_SOCKET, SO_SNDBUF, (char*)&size, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::GetReuseAddressOption(bool& enabled) {
    int value;
    int length = sizeof(value);
    if (getsockopt(mSocket, SOL_SOCKET, SO_REUSEADDR, (char*)&value, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    enabled = value != 0;
    return true;
}

bool cRZNetSocket::GetSendTimeout(unsigned long& time) {
    int length = sizeof(time);
    if (getsockopt(mSocket, SOL_SOCKET, SO_SNDTIMEO, (char*)&time, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::GetReceiveTimeout(unsigned long& time) {
    int length = sizeof(time);
    if (getsockopt(mSocket, SOL_SOCKET, SO_RCVTIMEO, (char*)&time, &length)) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetBroadcastOption(bool enabled) {
    int value = enabled;
    if (setsockopt(mSocket, SOL_SOCKET, SO_BROADCAST, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetDebugOption(bool enabled) {
    int value = enabled;
    if (setsockopt(mSocket, SOL_SOCKET, SO_DEBUG, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetReceiveBufferOption(unsigned long size) {
    if (setsockopt(mSocket, SOL_SOCKET, SO_RCVBUF, (const char*)&size, sizeof(size))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetSendBufferOption(unsigned long size) {
    if (setsockopt(mSocket, SOL_SOCKET, SO_SNDBUF, (const char*)&size, sizeof(size))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetReuseAddressOption(bool enabled) {
    int value = enabled;
    if (setsockopt(mSocket, SOL_SOCKET, SO_REUSEADDR, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetSendTimeout(unsigned long time) {
    if (setsockopt(mSocket, SOL_SOCKET, SO_SNDTIMEO, (const char*)&time, sizeof(time))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetReceiveTimeout(unsigned long time) {
    if (setsockopt(mSocket, SOL_SOCKET, SO_RCVTIMEO, (const char*)&time, sizeof(time))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetLingerOption(bool enabled, unsigned long time) {
    linger value;
    if (enabled)
        value.l_onoff = 1;
    else
        value.l_onoff = 0;
    value.l_linger = (u_short)time;
    if (setsockopt(mSocket, SOL_SOCKET, SO_LINGER, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetRouteOption(bool enabled) {
    int value = !enabled;
    if (setsockopt(mSocket, SOL_SOCKET, SO_DONTROUTE, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetKeepAliveOption(bool enabled) {
    int value = enabled;
    if (setsockopt(mSocket, SOL_SOCKET, SO_KEEPALIVE, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

bool cRZNetSocket::SetOOBOption(bool enabled) {
    int value = enabled;
    if (setsockopt(mSocket, SOL_SOCKET, SO_OOBINLINE, (const char*)&value, sizeof(value))) {
        cRZSocketError error(WSAGetLastError());
        mLastError = error;
        return false;
    }
    return true;
}

// Not matching yet: the game function has an exception frame.
bool cRZNetSocket::Unknown60(unsigned int socket, int event, int error) {
    if (error) {
        cRZSocketError e(error);
        mLastError = e;
    }
    cTempRefCount<cTSWantMessage> message(new cTSWantMessage);
    message->SetSocket(this);
    message->SetWaitResult(error != 0);
    if (socket == mSocket) {
        switch (event) {
        case FD_READ:
            message->SetType(0xab2045c3);
            break;
        case FD_WRITE:
            message->SetType(0xab2045c4);
            break;
        case FD_OOB:
            message->SetType(0xab2045c6);
            break;
        case FD_ACCEPT:
            message->SetType(0xab2045ca);
            break;
        case FD_CONNECT:
            message->SetType(0xab2045d2);
            break;
        case FD_CLOSE:
            message->SetType(0xab2045e2);
            break;
        }
        Unknown61(message);
        if (mpTarget)
            mpTarget->SendMessage(message);
        return true;
    }
    return false;
}

LRESULT CALLBACK SocketWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {  // guess
    if (msg == 0x52d) {
        cRZNetSocket* socket = (cRZNetSocket*)GetWindowLongA(hwnd, -21);
        if (socket) {
            socket->Unknown60((unsigned int)wParam, LOWORD(lParam), HIWORD(lParam));
            return 0;
        }
    }
    return DefWindowProcA(hwnd, msg, wParam, lParam);
}

bool cRZNetSocket::InitAsyncSystem() {
    if (!mpWindow) {
        mpWindow = new HWND;
        HINSTANCE hInstance = GetModuleHandleA(0);
        WNDCLASSA wc;
        if (!GetClassInfoA(hInstance, "SocketWindowClass", &wc)) {
            wc.hCursor = LoadCursorA(0, (LPCSTR)0x7f00);
            wc.hIcon = LoadIconA(0, (LPCSTR)0x7f03);
            wc.lpszMenuName = 0;
            wc.lpszClassName = "SocketWindowClass";
            wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
            wc.hInstance = hInstance;
            wc.style = 0;
            wc.lpfnWndProc = SocketWndProc;
            wc.cbWndExtra = 4;
            wc.cbClsExtra = 0;
            RegisterClassA(&wc);
        }
        HWND hwnd = CreateWindowExA(0, "SocketWindowClass", "SocketWindow", 0, 0, 0, 16, 16, 0, 0, hInstance, 0);
        if (!hwnd)
            return false;
        SetWindowLongA(hwnd, -21, (LONG)this);
        *mpWindow = hwnd;
    }
    return true;
}

bool cRZNetSocket::ShutdownAsyncSystem() {
    if (mpWindow) {
        DestroyWindow(*mpWindow);
        delete (void*)mpWindow;
        mpWindow = 0;
    }
    return true;
}
