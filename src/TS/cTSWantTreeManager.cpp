#include <list>
#include <map>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {
    uint32 type;        // guess
    uint32 group;       // guess
    uint32 instance;    // guess
    uint32 instanceHi;  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {};  // guess

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey* GetKey();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07();
    virtual void SetType(uint32 type);  // guess
};

class cITSWantTreeParser;  // guess

class cITSWantTreeResource : public cIGZUnknown {  // guess
public:
    virtual void Tree03(); virtual void Tree04(); virtual void Tree05(); virtual void Tree06();
    virtual void Tree07(); virtual void Tree08(); virtual void Tree09(); virtual void Tree10();
    virtual void Tree11(); virtual void Tree12(); virtual void Tree13(); virtual void Tree14();
    virtual void Tree15(); virtual void Tree16(); virtual void Tree17(); virtual void Tree18();
    virtual void Tree19();
    virtual void Save(cIGZUnknown* parser);  // guess
    virtual void Load(cIGZUnknown* parser);  // guess
};

class cITSWantTreeParser : public cIGZUnknown {};  // guess

class cITSWantTreeSerializer : public cIGZUnknown {  // guess
public:
    virtual bool Read(cIGZPersistDBSerialRecord* record, cIGZUnknown* parser);              // guess
    virtual bool Write(cIGZPersistDBSerialRecord* record, cIGZUnknown* parser, int flags);  // guess
};

class cTSWantTreeParserBase {  // guess
public:
    virtual void Base00();
    char mData[0x18];
};

class cTSWantTreeParser : public cTSWantTreeParserBase, public cITSWantTreeParser {  // guess
public:
    cTSWantTreeParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData2[0x30];
};

class cTSWantDefinitionBase {  // guess
public:
    virtual void Definition00();
};

class cTSWantDefinition : public cTSWantDefinitionBase, public cIGZPersistResource {  // guess
public:
    cTSWantDefinition();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x198];
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    char mData[0x28];
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();
    virtual void PostMessage(cIGZUnknown* message, cIGZUnknown* target);  // guess
    virtual void Server05();
    virtual void RemoveNotification(cIGZUnknown* target, uint32 type);  // guess
};
cTSMessageServer* GetMessageServer();

class cIGZPersistResourceManager {  // guess
public:
    virtual void Manager00(); virtual void Manager01(); virtual void Manager02(); virtual void Manager03();
    virtual void Manager04(); virtual void Manager05(); virtual void Manager06(); virtual void Manager07();
    virtual void Manager08(); virtual void Manager09(); virtual void Manager10(); virtual void Manager11();
    virtual void Manager12(); virtual void Manager13(); virtual void Manager14(); virtual void Manager15();
    virtual void Manager16(); virtual void Manager17(); virtual void Manager18(); virtual void Manager19();
    virtual void Manager20();
    virtual void RemoveFactory(uint32 id);  // guess
    virtual void Manager22(); virtual void Manager23(); virtual void Manager24(); virtual void Manager25();
    virtual void Manager26(); virtual void Manager27(); virtual void Manager28(); virtual void Manager29();
    virtual void ReleaseResource(cIGZPersistResource* resource);  // guess
};
cIGZPersistResourceManager* GetResourceManager();

class cITSWantTreeItem {  // guess
public:
    virtual void Item00(); virtual void Item01(); virtual void Item02();
    virtual void Shutdown();  // guess
    virtual void Item04();
    virtual void Close();  // guess
};

