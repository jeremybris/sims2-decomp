// cRZNetStreamSocket: a TCP socket. More of its methods are in cRZNetSocket.cpp.
// The winsock calls go straight to the import thunks, not through __imp_ pointers.
#define WINSOCK_API_LINKAGE
#include <winsock2.h>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

int MapSocketError(int code);              // guess
void CloseSocketTimeout(void* socket);     // guess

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

class cRZTimer {  // guess
public:
    cRZTimer();
    ~cRZTimer();
    bool SetCallbackFunction(void (*callback)(void* data), void* data);
    bool StartOneShot(unsigned long period, cIGZUnknown* owner);

    char mUnknown00[0x28];  // guess
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType() const;  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual void Message09(); virtual void Message10(); virtual void Message11(); virtual void Message12();
    virtual void Message13();
    virtual int GetErrorCode();  // guess
};

class cIGZNetSocket : public cIGZUnknown {
public:
    virtual void Socket03(); virtual void Socket04(); virtual void Socket05(); virtual void Socket06();
    virtual void Socket07(); virtual void Socket08(); virtual void Socket09(); virtual void Socket10();
    virtual void Socket11(); virtual void Socket12(); virtual void Socket13(); virtual void Socket14();
    virtual void Socket15(); virtual void Socket16(); virtual void Socket17(); virtual void Socket18();
    virtual void Socket19(); virtual void Socket20(); virtual void Socket21(); virtual void Socket22();
    virtual void Socket23(); virtual void Socket24(); virtual void Socket25(); virtual void Socket26();
    virtual void Socket27(); virtual void Socket28(); virtual void Socket29(); virtual void Socket30();
    virtual void Socket31(); virtual void Socket32(); virtual void Socket33(); virtual void Socket34();
    virtual void Socket35(); virtual void Socket36(); virtual void Socket37(); virtual void Socket38();
    virtual void Socket39(); virtual void Socket40(); virtual void Socket41(); virtual void Socket42();
    virtual void Socket43(); virtual void Socket44(); virtual void Socket45(); virtual void Socket46();
    virtual void Socket47(); virtual void Socket48(); virtual void Socket49(); virtual void Socket50();
    virtual void Socket51(); virtual void Socket52(); virtual void Socket53(); virtual void Socket54();
    virtual void Socket55(); virtual void Socket56(); virtual void Socket57(); virtual void Socket58();
    virtual void Socket59(); virtual void Socket60();
    virtual bool DoMessage(cIGZMessage2* message);
};

class cRZNetSocket : public cIGZNetSocket {
public:
    cRZNetSocket();
    virtual ~cRZNetSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    bool mbInitialized;             // guess
    uint32 mRefCount;               // guess
    uint32 mUnknown0C;
    uint32 mSocket;                 // guess
    uint32 mUnknown14;
    bool mbBound;                   // guess
    cRZSocketAddress mAddress;      // guess
    cRZSocketAddress mPeerAddress;  // guess
    int mFamily;                    // guess
    int mType;                      // guess
    int mProtocol;                  // guess
    cRZSocketError mLastError;      // guess
    bool mbSaveSocketOnDelete;      // guess
    void* mpTarget;                 // guess
    long mEvents;                   // guess
    void* mpWindow;                 // guess
};

class cIGZNetStreamSocket : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual bool CloseSocket();
    virtual void Stream06();
    virtual void Stream07();
    virtual void Stream08();
    virtual void Stream09();
    virtual bool Connect(bool& connected, unsigned long timeout);
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual bool Read(void* buffer, long& length);
    virtual bool Peek(void* buffer, long& length);
    virtual bool Write(const void* buffer, long& length, int flags);
    virtual bool ReadOOB(void* buffer, long& length);
    virtual bool WriteOOB(const void* buffer, long& length, int flags);
};

