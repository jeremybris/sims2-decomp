#include <ctype.h>
#include <algorithm>
#include <bitset>
#include <list>
#include <string>
#include <unordered_map>
#include <vector>
#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cITSEffectsCollection : public cIGZUnknown {};

class cITSEffectsResource : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Load(cITSEffectsCollection* collection);  // guess
};

class cIGZResourceManager : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 serviceID, uint32 iid, void** out);
};
cIGZServiceManager* GetServiceManager();

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x56b906e, 0x656b8efc, (void**)&mPtr);
    }
    ~cResourceManagerPtr();
    cIGZResourceManager* operator->() const { return mPtr; }

    cIGZResourceManager* mPtr;
};

struct cTSTextureHandle {  // guess
    int mIndex;
    int mSerial;
};

class cITSTextureManager {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual cTSTextureHandle Allocate(int a, int b, int c);  // guess
    virtual void ReleaseTexture(cTSTextureHandle handle);  // guess
    virtual int GetTextureHandle(cTSTextureHandle handle);  // guess
};

class cIGZGraphicDriver : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual cITSTextureManager* GetTextureManager();  // guess
};

class cPropertySetPtr {  // guess
public:
    cPropertySetPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x8af76dc8, 0x4af76d8c, (void**)&mPtr);
    }
    ~cPropertySetPtr();
    cIGZGraphicDriver* operator->() const { return mPtr; }

    cIGZGraphicDriver* mPtr;
};
extern bool sRenderTargetEnabled;  // guess
extern float gEffectDensity;  // guess
extern float gEffectDensityB;  // guess
extern uint32 gEffectLODBias;  // guess
extern uint32 gEffectLODLimit;  // guess
extern bool gEffectFlag558;  // guess
extern float gEffectValue564;  // guess
extern bool gEffectFlag570;  // guess

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSVisualEffect;

class cTSEffectQueueEntry {  // guess
public:
    cTSEffectQueueEntry();
    ~cTSEffectQueueEntry();
    cRZString mName;
    int mIndex;
    int mState;
    cRZString mType;
    cAutoPtr<cTSVisualEffect> mObject;
};

class cITSEffectsCollider : public cIGZUnknown {};
class cITSEffectsConstraint : public cIGZUnknown {};
class cITSOverlayManager : public cIGZUnknown {};
class cIViewerRefNode : public cIGZUnknown {};
class cISceneNode : public cIGZUnknown {};

class cITSVisualEffect {  // guess
public:
    virtual void Unknown00();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04(bool value);
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void SetPaused(bool paused);  // guess
    virtual void SetHidden(bool hidden);  // guess
};

class cTSVisualEffectSecondary {  // guess
public:
    virtual void SecondaryUnknown00();
    virtual void SecondaryUnknown01();
    virtual void SecondaryUnknown02();
    virtual void SecondaryUnknown03();
};

class cTSVisualEffect : public cITSVisualEffect, public cTSVisualEffectSecondary {  // guess
public:
    cTSVisualEffect();  // guess
    void Restart();  // guess

    char mUnknown08[8];
    int mUnknown10;  // guess
    std::string mName;  // guess
    char mUnknown2C[8];  // guess
    int mIndex;  // guess
    bool mIsStopped;  // guess, 0x38
    bool mUnknown39;
    bool mUnknown3A;
    bool mIsActive;  // guess, 0x3b
    char mUnknown3C[8];
    bool IsManual() const { return mManual; }  // guess
    bool IsOrphan() const { return mOrphan; }  // guess

    unsigned int mManual : 1;  // guess, 0x44
    unsigned int mOrphan : 1;  // guess
    char mUnknown48[0x148];  // guess
};

class cParserBaseA {  // guess
public:
    int mA;
};
class cParserBaseB {  // guess
public:
    int mB;
};
class cTSEffectsParser : public virtual cParserBaseA, public virtual cParserBaseB {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void SetPaused(bool paused);  // guess
};

class cIGZMessage2;
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetType(uint32 type);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void SetSender(cRZString* sender);  // guess

    char mData[0x28];
};

class cTSMessageServer {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
    virtual void Unknown05();
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};
cTSMessageServer* GetMessageServer();

struct cTSEffectDescription {  // guess
    uint32 mUnknown00;
    unsigned short mLOD;  // guess
    char mUnknown06[0x22];
};

