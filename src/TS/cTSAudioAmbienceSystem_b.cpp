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

// QueryInterface keeps a frame pointer, unlike the rest of the class, so it is built on its own.

class cTSAudioAmbienceSystem : public cITSAudioAmbienceSystem,
                               public cIGZMessageTarget2,
                               public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSAudioAmbienceSystem::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x6c1a7e3d:
        *out = static_cast<cITSAudioAmbienceSystem*>(this);
        static_cast<cITSAudioAmbienceSystem*>(this)->AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZMessageTarget2*>(this);
        static_cast<cITSAudioAmbienceSystem*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}
