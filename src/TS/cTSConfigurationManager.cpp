// cTSConfigurationManager: the graphics devices found at startup and their option defaults.
#include <string>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cSimString;  // guess

class cIGZAny;

class cIGZPropertySet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual bool GetProperty(const cSimString& key, cIGZAny& value);  // guess
};

class cGZPropertySetString : public cIGZPropertySet {  // guess
public:
    cGZPropertySetString();
    virtual ~cGZPropertySetString();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetProperty(const cSimString& key, cIGZAny& value);

    uint32 mData[5];  // guess
};

class cTSOptionPropertySet : public cGZPropertySetString {  // guess
public:
    std::vector<char> mData2;  // guess
};

class cTSDeviceOptionChoice {  // guess
public:
    void AddProperties(cIGZPropertySet* set) const;  // guess

    uint32 mData[12];  // guess
};

struct cTSDeviceOption {  // guess
    std::string mName;                             // guess
    int mDefault;                                  // guess
    int mValue;                                    // guess
    std::vector<cTSDeviceOptionChoice> mChoices;  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {};  // guess

struct cTSDeviceSettings {  // guess
    uint32 mData[26];
};

class cTSDevice {  // guess
public:
    ~cTSDevice();
    void LoadOptions(int current);                  // guess
    void ApplyOptions(cIGZGraphicSystem* system);  // guess

    uint32 mData0[40];                        // guess
    std::vector<cTSDeviceOption> mOptions;    // guess
    cTSDeviceSettings mSettings;              // guess
    uint32 mStatus;                           // guess
};

void ApplyDeviceSettings(cTSDeviceSettings* settings, cIGZGraphicSystem* system);  // guess

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 id, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cServiceRef {
public:
    void Release();
    cIGZGraphicSystem* mpService;
};

class cTSGraphicSystemRef : public cServiceRef {  // guess
public:
    cTSGraphicSystemRef() {
        mpService = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xac1887e, 0x4bb0d269, reinterpret_cast<void**>(&mpService));
    }
    ~cTSGraphicSystemRef();
    operator cIGZGraphicSystem*() const { return mpService; }
};

template <class T>
class cTSConfigRef {  // guess
public:
    cTSConfigRef() : mPtr(0) {}
    ~cTSConfigRef() {
        if (mPtr) mPtr->Release();
    }
    cTSConfigRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSConfigurationManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Config05() = 0;
    virtual bool IsValidDevice(long device) = 0;
    virtual void Config07() = 0;
    virtual void CopyDefaultOptionProperties(long device) = 0;
    virtual void CopyCurrentOptionProperties(long device) = 0;
    virtual void Config10() = 0;
    virtual void Config11() = 0;
    virtual void SetStartupDeviceNum(long device) = 0;
    virtual void Config13() = 0;
    virtual void GetOption(const char* name, int& value) = 0;
    virtual bool GetOptionProperty(const char* name, const char* property, cIGZAny* value) = 0;
    virtual void GetOptionDefault(const char* name, int& value) = 0;
    virtual void SetPropertyDefaults(cIGZPropertySet* defaults) = 0;
    virtual void GetPropertyDefault(const char* name, cIGZAny& value) = 0;
};

class cTSConfigurationManager : public cITSConfigurationManager, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool IsValidDevice(long device);
    virtual void CopyDefaultOptionProperties(long device);
    virtual void CopyCurrentOptionProperties(long device);
    virtual void SetStartupDeviceNum(long device);
    virtual void GetOption(const char* name, int& value);
    virtual bool GetOptionProperty(const char* name, const char* property, cIGZAny* value);
    virtual void GetOptionDefault(const char* name, int& value);
    virtual void SetPropertyDefaults(cIGZPropertySet* defaults);
    virtual void GetPropertyDefault(const char* name, cIGZAny& value);

    uint32 mUnknown0C[89];                        // guess
    cTSConfigRef<cIGZGraphicSystem> mGraphicSystem;  // guess
    cTSConfigRef<cIGZPropertySet> mDefaults;         // guess
    std::vector<cTSDevice*> mDevices;                // guess
    uint32 mUnknown184[2];                           // guess
    long mStartupDevice;                             // guess
};

bool cTSConfigurationManager::QueryInterface(uint32 id, void** out) {
    if (id != 0xa1d8284) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSConfigurationManager*>(this);
    static_cast<cITSConfigurationManager*>(this)->AddRef();
    return true;
}

bool cTSConfigurationManager::Init() {
    mGraphicSystem = 0;
    cTSGraphicSystemRef system;
    if (!system) return false;
    mGraphicSystem = system;
    return true;
}

bool cTSConfigurationManager::Shutdown() {
    mGraphicSystem = 0;
    for (std::vector<cTSDevice*>::iterator it = mDevices.begin(); it != mDevices.end(); ++it) delete *it;
    mDevices.clear();
    return true;
}

bool cTSConfigurationManager::IsValidDevice(long device) {
    return mDevices[device]->mStatus == 0;
}

// Not matching yet
void cTSConfigurationManager::CopyDefaultOptionProperties(long device) {
    if (IsValidDevice(device)) {
        mDevices[device]->LoadOptions(0);
        ApplyDeviceSettings(&mDevices[device]->mSettings, mGraphicSystem);
        mDevices[device]->ApplyOptions(mGraphicSystem);
    }
}

// Not matching yet
void cTSConfigurationManager::CopyCurrentOptionProperties(long device) {
    if (IsValidDevice(device)) {
        mDevices[device]->LoadOptions(1);
        mDevices[device]->ApplyOptions(mGraphicSystem);
    }
}

void cTSConfigurationManager::SetStartupDeviceNum(long device) {
    mStartupDevice = device;
}

void cTSConfigurationManager::GetOption(const char* name, int& value) {
    value = 0;
    cTSDevice* device = mDevices[mStartupDevice];
    for (std::vector<cTSDeviceOption>::iterator it = device->mOptions.begin(); it != device->mOptions.end(); ++it) {
        if (it->mName.compare(name) == 0 && it->mChoices.size() != 0) {
            value = it->mValue;
            return;
        }
    }
}

// Not matching yet
bool cTSConfigurationManager::GetOptionProperty(const char* name, const char* property, cIGZAny* value) {
    cTSDevice* device = mDevices[mStartupDevice];
    for (std::vector<cTSDeviceOption>::iterator it = device->mOptions.begin(); it != device->mOptions.end(); ++it) {
        if (it->mName.compare(name) == 0) {
            cTSOptionPropertySet properties;
            it->mChoices[it->mValue].AddProperties(&properties);
            cSimString key(property);
            return properties.GetProperty(key, *value);
        }
    }
    return false;
}

void cTSConfigurationManager::GetOptionDefault(const char* name, int& value) {
    value = 0;
    cTSDevice* device = mDevices[mStartupDevice];
    for (std::vector<cTSDeviceOption>::iterator it = device->mOptions.begin(); it != device->mOptions.end(); ++it) {
        if (it->mName.compare(name) == 0 && it->mChoices.size() != 0) {
            value = it->mDefault;
            return;
        }
    }
}

void cTSConfigurationManager::SetPropertyDefaults(cIGZPropertySet* defaults) {
    mDefaults = defaults;
}

// Not matching yet
void cTSConfigurationManager::GetPropertyDefault(const char* name, cIGZAny& value) {
    if (mDefaults) {
        cSimString key(name);
        mDefaults->GetProperty(key, value);
    }
}
