#include <algorithm>
#include <list>
#include <math.h>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cRZRect {  // guess
    long left, top, right, bottom;
};

struct cGZBufferColorType {
    enum eColorType { kColorType0, kColorType1, kColorType2, kColorType3, kColorType4,
                      kColorType5, kColorType6, kColorType7, kColorType8, kColorType9 };
    cGZBufferColorType(const cGZBufferColorType& other) : mType(other.mType), mBits(other.mBits) {}
    cGZBufferColorType(eColorType type) : mType(type), mBits(GetBits(type)) {}
    static int GetBits(eColorType type) {
        switch (type) {
        case kColorType2:
            return 8;
        case kColorType3:
        case kColorType4:
        case kColorType5:
        case kColorType6:
        case kColorType7:
            return 16;
        case kColorType8:
        case kColorType9:
            return 32;
        default:
            return 0;
        }
    }
    eColorType mType;
    int mBits;
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03();
    virtual void Buffer04(); virtual void Buffer05(); virtual void Buffer06(); virtual void Buffer07();
    virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10(); virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
    virtual void Buffer13(); virtual void Buffer14(); virtual void Buffer15(); virtual void Buffer16();
    virtual uint32 GetBytesPerPixel();  // guess
    virtual void Buffer18(); virtual void Buffer19(); virtual void Buffer20(); virtual void Buffer21();
    virtual void Buffer22(); virtual void Buffer23(); virtual void Buffer24(); virtual void Buffer25();
    virtual void Buffer26(); virtual void Buffer27(); virtual void Buffer28(); virtual void Buffer29();
    virtual void Buffer30(); virtual void Buffer31(); virtual void Buffer32(); virtual void Buffer33();
    virtual void Buffer34(); virtual void Buffer35(); virtual void Buffer36(); virtual void Buffer37();
    virtual void Buffer38();
    virtual bool IsReady();  // guess
};

class cIGZGDriver : public cIGZUnknown {  // guess
public:
    virtual bool CheckBuffer(long width, long height, cGZBufferColorType type);  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual bool GetGDriver(cIGZGDriver** driver);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();  // guess

class cRZDriverRef {  // guess
public:
    cRZDriverRef() : mPtr(0) {}
    ~cRZDriverRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZGDriver** AsPPObj() {
        if (mPtr) mPtr->Release();
        return &mPtr;
    }
    cIGZGDriver* operator->() const { return mPtr; }
    cIGZGDriver* mPtr;
};

class cIGZBufferSurface : public cIGZUnknown {  // guess
public:
    virtual void Surface03(); virtual void Surface04(); virtual void Surface05(); virtual void Surface06();
    virtual void Surface07(); virtual void Surface08(); virtual void Surface09(); virtual void Surface10();
    virtual void Surface11(); virtual void Surface12(); virtual void Surface13(); virtual void Surface14();
    virtual void Surface15(); virtual void Surface16();
    virtual void Init(cIGZGDriver* driver);  // guess
};

class cRZBufferSurface : public cIGZBufferSurface {  // guess
public:
    cRZBufferSurface();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0xd8];
};

class cRZBufferBase0 : public cIGZBuffer {  // guess
public:
    char mData[0xc];
};

class cIGZBufferDriverTarget {  // guess
public:
    virtual void Target00(); virtual void Target01(); virtual void Target02(); virtual void Target03();
    virtual void Target04(); virtual void Target05(); virtual void Target06();
    virtual void Init(cIGZBufferSurface* surface, cIGZGDriver* driver);  // guess
};

class cRZPrivateBuffer : public cRZBufferBase0, public cIGZBufferDriverTarget {  // guess
public:
    static void* operator new(size_t size);
    cRZPrivateBuffer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData2[0x44];
};

