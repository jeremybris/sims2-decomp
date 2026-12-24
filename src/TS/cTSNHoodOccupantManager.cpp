#include <unordered_set>
#include <vector>
#include "cRZString.h"

typedef unsigned char uint8;
typedef unsigned short uint16;

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

// The engine's vector. It has no move constructor, so growing one of these copies its elements.
template <class T>
class cRZVector : public std::vector<T, cRZAllocator<T> > {  // guess
public:
    cRZVector() {}
    cRZVector(const cRZVector& other) : std::vector<T, cRZAllocator<T> >(other) {}
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    void Reset() {
        T* old = mPtr;
        if (old) {
            mPtr = 0;
            old->Release();
        }
    }
    void** AsPPVoid() {
        Reset();
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRZRect {
public:
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

struct tagRZPoint {
    tagRZPoint() : x(0), y(0) {}
    tagRZPoint(const tagRZPoint& other) : x(other.x), y(other.y) {}
    long x;
    long y;
};

struct cGZPersistResourceKey {
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mUnknown;  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual void SetUint16(uint16 value);  // guess
    virtual void Stream08();
    virtual void SetUint32(uint32 value);  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Stream03();
    virtual void Stream04();
    virtual void Stream05();
    virtual void Stream06();
    virtual bool GetUint16(uint16& value);  // guess
    virtual void Stream08();
    virtual bool GetUint32(uint32& value);  // guess
};

class cITSProductNeighborhoodObject;

class cITSNHoodOccupant : public cIGZUnknown {
public:
    virtual uint8 GetType();  // guess
    virtual void Occupant04();
    virtual void Occupant05();
    virtual void Occupant06();
    virtual void Occupant07();
    virtual void GetBounds(cRZRect& bounds);  // guess
    virtual void Occupant09();
    virtual void ClearApplicationSpecificData(int unknown);  // guess
    virtual void Occupant11();
    virtual cITSProductNeighborhoodObject* GetProduct();  // guess
};

class cITSNHoodPropOccupant : public cIGZUnknown {
public:
    virtual cITSNHoodOccupant* AsOccupant();  // guess
    virtual void Prop04();
    virtual void Prop05();
    virtual void Prop06();
    virtual void Prop07();
    virtual void Prop08();
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream, uint16 version);  // guess
};

class cITSNHoodFloraOccupant : public cIGZUnknown {
public:
    virtual cITSNHoodOccupant* AsOccupant();  // guess
    virtual void Flora04();
    virtual void Flora05();
    virtual void Flora06();
    virtual void Flora07();
    virtual void Flora08();
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream, uint16 version);  // guess
};

class cITSNHoodRoadOccupant : public cIGZUnknown {
public:
    virtual cITSNHoodOccupant* AsOccupant();  // guess
    virtual void Road04();
    virtual void Road05();
    virtual void Road06();
    virtual void Road07();
    virtual void Road08();
    virtual void Road09();
    virtual void Road10();
    virtual void Road11();
    virtual void Road12();
    virtual void Road13();
    virtual void Road14();
    virtual void Road15();
    virtual void Road16();
    virtual void Road17();
    virtual bool IsConnected(int direction);  // guess
    virtual bool IsSmooth();  // guess
    virtual void Road20();
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream, uint16 version);  // guess
    virtual void SetVisited(bool visited);  // guess
    virtual void Road24();
    virtual uint8 GetVisitCount();  // guess
};

class cITSNHoodRoadOccupantWithModel : public cIGZUnknown {
public:
    virtual cITSNHoodRoadOccupant* AsRoadOccupant();  // guess
    virtual void Model04();
    virtual void Model05();
    virtual void Model06();
    virtual void Model07();
    virtual void Model08();
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream, uint16 version);  // guess
};

class cITSProductNeighborhoodObject : public cIGZUnknown {
public:
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual uint32 GetObjectType();  // guess
};

class cTSNHoodOccupantBase {  // guess
public:
    virtual void Base00();
    uint32 mData[9];  // guess
};

class cTSNHoodPropOccupant : public cTSNHoodOccupantBase, public cITSNHoodPropOccupant {  // guess
public:
    cTSNHoodPropOccupant();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mMore[2];  // guess
};

class cTSNHoodFloraOccupant : public cTSNHoodOccupantBase, public cITSNHoodFloraOccupant {  // guess
public:
    cTSNHoodFloraOccupant();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mMore[2];  // guess
};

