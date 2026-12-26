// cTSUIBitmapManager: caches the bitmaps the UI scripts ask for.
#include <list>
#include <utility>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    bool operator==(const cGZPersistResourceKey& other) const;
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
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
    virtual bool OpenResource(const cGZPersistResourceKey& key, void** out);  // guess
};

cIGZPersistResourceManager* GetResourceManager();

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cRZVariant {  // guess
public:
    cRZVariant();
    virtual ~cRZVariant();
    virtual void RefSint32(const long* values, unsigned long count);
    uint32 mData[4];  // guess
};

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void Variant03();
    virtual void Variant04();
    virtual void Variant05();
    virtual void Variant06();
    virtual void Variant07();
    virtual void Variant08();
    virtual void Variant09();
    virtual void Variant10();
    virtual void Variant11();
    virtual void Variant12();
    virtual void Variant13();
    virtual void Variant14();
    virtual void Variant15();
    virtual void Variant16();
    virtual void Variant17();
    virtual void Variant18();
    virtual void Variant19();
    virtual void Variant20();
    virtual void Variant21();
    virtual void Variant22();
    virtual void Variant23();
    virtual void Variant24();
    virtual void Variant25();
    virtual void Variant26();
    virtual void Variant27();
    virtual void Variant28();
    virtual void Variant29();
    virtual void Variant30();
    virtual void Variant31();
    virtual void Variant32();
    virtual void Variant33();
    virtual void Variant34();
    virtual void Variant35();
    virtual void Variant36();
    virtual void Variant37();
    virtual void Variant38();
    virtual void Variant39();
    virtual void Variant40();
    virtual void Variant41();
    virtual void Variant42();
    virtual void Variant43();
    virtual void Variant44();
    virtual void Variant45();
    virtual void Variant46();
    virtual void Variant47();
    virtual void Variant48();
    virtual void Variant49();
    virtual void Variant50();
    virtual void Variant51();
    virtual void Variant52();
    virtual void Variant53();
    virtual void Variant54();
    virtual void Variant55();
    virtual void Variant56();
    virtual void Variant57();
    virtual void Variant58();
    virtual void Variant59();
    virtual void Variant60();
    virtual void Variant61();
    virtual void Variant62();
    virtual void Variant63();
    virtual void Variant64();
    virtual void Variant65();
    virtual void Variant66();
    virtual void Variant67();
    virtual void Variant68();
    virtual void Variant69();
    virtual void Variant70();
    virtual void Variant71();
    virtual void Variant72();
    virtual void Variant73();
    virtual void Variant74();
    virtual void Variant75();
    virtual void Variant76();
    virtual void Variant77();
    virtual void Variant78();
    virtual void Variant79();
    virtual void Variant80();
    virtual void Variant81();
    virtual void Variant82();
    virtual void Variant83();
    virtual void Variant84();
    virtual void Variant85();
    virtual void Variant86();
    virtual void Variant87();
    virtual void Variant88();
    virtual void Variant89();
    virtual void Variant90();
    virtual void Variant91();
    virtual void Variant92();
    virtual void Variant93();
    virtual void Variant94();
    virtual void Variant95();
    virtual void Variant96();
    virtual void Variant97();
    virtual void Variant98();
    virtual void Variant99();
    virtual void Variant100();
    virtual void Variant101();
    virtual void Variant102();
    virtual void Variant103();
    virtual void Variant104();
    virtual void Variant105();
    virtual void Variant106();
    virtual void Variant107();
    virtual void Variant108();
    virtual void Variant109();
    virtual long* RefSint32();  // guess
};