class cITSSimObject {  // guess
public:
    virtual void Object00(); virtual void Object01(); virtual void Object02(); virtual void Object03();
    virtual void Object04(); virtual void Object05(); virtual void Object06(); virtual void Object07();
    virtual void Object08(); virtual void Object09(); virtual void Object10(); virtual void Object11();
    virtual void Object12(); virtual void Object13(); virtual void Object14(); virtual void Object15();
    virtual void Object16(); virtual void Object17(); virtual void Object18(); virtual void Object19();
    virtual void Object20(); virtual void Object21(); virtual void Object22(); virtual void Object23();
    virtual void Object24(); virtual void Object25(); virtual void Object26(); virtual void Object27();
    virtual void Object28(); virtual void Object29(); virtual void Object30(); virtual void Object31();
    virtual void Object32(); virtual void Object33(); virtual void Object34(); virtual void Object35();
    virtual void Object36(); virtual void Object37(); virtual void Object38(); virtual void Object39();
    virtual void Object40(); virtual void Object41(); virtual void Object42(); virtual void Object43();
    virtual void Object44(); virtual void Object45(); virtual void Object46(); virtual void Object47();
    virtual void Object48(); virtual void Object49(); virtual void Object50(); virtual void Object51();
    virtual void Object52(); virtual void Object53(); virtual void Object54(); virtual void Object55();
    virtual void Object56();
    virtual uint16 GetNeighborID(int index);  // guess
};

class cITSNeighborTable {  // guess
public:
    virtual void Table00(); virtual void Table01(); virtual void Table02(); virtual void Table03();
    virtual void Table04(); virtual void Table05(); virtual void Table06(); virtual void Table07();
    virtual void Table08(); virtual void Table09(); virtual void Table10(); virtual void Table11();
    virtual void Table12(); virtual void Table13(); virtual void Table14(); virtual void Table15();
    virtual void Table16(); virtual void Table17(); virtual void Table18(); virtual void Table19();
    virtual void Table20(); virtual void Table21(); virtual void Table22(); virtual void Table23();
    virtual void Table24(); virtual void Table25(); virtual void Table26(); virtual void Table27();
    virtual void Table28(); virtual void Table29(); virtual void Table30(); virtual void Table31();
    virtual void Table32(); virtual void Table33(); virtual void Table34(); virtual void Table35();
    virtual void Table36(); virtual void Table37(); virtual void Table38(); virtual void Table39();
    virtual void Table40(); virtual void Table41(); virtual void Table42(); virtual void Table43();
    virtual void Table44(); virtual void Table45();
    virtual const std::vector<cITSSimObject*>& GetNeighbors();  // guess
};

class cITSWantSimulator {  // guess
public:
    virtual void Simulator00(); virtual void Simulator01(); virtual void Simulator02(); virtual void Simulator03();
    virtual void Simulator04(); virtual void Simulator05(); virtual void Simulator06(); virtual void Simulator07();
    virtual void Simulator08(); virtual void Simulator09(); virtual void Simulator10(); virtual void Simulator11();
    virtual void Simulator12(); virtual void Simulator13(); virtual void Simulator14(); virtual void Simulator15();
    virtual void Simulator16(); virtual void Simulator17(); virtual void Simulator18(); virtual void Simulator19();
    virtual void Simulator20(); virtual void Simulator21(); virtual void Simulator22(); virtual void Simulator23();
    virtual void Simulator24(); virtual void Simulator25(); virtual void Simulator26(); virtual void Simulator27();
    virtual void Simulator28(); virtual void Simulator29(); virtual void Simulator30(); virtual void Simulator31();
    virtual void Simulator32(); virtual void Simulator33(); virtual void Simulator34();
    virtual void ResetNeighbor(int neighbor);  // guess
    virtual void Simulator36(); virtual void Simulator37(); virtual void Simulator38(); virtual void Simulator39();
    virtual void Simulator40(); virtual void Simulator41(); virtual void Simulator42(); virtual void Simulator43();
    virtual void Simulator44(); virtual void Simulator45(); virtual void Simulator46(); virtual void Simulator47();
    virtual void Simulator48(); virtual void Simulator49(); virtual void Simulator50(); virtual void Simulator51();
    virtual void Simulator52(); virtual void Simulator53(); virtual void Simulator54();
    virtual void Reset();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual cITSWantSimulator* GetWantSimulator();  // guess
    virtual void System05(); virtual void System06(); virtual void System07(); virtual void System08();
    virtual void System09(); virtual void System10(); virtual void System11(); virtual void System12();
    virtual void System13(); virtual void System14(); virtual void System15(); virtual void System16();
    virtual void System17(); virtual void System18(); virtual void System19(); virtual void System20();
    virtual void System21(); virtual void System22(); virtual void System23(); virtual void System24();
    virtual void System25();
    virtual cITSNeighborTable* GetNeighborTable();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

// Holds a reference for the lifetime of a scope.
template <class T>
class cObjectHold {  // guess
public:
    cObjectHold(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cObjectHold() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSWantTreeManager : public cIGZUnknown {
public:
    virtual void Init() = 0;
    virtual bool Shutdown() = 0;
    virtual cIGZUnknown* GetWantDefinition(uint32 id) = 0;
    virtual void Manager06() = 0;
    virtual void Manager07() = 0;
    virtual void Manager08() = 0;
    virtual void ShutdownUnitTest() = 0;
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual void Factory03() = 0;
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) = 0;
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSWantTreeManager : public cITSWantTreeManager,
                           public cIGZPersistResourceFactory,
                           public cIGZMessageTarget2 {
public:
    cTSWantTreeManager();
    ~cTSWantTreeManager() {}

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init();
    virtual bool Shutdown();
    virtual cIGZUnknown* GetWantDefinition(uint32 id);
    virtual void ShutdownUnitTest();
    virtual bool CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown);
    virtual bool Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record);
    virtual bool DoMessage(cIGZMessage2* message);