class cTSNHoodRoadOccupant : public cTSNHoodOccupantBase, public cITSNHoodRoadOccupant {  // guess
public:
    cTSNHoodRoadOccupant();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mMore[27];  // guess
};

class cTSNHoodRoadOccupantWithModel : public cTSNHoodRoadOccupant,
                                      public cITSNHoodRoadOccupantWithModel {  // guess
public:
    cTSNHoodRoadOccupantWithModel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mExtra[10];  // guess
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
};

class cIGZMessage2Standard : public cIGZUnknown {
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual uint32 GetData1();  // guess
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual uint32 GetData2();  // guess
};

class cTSWantMessage : public cIGZUnknown {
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
    virtual void SetData1(uint32 value);  // guess
    virtual void Want12();
    virtual void Want13();
    virtual void Want14();
    virtual void Want15();
    virtual void SetData2(uint32 value);  // guess
    virtual void Want17();
    virtual void Want18();
    virtual void Want19();
    virtual void Want20();
    virtual void SetData3(uint32 value);  // guess
    virtual void Want22();
    virtual void Want23();
    virtual void Want24();
    virtual void Want25();
    virtual void Want26();
    virtual void Want27();
    virtual void Want28();
    virtual void Want29();
    virtual void Want30();
    virtual void Want31();
    virtual void Want32();
    virtual void SetObject(cIGZUnknown* object);  // guess
    uint32 mData[10];  // guess
};

class cTSMessageServer {
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual bool Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cITSSaveData : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void Data07();
    virtual void Data08();
    virtual void Data09();
    virtual bool Save();  // guess
};

class cITSStateRegistry {
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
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
    virtual bool Open(uint32 id);  // guess
    virtual void Registry17();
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
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    uint32 mRefCount;  // guess
};

class cITSNHoodOccupantManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool Save() = 0;  // guess
    virtual bool InsertOccupant(cITSNHoodOccupant* occupant) = 0;
    virtual bool RemoveOccupant(cITSNHoodOccupant* occupant) = 0;
    virtual void RemoveInstancesOfProduct(cITSProductNeighborhoodObject* product) = 0;
    virtual void OccupantHasBeenModified(cITSNHoodOccupant* occupant) = 0;
    virtual bool GetOccupants(const cRZRect& rect, uint8 typeMask,
                              std::vector<cAutoPtr<cITSNHoodOccupant> >* out) = 0;
    virtual void GetPropOccupants(cRZVector<cAutoPtr<cITSNHoodPropOccupant> >& out) = 0;
    virtual cITSNHoodPropOccupant* CreatePropOccupant() = 0;
    virtual void GetRoadOccupants(cRZVector<cAutoPtr<cITSNHoodRoadOccupant> >& out) = 0;
    virtual cITSNHoodRoadOccupant* CreateRoadOccupant() = 0;
    virtual void GetRoadOccupantsWithModel(
        cRZVector<cAutoPtr<cITSNHoodRoadOccupantWithModel> >& out) = 0;
    virtual cITSNHoodRoadOccupantWithModel* CreateRoadOccupantWithModel() = 0;
    virtual void GetFloraOccupants(cRZVector<cAutoPtr<cITSNHoodFloraOccupant> >& out) = 0;
    virtual cITSNHoodFloraOccupant* CreateFloraOccupant() = 0;
    virtual void SmoothenAllRoads() = 0;
    virtual void Manager20() = 0;
    virtual void ClearApplicationSpecificDataInAllOccupants() = 0;
    virtual uint32 BuildAutomataPaths(uint32 maxPaths) = 0;  // guess
    virtual bool GetAutomataPathInfo(uint32 index, cRZVector<tagRZPoint>& out) = 0;
    virtual int GetOccupantTypeForProduct(cITSProductNeighborhoodObject* product) = 0;
    virtual uint32 GetSaveID(int which) = 0;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;  // guess
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    void Attach(cIGZMessageTarget2* target, int unknown);  // guess
    void Remove(cIGZMessageTarget2* target, int unknown);  // guess
    uint32 mData[6];  // guess
};