class cITSStateRegistry {  // guess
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
    virtual void Registry16();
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
    virtual void Registry34();
    virtual void Registry35();
    virtual void Registry36();
    virtual void Registry37();
    virtual void Registry38();
    virtual void Registry39();
    virtual void Registry40();
    virtual void Registry41();
    virtual void Registry42();
    virtual void Registry43();
    virtual void Registry44();
    virtual void Registry45();
    virtual void Registry46();
    virtual void Registry47();
    virtual void Registry48();
    virtual void Registry49();
    virtual void Registry50();
    virtual void Registry51();
    virtual void Registry52();
    virtual void Registry53();
    virtual void Registry54();
    virtual void Registry55();
    virtual void Registry56();
    virtual void Registry57();
    virtual bool GetProperty(uint32 type, const cGZPersistResourceKey& key, void** out);  // guess
    virtual bool SetProperty(uint32 type, const cGZPersistResourceKey& key, const cRZVariant& value);  // guess
};

cITSStateRegistry* GetStateRegistry();

class cIGZBuffer {  // guess
public:
    virtual void Buffer00();
    virtual void Buffer01();
    virtual void Buffer02();
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual bool HasFlag(uint32 flag);  // guess
    virtual void Prepare(uint32 flag);  // guess
    virtual void Buffer08();
    virtual long Width();   // guess
    virtual long Height();  // guess
};

class cTSUIBitmapLoader : public cIGZUnknown {  // guess
public:
    cTSUIBitmapLoader(const cGZPersistResourceKey& key);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetSize(long width, long height);  // guess
    void Unload();                          // guess

    char mData[0x28];  // guess
};

class cIGZBitmapImage : public cIGZUnknown {  // guess
public:
    virtual cIGZBuffer* GetBuffer();  // guess
    virtual void Init(long x, long y, long width, long height, int format, int flags);  // guess
    virtual void Image05();
    virtual void Image06();
    virtual void SetLoader(cTSUIBitmapLoader* loader);  // guess
    virtual cTSUIBitmapLoader* GetLoader();             // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* Detach() {
        T* p = mPtr;
        mPtr = 0;
        return p;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZUIScriptServiceResourceFactory;

class cIGZUIScriptService : public cIGZUnknown {  // guess
public:
    virtual void Script03();
    virtual void Script04();
    virtual void Script05();
    virtual void Script06();
    virtual void Script07();
    virtual void Script08();
    virtual void Script09();
    virtual void SetResourceFactory(cIGZUIScriptServiceResourceFactory* factory);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cUIScriptServiceRef : public cServiceRef {  // guess
public:
    cUIScriptServiceRef();
    ~cUIScriptServiceRef();
    cIGZUIScriptService* mPtr;
};

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();               // guess
    virtual bool Shutdown();           // guess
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

class cIGZUIScriptServiceResourceFactory : public cIGZUnknown {
public:
    virtual cIGZBuffer* GZUIScriptLoadBuffer(const cGZPersistResourceKey& key) = 0;
    // Adjacent overloads take their slots in reverse order.
    virtual cIGZString* GZUIScriptLoadString(const cGZPersistResourceKey& key) = 0;
    virtual bool GZUIScriptLoadString(const cGZPersistResourceKey& key, cIGZString& string) = 0;
};

typedef std::list<std::pair<cGZPersistResourceKey, cIGZBitmapImage*> > tBitmapList;  // guess

class cTSUIBitmapManager : public cTSUIService, public cIGZUIScriptServiceResourceFactory {
public:
    cTSUIBitmapManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual ~cTSUIBitmapManager();
    virtual cIGZBuffer* GZUIScriptLoadBuffer(const cGZPersistResourceKey& key);
    virtual cIGZString* GZUIScriptLoadString(const cGZPersistResourceKey& key);
    virtual bool GZUIScriptLoadString(const cGZPersistResourceKey& key, cIGZString& string);

    tBitmapList mBitmaps;  // guess
    char mUnknown14[0x20]; // guess
};

cTSUIBitmapManager::cTSUIBitmapManager() {}  // guess

bool cTSUIBitmapManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8aa22237) return cTSUIService::QueryInterface(id, out);
    *out = static_cast<cIGZUIScriptServiceResourceFactory*>(this);
    AddRef();
    return true;
}