struct cTSMessageEntry {  // guess
    uint32 mID;
    char mUnknown04[0x18];
};

struct cTSEffectKey {
    uint32 mUnknown00;
    std::string mName;
    uint32 mUnknown1C;  // guess
    unsigned short mLOD;  // guess
};

typedef std::unordered_multimap<std::string, int> tEffectNameMap;  // guess

struct XorHash {  // guess
    unsigned int operator()(unsigned long long key) const {
        return (unsigned int)key ^ (unsigned int)(key >> 32);
    }
};

class cMapB80ClearHelper {  // guess
public:
    void Clear();
};

class cMapBA0ClearHelper {  // guess
public:
    void Clear();
};

class cITSEffectsObject {  // guess
public:
    virtual void Unknown00(); virtual void Unknown01(); virtual void Unknown02(); virtual void Unknown03();
    virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07();
    virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11();
    virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14(); virtual void Unknown15();
    virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18(); virtual void Unknown19();
    virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22(); virtual void Unknown23();
    virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26(); virtual void Unknown27();
    virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30(); virtual void Unknown31();
    virtual void Unknown32(); virtual void Unknown33(); virtual void Unknown34(); virtual void Unknown35();
    virtual void Unknown36(); virtual void Unknown37(); virtual void Unknown38(); virtual void Unknown39();
    virtual void Unknown40(); virtual void Unknown41(); virtual void Unknown42(); virtual void Unknown43();
    virtual const char* GetName();  // guess
};

class cITSEffectsSystem {  // guess
public:
    virtual void Unknown00(); virtual void Unknown01(); virtual void Unknown02(); virtual void Unknown03();
    virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual bool IsActive();  // guess
    virtual void Unknown08();
    virtual cITSEffectsObject* GetObject();  // guess
    virtual bool Unknown10();  // guess
};

class cTSEffectsCollection : public cITSEffectsCollection {
public:
    virtual void ShutdownCollection();  // guess
    virtual void CollectionUnknown04();
    virtual void CollectionUnknown05();
    virtual void CollectionUnknown06();
    virtual void CollectionUnknown07();
    virtual void CollectionUnknown08();
    virtual void CollectionUnknown09();
    virtual void CollectionUnknown10();
    virtual void CollectionUnknown11();
    virtual ~cTSEffectsCollection();

    bool HasEffect(const std::string& name);  // guess

    uint32 mUnknown04;
    tEffectNameMap mEffectNames;                      // 0x08
    std::vector<cTSEffectDescription> mDescriptions;  // 0x28
    char mUnknown34[0x18];
    std::vector<cTSMessageEntry> mMessages;           // 0x4c
    uint32 mUnknown58;
    std::string mNameBuffer;                          // 0x5c
    uint32 mUnknown74;
};

class cITSEffectsManager : public cIGZUnknown {
public:
    virtual void Unknown03() = 0;
    virtual void Unknown04() = 0;
    virtual void SetFilePaths(const char* effects, const char* particles) = 0;
    virtual void AddFilePaths(const char* effects, const char* particles) = 0;
    virtual void SetFlag(uint32 flag, bool value) = 0;
    virtual bool Flag(uint32 flag) = 0;
    virtual void Init() = 0;
    virtual void AddEffectResources(const std::vector<cGZPersistResourceKey>& keys) = 0;
    virtual bool HasVisualEffect(const char* name) = 0;
    virtual bool HasVisualEffect(const cTSEffectKey& key) = 0;
    virtual void Unknown13() = 0;
    virtual void Unknown14() = 0;
    virtual void SetState(int state) = 0;
    virtual void SetCurrentLOD(uint32 lod) = 0;
    virtual void SetCurrentLODLerp(float lod) = 0;
    virtual void SetUnknownA60(int value) = 0;  // guess
    virtual void DoUpdate(uint32 realTime, uint32 gameTime) = 0;
    virtual void DoUpdate(float realTime, float gameTime) = 0;
    virtual float* Unknown21() = 0;  // guess
    virtual float* Unknown22() = 0;  // guess
    virtual void Unknown23() = 0;
    virtual int GetUnknownBCC() = 0;  // guess
    virtual void RegisterOverlayManager(int type, cITSOverlayManager* manager) = 0;
    virtual cITSOverlayManager* OverlayManager(int type) = 0;
    virtual void RegisterCollider(const char* name, cITSEffectsCollider* collider) = 0;
    virtual cITSEffectsCollider* Collider(const char* name) = 0;
    virtual void RegisterConstraint(const char* name, cITSEffectsConstraint* constraint) = 0;
    virtual cITSEffectsConstraint* Constraint(const char* name) = 0;
    virtual void SetAppFlag(uint32 flag, bool value) = 0;
    virtual bool AppFlag(uint32 flag) = 0;
    virtual cParserBaseB* Parser() = 0;
    virtual void Unknown34() = 0;
    virtual void GetStatsString(cIGZString& out) = 0;
    virtual void Unknown36() = 0;
    virtual void Unknown37() = 0;
    virtual int GetEffectNames(char** names, int maxCount, int nameLength, const char* filter) = 0;
    virtual void SetViewer(cIViewerRefNode* viewer) = 0;
    virtual void SetScene(cISceneNode* scene) = 0;
    virtual void SetSceneAndRestart(cISceneNode* scene) = 0;  // guess
    virtual cIViewerRefNode* Viewer() = 0;
    virtual cISceneNode* Scene() = 0;
    virtual int RenderTargetTextureHandle() = 0;
};