class cTSNHoodOccupantManager : public cRZUnknown,
                                public cITSNHoodOccupantManager,
                                public cIGZSerializable,
                                public cIGZPersistResource,
                                public cIGZMessageTarget2 {
public:
    cTSNHoodOccupantManager();
    virtual ~cTSNHoodOccupantManager();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Save();  // guess
    virtual bool InsertOccupant(cITSNHoodOccupant* occupant);
    virtual bool RemoveOccupant(cITSNHoodOccupant* occupant);
    virtual void RemoveInstancesOfProduct(cITSProductNeighborhoodObject* product);
    virtual void OccupantHasBeenModified(cITSNHoodOccupant* occupant);
    virtual bool GetOccupants(const cRZRect& rect, uint8 typeMask,
                              std::vector<cAutoPtr<cITSNHoodOccupant> >* out);
    virtual void GetPropOccupants(cRZVector<cAutoPtr<cITSNHoodPropOccupant> >& out);
    virtual cITSNHoodPropOccupant* CreatePropOccupant();
    virtual void GetRoadOccupants(cRZVector<cAutoPtr<cITSNHoodRoadOccupant> >& out);
    virtual cITSNHoodRoadOccupant* CreateRoadOccupant();
    virtual void GetRoadOccupantsWithModel(
        cRZVector<cAutoPtr<cITSNHoodRoadOccupantWithModel> >& out);
    virtual cITSNHoodRoadOccupantWithModel* CreateRoadOccupantWithModel();
    virtual void GetFloraOccupants(cRZVector<cAutoPtr<cITSNHoodFloraOccupant> >& out);
    virtual cITSNHoodFloraOccupant* CreateFloraOccupant();
    virtual void SmoothenAllRoads();
    virtual void ClearApplicationSpecificDataInAllOccupants();
    virtual uint32 BuildAutomataPaths(uint32 maxPaths);  // guess
    virtual bool GetAutomataPathInfo(uint32 index, cRZVector<tagRZPoint>& out);
    virtual int GetOccupantTypeForProduct(cITSProductNeighborhoodObject* product);

    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool DoMessage(cIGZMessage2* message);

    bool ReadPropOccupants(cIGZIStream& stream);  // guess
    bool ReadRoadOccupants(cIGZIStream& stream);  // guess
    bool ReadRoadOccupantsWithModel(cIGZIStream& stream);  // guess
    bool ReadFloraOccupants(cIGZIStream& stream);  // guess
    void InsertOccupantImpl(cITSNHoodOccupant* occupant);  // guess
    void RemoveFromGrid(cITSNHoodOccupant* occupant);  // guess
    void InsertIntoGrid(cITSNHoodOccupant* occupant);  // guess
    void InitGridStructure();  // guess
    void BuildSurroundingVertexRect(const cRZRect& rect, cRZRect& cells);  // guess
    void SmoothenContainingRoadSegment(cITSNHoodRoadOccupant* road);  // guess
    void GetContainingRoadSegment(cITSNHoodRoadOccupant* road,
                                  std::vector<cAutoPtr<cITSNHoodRoadOccupant> >& segment,
                                  cRZRect& bounds);  // guess
    void BuildAutomataPath(cITSNHoodRoadOccupant* road, cRZVector<tagRZPoint>& path);  // guess
    void HandleTerrainEdit(uint32 x, uint32 z, std::unordered_set<uint32>& edited);  // guess

    bool mbInit;                                                          // 0x18  // guess
    std::vector<cAutoPtr<cITSNHoodPropOccupant> > mProps;                 // 0x1c  // guess
    std::vector<cAutoPtr<cITSNHoodRoadOccupant> > mRoads;                 // 0x28  // guess
    std::vector<cAutoPtr<cITSNHoodRoadOccupantWithModel> > mModelRoads;   // 0x34  // guess
    std::vector<cAutoPtr<cITSNHoodFloraOccupant> > mFlora;                // 0x40  // guess
    uint32 mUnknown4c[3];  // guess
    int mGridWidth;                                                       // 0x58  // guess
    uint32 mUnknown5c;  // guess
    std::vector<std::vector<cITSNHoodOccupant*> > mGrid;                  // 0x60  // guess
    std::unordered_set<uint32> mPending;                                  // 0x6c  // guess
    bool mbBatch;                                                         // 0x8c  // guess
    cTerrainMessageRegistration mMessages;                                // 0x90  // guess
    std::vector<cRZVector<tagRZPoint> > mPaths;                         // 0xa8  // guess
    uint32 mUnknownb4[7];  // guess
};

cTSNHoodOccupantManager::cTSNHoodOccupantManager() {}