    int mRefCount;                                  // +0x0c // guess
    bool mbInitialized;                               // +0x10 // guess
    bool mbReloadPending;                           // +0x11 // guess
    std::list<cIGZPersistResource*> mList14;        // +0x14 // guess
    std::list<cIGZPersistResource*> mList1C;        // +0x1c // guess
    std::list<cITSWantTreeItem*> mList24;           // +0x24 // guess
    std::list<cITSWantTreeItem*> mList2C;           // +0x2c // guess
    std::map<uint32, cITSWantTreeItem*> mTrees;     // +0x34 // guess
    std::map<uint32, cIGZUnknown*> mDefinitions;    // +0x3c // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWantTreeManager::cTSWantTreeManager() {}

bool cTSWantTreeManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 0xa56b8f17:
        *out = static_cast<cIGZPersistResourceFactory*>(this);
        AddRef();
        return true;
    case 1:
    case 0xad7dc916:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWantTreeManager::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        GetMessageServer()->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0xdaba8b9);
        cIGZPersistResourceManager* manager = GetResourceManager();
        if (!manager) return false;
        manager->RemoveFactory(0xcd7dc919);
        if (!mList14.empty()) {
            for (std::list<cIGZPersistResource*>::iterator it = mList14.begin(); it != mList14.end(); ++it) {
                cObjectHold<cIGZPersistResource> resource(*it);
                manager->ReleaseResource(resource);
                resource->Resource04();
            }
            mList14.clear();
        }
        if (!mList1C.empty()) {
            for (std::list<cIGZPersistResource*>::iterator it = mList1C.begin(); it != mList1C.end(); ++it) {
                cObjectHold<cIGZPersistResource> resource(*it);
                manager->ReleaseResource(resource);
                resource->Resource04();
            }
            mList1C.clear();
        }
        for (std::map<uint32, cITSWantTreeItem*>::iterator it = mTrees.begin(); it != mTrees.end(); ++it)
            it->second->Shutdown();
        mTrees.clear();
        mDefinitions.clear();
        if (!mList24.empty()) {
            for (std::list<cITSWantTreeItem*>::iterator it = mList24.begin(); it != mList24.end(); ++it)
                (*it)->Close();
            mList24.clear();
        }
        if (!mList2C.empty()) {
            for (std::list<cITSWantTreeItem*>::iterator it = mList2C.begin(); it != mList2C.end(); ++it)
                (*it)->Close();
            mList2C.clear();
        }
    }
    return true;
}