bool StringContains(const char* text, const char* pattern, bool matchCase);  // guess

typedef std::unordered_map<std::string, cAutoPtr<cITSEffectsCollider>> tColliderMap;
typedef std::unordered_map<std::string, cAutoPtr<cITSEffectsConstraint>> tConstraintMap;

class cTSEffectsManager : public cITSEffectsManager, public cIGZMessageTarget2, public cTSEffectsCollection {
public:
    cTSEffectsManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetFilePaths(const char* effects, const char* particles);
    virtual void AddFilePaths(const char* effects, const char* particles);
    virtual void SetFlag(uint32 flag, bool value);
    virtual bool Flag(uint32 flag);
    virtual void Init();
    virtual void AddEffectResources(const std::vector<cGZPersistResourceKey>& keys);
    virtual bool HasVisualEffect(const char* name);
    virtual bool HasVisualEffect(const cTSEffectKey& key);
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void SetState(int state);
    virtual void SetCurrentLOD(uint32 lod);
    virtual void SetCurrentLODLerp(float lod);
    virtual void SetUnknownA60(int value);
    virtual void DoUpdate(uint32 realTime, uint32 gameTime);
    virtual void DoUpdate(float realTime, float gameTime);
    virtual float* Unknown21();  // guess
    virtual float* Unknown22();  // guess
    virtual void Unknown23();
    virtual int GetUnknownBCC();
    virtual void RegisterOverlayManager(int type, cITSOverlayManager* manager);
    virtual cITSOverlayManager* OverlayManager(int type);
    virtual void RegisterCollider(const char* name, cITSEffectsCollider* collider);
    virtual cITSEffectsCollider* Collider(const char* name);
    virtual void RegisterConstraint(const char* name, cITSEffectsConstraint* constraint);
    virtual cITSEffectsConstraint* Constraint(const char* name);
    virtual void SetAppFlag(uint32 flag, bool value);
    virtual bool AppFlag(uint32 flag);
    virtual cParserBaseB* Parser();
    virtual void Unknown34();
    virtual void GetStatsString(cIGZString& out);
    virtual void Unknown36();
    virtual void Unknown37();
    virtual int GetEffectNames(char** names, int maxCount, int nameLength, const char* filter);
    virtual void SetViewer(cIViewerRefNode* viewer);
    virtual void SetScene(cISceneNode* scene);
    virtual void SetSceneAndRestart(cISceneNode* scene);
    virtual cIViewerRefNode* Viewer();
    virtual cISceneNode* Scene();
    virtual int RenderTargetTextureHandle();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void ShutdownCollection();
    virtual ~cTSEffectsManager();

    void ShutdownAllActiveEffects();
    cTSVisualEffect* AcquireEffect();  // guess
    void UpdateParticleDensity();  // guess
    void SendUnknownWantMessage();  // guess
    void SendWantMessage(const char* name);  // guess
    void UpdateEffectMessage();  // guess
    int FindMappedEffect(unsigned long long key);  // guess
    void RefreshSettings();  // guess
    void ProcessDeferredEffects();  // guess
    void ActivateEffect(cTSVisualEffect* effect, int a, int b);  // guess
    void NotifyActiveEffects();  // guess