// Not matching yet
cTSNHoodOccupantManager::~cTSNHoodOccupantManager() {
    Shutdown();
}

bool cTSNHoodOccupantManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0x6bd0dc57:
        *out = static_cast<cITSNHoodOccupantManager*>(this);
        break;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        break;
    default:
        return cRZUnknown::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSNHoodOccupantManager::Init() {
    cTSNHoodOccupantManager* self = this;
    self->mbInit = true;
    self->mbBatch = false;
    self->InitGridStructure();
    self->mMessages.Attach(self, 0);
    return true;
}

// Not matching yet
bool cTSNHoodOccupantManager::Shutdown() {
    if (mbInit) {
        mbInit = false;
        mMessages.Remove(this, 0);
        mProps.clear();
        mRoads.clear();
        mModelRoads.clear();
        mFlora.clear();
    }
    return true;
}

bool cTSNHoodOccupantManager::Save() {
    cITSStateRegistry* registry = GetStateRegistry();
    bool result = registry->Open(GetSaveID(0));
    cAutoPtr<cITSSaveData> data;
    if (registry->GetResource(GetKey(), 0x656b8f0c, data.AsPPVoid())) {
        result &= data->Save();
    } else {
        result = false;
    }
    return result;
}

bool cTSNHoodOccupantManager::InsertOccupant(cITSNHoodOccupant* occupant) {
    if (!occupant) return false;
    InsertOccupantImpl(occupant);
    cTSMessageServer* server = GetMessageServer();
    cAutoPtr<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xd6429da);
    message->SetObject(occupant);
    message->SetData1(0);
    message->SetData2(0);
    message->SetData3(0);
    server->Post(message, 0);
    return true;
}

