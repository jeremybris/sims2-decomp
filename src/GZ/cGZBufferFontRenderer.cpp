#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIGZFont;

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05();
    virtual bool Lock(uint32 flags);    // guess
    virtual bool Unlock(uint32 flags);  // guess
};

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
    long left, top, right, bottom;
};

struct sGlyphInfo {  // guess
    cRZRect mDest;                  // 0x00
    const unsigned char* mpData;    // 0x10
    unsigned long mPitch;           // 0x14
    long mWidth;                    // 0x18
    long mHeight;                   // 0x1c
    unsigned long mCharacter;       // 0x20
};

class cIGZFontRenderer : public cIGZUnknown {
public:
    enum eRenderingMode { kRenderingMode0 };  // guess
    virtual bool Init(cIGZFont* font);
    virtual bool Shutdown(cIGZFont* font);
    virtual bool DrawBegin(cIGZFont* font, void* context, eRenderingMode mode);
    virtual bool DrawEnd(cIGZFont* font, void* context, eRenderingMode mode);
    virtual bool DrawChars(cIGZFont* font, void* context, sGlyphInfo* glyphs, unsigned long count,
                           eRenderingMode mode, const unsigned long* color, const cRZRect* clip);
};

class cGZBufferFontRenderer : public cIGZFontRenderer {
public:
    cGZBufferFontRenderer();
    virtual bool DrawBegin(cIGZFont* font, void* context, eRenderingMode mode);
    virtual bool DrawEnd(cIGZFont* font, void* context, eRenderingMode mode);
    virtual bool DrawChars(cIGZFont* font, void* context, sGlyphInfo* glyphs, unsigned long count,
                           eRenderingMode mode, const unsigned long* color, const cRZRect* clip);

    void DrawChar(cIGZFont* font, void* context, const cRZRect* dest, unsigned long character,
                  const unsigned char* data, const cRZRect* source, unsigned long pitch, eRenderingMode mode,
                  const unsigned long* color, const cRZRect* clip);  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZBufferFontRenderer::cGZBufferFontRenderer() {}

bool cGZBufferFontRenderer::DrawBegin(cIGZFont* font, void* context, eRenderingMode mode) {
    return static_cast<cIGZBuffer*>(context)->Lock(0x8080);
}

bool cGZBufferFontRenderer::DrawEnd(cIGZFont* font, void* context, eRenderingMode mode) {
    return static_cast<cIGZBuffer*>(context)->Unlock(0x8080);
}

bool cGZBufferFontRenderer::DrawChars(cIGZFont* font, void* context, sGlyphInfo* glyphs, unsigned long count,
                                      eRenderingMode mode, const unsigned long* color, const cRZRect* clip) {
    if (count != 0) {
        cRZRect source;
        source.left = 0;
        source.top = 0;
        do {
            count--;
            source.right = glyphs->mWidth;
            source.bottom = glyphs->mHeight;
            if (glyphs->mCharacter >= 0x20)
                DrawChar(font, context, &glyphs->mDest, glyphs->mCharacter, glyphs->mpData, &source, glyphs->mPitch,
                         mode, color, clip);
            glyphs++;
        } while (count != 0);
    }
    return true;
}