    uint32 mRefCount;                        // 0x80
    int mState;                              // 0x84
    std::bitset<3> mFlags;                   // 0x88
    bool mUnknown8C;
    bool mIsLODFixed;                        // guess, 0x8d
    bool mUnknown8E;                         // guess
    char mUnknown8F[0x9c9];
    bool mUnknownA58;                        // guess
    bool mUnknownA59;                        // guess
    char mUnknownA5A[2];
    uint32 mUnknownA5C;                      // guess
    int mUnknownA60;
    int mUnknownA64;                         // guess
    float mUnknownA68;                       // guess
    char mUnknownA6C[8];
    std::vector<cAutoPtr<cTSVisualEffect>> mEffects;  // 0xa74
    std::vector<int> mUnknownA80;            // guess
    std::vector<int> mActiveEffects;         // 0xa8c
    std::vector<int> mLiveEffects;           // 0xa98
    cITSEffectsSystem* mUnknownAA4;          // guess
    cTSEffectsParser* mParser;               // 0xaa8
    std::list<cRZString> mEffectPaths;       // 0xaac
    std::list<cRZString> mParticlePaths;     // 0xab4
    int mLOD;                                // 0xabc
    int mPreviousLOD;                        // 0xac0
    float mLODValue;                         // 0xac4
    float mPreviousLODValue;                 // 0xac8
    int mLODMode;                            // 0xacc
    float mLODBias;                          // 0xad0
    uint32 mAppFlagsAD4;                     // 0xad4
    uint32 mUnknownAD8;
    uint32 mAppFlags;                        // 0xadc
    char mUnknownAE0[0x20];
    int mUnknownB00;
    char mUnknownB04[8];
    int mUnknownB0C;
    int mUnknownB10;
    int mUnknownB14;
    int mUnknownB18;
    int mUnknownB1C;
    int mUnknownB20;
    char mUnknownB24[0x10];
    float mParticleDensity;                  // 0xb34
    float mUnknownB38;                       // guess
    float mUnknownB3C;                       // guess
    float mLODFraction;                      // 0xb40
    char mUnknownB44[0x3c];
    std::unordered_map<unsigned long long, int, XorHash> mUnknownMapB80;  // guess
    std::unordered_map<uint32, void*> mUnknownMapBA0;  // guess
    char mUnknownBC0[0xc];
    int mUnknownBCC;
    cAutoPtr<cITSOverlayManager> mOverlayManagers[2];  // 0xbd0
    tColliderMap mColliders;                 // 0xbd8
    tConstraintMap mConstraints;             // 0xbf8
    uint32 mUnknownC18;
    cAutoPtr<cIViewerRefNode> mViewer;       // 0xc1c
    cAutoPtr<cISceneNode> mScene;            // 0xc20
    cTSTextureHandle mRenderTarget;          // 0xc24
};

class cITSCheatSystem {  // guess
public:
    class cCheatCommand {  // guess
    public:
        virtual ~cCheatCommand() {}
        virtual void Unknown00();
        virtual void Unknown01();
        virtual void Unknown02();
        virtual void Unknown03();
        virtual const char* GetCommandName();
    };
};

class cTSCheatParser {  // guess
public:
    cTSCheatParser(int flag);
    ~cTSCheatParser();
    void AddCommand(const char* name, const char* text);  // guess
    char mUnknown[0xa4];
};

class cTSEffectCheat : public cITSCheatSystem::cCheatCommand {
public:
    cTSEffectCheat(cTSEffectsManager* owner);  // guess: stub, not matching yet
    void AddParserCommand(const char* text);  // guess
    char mUnknown04[0xc];
    std::vector<cAutoPtr<cITSEffectsCollider>> mUnknown10;
    cTSCheatParser mUnknown1C;
    char mUnknownC0[0x1c];
};

class cTSEffectsManagerCheat : public cITSCheatSystem::cCheatCommand {
public:
    cTSEffectsManagerCheat(cTSEffectsManager* owner);  // guess: stub, not matching yet
    void AddParserCommand(const char* text);  // guess
    char mUnknown04[0xc];
    cTSCheatParser mUnknown10;
};