// Not matching yet
void cTSNHoodOccupantManager::RemoveInstancesOfProduct(cITSProductNeighborhoodObject* product) {
    if (!product) return;
    std::vector<cAutoPtr<cITSNHoodOccupant> > found;
    switch (product->GetObjectType()) {
    case 0:
        for (std::vector<cAutoPtr<cITSNHoodPropOccupant> >::iterator it = mProps.begin(), end = mProps.end(); it != end; ++it) {
            cITSNHoodOccupant* occupant = (*it)->AsOccupant();
            if (occupant->GetProduct() == product) found.push_back(occupant);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        for (std::vector<cAutoPtr<cITSNHoodFloraOccupant> >::iterator it = mFlora.begin(), end = mFlora.end(); it != end; ++it) {
            cITSNHoodOccupant* occupant = (*it)->AsOccupant();
            if (occupant->GetProduct() == product) found.push_back(occupant);
        }
        break;
    }
    for (int i = 0, n = found.size(); i < n; i++) RemoveOccupant(found[i]);
}

void cTSNHoodOccupantManager::OccupantHasBeenModified(cITSNHoodOccupant* occupant) {
    RemoveFromGrid(occupant);
    InsertIntoGrid(occupant);
}

// Not matching yet
bool cTSNHoodOccupantManager::GetOccupants(const cRZRect& rect, uint8 typeMask,
                                           std::vector<cAutoPtr<cITSNHoodOccupant> >* out) {
    if (out) out->clear();
    bool result = false;
    cRZRect cells;
    BuildSurroundingVertexRect(rect, cells);
    for (int z = cells.mTop; z <= cells.mBottom; z++) {
        for (int x = cells.mLeft; x <= cells.mRight; x++) {
            std::vector<cITSNHoodOccupant*>& cell = mGrid[z * mGridWidth + x];
            for (size_t i = 0, n = cell.size(); i < n; i++) {
                cITSNHoodOccupant* occupant = cell[i];
                if (occupant->GetType() & typeMask) {
                    cRZRect bounds;
                    occupant->GetBounds(bounds);
                    if (bounds.mRight > rect.mLeft && bounds.mLeft < rect.mRight &&
                        bounds.mBottom > rect.mTop && bounds.mTop < rect.mBottom) {
                        result = true;
                        if (!out) return true;
                        std::vector<cAutoPtr<cITSNHoodOccupant> >::iterator it, end = out->end();
                        for (it = out->begin(); it != end; ++it) {
                            if (*it == occupant) break;
                        }
                        if (it == end) out->push_back(occupant);
                    }
                }
            }
        }
    }
    return result;
}

void cTSNHoodOccupantManager::GetPropOccupants(cRZVector<cAutoPtr<cITSNHoodPropOccupant> >& out) {
    out.clear();
    std::vector<cAutoPtr<cITSNHoodPropOccupant> >::iterator it = mProps.begin(), end = mProps.end();
    for (; it != end; ++it) out.push_back(*it);
}

cITSNHoodPropOccupant* cTSNHoodOccupantManager::CreatePropOccupant() {
    return new cTSNHoodPropOccupant;
}

void cTSNHoodOccupantManager::GetRoadOccupants(cRZVector<cAutoPtr<cITSNHoodRoadOccupant> >& out) {
    out.clear();
    std::vector<cAutoPtr<cITSNHoodRoadOccupant> >::iterator it = mRoads.begin(), end = mRoads.end();
    for (; it != end; ++it) out.push_back(*it);
}

cITSNHoodRoadOccupant* cTSNHoodOccupantManager::CreateRoadOccupant() {
    return new cTSNHoodRoadOccupant;
}

void cTSNHoodOccupantManager::GetRoadOccupantsWithModel(cRZVector<cAutoPtr<cITSNHoodRoadOccupantWithModel> >& out) {
    out.clear();
    std::vector<cAutoPtr<cITSNHoodRoadOccupantWithModel> >::iterator it = mModelRoads.begin(), end = mModelRoads.end();
    for (; it != end; ++it) out.push_back(*it);
}

cITSNHoodRoadOccupantWithModel* cTSNHoodOccupantManager::CreateRoadOccupantWithModel() {
    return new cTSNHoodRoadOccupantWithModel;
}

void cTSNHoodOccupantManager::GetFloraOccupants(cRZVector<cAutoPtr<cITSNHoodFloraOccupant> >& out) {
    out.clear();
    std::vector<cAutoPtr<cITSNHoodFloraOccupant> >::iterator it = mFlora.begin(), end = mFlora.end();
    for (; it != end; ++it) out.push_back(*it);
}

cITSNHoodFloraOccupant* cTSNHoodOccupantManager::CreateFloraOccupant() {
    return new cTSNHoodFloraOccupant;
}

static const int kDirectionX[4] = {-1, 0, 1, 0};  // guess: name; values from a0dcbe98
static const int kDirectionZ[4] = {0, 1, 0, -1};  // guess: name; values from a0dcbea8

// Not matching yet
void cTSNHoodOccupantManager::GetContainingRoadSegment(cITSNHoodRoadOccupant* road,
                                                       std::vector<cAutoPtr<cITSNHoodRoadOccupant> >& segment,
                                                       cRZRect& bounds) {
    std::vector<cAutoPtr<cITSNHoodOccupant> > found;
    segment.clear();
    segment.push_back(road);
    road->AsOccupant()->GetBounds(bounds);
    int startX = bounds.mLeft;
    int startZ = bounds.mTop;
    bool even = false;
    bool odd = false;
    for (int i = 0; i < 4; i++) {
        if (road->IsConnected(i)) {
            if (i & 1) {
                odd = true;
            } else {
                even = true;
            }
        }
    }
    if ((even && odd) || (!even && !odd)) return;
    int direction = even ? 0 : 3;
    for (int side = 0; side < 2; side++) {
        cAutoPtr<cITSNHoodRoadOccupant> current(road);
        int x = startX;
        int z = startZ;
        if (side == 1) direction = (direction + 2) % 4;
        while (current && current->IsConnected(direction)) {
            x += kDirectionX[direction];
            z += kDirectionZ[direction];
            current.Reset();
            cRZRect cell;
            cell.mLeft = x;
            cell.mTop = z;
            cell.mRight = x + 1;
            cell.mBottom = z + 1;
            if (GetOccupants(cell, 2, &found)) {
                if (found[0]->QueryInterface(0xabd4c3f4, current.AsPPVoid()) && current->IsSmooth()) current.Reset();
            }
            if (current) {
                std::vector<cAutoPtr<cITSNHoodRoadOccupant> >::iterator it, end = segment.end();
                for (it = segment.begin(); it != end; ++it) {
                    if (*it == current) break;
                }
                if (it == end) {
                    segment.push_back(current);
                    bounds.mLeft = bounds.mLeft < cell.mLeft ? bounds.mLeft : cell.mLeft;
                    bounds.mTop = bounds.mTop < cell.mTop ? bounds.mTop : cell.mTop;
                    bounds.mRight = bounds.mRight > cell.mRight ? bounds.mRight : cell.mRight;
                    bounds.mBottom = bounds.mBottom > cell.mBottom ? bounds.mBottom : cell.mBottom;
                }
            }
        }
    }
}

// Not matching yet
void cTSNHoodOccupantManager::SmoothenAllRoads() {
    {
        cTSMessageServer* server = GetMessageServer();
        cAutoPtr<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0xc2bd5b7);
        message->SetData1(0);
        message->SetData2(0);
        message->SetData3(0);
        server->Post(message, 0);
    }
    std::vector<cAutoPtr<cITSNHoodRoadOccupant> >::iterator it, end;
    for (it = mRoads.begin(), end = mRoads.end(); it != end; ++it) {
        cITSNHoodRoadOccupant* road = *it;
        if (road->IsSmooth()) {
            road->SetVisited(true);
        } else {
            road->SetVisited(false);
        }
    }
    for (it = mRoads.begin(), end = mRoads.end(); it != end; ++it) {
        cITSNHoodRoadOccupant* road = *it;
        if (!road->GetVisitCount()) SmoothenContainingRoadSegment(road);
    }
    for (it = mRoads.begin(), end = mRoads.end(); it != end; ++it) (*it)->SetVisited(false);
    {
        cTSMessageServer* server = GetMessageServer();
        cAutoPtr<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0x8c2bd74c);
        message->SetData1(0);
        message->SetData2(0);
        message->SetData3(0);
        server->Post(message, 0);
    }
}

