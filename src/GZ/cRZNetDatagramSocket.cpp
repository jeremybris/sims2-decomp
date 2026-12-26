// cRZNetDatagramSocket: reading and writing datagrams.
// The winsock calls go straight to the import thunks, not through __imp_ pointers.
#define WINSOCK_API_LINKAGE
#include <winsock2.h>

#include "IGZUnknown.h"

struct cRZSocketAddress {
    cRZSocketAddress();

    short mFamily;  // guess
    char mData[14];  // guess
};

class cRZSocketError {
public:
    cRZSocketError(int code);
    cRZSocketError& operator=(const cRZSocketError& other);
    virtual int Set(int code);  // guess

    int mCode;  // guess
    int mRaw;   // guess
};

class cIGZNetDatagramSocket : public cIGZUnknown {
public:
    virtual void Unknown03() = 0;
    virtual unsigned long GetGlobal() = 0;           // guess
    virtual bool SetGlobal(unsigned long value) = 0;  // guess
    virtual bool Read(void* buffer, long& length, const cRZSocketAddress& address) = 0;
    virtual bool Peek(void* buffer, long& length, const cRZSocketAddress& address) = 0;
};

class cIGZNetSocket : public cIGZUnknown {};

class cRZNetSocket : public cIGZNetSocket {
public:
    bool mbInitialized;             // guess
    uint32 mRefCount;               // guess
    uint32 mUnknown0C;              // guess
    uint32 mSocket;                 // guess
    uint32 mUnknown14;              // guess
    bool mbBound;                   // guess
    cRZSocketAddress mAddress;      // guess
    cRZSocketAddress mPeerAddress;  // guess
    int mFamily;                    // guess
    int mType;                      // guess
    int mProtocol;                  // guess
    cRZSocketError mLastError;      // guess
};

class cRZNetDatagramSocket : public cIGZNetDatagramSocket, public cRZNetSocket {
public:
    virtual bool Read(void* buffer, long& length, const cRZSocketAddress& address);
    virtual bool Peek(void* buffer, long& length, const cRZSocketAddress& address);
};

// Not matching yet
bool cRZNetDatagramSocket::Read(void* buffer, long& length, const cRZSocketAddress& address) {
    int addressLength = sizeof(address);
    if (length > 0) {
        int result = recvfrom(mSocket, (char*)buffer, length, 0, (sockaddr*)&address, &addressLength);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode != 0x2733 && errorCode != 0x2738 && errorCode != 0x2734)
                return false;
        } else {
            length = result < 0 ? 0 : result;
        }
        return true;
    }
    return length == 0;
}

bool cRZNetDatagramSocket::Peek(void* buffer, long& length, const cRZSocketAddress& address) {
    if (length > 0) {
        int addressLength = sizeof(address);
        int result = recvfrom(mSocket, (char*)buffer, length, MSG_PEEK, (sockaddr*)&address, &addressLength);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode != 0x2733 && errorCode != 0x2738 && errorCode != 0x2734)
                return false;
        } else {
            length = result;
        }
        return true;
    }
    return length == 0;
}