// Not matching yet.
void RegisterEffectCheats(void*, cTSEffectsManager* owner) {  // guess
    new cTSEffectCheat(owner);
    new cTSEffectsManagerCheat(owner);
}

cTSEffectCheat::cTSEffectCheat(cTSEffectsManager* owner) : mUnknown1C(1) {  // guess: stub, not matching yet
    for (int i = 0; i < 0xc; i++) mUnknown04[i] = 0;
    (void)owner;
}

cTSEffectsManagerCheat::cTSEffectsManagerCheat(cTSEffectsManager* owner) : mUnknown10(1) {  // guess: stub, not matching yet
    for (int i = 0; i < 0xc; i++) mUnknown04[i] = 0;
    (void)owner;
}

cTSEffectQueueEntry::cTSEffectQueueEntry()  // guess
    : mName(), mIndex(-1), mState(1), mType(), mObject(0) {}

cTSEffectQueueEntry::~cTSEffectQueueEntry() {}  // guess

void cTSEffectCheat::AddParserCommand(const char* text) {  // guess
    mUnknown1C.AddCommand(GetCommandName(), text);
}

void cTSEffectsManagerCheat::AddParserCommand(const char* text) {  // guess
    mUnknown10.AddCommand(GetCommandName(), text);
}



const float kMaxLOD = 4.9999f;  // guess

inline int FloorToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = (value - 0.5f) + 12582912.0f;
    int result = bits.i - 0x4b400000;
    if ((float)(result + 1) == value) result = result + 1;
    return result;
}

cTSEffectsManager::cTSEffectsManager() {}  // guess: stub, not matching yet

cTSEffectsManager* CreateEffectsManager() {  // guess
    return new cTSEffectsManager;
}

uint32 GetTSEffectsManagerClassID() {  // guess
    return 0x49822f75;
}

const char* GetTSEffectTypeName() {  // guess
    return "effect";
}

const char* GetTSEffectsManagerTypeName() {  // guess
    return "effectsManager";
}

bool cTSEffectsManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xc97cf5cd:
        *out = this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 0xc97cf5ce:
        *out = static_cast<cITSEffectsCollection*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSEffectsManager::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

void cTSEffectsManager::SetFilePaths(const char* effects, const char* particles) {
    mEffectPaths.clear();
    mParticlePaths.clear();
    cTSEffectsManager::AddFilePaths(effects, particles);
}

void cTSEffectsManager::AddFilePaths(const char* effects, const char* particles) {
    if (effects) mEffectPaths.push_back(cRZString(effects));
    if (particles) mParticlePaths.push_back(cRZString(particles));
}

void cTSEffectsManager::SetFlag(uint32 flag, bool value) {
    if (flag < 3) mFlags.set(flag, value);
}

bool cTSEffectsManager::Flag(uint32 flag) {
    if (flag < 3) return mFlags[flag];
    return false;
}

void cTSEffectsManager::AddEffectResources(const std::vector<cGZPersistResourceKey>& keys) {
    uint32 count = keys.size();
    if (count) {
        cResourceManagerPtr resourceManager;
        for (uint32 i = 0; i < count; i++) {
            const cGZPersistResourceKey& key = keys[i];
            cAutoPtr<cITSEffectsResource> resource;
            if (resourceManager->GetResource(key, 0xca51189b, resource.AsPPVoid(), 0, 0)) {
                resource->Load(static_cast<cITSEffectsCollection*>(this));
            }
        }
    }
}

// Not matching yet (the game calls the hash and equal_range out of line).
bool cTSEffectsManager::HasVisualEffect(const cTSEffectKey& key) {
    mNameBuffer = key.mName;
    std::transform(mNameBuffer.begin(), mNameBuffer.end(), mNameBuffer.begin(), tolower);
    unsigned short lod = key.mLOD;
    int index = -1;
    std::pair<tEffectNameMap::iterator, tEffectNameMap::iterator> range = mEffectNames.equal_range(mNameBuffer);
    for (tEffectNameMap::iterator it = range.first; it != range.second; ++it) {
        if (mDescriptions[it->second].mLOD == lod) {
            index = it->second;
            break;
        }
    }
    return index != -1;
}

