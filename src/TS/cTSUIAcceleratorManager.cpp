// cTSUIAcceleratorManager: a stack of key accelerator tables, tried from the top.
#include <list>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {
    cGZMessage() : mType(0), mData1(0), mData2(0), mData3(0) {}

    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
};

class cIGZMessageTarget2;

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetData1(uint32 value);  // guess
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void SetData2(uint32 value);  // guess
    virtual void Msg17();
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void SetData3(uint32 value);  // guess
    virtual void Msg22();
    virtual void Msg23();
    virtual void Msg24();
    virtual void Msg25();
    virtual void SetData4(uint32 value);  // guess
    virtual void Msg27();
    virtual void Msg28();
    virtual void Msg29();
    virtual void Msg30();
    virtual void Msg31();
    virtual void Msg32();
    virtual void SetSource(cTSWantMessage* source);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Post(cTSWantMessage* message);  // guess
    virtual void Server04();
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};

cTSMessageServer* GetMessageServer();

bool LoadKeyAcceleratorResource(uint32 id, cIGZWinKeyAccelerator* accelerator);  // guess

class cTSMessageRef {  // guess
public:
    cTSMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    operator cTSWantMessage*() const { return mPtr; }

    cTSWantMessage* mPtr;
};

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();             // guess
    virtual bool Shutdown();         // guess
    virtual bool OnTick(uint32 time);  // guess
};

class cTSUIService : public cITSUIService {
public:
    cTSUIService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

class cITSUIAcceleratorManager : public cIGZUnknown {  // guess
public:
    virtual bool LoadAcceleratorTable(uint32 id, cIGZWinKeyAccelerator* accelerator) = 0;
    virtual void PushAcceleratorTable(cIGZWinKeyAccelerator* accelerator, bool passThrough) = 0;
    virtual void PopAcceleratorTable(cIGZWinKeyAccelerator* accelerator) = 0;
    virtual void AddNotifications(cIGZMessageTarget2* target, uint32* ids, uint32 count) = 0;
    virtual void RemoveNotifications(cIGZMessageTarget2* target, uint32* ids, uint32 count) = 0;
    virtual bool ProcessAccelerator(const cGZMessage& message) = 0;
};

struct cTSAcceleratorEntry {  // guess
    cTSAcceleratorEntry(cIGZWinKeyAccelerator* accelerator, bool passThrough)
        : mAccelerator(accelerator), mPassThrough(passThrough) {}

    cIGZWinKeyAccelerator* mAccelerator;  // guess
    bool mPassThrough;                       // guess
};

typedef std::list<cTSAcceleratorEntry> tAcceleratorStack;  // guess

class cTSUIAcceleratorManager : public cTSUIService, public cITSUIAcceleratorManager {
public:
    cTSUIAcceleratorManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();
    virtual ~cTSUIAcceleratorManager();
    virtual bool LoadAcceleratorTable(uint32 id, cIGZWinKeyAccelerator* accelerator);
    virtual void PushAcceleratorTable(cIGZWinKeyAccelerator* accelerator, bool passThrough);
    virtual void PopAcceleratorTable(cIGZWinKeyAccelerator* accelerator);
    virtual void AddNotifications(cIGZMessageTarget2* target, uint32* ids, uint32 count);
    virtual void RemoveNotifications(cIGZMessageTarget2* target, uint32* ids, uint32 count);
    virtual bool ProcessAccelerator(const cGZMessage& message);

    tAcceleratorStack mTables;  // guess
};

cTSUIAcceleratorManager::cTSUIAcceleratorManager() {}

cTSUIAcceleratorManager::~cTSUIAcceleratorManager() {}

bool cTSUIAcceleratorManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xeca00997) return cTSUIService::QueryInterface(id, out);
    *out = static_cast<cITSUIAcceleratorManager*>(this);
    static_cast<cTSUIService*>(this)->AddRef();
    return true;
}

bool cTSUIAcceleratorManager::Shutdown() {
    while (!mTables.empty()) {
        mTables.front().mAccelerator->Release();
        mTables.pop_front();
    }
    return true;
}

bool cTSUIAcceleratorManager::LoadAcceleratorTable(uint32 id, cIGZWinKeyAccelerator* accelerator) {
    return LoadKeyAcceleratorResource(id, accelerator);
}

void cTSUIAcceleratorManager::PushAcceleratorTable(cIGZWinKeyAccelerator* accelerator, bool passThrough) {
    if (accelerator) {
        accelerator->AddRef();
        mTables.push_front(cTSAcceleratorEntry(accelerator, passThrough));
    }
}

void cTSUIAcceleratorManager::PopAcceleratorTable(cIGZWinKeyAccelerator* accelerator) {
    for (tAcceleratorStack::iterator it = mTables.begin(); it != mTables.end(); ++it) {
        if (it->mAccelerator == accelerator) {
            it->mAccelerator->Release();
            mTables.erase(it);
            break;
        }
    }
}

void cTSUIAcceleratorManager::AddNotifications(cIGZMessageTarget2* target, uint32* ids, uint32 count) {
    cTSMessageServer* server = GetMessageServer();
    for (; count != 0; count--, ids++)
        server->AddNotification(target, *ids);
}

void cTSUIAcceleratorManager::RemoveNotifications(cIGZMessageTarget2* target, uint32* ids, uint32 count) {
    cTSMessageServer* server = GetMessageServer();
    for (; count != 0; count--, ids++)
        server->RemoveNotification(target, *ids);
}

bool cTSUIAcceleratorManager::ProcessAccelerator(const cGZMessage& message) {
    tAcceleratorStack::iterator end = mTables.end();
    cTSMessageServer* server = GetMessageServer();
    for (tAcceleratorStack::iterator it = mTables.begin(); it != end; ++it) {
        cIGZWinKeyAccelerator* accelerator = it->mAccelerator;
        bool passThrough = it->mPassThrough;
        cGZMessage result;
        if (accelerator->TestForAccelerator(message, result)) {
            cTSMessageRef source(new cTSWantMessage);
            source->SetType(message.mType);
            source->SetData1(message.mData1);
            source->SetData2(message.mData2);
            source->SetData3(message.mData3);
            cTSWantMessage* command = new cTSWantMessage;
            command->AddRef();
            command->SetType(result.mType);
            command->SetData1(result.mData1);
            command->SetData2(result.mData2);
            command->SetData3(result.mData3);
            command->SetData4(message.mType == 5);
            command->SetSource(source);
            server->Post(command);
            command->Release();
            return true;
        }
        if (!passThrough) break;
    }
    return false;
}
