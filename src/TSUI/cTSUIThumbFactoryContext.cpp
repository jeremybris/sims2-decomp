// cTSUIThumbnailFactoryContext: the settings used to draw one thumbnail.
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and the Mac version.

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    T* mPtr;
};

class cITSModelMaterialEntry : public cIGZUnknown {};  // guess
class cITSProduct;

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

class cITSUIThumbnailFactoryContext : public cIGZUnknown {  // guess
public:
    virtual uint32 GetMaterialOverrideCount() = 0;                              // guess
    virtual cITSModelMaterialEntry* GetMaterialOverride(unsigned long index) = 0;
    virtual bool AddMaterialOverride(cITSModelMaterialEntry* entry) = 0;
    virtual void ClearMaterialOverrides() = 0;
    virtual void SetObjectModelName(const cIGZString& name) = 0;
    virtual void Context08() = 0;
    virtual void Context09() = 0;
    virtual void Context10() = 0;
    virtual void Context11() = 0;
    virtual void Context12() = 0;
    virtual void SetProduct(cITSProduct* product) = 0;
    virtual void Context14() = 0;
    virtual void Context15() = 0;
    virtual void Context16() = 0;
    virtual void SetRenderWidthAndHeight(long width, long height) = 0;
    virtual void ResetRenderWidthAndHeightParameters() = 0;
};

class cTSUIThumbnailFactoryContext : public cRZUnknown, public cITSUIThumbnailFactoryContext {
public:
    cTSUIThumbnailFactoryContext();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIThumbnailFactoryContext() throw();
    virtual uint32 GetMaterialOverrideCount();
    virtual cITSModelMaterialEntry* GetMaterialOverride(unsigned long index);
    virtual bool AddMaterialOverride(cITSModelMaterialEntry* entry);
    virtual void ClearMaterialOverrides();
    virtual void SetObjectModelName(const cIGZString& name);
    virtual void SetProduct(cITSProduct* product);
    virtual void SetRenderWidthAndHeight(long width, long height);
    virtual void ResetRenderWidthAndHeightParameters();

    std::vector<cRefHolder<cITSModelMaterialEntry> > mOverrides;  // guess
    cRZString mModelName;                       // guess
    uint32 mGroupID;                            // guess
    cRZAutoRefCount<cIGZUnknown> mSelector;     // guess
    tProductPtr<cITSProduct> mProduct;          // guess
    cRZAutoRefCount<cIGZUnknown> mObject;       // guess
    long mRenderWidth;                          // guess
    long mRenderHeight;                         // guess
};

cTSUIThumbnailFactoryContext::cTSUIThumbnailFactoryContext() {}  // guess

cTSUIThumbnailFactoryContext::~cTSUIThumbnailFactoryContext() throw() {}

bool cTSUIThumbnailFactoryContext::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2c323be7) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUIThumbnailFactoryContext*>(this);
    AddRef();
    return true;
}

cITSModelMaterialEntry* cTSUIThumbnailFactoryContext::GetMaterialOverride(unsigned long index) {
    if (index < mOverrides.size()) return mOverrides[index];
    return 0;
}

bool cTSUIThumbnailFactoryContext::AddMaterialOverride(cITSModelMaterialEntry* entry) {
    if (entry) {
        cRefHolder<cITSModelMaterialEntry> holder(entry);
        mOverrides.push_back(std::move(holder));
        return true;
    }
    return false;
}

void cTSUIThumbnailFactoryContext::ClearMaterialOverrides() {
    mOverrides.clear();
}

void cTSUIThumbnailFactoryContext::SetObjectModelName(const cIGZString& name) {
    static_cast<cIGZString&>(mModelName) = name;
}

void cTSUIThumbnailFactoryContext::SetProduct(cITSProduct* product) {
    mProduct = product;
}

void cTSUIThumbnailFactoryContext::SetRenderWidthAndHeight(long width, long height) {
    mRenderWidth = width;
    mRenderHeight = height;
}

void cTSUIThumbnailFactoryContext::ResetRenderWidthAndHeightParameters() {
    mRenderWidth = 0;
    mRenderHeight = 0;
}