bool cTSUIBitmapManager::Init() {
    cUIScriptServiceRef service;
    if (service.mPtr) service.mPtr->SetResourceFactory(this);
    return true;
}

bool cTSUIBitmapManager::Shutdown() {
    tBitmapList::iterator it;
    tBitmapList::iterator end = mBitmaps.end();
    for (it = mBitmaps.begin(); it != end; ++it) {
        it->second->GetLoader()->Unload();
    }
    for (it = mBitmaps.begin(); it != end; ++it) {
        it->second->Release();
    }
    mBitmaps.clear();
    cUIScriptServiceRef service;
    if (service.mPtr) service.mPtr->SetResourceFactory(0);
    return true;
}

bool cTSUIBitmapManager::OnTick(uint32 time) {
    if (time % 10 == 0) {
        tBitmapList& bitmaps = mBitmaps;
        for (tBitmapList::iterator it = bitmaps.begin(), end = bitmaps.end(); it != end;) {
            cIGZBitmapImage* image = it->second;
            if (image->Release() == 0) {
                it = bitmaps.erase(it);
            } else {
                image->AddRef();
                ++it;
            }
        }
    }
    return true;
}

// Not matching yet
cIGZBuffer* cTSUIBitmapManager::GZUIScriptLoadBuffer(const cGZPersistResourceKey& key) {
    for (tBitmapList::value_type& entry : mBitmaps) {
        cIGZBitmapImage* found = entry.second;
        if (entry.first == key) {
            found->AddRef();
            return found->GetBuffer();
        }
    }
    bool exists;
    {
        cAutoPtr<cIGZUnknown> resource;
        exists = GetResourceManager()->OpenResource(key, (void**)&resource.mPtr);
    }
    if (exists) {
    cTSUIBitmapLoader* loader = new cTSUIBitmapLoader(key);
    cRefHolder<cTSUIBitmapLoader> holder(loader);
    cAutoPtr<cIGZBitmapImage> image;
    if (GetResourceFactory()->CreateInstance(0x6cf55d22, 0x8cf55d38, image.AsPPVoid())) {
        image->SetLoader(loader);
        image->AddRef();
        mBitmaps.push_back(std::pair<cGZPersistResourceKey, cIGZBitmapImage*>(key, image));
    }
    if (image) {
        cIGZBuffer* buffer = image->GetBuffer();
        cITSStateRegistry* registry = GetStateRegistry();
        cAutoPtr<cIGZVariant> property;
        if (registry->GetProperty(0x8d1a8bf2, key, property.AsPPVoid())) {
            long* size = property->RefSint32();
            long width = size[0];
            long height = size[1];
            image->Init(0, 0, width, height, 9, 0);
            loader->SetSize(width, height);
        } else {
            loader->SetSize(0x10, 0x10);
            if (buffer->HasFlag(0x40)) buffer->Prepare(0x40);
            long size[2];
            size[0] = buffer->Width();
            size[1] = buffer->Height();
            cRZVariant value;
            value.RefSint32(size, 2);
            registry->SetProperty(0x8d1a8bf2, key, value);
        }
        image.Detach();
        return buffer;
    }
    }
    return 0;
}

bool cTSUIBitmapManager::GZUIScriptLoadString(const cGZPersistResourceKey& key, cIGZString& string) {
    cAutoPtr<cIGZString> resource;
    if (GetResourceManager()->GetResource(key, 0x089b7dc8, resource.AsPPVoid(), 0, 0)) {
        string = *resource.mPtr;
        return true;
    }
    return false;
}

cIGZString* cTSUIBitmapManager::GZUIScriptLoadString(const cGZPersistResourceKey& key) {
    cIGZPersistResourceManager* manager = GetResourceManager();
    cIGZString* resource = 0;
    manager->GetResource(key, 0x089b7dc8, (void**)&resource, 0, 0);
    return resource;
}
