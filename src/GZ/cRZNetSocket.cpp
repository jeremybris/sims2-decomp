// The winsock calls go straight to the import thunks, not through __imp_ pointers.
#define WINSOCK_API_LINKAGE
#include <winsock2.h>

#include "IGZUnknown.h"

class cIGZMessageTarget2 : public cIGZUnknown {
};

struct cRZSocketAddress {
    short mFamily;  // guess
    char mData[14];  // guess
};

class cRZSocketError {
public:
    cRZSocketError(int code);
    cRZSocketError& operator=(const cRZSocketError& other);

    int mData[3];  // guess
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
    virtual void Unknown37() = 0;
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
    virtual void Unknown49() = 0;
    virtual bool SetLingerOption(bool enabled, unsigned long time) = 0;
    virtual bool SetRouteOption(bool enabled) = 0;
    virtual bool SetKeepAliveOption(bool enabled) = 0;
    virtual bool SetOOBOption(bool enabled) = 0;
    virtual void Unknown54() = 0;
    virtual void Unknown55() = 0;
    virtual void Unknown56() = 0;
    virtual void Unknown57() = 0;
    virtual void Unknown58() = 0;
    virtual void Unknown59() = 0;
    virtual void Unknown60() = 0;
    virtual void Unknown61() = 0;
    virtual void Unknown62() = 0;
};

class cRZNetSocket : public cIGZNetSocket {
public:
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
    virtual bool SetLingerOption(bool enabled, unsigned long time);
    virtual bool SetRouteOption(bool enabled);
    virtual bool SetKeepAliveOption(bool enabled);
    virtual bool SetOOBOption(bool enabled);
    virtual void FinalRelease();
    virtual bool InitAsyncSystem();
    virtual void ShutdownAsyncSystem();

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

// Not matching yet: the game sets al before clearing mbBound.
bool cRZNetSocket::CloseSocket() {
    if (mSocket != INVALID_SOCKET) {
        int result = closesocket(mSocket);
        mSocket = INVALID_SOCKET;
        if (result) {
            cRZSocketError error(WSAGetLastError());
            mLastError = error;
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
