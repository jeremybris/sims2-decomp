#include <map>

#include "IGZUnknown.h"

struct cGZMessage {
    cGZMessage(uint32 type) : mType(type), mData1(0), mData2(0), mData3(0) {}
    cGZMessage(const cGZMessage& other)
        : mType(other.mType), mData1(other.mData1), mData2(other.mData2), mData3(other.mData3) {}
    cGZMessage& operator=(const cGZMessage& other) {
        mType = other.mType;
        mData1 = other.mData1;
        mData2 = other.mData2;
        mData3 = other.mData3;
        return *this;
    }

    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZMessageServer : public cIGZUnknown {
public:
    virtual bool MessageSend(cGZMessage& message);  // guess
};

class cServiceRef {
public:
    void Release();
    cIGZMessageServer* mpService;
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
};

class cIGZWinKeyAccelerator : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool RegisterAccelerator(uint32 keyCode, uint32 messageID) = 0;
    virtual bool RegisterAccelerator(uint32 keyCode, const cGZMessage& message) = 0;
    virtual bool UnregisterAccelerator(uint32 keyCode) = 0;
    virtual bool IsAcceleratorPresent(uint32 keyCode, bool includeModifiers, bool includeKeyUp) = 0;
    virtual bool TestForAccelerator(const cGZMessage& input, uint32& messageID) = 0;
    virtual bool TestForAccelerator(const cGZMessage& input, cGZMessage& message) = 0;
    virtual bool TestForAccelerator(uint32 keyCode, uint32 modifiers, bool keyDown, uint32& messageID) = 0;
    virtual bool TestForAccelerator(uint32 keyCode, uint32 modifiers, bool keyDown, cGZMessage& message) = 0;
    virtual uint32 GetKeysForAccelerator(uint32 messageID, uint32* keys, uint32& count) = 0;
    virtual bool ProcessAccelerator(const cGZMessage& input) = 0;
};

typedef std::map<uint32, cGZMessage> tAcceleratorMap;

class cRZWinKeyAccelerator : public cIGZWinKeyAccelerator {
public:
    cRZWinKeyAccelerator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool RegisterAccelerator(uint32 keyCode, uint32 messageID);
    virtual bool RegisterAccelerator(uint32 keyCode, const cGZMessage& message);
    virtual bool UnregisterAccelerator(uint32 keyCode);
    virtual bool IsAcceleratorPresent(uint32 keyCode, bool includeModifiers, bool includeKeyUp);
    virtual bool TestForAccelerator(const cGZMessage& input, uint32& messageID);
    virtual bool TestForAccelerator(const cGZMessage& input, cGZMessage& message);
    virtual bool TestForAccelerator(uint32 keyCode, uint32 modifiers, bool keyDown, uint32& messageID);
    virtual bool TestForAccelerator(uint32 keyCode, uint32 modifiers, bool keyDown, cGZMessage& message);
    virtual uint32 GetKeysForAccelerator(uint32 messageID, uint32* keys, uint32& count);
    virtual bool ProcessAccelerator(const cGZMessage& input);
    virtual ~cRZWinKeyAccelerator();

    void FinalRelease();

    uint32 mRefCount;
    bool mbInitialized;  // guess
    tAcceleratorMap mAccelerators;  // guess
    cIGZMessageServer* mpMessageServer;  // guess
};

cRZWinKeyAccelerator::cRZWinKeyAccelerator() {}  // guess: stands in for the constructor, so the vtables are emitted

