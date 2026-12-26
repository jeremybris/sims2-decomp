// cTSRenderTargetTextureManager: hands out rectangles on shared render target pages.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZRect {
public:
    long mLeft, mTop, mRight, mBottom;  // guess
};

struct cVector2 {  // guess (nGZNumerics::cVector<2>)
    float v[2];
};

struct cRectNode {  // guess
    cRZRect mRect;  // guess
    long mData[4];  // guess
};

class cRectAllocator {  // guess
public:
    cRectAllocator();
    cRectAllocator(const cRectAllocator& other);
    ~cRectAllocator();
    long Allocate(long width, long height);  // guess
    void Free(long rect);                    // guess

    long mCount;                    // guess
    long mFreeArea;                 // guess
    std::vector<cRectNode> mNodes;  // guess
    std::vector<long> mFreeNodes;   // guess
};

class cSceneHandle {  // guess
public:
    cSceneHandle();
    cSceneHandle(const cSceneHandle& other);
    ~cSceneHandle();

    uint32 mHandle;  // guess
};

struct cPageInfo {  // guess (the Mac name is nested in the manager)
    cRectAllocator mRects;  // guess
    long mFormat;           // guess
    long mWidth;            // guess
    long mHeight;           // guess
    long mRefCount;         // guess
    cSceneHandle mTexture;  // guess
};

struct cTSRenderTargetRectID {
    cTSRenderTargetRectID() { mRect = -1; }

    long mPage;  // guess
    long mRect;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();

    uint32 mData[2];  // guess
};

class cIGZMessage2 : public cIGZUnknown {};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRef {  // guess
public:
    cTSMessageRef() : mPtr(0) {}
    ~cTSMessageRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(&mPtr); }

    cIGZMessage2* mPtr;
};

class cITSRenderTargetTextureManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual cTSRenderTargetRectID AllocateRect(long width, long height, long format) = 0;
    virtual bool ReleaseRect(cTSRenderTargetRectID id) = 0;
    virtual uint32 RectTextureHandle(cTSRenderTargetRectID id) = 0;
    virtual bool RectTextureCoords(cTSRenderTargetRectID id, cVector2* min, cVector2* max) = 0;
    virtual bool RectTexels(cTSRenderTargetRectID id, cRZRect* rect) = 0;
};

class cTSRenderTargetTextureManager;
void RegisterRenderTargetResources(cTSRenderTargetTextureManager* manager);  // guess
void UnregisterRenderTargetResources();                                      // guess

class cTSRenderTargetTextureManager : public cITSRenderTargetTextureManager, public cIGZMessageTarget2 {
public:
    cTSRenderTargetTextureManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual cTSRenderTargetRectID AllocateRect(long width, long height, long format);
    virtual bool ReleaseRect(cTSRenderTargetRectID id);
    virtual uint32 RectTextureHandle(cTSRenderTargetRectID id);
    virtual bool RectTextureCoords(cTSRenderTargetRectID id, cVector2* min, cVector2* max);
    virtual bool RectTexels(cTSRenderTargetRectID id, cRZRect* rect);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSRenderTargetTextureManager();

    bool AllocateNewPage(long width, long height, long format, cPageInfo* info);

    bool mInitialized;                          // guess
    uint32 mUnknown0C;                          // guess
    cTerrainMessageRegistration mRegistration;  // guess
    long mPageSize;                             // guess
    std::vector<cPageInfo> mPages;              // guess
};

cTSRenderTargetTextureManager::cTSRenderTargetTextureManager()
    : mInitialized(false), mUnknown0C(0), mPageSize(512) {}

cTSRenderTargetTextureManager::~cTSRenderTargetTextureManager() {}

bool cTSRenderTargetTextureManager::QueryInterface(uint32 id, void** out) {
    if (out) {
        switch (id) {
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 1:
        case 0xed0e458a:
            *out = static_cast<cITSRenderTargetTextureManager*>(this);
            AddRef();
            return true;
        }
    }
    return false;
}

bool cTSRenderTargetTextureManager::Init() {
    if (!mInitialized) {
        mInitialized = true;
        RegisterRenderTargetResources(this);
        return true;
    }
    return false;
}

bool cTSRenderTargetTextureManager::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        UnregisterRenderTargetResources();
        mPages.clear();
        return true;
    }
    return false;
}

// Not matching yet
cTSRenderTargetRectID cTSRenderTargetTextureManager::AllocateRect(long width, long height, long format) {
    cTSRenderTargetRectID id;
    for (id.mPage = 0; id.mPage < mPages.size(); id.mPage++) {
        cPageInfo& page = mPages[id.mPage];
        if (page.mFormat < 0 || page.mFormat == format
            || (page.mFormat < 3 && format < 3 && page.mFormat < format)) {
            id.mRect = page.mRects.Allocate(width, height);
            if (id.mRect != -1) {
                page.mRefCount++;
                break;
            }
        }
    }
    if (id.mRect == -1) {
        id.mPage = -1;
        cPageInfo info;
        if (AllocateNewPage(width, height, format, &info)) {
            id.mRect = info.mRects.Allocate(width, height);
            if (id.mRect != -1) {
                info.mFormat = format;
                info.mRefCount++;
                id.mPage = mPages.size();
                mPages.push_back(info);
            }
        }
    }
    return id;
}

bool cTSRenderTargetTextureManager::ReleaseRect(cTSRenderTargetRectID id) {
    if (id.mPage >= 0 && id.mPage < mPages.size() && mPages[id.mPage].mRefCount > 0) {
        mPages[id.mPage].mRects.Free(id.mRect);
        mPages[id.mPage].mRefCount--;
        return true;
    }
    return false;
}

uint32 cTSRenderTargetTextureManager::RectTextureHandle(cTSRenderTargetRectID id) {
    if (id.mPage >= 0 && id.mPage < mPages.size() && mPages[id.mPage].mRefCount > 0)
        return mPages[id.mPage].mTexture.mHandle;
    return 0xffffffff;
}

// Not matching yet
bool cTSRenderTargetTextureManager::RectTextureCoords(cTSRenderTargetRectID id, cVector2* min,
                                                      cVector2* max) {
    if (id.mPage >= 0 && id.mPage < mPages.size() && mPages[id.mPage].mRefCount > 0) {
        cPageInfo& page = mPages[id.mPage];
        cRZRect rect = page.mRects.mNodes[id.mRect].mRect;
        float left = static_cast<float>(rect.mLeft);
        float top = static_cast<float>(rect.mTop);
        float width = static_cast<float>(page.mWidth);
        min->v[0] = left / width;
        min->v[1] = top / width;
        float right = static_cast<float>(rect.mRight);
        float bottom = static_cast<float>(rect.mBottom);
        float height = static_cast<float>(page.mHeight);
        max->v[0] = right / height;
        max->v[1] = bottom / height;
        return true;
    }
    return false;
}

bool cTSRenderTargetTextureManager::RectTexels(cTSRenderTargetRectID id, cRZRect* rect) {
    if (id.mPage >= 0 && id.mPage < mPages.size() && mPages[id.mPage].mRefCount > 0) {
        *rect = mPages[id.mPage].mRects.mNodes[id.mRect].mRect;
        return true;
    }
    return false;
}

bool cTSRenderTargetTextureManager::DoMessage(cIGZMessage2* message) {
    if (message) {
        cTSMessageRef standard;
        message->QueryInterface(0x65297976, standard.AsPPVoid());
    }
    return false;
}
