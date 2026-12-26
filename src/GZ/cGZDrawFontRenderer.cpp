// cGZDrawFontRenderer: draws font glyphs through cached texture pages.
#include <unordered_map>

#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZFont;

class cIGZDrawContextAsBuffer : public cIGZUnknown {
public:
    virtual void AsBuffer03();     // guess
    virtual void GetContext();     // guess
    virtual void LockContext();    // guess
    virtual void UnlockContext();  // guess
};

class cIGZFontRenderer : public cIGZUnknown {
public:
    enum eRenderingMode { kRenderingMode0 };  // guess
    virtual bool Init(cIGZFont* font) = 0;
    virtual bool Shutdown(cIGZFont* font) = 0;
    virtual bool DrawBegin(cIGZFont* font, void* context, eRenderingMode mode) = 0;
    virtual bool DrawEnd(cIGZFont* font, void* context, eRenderingMode mode) = 0;
};

struct cGZGlyphCache {  // guess
    ~cGZGlyphCache();
    uint8 mData[0x20];
};

struct cGZFontHash {  // guess
    size_t operator()(cIGZFont* font) const { return reinterpret_cast<size_t>(font); }
};

typedef std::unordered_map<cIGZFont*, cGZGlyphCache, cGZFontHash> tGlyphCacheMap;  // guess

class cGZDrawFontRenderer : public cIGZFontRenderer {
public:
    cGZDrawFontRenderer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZFont* font);
    virtual bool Shutdown(cIGZFont* font);
    virtual bool DrawBegin(cIGZFont* font, void* context, eRenderingMode mode);
    virtual bool DrawEnd(cIGZFont* font, void* context, eRenderingMode mode);
    virtual void Unknown07();  // guess
    virtual ~cGZDrawFontRenderer();
    virtual bool DrawUnknown(void* a, void* b, void* c, void* d);  // guess
    virtual void SetGlyphCacheDimensionsHint(uint32 width, uint32 height);

    void CreateTexturePages();  // guess

    uint32 mRefCount;                              // 0x04  guess
    uint32 mWidthHint;                             // 0x08  guess
    uint32 mHeightHint;                            // 0x0c  guess
    cRZAutoRefCount<cIGZUnknown> mTexture;         // 0x10  guess
    uint32 mUnknown14[3];                          // 0x14
    tGlyphCacheMap mGlyphCaches;                   // 0x20  guess
    tGlyphCacheMap::iterator mCurrent;             // 0x40  guess
    uint8 mUnknown44[0x400];                       // 0x44
    cRZAutoRefCount<cIGZFontRenderer> mRenderer;   // 0x444  guess
    cRZAutoRefCount<cIGZUnknown> mContext;         // 0x448  guess
    bool mbForward;                                // 0x44c  guess
    uint32 mOrigin[2];                             // 0x450  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZDrawFontRenderer::cGZDrawFontRenderer() {}

bool cGZDrawFontRenderer::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xa8bc2a75:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZDrawFontRenderer::AddRef() {
    return mRefCount = mRefCount + 1;
}

uint32 cGZDrawFontRenderer::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cGZDrawFontRenderer::Init(cIGZFont*) {
    return true;
}

// Not matching yet
bool cGZDrawFontRenderer::Shutdown(cIGZFont* font) {
    mGlyphCaches.erase(font);
    return true;
}

bool cGZDrawFontRenderer::DrawEnd(cIGZFont* font, void* context, eRenderingMode mode) {
    if (mbForward) return mRenderer->DrawEnd(font, context, mode);
    mCurrent = mGlyphCaches.end();
    cRZAutoRefCount<cIGZDrawContextAsBuffer> buffer;
    static_cast<cIGZUnknown*>(context)->QueryInterface(0xab300b2b, reinterpret_cast<void**>(buffer.AsPPObj()));
    buffer->UnlockContext();
    return true;
}

cGZDrawFontRenderer::~cGZDrawFontRenderer() {}

bool cGZDrawFontRenderer::DrawUnknown(void*, void*, void*, void*) {
    return true;
}

void cGZDrawFontRenderer::SetGlyphCacheDimensionsHint(uint32 width, uint32 height) {
    mWidthHint = width;
    mHeightHint = height;
    CreateTexturePages();
}