bool cRZWinKeyAccelerator::QueryInterface(uint32 id, void** out) {
    if (id == 0xe2c1b3c4) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZWinKeyAccelerator::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

void cRZWinKeyAccelerator::FinalRelease() {
    Shutdown();
    delete this;
}

bool cRZWinKeyAccelerator::Init() {
    if (!mbInitialized) {
        cMessageServerRef server;
        mpMessageServer = server.mpService;
        if (mpMessageServer)
            mpMessageServer->AddRef();
        mbInitialized = true;
    }
    return true;
}

bool cRZWinKeyAccelerator::Shutdown() {
    if (mbInitialized) {
        if (mpMessageServer) {
            mpMessageServer->Release();
            mpMessageServer = 0;
        }
        mbInitialized = false;
    }
    return true;
}

bool cRZWinKeyAccelerator::RegisterAccelerator(uint32 keyCode, const cGZMessage& message) {
    mAccelerators.insert(std::pair<uint32, cGZMessage>(keyCode, message));
    return true;
}

bool cRZWinKeyAccelerator::RegisterAccelerator(uint32 keyCode, uint32 messageID) {
    cGZMessage message(messageID);
    return RegisterAccelerator(keyCode, message);
}

bool cRZWinKeyAccelerator::UnregisterAccelerator(uint32 keyCode) {
    tAcceleratorMap::iterator it = mAccelerators.find(keyCode);
    if (it != mAccelerators.end()) {
        mAccelerators.erase(it);
        return true;
    }
    return false;
}

bool cRZWinKeyAccelerator::IsAcceleratorPresent(uint32 keyCode, bool includeModifiers, bool includeKeyUp) {
    for (tAcceleratorMap::iterator it = mAccelerators.begin(), end = mAccelerators.end(); it != end; ++it) {
        uint32 key = it->first;
        if (!includeModifiers)
            key &= 0xfff8ffff;
        uint32 masked = key;
        if (!includeKeyUp)
            masked &= 0xefffffff;
        if (keyCode == masked)
            return true;
    }
    return false;
}

bool cRZWinKeyAccelerator::TestForAccelerator(uint32 keyCode, uint32 modifiers, bool keyDown, cGZMessage& message) {
    if (keyCode != 0x10 && keyCode != 0x11 && keyCode != 0x12 && modifiers != 0xffffffff) {
        uint32 key = (!keyDown ? 0x10000000 : 0) | ((modifiers & 0xffffff8f) << 16) | keyCode;
        tAcceleratorMap::iterator it = mAccelerators.find(key);
        if (it != mAccelerators.end()) {
            message = it->second;
            return true;
        }
    }
    return false;
}

bool cRZWinKeyAccelerator::TestForAccelerator(uint32 keyCode, uint32 modifiers, bool keyDown, uint32& messageID) {
    cGZMessage message(0);
    if (TestForAccelerator(keyCode, modifiers, keyDown, message)) {
        messageID = message.mType;
        return true;
    }
    return false;
}

bool cRZWinKeyAccelerator::TestForAccelerator(const cGZMessage& input, cGZMessage& message) {
    if (input.mType != 5 && input.mType != 6)
        return false;
    return TestForAccelerator(input.mData1, input.mData2, input.mType == 5, message);
}

bool cRZWinKeyAccelerator::TestForAccelerator(const cGZMessage& input, uint32& messageID) {
    cGZMessage message(0);
    if (TestForAccelerator(input, message)) {
        messageID = message.mType;
        return true;
    }
    return false;
}

uint32 cRZWinKeyAccelerator::GetKeysForAccelerator(uint32 messageID, uint32* keys, uint32& count) {
    uint32 total = 0;
    uint32 capacity = count;
    count = 0;
    for (tAcceleratorMap::iterator it = mAccelerators.begin(); it != mAccelerators.end(); ++it) {
        if (it->second.mType == messageID) {
            ++total;
            if (count < capacity) {
                keys[count] = it->first;
                ++count;
            }
        }
    }
    return total;
}

bool cRZWinKeyAccelerator::ProcessAccelerator(const cGZMessage& input) {
    cGZMessage message(0);
    if (TestForAccelerator(input, message)) {
        if (mpMessageServer)
            mpMessageServer->MessageSend(message);
        return true;
    }
    return false;
}
