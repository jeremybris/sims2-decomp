#include <stdlib.h>
#include <list>
#include <memory>
#include <string>
#include <unordered_map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

template <class T>
class cRZAllocator : public std::allocator<T> {  // guess
public:
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    template <class U>
    struct rebind {
        typedef cRZAllocator<U> other;
    };
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);

    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class ITSProperty {
public:
    ~ITSProperty() {}
    virtual void Unknown00();
};

class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();
    uint32 mValue;
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void Settings03();
    virtual void Settings04();
    virtual void Settings05();
    virtual void Settings06();
    virtual void Settings07();
    virtual void Settings08();
    virtual bool GetValue(const cRZSettingKey& key, ITSProperty& value);  // guess
    virtual bool HasValue(const cRZSettingKey& key);                      // guess
};

class cITSAudioAmbiencePrimitive : public cIGZUnknown {  // guess
public:
    virtual bool Init();    // guess
    virtual void Prim04();
    virtual uint32 GetID();  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool GetResource(uint32 id, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cITSAudioAmbienceSceneCache : public cIGZUnknown {  // guess
public:
    virtual bool Init();  // guess
    virtual void Cache04();
    virtual void Cache05();
    virtual void Cache06();
    virtual void Cache07();
    virtual void Cache08();
    virtual void* GetPartitionList();  // guess
};

class cTSAudioAmbienceSceneCache : public cITSAudioAmbienceSceneCache {
public:
    cTSAudioAmbienceSceneCache();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[22];  // guess
};

class cITSAudioAmbienceLayer {  // guess
public:
    virtual void Layer00();
    virtual void Layer01();
    virtual void Layer02();
    virtual void Layer03();
    virtual void Layer04();
    virtual void Update(uint32 seconds);  // guess
};

class cITSAudioAmbienceSystem : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;                             // guess
    virtual bool Shutdown() = 0;                         // guess
    virtual void* GetPartitionList() = 0;                // guess
    virtual void System06() = 0;
    virtual uint32 GetPrimitiveId(const cRZString& name) = 0;
    virtual bool GetPrimitive(uint32 id, uint32 iid, void** out) = 0;
    virtual float GetRoomSize(uint32 id) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();                              // guess
    virtual cIGZSystemService* SetServiceID(uint32 id);         // guess
    virtual long GetServicePriority();                          // guess
    virtual bool IsServiceRunning();                            // guess
    virtual cIGZSystemService* SetServiceRunning(bool running);  // guess
    virtual bool ServiceInit();                                 // guess
    virtual bool ServiceShutdown();                             // guess
    virtual bool OnTick(uint32 elapsed);                        // guess
};

class cRZUnknownMT : public cIGZUnknown {
public:
    long mRefCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mServiceData[4];  // guess
};

class cIGZFramework : public cIGZUnknown {
public:
    virtual void AddHook(cIGZSystemService* service);  // guess
    virtual void Framework04();
    virtual void Framework05();
    virtual void Framework06();
    virtual void Framework07();
    virtual void Framework08();
    virtual void AddSystemService(cIGZSystemService* service);
};
cIGZFramework* RZGetFramework();  // guess

struct cTSMessageRegistration {  // guess
    void Register(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cRZStopwatch {
public:
    void Start();
    void Restart();
    uint32 GetElapsed() const;

    uint32 mData[6];  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    void** AsOut() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }

    T* mPtr;
};

class cTSAudioAmbienceSystem : public cITSAudioAmbienceSystem,
                               public cIGZMessageTarget2,
                               public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void* GetPartitionList();
    virtual void System06();
    virtual uint32 GetPrimitiveId(const cRZString& name);
    virtual bool GetPrimitive(uint32 id, uint32 iid, void** out);
    virtual float GetRoomSize(uint32 id);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool OnTick(uint32 elapsed);

    bool LoadPrimitiveClassIds();    // guess
    bool LoadSceneNodeConstants();   // guess
    void LoadInitLayers();           // guess
    void UpdateAmbienceLayers(uint32 seconds);
    bool HandleUnknownB2(cIGZMessage2* message);    // guess
    bool HandleUnknownB3(cIGZMessage2* message);    // guess
    bool HandleUnknownB4(cIGZMessage2* message);    // guess
    bool HandleUnknownB6(cIGZMessage2* message);    // guess
    bool HandleUnknownB9(cIGZMessage2* message);    // guess
    bool HandleUnknownEdbe(cIGZMessage2* message);  // guess
    bool HandleUnknownB2b2(cIGZMessage2* message);  // guess
    bool HandleUnknown4c32(cIGZMessage2* message);  // guess
    bool HandleUnknownB8d8(cIGZMessage2* message);  // guess

