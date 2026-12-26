// cTSNeighborManager: the neighbors of the loaded neighborhood, by id.
#include <map>
#include <unordered_map>
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

// Owning pointer that takes a reference when copied.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 extra)
        : mType(type), mGroup(group), mInstance(instance), mExtra(extra) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mExtra;
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual bool ReadUint16(uint16& value);
    virtual void In07();
    virtual void In08();
    virtual bool ReadUint32(uint32& value);
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual bool WriteUint16(uint16 value);
    virtual void Out07();
    virtual void Out08();
    virtual bool WriteUint32(uint32 value);
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual unsigned long GetType() const;
    virtual unsigned long GetGroup() const;
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual bool SetInstance(uint32 instance);
};

class cITSDataContainer : public cIGZUnknown {};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();
};

class cIGZMessage2Standard : public cIGZUnknown {
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasObjectID();
    virtual uint32 GetObjectID();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Segment05();
    virtual void Segment06();
    virtual void Segment07();
    virtual void Segment08();
    virtual void Segment09();
    virtual bool Flush();
};

class cITSStateStore {
public:
    virtual void Store00();
    virtual void Store01();
    virtual void Store02();
    virtual void Store03();
    virtual void Store04();
    virtual void Store05();
    virtual void Store06();
    virtual void Store07();
    virtual void Store08();
    virtual void Store09();
    virtual bool Remove(const cGZPersistResourceKey& key);
};

class cITSStateRegistryOwner {
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual cITSStateStore* GetStore();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual bool SaveResource(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);
    virtual bool RemoveState(const cGZPersistResourceKey& key);
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual bool GetStateSegment(const cGZPersistResourceKey& key, uint32 id,
                                 cIGZPersistDBSegment** segment);
};

cITSStateRegistryOwner* GetStateRegistry();

class cITSPersonData {
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual int GetValue(int index);
};

class cITSObjectSelector {
public:
    virtual void Selector00();
    virtual void Selector01();
    virtual void Selector02();
    virtual void Selector03();
    virtual cITSPersonData* GetPersonData();
};

class cITSRelationshipTable {
public:
    virtual void Table00();
    virtual void Table01();
    virtual void Table02();
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void RemoveEntry(long id);
    virtual void SetDirty(bool dirty);
};

class cITSNeighbor : public cIGZUnknown {
public:
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Unload();
    virtual short GetID();
    virtual void Neighbor09();
    virtual cITSObjectSelector* GetSelector();
    virtual void SetSelector(cITSObjectSelector* selector);
    virtual cITSRelationshipTable* GetRelationships();
    virtual void Neighbor13();
    virtual void Neighbor14();
    virtual void Neighbor15();
    virtual void Neighbor16();
    virtual void Neighbor17();
    virtual void Neighbor18();
    virtual void Neighbor19();
    virtual void Neighbor20();
    virtual void Neighbor21();
    virtual void Neighbor22();
    virtual void Neighbor23();
    virtual void Neighbor24();
    virtual void Neighbor25();
    virtual void Neighbor26();
    virtual void Neighbor27();
    virtual void Neighbor28();
    virtual void Neighbor29();
    virtual void Neighbor30();
    virtual void Neighbor31();
    virtual void Neighbor32();
    virtual void Neighbor33();
    virtual void Neighbor34();
    virtual void Neighbor35();
    virtual void Neighbor36();
    virtual void Neighbor37();
    virtual void Neighbor38();
    virtual void Neighbor39();
    virtual void Neighbor40();
    virtual void Neighbor41();
    virtual void Neighbor42();
    virtual void Neighbor43();
    virtual void Neighbor44();
    virtual void Neighbor45();
    virtual void Neighbor46();
    virtual void Neighbor47();
    virtual cIGZPersistResource* AsPersistResource();
};

class cTSWantMessage : public cIGZUnknown {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData(long data);

    uint32 mData[10];
};

class cTSMessageServer {
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Post(cTSWantMessage* message);
};

cTSMessageServer* GetMessageServer();

class cITSNeighborIndex {
public:
    virtual void Index00();
    virtual void Index01();
    virtual void Index02();
    virtual void Index03();
    virtual void Remove(long id);
    virtual void Erase(long id);
};

class cITSNeighborhoodSystem {
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual void System26();
    virtual cITSNeighborIndex* GetIndex27();
    virtual void System28();
    virtual cITSNeighborIndex* GetIndex29();
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[4];
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSNeighborManager : public cIGZSerializable {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool Load(uint32 instance, bool cleanup) = 0;
    virtual void Unload() = 0;
    virtual bool Save(bool flag) = 0;
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
};

typedef std::map<long, cRefHolder<cITSNeighbor> > tNeighborMap;
typedef std::unordered_map<uint32, cRefHolder<cITSNeighbor> > tSelectorMap;

class cTSNeighborManager : public cITSNeighborManager,
                           public cIGZPersistResource,
                           public cITSDataContainer,
                           public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Load(uint32 instance, bool cleanup);
    virtual void Unload();
    virtual bool Save(bool flag);
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool SetInstance(uint32 instance);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSNeighborManager();

    void ReadNeighbors(uint32 instance);
    bool WriteNeighbors(bool flag);
    void RemoveNeighbor(cITSNeighbor* neighbor);
    void UnlinkCharacter(cITSNeighbor* neighbor, bool flag);