bool cTSEffectsManager::HasVisualEffect(const char* name) {
    if (name && *name) {
        mNameBuffer.assign(name);
        std::transform(mNameBuffer.begin(), mNameBuffer.end(), mNameBuffer.begin(), tolower);
        return HasEffect(mNameBuffer);
    }
    return false;
}

// Not matching yet
void cTSEffectsManager::ShutdownAllActiveEffects() {
    for (std::vector<cAutoPtr<cTSVisualEffect>>::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        cTSVisualEffect* effect = *it;
        effect->SecondaryUnknown01();
        *it = 0;
    }
    mActiveEffects.clear();
    mLiveEffects.clear();
    mEffects.clear();
}

// Not matching yet
cTSVisualEffect* cTSEffectsManager::AcquireEffect() {  // guess
    if (!mLiveEffects.empty()) {
        mUnknownA80.push_back(mLiveEffects.back());
        mLiveEffects.pop_back();
        return mEffects[mUnknownA80.back()];
    }
    cTSVisualEffect* raw = new cTSVisualEffect;
    int index = (int)mEffects.size();
    mUnknownA80.push_back(index);
    cAutoPtr<cTSVisualEffect> effect(raw);
    mEffects.push_back(effect);
    return effect;
}

void cTSEffectsManager::NotifyActiveEffects() {  // guess
    mUnknownB00 = 0;
    mUnknown8E = true;
    for (std::vector<int>::iterator it = mActiveEffects.begin(); it != mActiveEffects.end(); ++it) {
        cTSVisualEffect* effect = mEffects[*it];
        if (effect->mUnknown10 == 1) {
            effect->Unknown04(true);
        }
    }
    mUnknown8E = false;
}

void cTSEffectsManager::ProcessDeferredEffects() {  // guess
    if (mUnknown8E) return;
    int remaining = 10;
    while (!mUnknownA80.empty()) {
        if (remaining-- <= 0) break;
        size_t oldCount = mActiveEffects.size();
        mActiveEffects.insert(mActiveEffects.end(), mUnknownA80.begin(), mUnknownA80.end());
        mUnknownA80.clear();
        std::vector<int>::iterator it = mActiveEffects.begin() + oldCount;
        for (; it != mActiveEffects.end(); ++it) {
            ActivateEffect(mEffects[*it], 1, 0);
        }
    }
}

void cTSEffectsManager::SetState(int state) {
    if (state != mState) {
        if (state == 1) {
            ShutdownAllActiveEffects();
        } else {
            if (state == 3 || mState == 3) {
                bool paused = state == 3;
                for (std::vector<cAutoPtr<cTSVisualEffect>>::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
                    (*it)->SetHidden(paused);
                    (*it)->SetPaused(paused);
                }
            }
            if (state == 2 || mState == 2) {
                bool paused = state == 2;
                for (std::vector<cAutoPtr<cTSVisualEffect>>::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
                    (*it)->SetPaused(paused);
                }
            }
        }
        mState = state;
    }
}

void cTSEffectsManager::SetCurrentLOD(uint32 lod) {
    bool changed = false;
    if (!mIsLODFixed && mLODValue + 1e-05 >= kMaxLOD) {
        mLOD = 5;
        changed = true;
        mLODValue = 5.0f;
    }
    mIsLODFixed = true;
    mLODMode = 1;
    uint32 level = (uint32)std::max(1.0f, (float)lod - mLODBias);
    if (level != mLOD || changed) {
        mPreviousLODValue = mLODValue;
        mPreviousLOD = mLOD;
        mLOD = level;
        mLODFraction = 0.0f;
        mLODValue = (float)level;
        if (mLOD != mPreviousLOD) UpdateParticleDensity();
    }
}

void cTSEffectsManager::SetCurrentLODLerp(float lod) {
    bool changed = false;
    if (mIsLODFixed && mLODValue > kMaxLOD) {
        mLODValue = kMaxLOD;
        mLOD = FloorToInt(mLODValue);
        changed = true;
    }
    float value = lod - mLODBias;
    mIsLODFixed = false;
    mLODMode = 0;
    value = value < 1.0f ? 1.0f : std::min(value, kMaxLOD);
    if (value != mLODValue || changed) {
        mPreviousLODValue = mLODValue;
        mLODValue = value;
        mPreviousLOD = mLOD;
        int level = FloorToInt(value);
        mLOD = level;
        mLODFraction = value - level;
        if (mLOD != mPreviousLOD) UpdateParticleDensity();
    }
}