void cTSNHoodOccupantManager::ClearApplicationSpecificDataInAllOccupants() {
    std::vector<std::vector<cITSNHoodOccupant*> >::iterator cell = mGrid.begin(), last = mGrid.end();
    for (; cell != last; ++cell) {
        std::vector<cITSNHoodOccupant*>::iterator it, end = cell->end();
        for (it = cell->begin(); it != end; ++it) (*it)->ClearApplicationSpecificData(0);
    }
}

// Not matching yet
uint32 cTSNHoodOccupantManager::BuildAutomataPaths(uint32 maxPaths) {
    mPaths.clear();
    std::vector<cAutoPtr<cITSNHoodRoadOccupant> >::iterator it, end;
    for (it = mRoads.begin(), end = mRoads.end(); it != end; ++it) (*it)->SetVisited(false);
    mPaths.push_back(cRZVector<tagRZPoint>());
    cRZVector<tagRZPoint>* path = &mPaths.back();
    uint32 count = 1;
    for (int pass = 0; pass < 2 && count <= maxPaths; pass++) {
        for (it = mRoads.begin(), end = mRoads.end(); it != end && count <= maxPaths; ++it) {
            cITSNHoodRoadOccupant* road = *it;
            if (road->GetVisitCount() < 4) {
                BuildAutomataPath(road, *path);
                if (path->size() >= 20) {
                    mPaths.push_back(cRZVector<tagRZPoint>());
                    path = &mPaths.back();
                    count++;
                } else {
                    path->clear();
                }
            }
        }
    }
    mPaths.pop_back();
    for (it = mRoads.begin(), end = mRoads.end(); it != end; ++it) (*it)->SetVisited(false);
    return mPaths.size();
}

bool cTSNHoodOccupantManager::GetAutomataPathInfo(uint32 index, cRZVector<tagRZPoint>& out) {
    out.clear();
    if (index >= mPaths.size()) return false;
    out = mPaths[index];
    return true;
}

int cTSNHoodOccupantManager::GetOccupantTypeForProduct(cITSProductNeighborhoodObject* product) {
    return product->GetObjectType() ? 3 : 0;
}

bool cTSNHoodOccupantManager::Write(cIGZOStream& stream) {
    stream.SetUint32(0xcb);
    stream.SetUint16(8);
    size_t count = mProps.size();
    stream.SetUint32(count);
    for (size_t i = 0; i < count; i++) mProps[i]->Write(stream);
    stream.SetUint16(3);
    count = mRoads.size();
    stream.SetUint32(count);
    for (size_t i = 0; i < count; i++) mRoads[i]->Write(stream);
    stream.SetUint16(3);
    count = mModelRoads.size();
    stream.SetUint32(count);
    for (size_t i = 0; i < count; i++) mModelRoads[i]->Write(stream);
    count = mFlora.size();
    stream.SetUint16(8);
    stream.SetUint32(count);
    for (size_t i = 0; i < count; i++) mFlora[i]->Write(stream);
    return true;
}

