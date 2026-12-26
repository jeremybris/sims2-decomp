#include <map>
#include "cRZString.h"

// Engine allocator (see src/TS/cTSFamily_b.cpp).
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int = 0);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess

struct cVector3 {  // guess
    float x, y, z;
};

struct cQuaternion {  // guess
    cQuaternion() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    cQuaternion(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}

    float Dot(cQuaternion other) const;  // guess
    cQuaternion operator-() const { return cQuaternion(-x, -y, -z, -w); }

    float x, y, z, w;
};

float DotProduct(const cQuaternion& a, const cQuaternion& b);  // guess

inline float cQuaternion::Dot(cQuaternion other) const {
    return DotProduct(other, *this);
}

extern const cVector3 kOrigin;  // guess

typedef std::map<uint32, float, std::less<uint32>, cRZAllocator<std::pair<const uint32, float> > > cNamedParamMap;  // guess

class cIGZIStream;
class cIGZOStream;

namespace nGZSceneGraph {
class cIViewerRefNode;
}

namespace nGZEvent {
struct cIEventHeader {
    virtual ~cIEventHeader() {}
};

struct cEmptyEventHeader : public cIEventHeader {  // guess
    virtual ~cEmptyEventHeader() {}
};

struct cEventSpec {  // guess
    uint32 mType;    // guess
    uint32 mDevice;  // guess
    uint32 mFlags;   // guess
    float mScale;    // guess
    uint32 mCode;    // guess
};

class cIInputDeviceMap : public cIGZUnknown {
public:
    virtual void Map03();                                    // guess
    virtual void Map04();                                    // guess
    virtual void Map05();                                    // guess
    virtual void Map06();                                    // guess
    virtual void AddMapping(cEventSpec spec, uint32 id);     // guess
};

struct cAttributeIDList {  // guess
    uint32 mUnknown[3];
};

struct cAttributeInfo {  // guess
    cAttributeInfo() : mType(0), mName(""), mUnknown08(0), mUnknown0c(0), mUnknown10(0), mUnknown14(0) {}

    uint32 mType;       // guess
    const char* mName;  // guess
    uint32 mUnknown08;
    uint32 mUnknown0c;
    uint32 mUnknown10;
    uint32 mUnknown14;
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void Behavior03(uint32, uint32, uint32, uint32) = 0;  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&) = 0;
    virtual void Behavior05(uint32, uint32, const cIEventHeader&) = 0;  // guess
    virtual void Behavior06(uint32, uint32, uint32) = 0;                // guess
    virtual void Behavior07() = 0;                                      // guess
    virtual void Behavior08(uint32, uint32, uint32) = 0;                // guess
    virtual void Behavior09(uint32, uint32, uint32) = 0;                // guess
    virtual void Behavior10() = 0;                                      // guess
    virtual bool Behavior11() = 0;                                      // guess
    virtual uint32 NumAttributes() = 0;
    virtual cAttributeIDList AttributeIDs() = 0;
    virtual cAttributeInfo AttributeInfo(unsigned long) = 0;
};

class cRefSingleThreaded {};
}

class cTSCameraControllerManager : public cIGZUnknown {};

struct cTSCameraSpec {
    char mUnknown00[0x9c];
    cNamedParamMap mNamedParams;  // guess
};

class cITSCameraGenericController : public virtual nGZEvent::cIAbstractBehaviorType {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void SetManager(cTSCameraControllerManager* manager) = 0;
    virtual void SetName(const char* name) = 0;
    virtual void SetCameraSpec(const cTSCameraSpec& spec) = 0;
    virtual void SetActive(bool active, const nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void SetFocus(bool focus) = 0;
    virtual void Reset() = 0;
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual bool SaveToStream(cIGZOStream* stream) = 0;
    virtual bool LoadFromStream(cIGZIStream* stream) = 0;
    virtual const char* Name() = 0;
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map) = 0;
    virtual cVector3 Translation() = 0;
    virtual cQuaternion Orientation() = 0;
    virtual bool HasNamedParam(const char* name) = 0;
    virtual bool GetNamedParam(const char* name, float* value) = 0;
    virtual float FOV() = 0;
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(uint32 type);                                 // guess
    void Attach(cIGZMessageTarget2* target, int priority);  // guess
    void Detach(cIGZMessageTarget2* target, int priority);  // guess

    uint32 mUnknown00[2];
};

class cGenericControllerV : public virtual cITSCameraGenericController, public virtual cIGZMessageTarget2 {};

namespace nGZEvent {
template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    cAbstractBehaviorTypeT();
    virtual ~cAbstractBehaviorTypeT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Behavior03(uint32, uint32, uint32, uint32);
    virtual void Behavior05(uint32, uint32, const cIEventHeader&);
    virtual void Behavior06(uint32, uint32, uint32);
    virtual void Behavior07();
    virtual void Behavior08(uint32, uint32, uint32);
    virtual void Behavior09(uint32, uint32, uint32);
    virtual void Behavior10();
    virtual bool Behavior11();

    uint32 mRefCount;  // guess
};
}

class cTSCameraManagerRef {  // guess
public:
    cTSCameraManagerRef() : mPtr(0) {}
    ~cTSCameraManagerRef() {
        if (mPtr) mPtr->Release();
    }
    cTSCameraManagerRef& operator=(cTSCameraControllerManager* other) {
        cTSCameraControllerManager* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }

    cTSCameraControllerManager* mPtr;
};

class cTSCameraGenericController
    : public virtual nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded> {
public:
    cTSCameraGenericController();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long id);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetManager(cTSCameraControllerManager* manager);
    virtual void SetName(const char* name);
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void SetActive(bool active, const nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void SetFocus(bool focus);
    virtual void Reset();
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual bool SaveToStream(cIGZOStream* stream);
    virtual bool LoadFromStream(cIGZIStream* stream);
    virtual const char* Name();
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);
    virtual cVector3 Translation();
    virtual cQuaternion Orientation();
    virtual bool HasNamedParam(const char* name);
    virtual bool GetNamedParam(const char* name, float* value);
    virtual float FOV();
    virtual bool DoMessage(cIGZMessage2* message);

    virtual void SetTranslation(const cVector3& translation);
    virtual void SetOrientation(const cQuaternion& orientation);
    virtual bool AddAcceleratorEvent(unsigned long id);

    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess

    cRZString mName;                       // 0x08
    cTSCameraManagerRef mManager;          // 0x28
    cVector3 mTranslation;                 // 0x2c
    cQuaternion mOrientation;              // 0x38
    cNamedParamMap mNamedParams;           // 0x48
    cTSMessageRegistration mRegistration;  // 0x50, guess
};

nGZEvent::cAttributeInfo gDefaultAttributeInfo;  // guess

void RegisterCameraAttributes();  // guess

cTSCameraGenericController::cTSCameraGenericController()
    : mTranslation(kOrigin) {
}

// Not matching yet
cTSCameraGenericController::tAttributeMap& cTSCameraGenericController::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterCameraAttributes();
    static tAttributeMap sAttributes;
    if (id) sAttributes[id] = info;
    return sAttributes;
}

bool cTSCameraGenericController::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xcaf06982:
            *out = static_cast<cITSCameraGenericController*>(this);
            AddRef();
            return true;
        default:
            return nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::QueryInterface(id, out);
    }
}

uint32 cTSCameraGenericController::NumAttributes() {
    return Attributes().size();
}

nGZEvent::cAttributeInfo cTSCameraGenericController::AttributeInfo(unsigned long id) {
    tAttributeMap::iterator it = Attributes().find(id);
    return it != Attributes().end() ? it->second : gDefaultAttributeInfo;
}

bool cTSCameraGenericController::Shutdown() {
    mRegistration.Detach(this, 0);
    return true;
}

void cTSCameraGenericController::SetManager(cTSCameraControllerManager* manager) {
    mManager = manager;
}

void cTSCameraGenericController::SetName(const char* name) {
    mName.FromChar(name);
}

void cTSCameraGenericController::SetCameraSpec(const cTSCameraSpec& spec) {
    mNamedParams = spec.mNamedParams;
}

void cTSCameraGenericController::SetActive(bool active, const nGZSceneGraph::cIViewerRefNode* viewer) {
    if (active) {
        mRegistration.Attach(this, 0);
    } else {
        mRegistration.Detach(this, 0);
    }
}

void cTSCameraGenericController::Reset() {
    mTranslation = kOrigin;
    mOrientation = cQuaternion(0.0f, 0.0f, 0.0f, 1.0f);
}

void cTSCameraGenericController::Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer) {
    if (Behavior11()) {
        nGZEvent::cEmptyEventHeader header;
        Behavior05(0xeb0ec49a, 0, header);
    }
}

const char* cTSCameraGenericController::Name() {
    return mName.ToChar();
}

void cTSCameraGenericController::FillDeviceMap(nGZEvent::cIInputDeviceMap* map) {
    nGZEvent::cEventSpec first = {0, 1, 0, 1.0f, 9};
    map->AddMapping(first, 0x9c17e418);
    nGZEvent::cEventSpec second = {0, 2, 0, 1.0f, 18};
    map->AddMapping(second, 0xbc17e41c);
}

cVector3 cTSCameraGenericController::Translation() {
    return mTranslation;
}

cQuaternion cTSCameraGenericController::Orientation() {
    return mOrientation;
}

bool cTSCameraGenericController::HasNamedParam(const char* name) {
    cNamedParamMap::iterator it = mNamedParams.find(HashNameHigh(name, true));
    return it != mNamedParams.end();
}

bool cTSCameraGenericController::GetNamedParam(const char* name, float* value) {
    cNamedParamMap::iterator it = mNamedParams.find(HashNameHigh(name, true));
    if (it != mNamedParams.end()) {
        if (value) *value = it->second;
        return true;
    }
    return false;
}

void cTSCameraGenericController::SetTranslation(const cVector3& translation) {
    mTranslation = translation;
}

// Not matching yet
void cTSCameraGenericController::SetOrientation(const cQuaternion& orientation) {
    cQuaternion previous(mOrientation);
    cQuaternion next(orientation);
    if (previous.Dot(orientation) >= 0.0f) {
        mOrientation = orientation;
    } else {
        mOrientation = -next;
    }
}

bool cTSCameraGenericController::AddAcceleratorEvent(unsigned long id) {
    return mRegistration.Add(id);
}