void cTSEffectsManager::SetUnknownA60(int value) {
    mUnknownA60 = value;
}

float* cTSEffectsManager::Unknown21() {
    return &mParticleDensity;
}

float* cTSEffectsManager::Unknown22() {
    return &mParticleDensity;
}

void cTSEffectsManager::DoUpdate(uint32 realTime, uint32 gameTime) {
    DoUpdate(realTime * 0.001f, gameTime * 0.001f);
}

int cTSEffectsManager::GetUnknownBCC() {
    return mUnknownBCC;
}

void cTSEffectsManager::SendUnknownWantMessage() {
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        cTSWantMessage* message = new cTSWantMessage;
        message->SetType(0x697d01ed);
        server->Post(message, 0);
    }
}

// Not matching yet.
void cTSEffectsManager::SendWantMessage(const char* name) {
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        cTSWantMessage* message = new cTSWantMessage;
        message->SetType(0x4ba66b69);
        if (name) message->SetSender(new cRZString(name));
        else message->SetSender(new cRZString());
        server->Post(message, 0);
    }
}



void cTSEffectsManager::UpdateEffectMessage() {
    mParser->SetPaused(mFlags[1]);
    if (!mUnknownAA4->IsActive()) {
        cITSEffectsObject* object = mUnknownAA4->GetObject();
        SendWantMessage(object->GetName());
    } else {
        SendWantMessage(0);
    }
}

void cTSEffectsManager::RefreshSettings() {  // guess
    mParticleDensity = gEffectDensity;
    mUnknownB38 = gEffectDensityB;
    mUnknownB3C = 10000.0f;
    uint32 oldLimit = mUnknownA5C;
    mLODBias = (float)gEffectLODBias;
    mUnknownA5C = gEffectLODLimit;
    mUnknownA64 = !gEffectFlag558;
    mUnknownA68 = gEffectValue564;
    if (!gEffectFlag570) {
        SetState(1);
    } else if (mState == 1) {
        SetState(0);
    }
    if (oldLimit != mUnknownA5C) {
        mUnknownA59 = true;
        UpdateParticleDensity();
        mUnknownA59 = false;
    }
    if (mRenderTarget.mIndex != -1 && !sRenderTargetEnabled) {
        cITSTextureManager* textures;
        {
            cPropertySetPtr driver;
            textures = driver->GetTextureManager();
        }
        if (textures) textures->ReleaseTexture(mRenderTarget);
        mRenderTarget.mIndex = -1;
    }
    mUnknownA58 = false;
}

// Not matching yet.
int cTSEffectsManager::FindMappedEffect(unsigned long long key) {
    auto range = mUnknownMapB80.equal_range(key);
    int bestLOD = 0;
    int index = -1;
    uint32 limit = mUnknownA5C;
    for (std::unordered_map<unsigned long long, int, XorHash>::iterator it = range.first; it != range.second; ++it) {
        int value = it->second;
        int lod = mDescriptions[value].mLOD;
        if ((uint32)lod > limit) continue;
        if (lod <= bestLOD) continue;
        index = value;
        bestLOD = lod;
    }
    return index;
}

void cTSEffectsManager::RegisterOverlayManager(int type, cITSOverlayManager* manager) {
    mOverlayManagers[type] = manager;
}

cITSOverlayManager* cTSEffectsManager::OverlayManager(int type) {
    return mOverlayManagers[type];
}

void cTSEffectsManager::RegisterCollider(const char* name, cITSEffectsCollider* collider) {
    mNameBuffer.assign(name);
    std::transform(mNameBuffer.begin(), mNameBuffer.end(), mNameBuffer.begin(), tolower);
    mColliders[mNameBuffer.c_str()] = collider;
}

// Not matching yet (the game calls the string hash out of line).
cITSEffectsCollider* cTSEffectsManager::Collider(const char* name) {
    mNameBuffer.assign(name);
    std::transform(mNameBuffer.begin(), mNameBuffer.end(), mNameBuffer.begin(), tolower);
    tColliderMap::iterator it = mColliders.find(mNameBuffer.c_str());
    if (it != mColliders.end()) return it->second;
    return 0;
}