// Not matching yet
bool cTSNHoodOccupantManager::ReadPropOccupants(cIGZIStream& stream) {
    mProps.clear();
    uint16 version;
    stream.GetUint16(version);
    uint32 count;
    stream.GetUint32(count);
    mProps.reserve(count);
    for (uint32 i = 0; i < count; i++) {
        cAutoPtr<cITSNHoodPropOccupant> occupant(CreatePropOccupant());
        if (!occupant->Read(stream, version)) return false;
        cITSNHoodOccupant* base = occupant->AsOccupant();
        if (base->GetProduct()) InsertOccupantImpl(base);
    }
    return true;
}

// The game clears and reserves the wrong list from here on.
// Not matching yet
bool cTSNHoodOccupantManager::ReadRoadOccupants(cIGZIStream& stream) {
    mProps.clear();
    uint16 version;
    stream.GetUint16(version);
    uint32 count;
    stream.GetUint32(count);
    mProps.reserve(count);
    for (uint32 i = 0; i < count; i++) {
        cAutoPtr<cITSNHoodRoadOccupant> occupant(CreateRoadOccupant());
        if (!occupant->Read(stream, version)) return false;
        InsertOccupantImpl(occupant->AsOccupant());
    }
    return true;
}

// Not matching yet
bool cTSNHoodOccupantManager::ReadRoadOccupantsWithModel(cIGZIStream& stream) {
    uint16 version;
    stream.GetUint16(version);
    uint32 count;
    stream.GetUint32(count);
    mRoads.reserve(count);
    for (uint32 i = 0; i < count; i++) {
        cAutoPtr<cITSNHoodRoadOccupantWithModel> occupant(CreateRoadOccupantWithModel());
        if (!occupant->Read(stream, version)) return false;
        InsertOccupantImpl(occupant->AsRoadOccupant()->AsOccupant());
    }
    return true;
}

// Not matching yet
bool cTSNHoodOccupantManager::ReadFloraOccupants(cIGZIStream& stream) {
    mModelRoads.clear();
    uint16 version;
    stream.GetUint16(version);
    uint32 count;
    stream.GetUint32(count);
    mModelRoads.reserve(count);
    for (uint32 i = 0; i < count; i++) {
        cAutoPtr<cITSNHoodFloraOccupant> occupant(CreateFloraOccupant());
        if (!occupant->Read(stream, version)) return false;
        cITSNHoodOccupant* base = occupant->AsOccupant();
        if (base->GetProduct()) InsertOccupantImpl(base);
    }
    return true;
}

// Not matching yet
bool cTSNHoodOccupantManager::Read(cIGZIStream& stream) {
    mbInit = true;
    mbBatch = false;
    InitGridStructure();
    mMessages.Attach(this, 0);
    uint32 version;
    stream.GetUint32(version);
    if (version < 109) return true;
    bool result = ReadPropOccupants(stream);
    result &= ReadRoadOccupants(stream);
    result &= ReadRoadOccupantsWithModel(stream);
    result &= ReadFloraOccupants(stream);
    return result;
}

uint32 cTSNHoodOccupantManager::GetGZCLSID() {
    return 0xabd0dc63;
}

// Not matching yet
bool cTSNHoodOccupantManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cAutoPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
        switch (standard->GetType()) {
        case 0x8c2bd74c: {
            std::unordered_set<uint32> edited;
            for (std::unordered_set<uint32>::iterator it = mPending.begin(), end = mPending.end();
                 it != end; ++it) {
                uint32 key = *it;
                uint32 x = (uint16)key;
                uint32 z = key >> 16;
                HandleTerrainEdit(x, z, edited);
            }
            mPending.clear();
            mbBatch = false;
            return true;
        }
        case 0x6c09445c: {
            uint32 x = standard->GetData1();
            uint32 z = standard->GetData2();
            if (mbBatch) {
                mPending.insert((z << 16) + x);
            } else {
                std::unordered_set<uint32> edited;
                HandleTerrainEdit(x, z, edited);
            }
            return true;
        }
        case 0xc2bd5b7:
            if (!mbBatch) {
                mPending.clear();
                mbBatch = true;
            }
            return true;
        }
    }
    return false;
}