// Not matching yet
uint32 cTSWantTreeManager::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet
cIGZUnknown* cTSWantTreeManager::GetWantDefinition(uint32 id) {
    std::map<uint32, cIGZUnknown*>::iterator it = mDefinitions.find(id);
    if (it != mDefinitions.end()) return it->second;
    return 0;
}

void cTSWantTreeManager::ShutdownUnitTest() {
    GetNeighborhoodSystem()->GetWantSimulator()->Reset();
    Shutdown();
    Init();
}

bool cTSWantTreeManager::CreateInstance(uint32 type, uint32 riid, void** out, uint32 param, cIGZUnknown* unknown) {
    cRZAutoRefCount<cIGZPersistResource> resource;
    if (type == 0xed7d7b4d) {
        cIGZPersistResource* created = new cTSWantDefinition;
        if (created) {
            created->AddRef();
            resource.mPtr = created;
            resource->SetType(0xed7d7b4d);
            return resource->QueryInterface(riid, out);
        }
    }
    return false;
}

bool cTSWantTreeManager::Read(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZPersistDBSerialRecord> serial;
    if (!record.QueryInterface(0x51b11bd, reinterpret_cast<void**>(serial.AsPPObj()))) return false;
    cObjectHold<cITSWantTreeParser> parser(new cTSWantTreeParser);
    cRZAutoRefCount<cITSWantTreeSerializer> serializer;
    if (parser->QueryInterface(0xebe701f3, reinterpret_cast<void**>(serializer.AsPPObj()))) {
        if (!serializer->Read(serial, parser)) return false;
        if (record.GetKey()->type != 0xed7d7b4d) return false;
        cRZAutoRefCount<cITSWantTreeResource> tree;
        if (!resource.QueryInterface(0xed7d7b4e, reinterpret_cast<void**>(tree.AsPPObj()))) return false;
        tree->Load(parser);
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWantTreeManager::Write(cIGZPersistResource& resource, cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZPersistDBSerialRecord> serial;
    if (!record.QueryInterface(0xc51b11cb, reinterpret_cast<void**>(serial.AsPPObj()))) return false;
    cObjectHold<cITSWantTreeParser> parser(new cTSWantTreeParser);
    cRZAutoRefCount<cITSWantTreeSerializer> serializer;
    if (!parser->QueryInterface(0xebe701f3, reinterpret_cast<void**>(serializer.AsPPObj()))) return false;
    if (record.GetKey()->type != 0xed7d7b4d) return false;
    cRZAutoRefCount<cITSWantTreeResource> tree;
    if (resource.QueryInterface(0xed7d7b4e, reinterpret_cast<void**>(tree.AsPPObj()))) {
        tree->Save(parser);
        return serializer->Write(serial, parser, 0);
    }
    return false;
}

bool cTSWantTreeManager::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0x6ae76406:
        if (!mbReloadPending) {
            mbReloadPending = true;
            cObjectHold<cTSWantMessage> reload(new cTSWantMessage);
            if (reload) {
                reload->SetType(0xdaba8b9);
                GetMessageServer()->PostMessage(reload, 0);
            }
        }
        return true;
    case 0xdaba8b9: {
        mbReloadPending = false;
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSNeighborTable* table = system->GetNeighborTable();
            cITSWantSimulator* simulator = system->GetWantSimulator();
            if (table && simulator) {
                simulator->Reset();
                Shutdown();
                Init();
                const std::vector<cITSSimObject*>& neighbors = table->GetNeighbors();
                for (std::vector<cITSSimObject*>::const_iterator it = neighbors.begin(); it != neighbors.end(); ++it)
                    if (*it) simulator->ResetNeighbor((*it)->GetNeighborID(0));
            }
        }
        break;
    }
    }
    return false;
}