template <class T>
class cDrawRef {  // guess
public:
    cDrawRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cDrawRef(const cDrawRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cDrawRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cIGZBufferHardwareCache : public cIGZUnknown {
public:
    virtual void Cache03(); virtual void Cache04(); virtual void Cache05();
    virtual void Flush();  // guess
    virtual cIGZBuffer* GetBuffer();  // guess
    virtual void Cache08(); virtual void Cache09();
    virtual bool IsCached();  // guess
    virtual void Cache11();
    virtual uint32 GetLastUsedTime();  // guess
};

class cIGZTransientBuffer : public cIGZUnknown {
public:
    virtual cIGZBuffer* GetBuffer();  // guess
    virtual void Transient04();
    virtual void Flush();  // guess
    virtual void Transient06(); virtual void Transient07(); virtual void Transient08();
    virtual uint32 GetCacheClock();  // guess
};

class cIGZDrawContextEngine;

class cIGZDrawContextEngineFactory : public cIGZUnknown {
public:
    virtual bool CreateEngine(cIGZUnknown* unknown, cIGZDrawContextEngine** engine) = 0;
};

class cRZUnknown : public cIGZUnknown {  // guess
public:
    cRZUnknown();
    uint32 mRefCount;
};

class cRZDrawContextEngineFactory : public cIGZDrawContextEngineFactory, public cRZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateEngine(cIGZUnknown* unknown, cIGZDrawContextEngine** engine);
};

class cIGZSystemService : public cIGZUnknown {};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08();
    virtual bool AddToTick(cIGZSystemService* service);  // guess
    virtual bool RemoveFromTick(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cIGZSystemServiceEx : public cIGZSystemService {  // guess
public:
    virtual void Service03(); virtual void Service04(); virtual void Service05();
    virtual void Service06(); virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemServiceEx, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cRZCriticalSection {
public:
    virtual void Unknown00();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cIGZDrawSystem : public cIGZUnknown {
public:
    virtual void AddEngine(cIGZDrawContextEngineFactory* factory);
    virtual bool CreateEngine(cIGZUnknown* unknown, cIGZDrawContextEngine** engine);
    virtual bool CreatePrivateBuffer(cIGZBuffer** buffer, long width, long height, cGZBufferColorType::eColorType colorType);
    virtual bool Blt(void* a, int b, cGZBufferColorType::eColorType c, const void* d, int e, cGZBufferColorType::eColorType f,
                     unsigned long g, unsigned long h, const unsigned long* i);
    virtual void SetBufferWorkingSetLimit(unsigned long limit);
    virtual unsigned long GetBufferWorkingSetLimit();
    virtual void RegisterTransientBuffer(cIGZTransientBuffer* buffer);
    virtual void UnregisterTransientBuffer(cIGZTransientBuffer* buffer);
    virtual void RegisterBufferCache(cIGZBufferHardwareCache* cache);
    virtual void UnregisterBufferCache(cIGZBufferHardwareCache* cache);
    virtual void FlushOldBufferCaches(unsigned long age);
    virtual void FlushBufferCaches();
    virtual unsigned long GetBufferCacheClock();
    virtual void GetBufferCacheStatus(unsigned long& count, unsigned long& bytes);
    virtual void GetTransientBufferStatus(unsigned long& count, unsigned long& active, unsigned long& bytes);
    virtual bool IsAlphaBlendPreferred();
    virtual void SetAlphaBlendPreferred(bool preferred);
};

bool BltImpl(void* a, int b, cGZBufferColorType::eColorType c, const void* d, int e, cGZBufferColorType::eColorType f,
             unsigned long g, unsigned long h, const unsigned long* i);  // guess

struct cTransientEntry {  // guess
    cIGZTransientBuffer* mBuffer;
    uint32 mClock;
    uint32 mTime;
    float mPriority;
};

struct cTransientCompare {  // guess
    bool operator()(const cTransientEntry* a, const cTransientEntry* b) const { return a->mPriority > b->mPriority; }
};

inline uint32 BufferSize(cIGZBuffer* buffer) {  // guess
    const cRZRect& area = buffer->GetArea();
    int width = area.right - area.left;
    int height = area.bottom - area.top;
    return buffer->GetBytesPerPixel() * height * width;
}

class cGZDrawSystem : public cIGZDrawSystem, public cRZSystemService {
public:
    cGZDrawSystem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void AddEngine(cIGZDrawContextEngineFactory* factory);
    virtual bool CreateEngine(cIGZUnknown* unknown, cIGZDrawContextEngine** engine);
    virtual bool CreatePrivateBuffer(cIGZBuffer** buffer, long width, long height, cGZBufferColorType::eColorType colorType);
    virtual bool Blt(void* a, int b, cGZBufferColorType::eColorType c, const void* d, int e, cGZBufferColorType::eColorType f,
                     unsigned long g, unsigned long h, const unsigned long* i);
    virtual void SetBufferWorkingSetLimit(unsigned long limit);
    virtual unsigned long GetBufferWorkingSetLimit();
    virtual void RegisterTransientBuffer(cIGZTransientBuffer* buffer);
    virtual void UnregisterTransientBuffer(cIGZTransientBuffer* buffer);
    virtual void RegisterBufferCache(cIGZBufferHardwareCache* cache);
    virtual void UnregisterBufferCache(cIGZBufferHardwareCache* cache);
    virtual void FlushOldBufferCaches(unsigned long age);
    virtual void FlushBufferCaches();
    virtual unsigned long GetBufferCacheClock();
    virtual void GetBufferCacheStatus(unsigned long& count, unsigned long& bytes);
    virtual void GetTransientBufferStatus(unsigned long& count, unsigned long& active, unsigned long& bytes);
    virtual bool IsAlphaBlendPreferred();
    virtual void SetAlphaBlendPreferred(bool preferred);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);

    std::list<cDrawRef<cIGZDrawContextEngineFactory> > mEngines;
    cRZCriticalSection mLock;
    std::vector<cIGZBufferHardwareCache*> mCaches;
    uint32 mTick;
    std::vector<cTransientEntry> mTransients;
    std::vector<cTransientEntry*> mFlushList;
    uint32 mUnknown58;
    uint32 mWorkingSetLimit;
    bool mbAlphaBlendPreferred;
};

cGZDrawSystem::cGZDrawSystem() {}  // guess: stands in for a function not yet written

bool cGZDrawSystem::QueryInterface(uint32 id, void** out) {
    if (id == 0x4b2ea3b3) {
        *out = this;
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

uint32 cGZDrawSystem::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cGZDrawSystem::Release() {
    return cRZSystemService::Release();
}

void cGZDrawSystem::AddEngine(cIGZDrawContextEngineFactory* factory) {
    mEngines.push_front(cDrawRef<cIGZDrawContextEngineFactory>(factory));
}

bool cGZDrawSystem::CreateEngine(cIGZUnknown* unknown, cIGZDrawContextEngine** engine) {
    for (std::list<cDrawRef<cIGZDrawContextEngineFactory> >::iterator it = mEngines.begin(), end = mEngines.end(); it != end; ++it) {
        if ((*it)->CreateEngine(unknown, engine))
            return true;
    }
    return false;
}

bool cGZDrawSystem::CreatePrivateBuffer(cIGZBuffer** buffer, long width, long height, cGZBufferColorType::eColorType colorType) {
    bool result;
    cRZDriverRef driver;
    if (GetGraphicSystem()->GetGDriver(driver.AsPPObj()) &&
        driver->CheckBuffer(width, height, cGZBufferColorType(colorType))) {
            cDrawRef<cRZPrivateBuffer> newBuffer(new cRZPrivateBuffer);
            cDrawRef<cRZBufferSurface> surface(new cRZBufferSurface);
            surface->Init(driver.mPtr);
            newBuffer->Init(surface.mPtr, driver.mPtr);
            newBuffer->AddRef();
            *buffer = newBuffer.mPtr;
            result = true;
    } else {
        result = false;
    }
    return result;
}

bool cGZDrawSystem::Blt(void* a, int b, cGZBufferColorType::eColorType c, const void* d, int e, cGZBufferColorType::eColorType f,
                        unsigned long g, unsigned long h, const unsigned long* i) {
    if (g && h)
        return BltImpl(a, b, c, d, e, f, g, h, i);
    return true;
}

void cGZDrawSystem::SetBufferWorkingSetLimit(unsigned long limit) {
    mWorkingSetLimit = limit;
}

void cGZDrawSystem::RegisterTransientBuffer(cIGZTransientBuffer* buffer) {
    mLock.Lock();
    buffer->GetBuffer()->GetArea();
    cTransientEntry entry = { buffer, buffer->GetCacheClock(), mTick, 0.0f };
    mTransients.push_back(entry);
    mLock.Unlock();
}

void cGZDrawSystem::UnregisterTransientBuffer(cIGZTransientBuffer* buffer) {
    mLock.Lock();
    std::vector<cTransientEntry>::iterator it, end = mTransients.end();
    for (it = mTransients.begin(); it != end; ++it) {
        if (it->mBuffer == buffer) {
            *it = mTransients.back();
            mTransients.pop_back();
            break;
        }
    }
    mLock.Unlock();
}

void cGZDrawSystem::RegisterBufferCache(cIGZBufferHardwareCache* cache) {
    mLock.Lock();
    mCaches.push_back(cache);
    mLock.Unlock();
}

void cGZDrawSystem::UnregisterBufferCache(cIGZBufferHardwareCache* cache) {
    mLock.Lock();
    std::vector<cIGZBufferHardwareCache*>::iterator it = std::find(mCaches.begin(), mCaches.end(), cache);
    if (it != mCaches.end()) {
        *it = mCaches.back();
        mCaches.pop_back();
    }
    mLock.Unlock();
}

void cGZDrawSystem::FlushOldBufferCaches(unsigned long age) {
    mLock.Lock();
    for (std::vector<cIGZBufferHardwareCache*>::iterator it = mCaches.begin(), end = mCaches.end(); it != end; ++it) {
        cIGZBufferHardwareCache* cache = *it;
        if (cache->IsCached() && mTick - cache->GetLastUsedTime() >= age)
            cache->Flush();
    }
    uint32 total = 0;
    for (std::vector<cTransientEntry>::iterator it = mTransients.begin(), end = mTransients.end(); it != end; ++it) {
        cIGZTransientBuffer* transient = it->mBuffer;
        cIGZBuffer* buffer = transient->GetBuffer();
        uint32 size = BufferSize(buffer);
        if (buffer->IsReady()) {
            uint32 clock = transient->GetCacheClock();
            total += size;
            if (it->mClock != clock) {
                it->mClock = clock;
                it->mTime = mTick;
            } else {
                uint32 elapsed = mTick - it->mTime;
                if (elapsed >= age) {
                    it->mPriority = (float)sqrt((double)(float)elapsed) * (float)size;
                    mFlushList.push_back(&*it);
                }
            }
        }
    }
    if (total > mWorkingSetLimit) {
        std::sort(mFlushList.begin(), mFlushList.end(), cTransientCompare());
        std::vector<cTransientEntry*>::iterator it = mFlushList.begin(), end = mFlushList.end();
        while (total > mWorkingSetLimit && it != end) {
            cTransientEntry* entry = *it++;
            uint32 size = BufferSize(entry->mBuffer->GetBuffer());
            entry->mBuffer->Flush();
            total -= size;
        }
    }
    mFlushList.clear();
    mLock.Unlock();
}

void cGZDrawSystem::FlushBufferCaches() {
    mLock.Lock();
    for (std::vector<cIGZBufferHardwareCache*>::iterator it = mCaches.begin(), end = mCaches.end(); it != end; ++it)
        (*it)->Flush();
    for (std::vector<cTransientEntry>::iterator it = mTransients.begin(), end = mTransients.end(); it != end; ++it)
        it->mBuffer->Flush();
    mLock.Unlock();
}

void cGZDrawSystem::GetTransientBufferStatus(unsigned long& count, unsigned long& active, unsigned long& bytes) {
    mLock.Lock();
    uint32 activeCount = 0;
    uint32 total = 0;
    uint32 all = 0;
    for (std::vector<cTransientEntry>::iterator it = mTransients.begin(), end = mTransients.end(); it != end; ++it, ++all) {
        cIGZTransientBuffer* transient = it->mBuffer;
        cIGZBuffer* buffer = transient->GetBuffer();
        uint32 size = BufferSize(buffer);
        if (buffer->IsReady()) {
            transient->GetCacheClock();
            total += size;
            ++activeCount;
        }
    }
    count = all;
    active = activeCount;
    bytes = total;
    mLock.Unlock();
}

void cGZDrawSystem::SetAlphaBlendPreferred(bool preferred) {
    mbAlphaBlendPreferred = preferred;
}

bool cGZDrawSystem::Init() {
    {
        cDrawRef<cIGZDrawContextEngineFactory> factory(new cRZDrawContextEngineFactory);
        mEngines.push_front(factory);
    }
    GetServiceManager()->AddToTick(static_cast<cIGZSystemService*>(this));
    return true;
}

bool cGZDrawSystem::Shutdown() {
    GetServiceManager()->RemoveFromTick(static_cast<cIGZSystemService*>(this));
    return true;
}

bool cGZDrawSystem::OnTick(uint32) {
    if (mTick % 5 == 0)
        FlushOldBufferCaches(5);
    ++mTick;
    return true;
}