void cTSEffectsManager::RegisterConstraint(const char* name, cITSEffectsConstraint* constraint) {
    mNameBuffer.assign(name);
    std::transform(mNameBuffer.begin(), mNameBuffer.end(), mNameBuffer.begin(), tolower);
    mConstraints[mNameBuffer.c_str()] = constraint;
}

// Not matching yet (the game calls the string hash out of line).
cITSEffectsConstraint* cTSEffectsManager::Constraint(const char* name) {
    mNameBuffer.assign(name);
    std::transform(mNameBuffer.begin(), mNameBuffer.end(), mNameBuffer.begin(), tolower);
    tConstraintMap::iterator it = mConstraints.find(mNameBuffer.c_str());
    if (it != mConstraints.end()) return it->second;
    return 0;
}

void cTSEffectsManager::SetAppFlag(uint32 flag, bool value) {
    if (flag < 32) {
        uint32 mask = 1 << flag;
        uint32 flags = mAppFlags;
        if (value) mAppFlags = flags | mask;
        else mAppFlags = flags & ~mask;
    }
}

bool cTSEffectsManager::AppFlag(uint32 flag) {
    if (flag < 32) return (mAppFlagsAD4 & (1 << flag)) != 0;
    return false;
}

cParserBaseB* cTSEffectsManager::Parser() {
    return mParser;
}

void cTSEffectsManager::GetStatsString(cIGZString& out) {
    out.Sprintf("Effects: LOD: %d Active:%d Live:%d Free:%d, tex pts: %d/%d, model pts: %d/%d, meta pts: %d, density: %f, decals: %d\n",
                FloorToInt((float)mLOD + mLODFraction + 0.5f), mUnknownB00, mActiveEffects.size(),
                mLiveEffects.size(), mUnknownB10, mUnknownB0C, mUnknownB18, mUnknownB14, mUnknownB1C,
                mParticleDensity, mUnknownB20);
}

int cTSEffectsManager::GetEffectNames(char** names, int maxCount, int nameLength, const char* filter) {
    tEffectNameMap::iterator end = mEffectNames.end();
    int count = 0;
    char* cursor = *names;
    for (tEffectNameMap::iterator it = mEffectNames.begin(); it != end && count < maxCount; ++it) {
        if (!filter || StringContains(it->first.c_str(), filter, false)) {
            strncpy(cursor, it->first.c_str(), nameLength - 1);
            cursor += nameLength;
            ++count;
            cursor[-1] = 0;
        }
    }
    return count;
}

void cTSEffectsManager::SetViewer(cIViewerRefNode* viewer) {
    if (mViewer && mViewer != viewer) ShutdownAllActiveEffects();
    mViewer = viewer;
}

void cTSEffectsManager::SetScene(cISceneNode* scene) {
    mScene = scene;
}

void cTSEffectsManager::SetSceneAndRestart(cISceneNode* scene) {
    mScene = scene;
    if (mScene) {
        for (uint32 i = 0; i < mActiveEffects.size(); i++) {
            cTSVisualEffect* effect = mEffects[mActiveEffects[i]];
            if (!effect->mIsStopped && effect->mIsActive && !effect->IsManual() && !effect->IsOrphan()) {
                effect->Restart();
            }
        }
    }
}

cIViewerRefNode* cTSEffectsManager::Viewer() {
    return mViewer;
}

cISceneNode* cTSEffectsManager::Scene() {
    return mScene;
}

int cTSEffectsManager::RenderTargetTextureHandle() {
    cITSTextureManager* textures;
    {
        cPropertySetPtr driver;
        textures = driver->GetTextureManager();
    }
    if (sRenderTargetEnabled && textures) {
        if (mRenderTarget.mIndex == -1) mRenderTarget = textures->Allocate(1, 1, 4);
        return textures->GetTextureHandle(mRenderTarget);
    }
    return -1;
}

void cTSEffectsManager::ShutdownCollection() {
    cTSMessageServer* server = GetMessageServer();
    if (server) {
        for (uint32 i = 0; i < mMessages.size(); i++) {
            server->RemoveNotification(this, mMessages[i].mID);
        }
    }
    reinterpret_cast<cMapB80ClearHelper*>(&mUnknownMapB80)->Clear();
    reinterpret_cast<cMapBA0ClearHelper*>(&mUnknownMapBA0)->Clear();
    cTSEffectsCollection::ShutdownCollection();
}