    uint32 mUnknown24[3];                                           // guess
    bool mEnabled;                                                  // 0x30  guess
    cTSMessageRegistration mMessages;                               // guess
    cRZAutoRefCount<cITSAudioAmbienceSceneCache> mSceneCache;       // guess
    std::list<cITSAudioAmbienceLayer*> mLayers;                     // guess
    uint32 mUnknown48[5];                                           // guess
    uint32 mAccumulated;                                            // guess
    uint32 mUnknown60[2];                                           // guess
    std::vector<cRefHolder<cITSAudioAmbiencePrimitive> > mPrimitives;  // guess
    cRZAutoRefCount<cITSSettings> mSettings;                        // guess
    uint32 mUnknown78[20];                                          // guess
    cRZAutoRefCount<cIGZUnknown> mStringTable;                      // guess
    uint32 mUnknowncc;                                              // guess
    cRZStopwatch mStopwatch;                                        // guess
    uint32 mUnknowne8[10];                                          // guess
    float mRoomScale;                                               // guess
    std::unordered_map<uint32, uint32> mRoomSizes;                  // guess
};

bool cTSAudioAmbienceSystem::Init() {
    cITSResourceFactory* factory = GetResourceFactory();
    if (mStringTable) {
        cIGZUnknown* old = mStringTable.mPtr;
        mStringTable.mPtr = 0;
        old->Release();
    }
    factory->GetResource(0xac4da0f7, 0xebbaa07d, (void**)&mStringTable.mPtr);
    if (mStringTable) {
        mSceneCache = new cTSAudioAmbienceSceneCache;
        if (mSceneCache->Init() && LoadPrimitiveClassIds() && LoadSceneNodeConstants()) {
            mMessages.Register(this, 0);
            mStopwatch.Start();
            RZGetFramework()->AddHook(this);
            RZGetFramework()->AddSystemService(this);
            LoadInitLayers();
            SetServiceRunning(true);
            SetServiceRunning(true);
            return true;
        }
    }
    return false;
}

void* cTSAudioAmbienceSystem::GetPartitionList() {
    return mSceneCache->GetPartitionList();
}

uint32 cTSAudioAmbienceSystem::GetPrimitiveId(const cRZString& name) {
    cRZString lower(name);
    lower.MakeLower();
    cPropertyUint32 value(0);
    bool found;
    {
        cRZSettingKey key(lower.c_str());
        found = mSettings->HasValue(key);
    }
    if (found) {
        {
            cRZSettingKey key(lower.c_str());
            mSettings->GetValue(key, value);
        }
        return value.mValue;
    }
    return strtoul(lower.c_str(), 0, 0);
}

bool cTSAudioAmbienceSystem::GetPrimitive(uint32 id, uint32 iid, void** out) {
    for (uint32 i = 0; i < mPrimitives.size(); i++) {
        cITSAudioAmbiencePrimitive* primitive = mPrimitives[i].mPtr;
        if (primitive->GetID() == id) return primitive->QueryInterface(iid, out);
    }
    bool result = false;
    cRefHolder<cITSAudioAmbiencePrimitive> primitive;
    cITSResourceFactory* factory = GetResourceFactory();
    if (!factory->GetResource(id, 0xcbba8c73, primitive.AsOut())) return result;
    if (!primitive.mPtr->Init()) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSystem.cpp", 0x147)
            .Printf(gAudioLogCategory, 2, "Failed to initialize primitive %08x\n", id);
        return result;
    }
    mPrimitives.push_back(std::move(primitive));
    result = primitive.mPtr->QueryInterface(iid, out);
    return result;
}

float cTSAudioAmbienceSystem::GetRoomSize(uint32 id) {
    if (id) {
        std::unordered_map<uint32, uint32>::iterator it = mRoomSizes.find(id);
        if (it != mRoomSizes.end()) return it->second / mRoomScale;
    }
    return 1.0f;
}

bool cTSAudioAmbienceSystem::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xb6:
        return HandleUnknownB6(message);
    case 0xb4:
        return HandleUnknownB4(message);
    case 0xb3:
        return HandleUnknownB3(message);
    case 0xb2:
        return HandleUnknownB2(message);
    case 0xb9:
        return HandleUnknownB9(message);
    case 0xedbeead0:
        return HandleUnknownEdbe(message);
    case 0xb2b28373:
        return HandleUnknownB2b2(message);
    case 0x4c3220e7:
        return HandleUnknown4c32(message);
    case 0xb8d81d5:
        return HandleUnknownB8d8(message);
    }
    return false;
}

bool cTSAudioAmbienceSystem::OnTick(uint32 elapsed) {
    if (mEnabled) {
        uint32 seconds = mStopwatch.GetElapsed() / 1000;
        mStopwatch.Restart();
        UpdateAmbienceLayers(seconds);
        mAccumulated += seconds;
        if (mAccumulated > 50) {
            mAccumulated = 0;
            for (std::list<cITSAudioAmbienceLayer*>::iterator it = mLayers.begin(), end = mLayers.end(); it != end;
                 ++it)
                (*it)->Update(seconds);
        }
    }
    return true;
}