class cRZNetStreamSocket : public cIGZNetStreamSocket, public cRZNetSocket {
public:
    cRZNetStreamSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CloseSocket();
    virtual bool Connect(bool& connected, unsigned long timeout);
    virtual bool Read(void* buffer, long& length);
    virtual bool Peek(void* buffer, long& length);
    virtual bool Write(const void* buffer, long& length, int flags);
    virtual bool ReadOOB(void* buffer, long& length);
    virtual bool WriteOOB(const void* buffer, long& length, int flags);
    virtual bool DoMessage(cIGZMessage2* message);

    int mState;  // guess
};

// Not matching yet (stands in for the constructor, so the vtables are emitted here)
cRZNetStreamSocket::cRZNetStreamSocket() {}  // guess

bool cRZNetStreamSocket::Connect(bool& connected, unsigned long timeout) {
    cRZTimer timer;
    if (timeout && !mEvents) {
        timer.SetCallbackFunction(CloseSocketTimeout, (void*)mSocket);
        timer.StartOneShot(timeout, 0);
    }
    if (connect(mSocket, (sockaddr*)&mPeerAddress, sizeof(mPeerAddress)) != 0) {
        int errorCode = WSAGetLastError();
        connected = false;
        cRZSocketError error(errorCode);
        mLastError = error;
        return errorCode == 0x2733;
    }
    connected = true;
    mState = 2;
    return true;
}

// Not matching yet
bool cRZNetStreamSocket::Read(void* buffer, long& length) {
    if (length > 0) {
        int result = recv(mSocket, (char*)buffer, length, 0);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode != 0x2733 && errorCode != 0x2734)
                return false;
        } else if (result == 0) {
            length = 0;
            cRZSocketError error(0x2749);
            mLastError = error;
            CloseSocket();
            return false;
        } else {
            length = result >= 0 ? result : 0;
        }
        return true;
    }
    return length == 0;
}

bool cRZNetStreamSocket::Peek(void* buffer, long& length) {
    if (length != 0) {
        int result = recv(mSocket, (char*)buffer, length, MSG_PEEK);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode == 0x2733)
                return true;
            if (errorCode == 0x2734)
                return true;
            return false;
        } else if (result == 0) {
            length = 0;
            cRZSocketError error(0x2749);
            mLastError = error;
            CloseSocket();
        } else {
            length = result;
            return true;
        }
        return false;
    }
    return true;
}

bool cRZNetStreamSocket::Write(const void* buffer, long& length, int flags) {
    if (length > 0) {
        int result = send(mSocket, (const char*)buffer, length, flags);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode != 0x2733 && errorCode != 0x2734)
                return false;
        } else {
            length = result;
        }
        return true;
    }
    return length == 0;
}

// Not matching yet
bool cRZNetStreamSocket::ReadOOB(void* buffer, long& length) {
    if (length > 0) {
        int result = recv(mSocket, (char*)buffer, length, MSG_OOB);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode != 0x2733 && errorCode != 0x2734)
                return false;
        } else if (result == 0) {
            length = 0;
            cRZSocketError error(0x2749);
            mLastError = error;
            CloseSocket();
            return false;
        } else {
            length = result;
        }
        return true;
    }
    return length == 0;
}

bool cRZNetStreamSocket::WriteOOB(const void* buffer, long& length, int flags) {
    if (length > 0) {
        int result = send(mSocket, (const char*)buffer, length, flags | MSG_OOB);
        if (result == SOCKET_ERROR) {
            int errorCode = WSAGetLastError();
            length = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
            if (errorCode != 0x2733 && errorCode != 0x2734)
                return false;
        } else {
            length = result;
        }
        return true;
    }
    return length == 0;
}

bool cRZNetStreamSocket::DoMessage(cIGZMessage2* message) {
    uint32 type = message->GetType();
    if (type == FD_CONNECT) {
        int errorCode = message->GetErrorCode();
        if (errorCode) {
            mState = 0;
            cRZSocketError error(errorCode);
            mLastError = error;
        } else {
            mState = 2;
        }
    } else if (type == FD_CLOSE) {
        mState = 0;
    }
    return true;
}
