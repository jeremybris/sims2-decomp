// cTSUIScriptDelayedBufferLoader: loads a buffer's image when the buffer is next needed.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and the Mac version.

struct cPixelColor {  // guess
    uint32 mValue;
    uint32 mMask;  // guess
};

class cIGZBufferSurface : public cIGZUnknown {  // guess
public:
    virtual void Surface03();
    virtual void Surface04();
    virtual void Surface05();
    virtual void Surface06();
    virtual void Surface07();
    virtual void Surface08();
    virtual uint32 GetWidth();                             // guess
    virtual uint32 GetHeight(uint32 color, int flags);     // guess
    virtual void Surface11();
    virtual void Surface12();
    virtual void Surface13();
    virtual void Surface14();
    virtual cPixelColor GetKeyColor();                     // guess
};

class cIGZTransientBuffer : public cIGZUnknown {  // guess
public:
    virtual cIGZBufferSurface* GetSurface();                              // guess
    virtual void Blit(int x, int y, uint32 width, uint32 height);         // guess
};

class cITSImageLoader : public cIGZUnknown {  // guess
public:
    virtual void Loader03();
    virtual void Loader04();
    virtual void Loader05();
    virtual void Loader06();
    virtual void Load(uint32 flags);  // guess
};

class cIGZResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Res03();
    virtual void Res04();
    virtual void Res05();
    virtual void Res06();
    virtual void Res07();
    virtual void Res08();
    virtual void RegisterBuffer(cIGZTransientBuffer* buffer);    // guess
    virtual void UnregisterBuffer(cIGZTransientBuffer* buffer);  // guess
};

class cBufferManagerPtr {  // guess
public:
    cBufferManagerPtr();
    ~cBufferManagerPtr();
    cIGZResourceManager* mPtr;
};

class cIGZTransientBufferHook : public cIGZUnknown {  // guess
public:
    virtual void Attach(cIGZTransientBuffer* buffer) = 0;
    virtual void Detach(cIGZTransientBuffer* buffer) = 0;
    virtual void DiscardBuffer(cIGZTransientBuffer* buffer) = 0;
    virtual void RestoreBuffer(cIGZTransientBuffer* buffer) = 0;
};

class cRZRefCount {
public:
    virtual void RefCount00();
    uint32 mRefCountData[5];  // guess
};

class cTSUIScriptDelayedBufferLoader : public cIGZTransientBufferHook, public cRZRefCount {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Attach(cIGZTransientBuffer* buffer);
    virtual void Detach(cIGZTransientBuffer* buffer);
    virtual void DiscardBuffer(cIGZTransientBuffer* buffer);
    virtual void RestoreBuffer(cIGZTransientBuffer* buffer);

    cRZAutoRefCount<cITSImageLoader> mLoader;  // guess
};

bool cTSUIScriptDelayedBufferLoader::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0x8cf55d46) *out = this;
    AddRef();
    return true;
}

void cTSUIScriptDelayedBufferLoader::Attach(cIGZTransientBuffer* buffer) {
    cBufferManagerPtr manager;
    if (manager.mPtr) manager.mPtr->RegisterBuffer(buffer);
}

void cTSUIScriptDelayedBufferLoader::Detach(cIGZTransientBuffer* buffer) {
    cBufferManagerPtr manager;
    if (manager.mPtr) manager.mPtr->UnregisterBuffer(buffer);
}

// Not matching yet
void cTSUIScriptDelayedBufferLoader::RestoreBuffer(cIGZTransientBuffer* buffer) {
    cIGZBufferSurface* surface = buffer->GetSurface();
    mLoader->Load(0x40);
    const cPixelColor& color = surface->GetKeyColor();
    buffer->Blit(0, 0, surface->GetWidth(), surface->GetHeight(color.mValue, 0));
    mLoader = 0;
}