    uint32 mRefCount;
    uint32 mNeighborCount;
    uint16 mNextID;
    bool mbDirty;
    tNeighborMap mNeighbors;
    tSelectorMap mNeighborsByObject;
    cGZPersistResourceKey mKey;
    cTSMessageRegistration mMessages;
};

bool cTSNeighborManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSNeighborManager*>(this));
        AddRef();
        return true;
    case 0xcc2a6a30:
    case 0xe4fda3d4:
        *out = this;
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0x8db5bf48:
        *out = static_cast<cITSDataContainer*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSNeighborManager::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSNeighborManager::Write(cIGZOStream& stream) {
    stream.WriteUint32(0xcc2a6a34);
    stream.WriteUint32(0xcb);
    stream.WriteUint32(0);
    stream.WriteUint16(mNextID);
    return !stream.GetError();
}

bool cTSNeighborManager::Read(cIGZIStream& stream) {
    uint32 clsid;
    uint32 version;
    stream.ReadUint32(clsid);
    stream.ReadUint32(version);
    stream.ReadUint32(clsid);
    mNeighbors.clear();
    stream.ReadUint16(mNextID);
    return true;
}

uint32 cTSNeighborManager::GetGZCLSID() {
    return 0xcc2a6a34;
}

bool cTSNeighborManager::Init() {
    mMessages.Register(this, 0);
    return true;
}

bool cTSNeighborManager::Shutdown() {
    mMessages.Unregister(this, 0);
    return true;
}

bool cTSNeighborManager::Load(uint32 instance, bool cleanup) {
    mNeighborCount = 0;
    mNeighbors.clear();
    mNeighborsByObject.clear();
    ReadNeighbors(instance);
    if (cleanup) {
        std::vector<cRefHolder<cITSNeighbor> > invalid;
        for (tNeighborMap::iterator it = mNeighbors.begin(); it != mNeighbors.end(); ++it) {
            cITSNeighbor* neighbor = it->second;
            if (neighbor) {
                if (!neighbor->GetSelector() || !neighbor->GetSelector()->GetPersonData()
                    || (neighbor->GetSelector()->GetPersonData()->GetValue(9) != 2
                        && neighbor->GetSelector()->GetPersonData()->GetValue(9) != 0x11)) {
                    invalid.push_back(neighbor);
                }
            }
        }
        for (std::vector<cRefHolder<cITSNeighbor> >::iterator entry = invalid.begin();
             entry != invalid.end(); ++entry) {
            RemoveNeighbor(*entry);
        }
    }
    return true;
}

void cTSNeighborManager::Unload() {
    cITSStateRegistryOwner* registry = GetStateRegistry();
    for (tNeighborMap::iterator it = mNeighbors.begin(); it != mNeighbors.end(); ++it) {
        cITSNeighbor* neighbor = it->second;
        if (neighbor) {
            neighbor->Unload();
            uint32 id = neighbor->GetID();
            cGZPersistResourceKey key(0xaace2efb, GetGroup(), id, 0);
            registry->GetStore()->Remove(key);
        }
    }
    mNeighbors.clear();
    mNeighborsByObject.clear();
    mNeighborCount = 0;
    mbDirty = false;
}

bool cTSNeighborManager::Save(bool flag) {
    cITSStateRegistryOwner* registry = GetStateRegistry();
    cRZAutoRefCount<cIGZPersistDBSegment> segment;
    bool result;
    if (registry->GetStateSegment(GetKey(), 0x656b8f0c, segment.AsPPObj())) {
        bool saved = registry->SaveResource(this, segment);
        result = WriteNeighbors(flag) & saved;
        segment->Flush();
        mbDirty = false;
    } else {
        result = false;
    }
    return result;
}

bool cTSNeighborManager::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSNeighborManager::SetInstance(uint32 instance) {
    mKey.mInstance = instance;
    return true;
}

// Not matching yet
bool cTSNeighborManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))
        && message->GetType() == 0xa8 && standard->HasObjectID()) {
        tSelectorMap::iterator it = mNeighborsByObject.find(standard->GetObjectID());
        if (it != mNeighborsByObject.end()) {
            it->second->SetSelector(0);
            return true;
        }
    }
    return false;
}

void cTSNeighborManager::RemoveNeighbor(cITSNeighbor* neighbor) {
    long id = neighbor->GetID();
    cTSMessageServer* server = GetMessageServer();
    cRefHolder<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0x9c);
    message->SetData(id);
    server->Post(message);
    UnlinkCharacter(neighbor, true);
    mNeighbors.erase(id);
    for (tNeighborMap::iterator it = mNeighbors.begin(); it != mNeighbors.end(); ++it) {
        if (it->second) it->second->GetRelationships()->RemoveEntry(id);
    }
    cITSRelationshipTable* table = neighbor->GetRelationships();
    if (table) table->SetDirty(true);
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSNeighborIndex* first = system->GetIndex29();
        if (first) first->Remove(id);
        cITSNeighborIndex* second = system->GetIndex27();
        if (second) second->Erase(id);
    }
    neighbor->Unload();
    cITSStateRegistryOwner* registry = GetStateRegistry();
    registry->RemoveState(neighbor->AsPersistResource()->GetKey());
}
