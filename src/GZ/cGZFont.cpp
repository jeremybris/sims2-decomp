#include <list>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

typedef unsigned char uint8;

struct cRZRect {
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;

    void Set(long left, long top, long right, long bottom) {
        mLeft = left;
        mTop = top;
        mRight = right;
        mBottom = bottom;
    }
};

struct T2K_TRANS_MATRIX {
    long t00;
    long t01;
    long t10;
    long t11;
};

struct T2KStyleBits {  // guess
    char mUnknown00[0x30];
    uint8 mFlags;  // guess
};

struct T2KStyleInfo {  // guess
    char mUnknown00[0x40];
    T2KStyleBits* mBits;  // guess
};

struct T2K {
    char mUnknown00[0x5c];
    long mIsBold;  // guess
    char mUnknown60[0xc];
    long mLineGap;  // guess
    char mUnknown70[4];
    long mDescender;  // guess
    char mUnknown78[4];
    long mAscender;  // guess
    char mUnknown80[0x100];
    T2KStyleInfo* mUnknown180;  // guess
};

void T2K_NewTransformation(T2K* scaler, int doSetUpNow, long xRes, long yRes, T2K_TRANS_MATRIX* matrix, int enableSbits, int* errCode);
uint16 GetSfntClassGlyphIndex(T2K* scaler, int ch, int* errCode);  // guess
int GetT2KGlyphIndex(T2K* scaler, uint16 ch, int flags, int* errCode);  // guess

long GetSystemCodePage();  // guess
int GetInputMethodType();  // guess
unsigned int GetNextCharacterLength(const char* text, unsigned int length, int codePage);  // guess
unsigned int GetPreviousCharacterLength(const char* text, unsigned int length, int codePage);  // guess
int ConvertCharCount(const char* text, unsigned long count, long codePage);  // guess
int ConvertStringEncoding(const char* source, int sourceLength, int sourceEncoding, char* dest,
                          int* destLength, int destEncoding);  // guess
unsigned int GetNextWordLength(const uint16* text, unsigned int length);  // guess
bool IsClusterStart(uint32 ch);                                           // guess
unsigned int GetClusterLength(const uint16* text, unsigned int length);   // guess
bool FontFileExists(const cIGZString& path);  // guess

class cRZFile {  // guess
public:
    ~cRZFile();
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();                             // guess
    virtual uint32 Release();                            // guess
    virtual bool Open(long a, long b, long c);           // guess
    virtual bool Unknown04();                            // guess
    virtual bool Close();                                // guess
    virtual unsigned long Position();                    // guess
    virtual unsigned long Length();                      // guess
    virtual void Unknown08();                            // guess
    virtual long SeekToBegin();                          // guess
    virtual long SeekToEnd();                            // guess
    virtual long SeekToRelativePosition(long offset);    // guess
    virtual long SeekToPosition(unsigned long position); // guess
    virtual long Seek(long a, long b);                   // guess
    virtual bool Read(void* buffer, unsigned long length); // guess
    bool ReadXored(void* buffer, unsigned long offset, unsigned long length);  // guess
    bool ReadAll(std::vector<unsigned char>& buffer, unsigned long maxSize);   // guess

    char mUnknown04[0x98];     // guess
    unsigned long mUnknown9C;  // guess
    unsigned long mUnknownA0;  // guess
    unsigned char mUnknownA4;  // guess
    char mUnknownA5[3];        // guess
};

void FreeFontScaler(T2K* scaler, void** out);  // guess
void FreeFontResource04(void* resource, void** out);  // guess
void FreeFontResource10(void* resource, void** out);  // guess
void FreeFontResource00(void* resource);  // guess

class cGZFontData {  // guess
public:
    bool Open(const cIGZString& path);        // guess
    void Close();                             // guess
    void GetFaceName(cIGZString& name, int id);  // guess
    long GetStyle();                          // guess

    void* mUnknown00;  // guess
    void* mUnknown04;  // guess
    T2K* mpScaler;  // guess
    cRZFile* mUnknown0C;  // guess
    void* mUnknown10;  // guess
    char mUnknown14[0x10];
    int mFormat;  // guess
};



struct CachedBitmapData {
    long mLeft;  // guess
    long mTop;  // guess
    long mRight;  // guess
    long mBottom;  // guess
    short mXOffset;  // guess
    short mUnknown12;
    short mAdvance;  // guess
};

struct FontBuffer {  // guess
    void* mBase;              // guess
    unsigned char* mData;     // guess
    unsigned long mWidth;     // guess
    unsigned long mHeight;    // guess
    unsigned long mStride;    // guess
};

class cGZFont;  // guess
class cGZBufferFontRenderer : public cIGZUnknown {  // guess
public:
    cGZBufferFontRenderer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Unknown03(cGZFont* font);  // guess
    virtual bool Unknown04(cGZFont* font);  // guess
    virtual void Unknown05(cGZFont* font, uint32 arg, uint32 mode);  // guess
    virtual void Unknown06(cGZFont* font, uint32 arg, uint32 mode);  // guess
    bool BuildLookupTable();  // guess

    long mRefCount;  // guess
};

extern uint8 gFontRenderLookup[32][32][32];  // guess

void operator delete(void* p, unsigned int size);

struct sCharCacheIterator {  // guess
    char* mNode;
};

struct cGZCharCacheMap {  // guess
    void clear();  // guess
    sCharCacheIterator Find(const uint32& key);  // guess
    long mUnknown00;  // guess
    void* mEnd;  // guess
    uint32 mCount;  // guess
    char mUnknown0C[0x14];
};

class cGZCharCache {  // guess
public:
    void Clear();  // guess

    uint8* mpData;  // guess
    long mUnknown04;  // guess
    long mUnknown08;  // guess
    long mUnknown0C;  // guess
    long mUnknown10;  // guess
    long mUnknown14;  // guess
    cGZCharCacheMap mMap;  // guess
};

void cGZCharCache::Clear() {
    delete[] mpData;
    mpData = 0;
    mUnknown04 = 0;
    mUnknown08 = 0;
    mUnknown0C = 0;
    mUnknown10 = 0;
    mUnknown14 = 0;
    mMap.clear();
}

class cIGZFont : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void GetFaceName(cIGZString& name) const = 0;  // guess
    virtual bool IsStyle(long style) const = 0;  // guess
    virtual void Unknown07() = 0;
    virtual void SetStyle(long style, bool enable) = 0;
    virtual void Unknown09() = 0;
    virtual void Unknown10() = 0;
    virtual bool SetSize(unsigned long size) = 0;
    virtual void Unknown12() = 0;
    virtual void Unknown13() = 0;
    virtual void SetCurrentPalette(unsigned long first, unsigned long second) = 0;
    virtual void Unknown15() = 0;
    virtual void SetAntialiasing(long mode) = 0;
    virtual float Unknown17() const = 0;  // guess
    virtual void SetAntialiasingGammaCorrection(float value) = 0;
    virtual float Unknown19() const = 0;  // guess
    virtual void SetAntialiasingSharpness(float value) = 0;
    virtual void GetName(cIGZString& name) const = 0;  // guess
    virtual void SetName(const cIGZString& name) = 0;  // guess
    virtual bool GetCodePage(long& codePage) const = 0;
    virtual bool SetCodePage(long codePage) = 0;
    virtual void Unknown25() = 0;
    virtual bool IsCharEncodingAvailable(long encoding) const = 0;
    virtual bool IsCharAvailable(const void* text, unsigned long length) = 0;
    virtual bool PreloadChars(void* text, unsigned long length) = 0;
    virtual void GetScaling(float& x, float& y) const = 0;
    virtual void SetScaling(float x, float y) = 0;
    virtual void GetAdvanceScaling(float& x, float& y) const = 0;
    virtual void SetAdvanceScaling(float x, float y) = 0;
    virtual void GetSpacingAdjustment(long& x, long& y) const = 0;
    virtual void SetSpacingAdjustment(long x, long y) = 0;
    virtual long GetLineHeight() = 0;
    virtual long CharWidth(const void* text, unsigned long length) = 0;
    virtual long CharHeight(const void* text, unsigned long length) = 0;
    virtual long GetSizeAboveBaseline() = 0;
    virtual long GetSizeBelowBaseline() = 0;
    virtual long GetAdvanceWidth(const void* text, unsigned long length) = 0;
    virtual unsigned long CalculateWordsToFitInWidth(const void* text, unsigned long length, unsigned long width,
                                                     unsigned long* fitted, int wrapMode) = 0;
    virtual unsigned long CalculateCharsToFitInWidth(const void* text, unsigned long length, unsigned long width,
                                                     unsigned long* fitted) = 0;
    virtual unsigned long CalculateNumberOfLines(const void* text, unsigned long length, unsigned long width) = 0;
    virtual unsigned long CalculateNumberOfLines(const void* text, unsigned long length, unsigned long width,
                                                 bool wrap, bool& overflow) = 0;
    virtual unsigned long CalculateWidthOfLines(const void* text, unsigned long length, unsigned long height) = 0;
    virtual void CalculateTextArea(const void* text, unsigned long length, cRZRect& rect, bool fit, bool lines) = 0;
    virtual bool CalculateTextArea(const void* text, unsigned long length, cRZRect& rect, long width, long maxWidth,
                                   long height) = 0;
    virtual void TextArea(const void* text, unsigned long length, cRZRect& rect) = 0;
    virtual unsigned long GetStringWidth(const void* text, unsigned long length) = 0;
    virtual unsigned long GetStringVisibleWidth(const void* text, unsigned long length, unsigned long& count) = 0;
    virtual uint32 FormatForEllipsis(cIGZString& text, const cIGZString& ellipsis, const cRZRect& rect,
                                     bool paragraph) = 0;
    virtual void Unknown52() = 0;
    virtual void Unknown53() = 0;
    virtual void Unknown54() = 0;
    virtual void SetRenderer(cGZBufferFontRenderer* renderer) = 0;
    virtual bool Unknown56(uint32 a) = 0;  // guess
    virtual bool Unknown57(uint32 a) = 0;  // guess
    virtual ~cIGZFont();
    virtual long GetXOffset(const void* text, unsigned long length) = 0;
    virtual uint32 FormatForEllipsisParagraph(cIGZString& text, const cIGZString& ellipsis, const cRZRect& rect) = 0;
    virtual cGZCharCache* Unknown61() = 0;  // guess
    virtual CachedBitmapData* GetCharData(uint32 ch) = 0;
};

class cGZFont : public cIGZFont {
public:
    cGZFont();
    virtual uint32 FormatForEllipsis(cIGZString& text, const cIGZString& ellipsis, const cRZRect& rect,
                                     bool paragraph);
    virtual bool Unknown56(uint32 a);  // guess
    virtual long GetXOffset(const void* text, unsigned long length);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetFaceName(cIGZString& name) const;  // guess
    virtual bool IsStyle(long style) const;  // guess
    virtual void SetStyle(long style, bool enable);
    virtual bool SetSize(unsigned long size);
    virtual void SetCurrentPalette(unsigned long first, unsigned long second);
    virtual void SetAntialiasing(long mode);
    virtual float Unknown17() const;  // guess
    virtual void SetAntialiasingGammaCorrection(float value);
    virtual float Unknown19() const;  // guess
    virtual void SetAntialiasingSharpness(float value);
    virtual void GetName(cIGZString& name) const;  // guess
    virtual void SetName(const cIGZString& name);  // guess
    virtual bool GetCodePage(long& codePage) const;
    virtual bool SetCodePage(long codePage);
    virtual bool IsCharEncodingAvailable(long encoding) const;
    virtual bool IsCharAvailable(const void* text, unsigned long length);
    virtual bool PreloadChars(void* text, unsigned long length);
    virtual void GetScaling(float& x, float& y) const;
    virtual void SetScaling(float x, float y);
    virtual void GetAdvanceScaling(float& x, float& y) const;
    virtual void SetAdvanceScaling(float x, float y);
    virtual void GetSpacingAdjustment(long& x, long& y) const;
    virtual void SetSpacingAdjustment(long x, long y);
    virtual long GetLineHeight();
    virtual long CharWidth(const void* text, unsigned long length);
    virtual long CharHeight(const void* text, unsigned long length);
    virtual long GetSizeAboveBaseline();
    virtual long GetSizeBelowBaseline();
    virtual long GetAdvanceWidth(const void* text, unsigned long length);
    virtual unsigned long CalculateWordsToFitInWidth(const void* text, unsigned long length, unsigned long width,
                                                     unsigned long* fitted, int wrapMode);
    virtual unsigned long CalculateCharsToFitInWidth(const void* text, unsigned long length, unsigned long width,
                                                     unsigned long* fitted);
    virtual unsigned long CalculateNumberOfLines(const void* text, unsigned long length, unsigned long width);
    virtual unsigned long CalculateNumberOfLines(const void* text, unsigned long length, unsigned long width,
                                                 bool wrap, bool& overflow);
    virtual unsigned long CalculateWidthOfLines(const void* text, unsigned long length, unsigned long height);
    virtual void CalculateTextArea(const void* text, unsigned long length, cRZRect& rect, bool fit, bool lines);
    virtual bool CalculateTextArea(const void* text, unsigned long length, cRZRect& rect, long width, long maxWidth,
                                   long height);
    virtual void TextArea(const void* text, unsigned long length, cRZRect& rect);
    virtual unsigned long GetStringWidth(const void* text, unsigned long length);
    virtual unsigned long GetStringVisibleWidth(const void* text, unsigned long length, unsigned long& count);
    virtual bool Unknown57(uint32 a);  // guess
    virtual cGZCharCache* Unknown61();  // guess
    virtual CachedBitmapData* GetCharData(uint32 ch);
    virtual void SetRenderer(cGZBufferFontRenderer* renderer);
    virtual CachedBitmapData* Unknown63(uint32 ch, cGZCharCache* cache);  // guess
    virtual void Unknown64();                                              // guess
    virtual bool Unknown65(FontBuffer* buffer, unsigned long width, unsigned long height);  // guess

    void FinalRelease();
    void BuildAntialiasingLookupArray();
    int GetSizeClass() const;  // guess
    bool GetTextAsUnicode(const void* text, unsigned long length, uint16*& chars, unsigned long& count, int extra,
                          bool flag);
    uint32 ConvertCharToUnicode(const void* text, unsigned long length, unsigned long* used);
    bool HasNewline(const void* text, unsigned long length);
    static long MapAntialiasingMode(long mode);  // guess

    bool mbInitialized;  // guess
    long mRefCount;  // guess
    cRZString mName;      // guess
    cRZString mFaceName;  // guess
    long mFontType;       // guess
    unsigned long mSize;  // guess
    unsigned long mLineHeight;  // guess
    long mStyle;  // guess
    unsigned long mPaletteFirst;   // guess
    unsigned long mPaletteSecond;  // guess
    long mAntialiasing;  // guess
    uint32 mUnknown68;
    float mGamma;  // guess
    float mSharpness;  // guess
    uint32 mUnknown74[3];
    float mScaleX;  // guess
    float mScaleY;  // guess
    float mAdvanceScale;  // guess
    long mSpacingX;  // guess
    long mSpacingY;  // guess
    long mCodePage;  // guess
    uint32 mUnknown98;
    long mAscent;  // guess
    long mDescent;  // guess
    cGZBufferFontRenderer* mpRenderer;  // guess
    char mUnknownA8[0x48];
    std::vector<unsigned long> mCharOffsets;  // guess
    uint16 mDefaultChar;  // guess
    long mDefaultGlyph;   // guess
    cGZFontData* mpFontData;  // guess
    char mUnknown108[0xc];
    uint32 mUnknown114;
    std::list<uint8*> mBuffers;  // guess
    cGZCharCache mCache;           // guess
    cGZCharCache mMetricsCache;    // guess
};

// Not matching yet (stands in for the constructor, so the vtable is emitted here)
cGZFont::cGZFont() {}  // guess

static bool IsSpaceCharacter(uint32 ch) {  // guess
    return ch == 0x20 || (ch >= 0x2002 && ch <= 0x200b);
}

cGZCharCache* cGZFont::Unknown61() {
    if (mAntialiasing == 1)
        return &mCache;
    return &mMetricsCache;
}

CachedBitmapData* cGZFont::GetCharData(uint32 ch) {
    cGZCharCache* cache = Unknown61();
    if (cache) {
        sCharCacheIterator it = cache->mMap.Find(ch);
        if (it.mNode == (char*)cache->mMap.mEnd)
            return Unknown63(ch, cache);
        return (CachedBitmapData*)(it.mNode + 0xc);
    }
    return 0;
}

void cGZFont::SetRenderer(cGZBufferFontRenderer* renderer) {
    if (renderer == mpRenderer)
        return;
    if (renderer) {
        renderer->AddRef();
        renderer->Unknown03(this);
    }
    if (mpRenderer) {
        mpRenderer->Unknown04(this);
        mpRenderer->Release();
    }
    mpRenderer = renderer;
}

bool cGZFont::Unknown56(uint32 a) {
    if (mUnknown98 == 0) {
        cGZBufferFontRenderer* renderer = mpRenderer;
        renderer->Unknown05(this, a, MapAntialiasingMode(mAntialiasing));
    }
    mUnknown98++;
    return true;
}

long cGZFont::GetXOffset(const void* text, unsigned long length) {
    if (mbInitialized) {
        CachedBitmapData* data = GetCharData(
            mCodePage == 0x10 ? *(const uint16*)text : ConvertCharToUnicode(text, length, 0));
        if (data)
            return data->mXOffset;
    }
    return 0;
}

uint32 cGZFont::FormatForEllipsis(cIGZString& text, const cIGZString& ellipsis, const cRZRect& rect,
                                  bool paragraph) {
    uint32 length = text.Strlen();
    if (paragraph)
        return FormatForEllipsisParagraph(text, ellipsis, rect);
    long width = rect.mRight - rect.mLeft;
    if (CalculateCharsToFitInWidth(text.Data(), length, width, 0) < length) {
        long ellipsisWidth = GetStringWidth(ellipsis.Data(), ellipsis.Strlen());
        if (ellipsisWidth >= width) {
            text.Resize(0);
        } else {
            uint32 count = CalculateCharsToFitInWidth(text.Data(), length, width - ellipsisWidth, 0);
            text.Resize(count);
            while (text.Strlen() && text.Data()[text.Strlen() - 1] == ' ')
                text.Resize(text.Strlen() - 1);
            text.Append(ellipsis.Data(), ellipsis.Strlen());
        }
    }
    return length;
}

bool cGZFont::Unknown57(uint32 a) {
    if (mUnknown98 == 1) {
        cGZBufferFontRenderer* renderer = mpRenderer;
        renderer->Unknown06(this, a, MapAntialiasingMode(mAntialiasing));
    }
    mUnknown98--;
    return true;
}

// Not matching yet
bool cGZFont::Unknown65(FontBuffer* buffer, unsigned long width, unsigned long height) {
    if (width > buffer->mWidth || height > buffer->mHeight) {
        unsigned long size = (height + 4) * width;
        unsigned char* newBase = new unsigned char[size];
        memset(newBase, 0, size);
        unsigned char* newData = newBase + width * 2;
        if (buffer->mData) {
            unsigned char* dest = newData;
            for (unsigned long row = 0; row < buffer->mHeight; row++)
            {
                memmove(dest, buffer->mData + row * buffer->mStride, buffer->mWidth);
                dest += width;
            }
        }
        delete[] (unsigned char*)buffer->mBase;
        buffer->mBase = newBase;
        buffer->mData = newData;
        buffer->mWidth = width;
        buffer->mHeight = height;
        buffer->mStride = width;
    }
    return true;
}

// Not matching yet
uint16 BlendFontColors(uint32 color1, uint32 color2, int alpha) {  // guess
    uint16 green = gFontRenderLookup[(color1 >> 6) & 0x1f][(color2 >> 6) & 0x1f][alpha];
    uint16 red = gFontRenderLookup[color1 >> 11][color2 >> 11][alpha];
    uint16 blue = gFontRenderLookup[color1 & 0x1f][color2 & 0x1f][alpha];
    return (uint16)((((red << 5) | green) << 6) | blue);
}

// Not matching yet
bool cGZBufferFontRenderer::BuildLookupTable() {
    for (int r = 0; r < 32; r++) {
        for (int g = 0; g < 32; g++) {
            for (int b = 0; b < 32; b++) {
                float t = (float)b / 32.0f;
                gFontRenderLookup[r][g][b] = (uint8)((float)r * t + (1.0f - t) * (float)g);
            }
        }
    }
    return true;
}

bool cGZBufferFontRenderer::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0xa8bc2a75:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZBufferFontRenderer::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    operator delete(this, 8);
    return 0;
}

bool cGZFont::QueryInterface(uint32 id, void** out) {
    if (id == 0x10673960) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZFont::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

void cGZFont::FinalRelease() {
    Shutdown();
    delete this;
}

// Not matching yet.
bool cRZFile::ReadAll(std::vector<unsigned char>& buffer, unsigned long maxSize) {
    buffer.clear();
    if (Unknown04()) {
        unsigned long available = Length() - mUnknown9C;
        if (available < maxSize)
            maxSize = available;
        buffer.resize(maxSize);
        SeekToPosition(mUnknown9C);
        return ReadXored(buffer.data(), 0, maxSize);
    } else {
        return 0L;
    }
}

// Not matching yet
bool cRZFile::ReadXored(void* buffer, unsigned long offset, unsigned long length) {
    unsigned char* p = (unsigned char*)buffer;
    SeekToPosition(mUnknown9C + offset);
    if (Read(p, length)) {
        if (offset < mUnknownA0) {
            unsigned long available = mUnknownA0 - offset;
            if (length < available)
                available = length;
            for (unsigned long i = 0; i < available; i++)
                p[i] ^= mUnknownA4;
        }
        return true;
    }
    return false;
}

// Not matching yet
void cGZFontData::Close() {
    void* local = 0;
    if (mpScaler) {
        FreeFontScaler(mpScaler, &local);
        mpScaler = 0;
    }
    if (mUnknown04) {
        FreeFontResource04(mUnknown04, &local);
        mUnknown04 = 0;
    }
    if (mUnknown10) {
        FreeFontResource10(mUnknown10, &local);
        mUnknown10 = 0;
    }
    if (mUnknown0C) {
        delete mUnknown0C;
        mUnknown0C = 0;
    }
    if (mUnknown00) {
        FreeFontResource00(mUnknown00);
        mUnknown00 = 0;
    }
    return (void)true;
}

long cGZFontData::GetStyle() {
    long style = 0;
    if (!mpScaler)
        return 0;
    T2KStyleInfo* info = mpScaler->mUnknown180;
    if (info) {
        T2KStyleBits* bits = info->mBits;
        if (bits) {
            style = (bits->mFlags & 1) ? 1 : 0;
            if (bits->mFlags & 2) style |= 2;
        }
    }
    cRZString faceName;
    GetFaceName(faceName, 2);
    if (!faceName.empty()) {
        faceName.MakeLower();
        if (faceName.find("italic") != std::string::npos)
            style |= 2;
        if (faceName.find("bold") != std::string::npos)
            style |= 1;
    }
    return style;
}

// Not matching yet
bool cGZFont::Init() {
    if (!mbInitialized && !mName.empty() && FontFileExists(mName)) {
        cGZFontData* data = mpFontData;
        if (data->Open(mName)) {
            int error = 0;
            if (!mSize || SetSize(mSize)) {
                data->GetFaceName(mFaceName, 1);
                long bits = mStyle & 0x3c;
                mStyle = data->GetStyle() | bits;
                mFontType = (data->mpScaler->mIsBold != 0) + 1;
                mDefaultGlyph = GetSfntClassGlyphIndex(data->mpScaler, mDefaultChar, &error);
                if (error)
                    mDefaultGlyph = 0;
                mbInitialized = !mFaceName.empty();
            }
        }
        if (mbInitialized) {
            if (!mpRenderer) {
                mpRenderer = new cGZBufferFontRenderer;
                mpRenderer->AddRef();
            }
            BuildAntialiasingLookupArray();
        }
    }
    return mbInitialized;
}

bool cGZFont::Shutdown() {
    if (mbInitialized) {
        SetRenderer(0);
        mCache.Clear();
        mMetricsCache.Clear();
        mUnknown114 = 0;
        for (std::list<uint8*>::iterator it = mBuffers.begin(); it != mBuffers.end(); ++it)
            delete[] *it;
        mBuffers.clear();
        mpFontData->Close();
        mbInitialized = false;
    }
    return true;
}

void cGZFont::GetFaceName(cIGZString& name) const {
    const cIGZString& faceName = mFaceName;
    name.FromChar(faceName.ToChar());
}

bool cGZFont::IsStyle(long style) const {
    return (mStyle & style) == style;
}

void cGZFont::SetStyle(long style, bool enable) {
    long bits = style & 0x3c;
    if (enable)
        mStyle |= bits;
    else
        mStyle &= ~bits;
}

bool cGZFont::SetSize(unsigned long size) {
    if (size && !mCache.mMap.mCount && !mMetricsCache.mMap.mCount) {
        mSize = size <= 0x800 ? size : 0x800;
        cGZFontData* data = mpFontData;
        if (data && data->mpScaler) {
            int error = 0;
            T2K_TRANS_MATRIX matrix;
            matrix.t01 = 0;
            matrix.t10 = 0;
            matrix.t00 = (long)(mScaleX * 65536.0f * mSize);
            matrix.t11 = (long)(mScaleY * 65536.0f * mSize);
            T2K_NewTransformation(data->mpScaler, 1, 72, 72, &matrix, 1, &error);
            mDescent = data->mpScaler->mAscender / 0x10000;
            mAscent = (data->mpScaler->mAscender + data->mpScaler->mLineGap) / 0x10000;
            mLineHeight =
                (data->mpScaler->mAscender - data->mpScaler->mDescender + data->mpScaler->mLineGap) / 0x10000;
            if (!mLineHeight)
                mLineHeight = 1;
            if (data->mFormat == 2 || data->mFormat == 3) {
                mLineHeight++;
                if (mLineHeight > 0x1c)
                    mLineHeight++;
            }
            return !error;
        }
        return true;
    }
    return false;
}

void cGZFont::SetCurrentPalette(unsigned long first, unsigned long second) {
    mPaletteFirst = first;
    mPaletteSecond = second;
}

void cGZFont::SetAntialiasing(long mode) {
    if (mode)
        mAntialiasing = mode;
}

float cGZFont::Unknown17() const {
    return mGamma;
}

// Not matching yet
float cGZFont::Unknown19() const {
    return mSharpness;
}

void cGZFont::SetAntialiasingGammaCorrection(float value) {
    value = 0.0f > value ? 0.0f : value;
    value = 10.0f < value ? 10.0f : value;
    if (mGamma != value) {
        mGamma = value;
        BuildAntialiasingLookupArray();
    }
}

void cGZFont::SetAntialiasingSharpness(float value) {
    value = -1.0f > value ? -1.0f : value;
    value = 1.0f < value ? 1.0f : value;
    if (value != mSharpness) {
        mSharpness = value;
        BuildAntialiasingLookupArray();
    }
}

void cGZFont::GetName(cIGZString& name) const {
    const cIGZString& fontName = mName;
    name.FromChar(fontName.ToChar());
}

void cGZFont::SetName(const cIGZString& name) {
    static_cast<cIGZString&>(mName).FromChar(name.ToChar());
}

bool cGZFont::GetCodePage(long& codePage) const {
    codePage = mCodePage;
    return true;
}

bool cGZFont::SetCodePage(long codePage) {
    if (codePage == -1)
        codePage = GetSystemCodePage();
    else if (codePage == -2)
        codePage = GetInputMethodType();
    mCodePage = codePage;
    return true;
}

bool cGZFont::IsCharEncodingAvailable(long encoding) const {
    return encoding == 2;
}

bool cGZFont::IsCharAvailable(const void* text, unsigned long length) {
    bool available = true;
    if (length) {
        uint16* chars;
        unsigned long count;
        GetTextAsUnicode(text, length, chars, count, 0, false);
        long codePage = mCodePage;
        mCodePage = 0x10;
        const uint16* p = chars;
        const uint16* end = p + count;
        for (; p < end; p++) {
            int error;
            if (!GetT2KGlyphIndex(mpFontData->mpScaler, *p, 0, &error)) {
                available = false;
                break;
            }
        }
        mCodePage = codePage;
    }
    return available;
}

bool cGZFont::PreloadChars(void* text, unsigned long length) {
    bool result = mbInitialized;
    if (result && length) {
        uint16* chars;
        unsigned long count;
        GetTextAsUnicode(text, length, chars, count, 0, false);
        for (unsigned long i = 0; i < count; i++)
            GetCharData(chars[i]);
    }
    return result;
}

void cGZFont::GetScaling(float& x, float& y) const {
    x = mScaleX;
    y = mScaleY;
}

void cGZFont::SetScaling(float x, float y) {
    x = 0.01f > x ? 0.01f : x;
    y = 0.01f > y ? 0.01f : y;
    x = 1000.0f < x ? 1000.0f : x;
    y = 1000.0f < y ? 1000.0f : y;
    if (x != mScaleX || y != mScaleY) {
        mScaleX = x;
        mScaleY = y;
        mCache.Clear();
        mMetricsCache.Clear();
        unsigned long size = mSize;
        int error = 0;
        T2K_TRANS_MATRIX matrix;
        matrix.t00 = (long)(mScaleX * 65536.0f * size);
        matrix.t01 = 0;
        matrix.t10 = 0;
        matrix.t11 = (long)(mScaleY * 65536.0f * size);
        T2K_NewTransformation(mpFontData->mpScaler, 1, 72, 72, &matrix, 1, &error);
    }
}

void cGZFont::GetAdvanceScaling(float& x, float& y) const {
    x = mAdvanceScale;
    y = 1.0f;
}

void cGZFont::SetAdvanceScaling(float x, float y) {
    x = 0.1f > x ? 0.1f : x;
    x = 10.0f < x ? 10.0f : x;
    if (mAdvanceScale != x) {
        mAdvanceScale = x;
        mCache.Clear();
        mMetricsCache.Clear();
    }
}

void cGZFont::GetSpacingAdjustment(long& x, long& y) const {
    x = mSpacingX;
    y = mSpacingY;
}

void cGZFont::SetSpacingAdjustment(long x, long y) {
    if (mSpacingX != x)
        mSpacingX = x;
    if (mSpacingY != y)
        mSpacingY = y;
}

long cGZFont::GetLineHeight() {
    return mSpacingY + mLineHeight;
}

// Not matching yet
int cGZFont::GetSizeClass() const {
    if (mSize < 0x18)
        return 1;
    if (mSize < 0x30)
        return 2;
    if (mSize < 0x48)
        return 3;
    return 4;
}

uint32 cGZFont::ConvertCharToUnicode(const void* text, unsigned long length, unsigned long* used) {
    if (length) {
        if (mCodePage == 0) {
            const char* p = (const char*)text;
            if ((uint8)*p <= 0x7f) {
                if (used)
                    *used = 1;
                return (uint8)*p;
            }
            uint16 ch;
            int converted = 1;
            ConvertStringEncoding(p, 1, 0, (char*)&ch, &converted, 0x10);
            uint32 result = ch;
            if (used)
                *used = 1;
            return result;
        }
        if (mCodePage == 8) {
            const char* p = (const char*)text;
            if ((uint8)*p <= 0x7f) {
                if (used)
                    *used = 1;
                return (uint8)*p;
            }
            unsigned int charLength = GetNextCharacterLength(p, length, mCodePage);
            uint16 ch;
            int converted = 1;
            int consumed = ConvertStringEncoding(p, charLength, mCodePage, (char*)&ch, &converted, 0x10);
            uint32 result = ch;
            if (used)
                *used = consumed;
            return result;
        }
        if (mCodePage == 0x10) {
            if (used)
                *used = 2;
            return *(const uint16*)text;
        }
        {
            const char* p = (const char*)text;
            if ((uint8)*p <= 0x7f) {
                if (used)
                    *used = 1;
                return (uint8)*p;
            }
            unsigned int charLength = GetNextCharacterLength(p, length, mCodePage);
            uint16 ch;
            int converted = 1;
            int consumed = ConvertStringEncoding(p, charLength, mCodePage, (char*)&ch, &converted, 0x10);
            uint32 result = ch;
            if (used)
                *used = consumed;
            return result;
        }
    }
    return 0;
}

long cGZFont::CharWidth(const void* text, unsigned long length) {
    if (mbInitialized) {
        CachedBitmapData* data = GetCharData(
            mCodePage == 0x10 ? *(const uint16*)text : ConvertCharToUnicode(text, length, 0));
        if (data)
            return data->mRight - data->mLeft;
    }
    return 0;
}

long cGZFont::CharHeight(const void* text, unsigned long length) {
    return mLineHeight;
}

long cGZFont::GetSizeAboveBaseline() {
    return mAscent + mSpacingY;
}

long cGZFont::GetSizeBelowBaseline() {
    return GetLineHeight() - GetSizeAboveBaseline();
}

long cGZFont::GetAdvanceWidth(const void* text, unsigned long length) {
    if (mbInitialized) {
        CachedBitmapData* data = GetCharData(
            mCodePage == 0x10 ? *(const uint16*)text : ConvertCharToUnicode(text, length, 0));
        if (data)
            return data->mAdvance + mSpacingX;
    }
    return 0;
}

// Not matching yet.
unsigned long cGZFont::CalculateWordsToFitInWidth(const void* text, unsigned long length, unsigned long width,
                                                  unsigned long* fitted, int wrapMode) {
    if (width && length) {
        uint16* chars;
        unsigned long count;
        GetTextAsUnicode(text, length, chars, count, 2, true);
        long codePage = mCodePage;
        mCodePage = 0x10;
        int position = 0;
        int lastPosition = 0;
        unsigned long current = 0;
        const uint16* p = chars;
        while (position < count) {
            if (*p == '\n' || *p == '\r') {
                position++;
                break;
            }
            unsigned int wordLength = GetNextWordLength(p, count - position);
            unsigned long visible;
            if (current + GetStringVisibleWidth(p, wordLength, visible) > width)
                break;
            current += GetStringWidth(p, wordLength);
            position += wordLength;
            p += wordLength;
            if (current > width)
                break;
        }
        if (!position) {
            switch (wrapMode) {
            case 1:
                while (position < count && chars[position] && chars[position] != '\n' && chars[position] != '\r' &&
                       !IsSpaceCharacter(chars[position]))
                    position += GetNextWordLength(&chars[position], count - position);
                break;
            case 2:
                for (unsigned long partWidth = 0; partWidth < width; partWidth = GetStringWidth(chars, position)) {
                    lastPosition = position;
                    position += IsClusterStart(chars[position]) ? GetClusterLength(&chars[position], count - position) : 1;
                }
                if (!lastPosition)
                    lastPosition = position;
                position = lastPosition;
                if (position < count && !mCharOffsets.empty() && mCharOffsets[position - 1] == mCharOffsets[position])
                    position++;
                break;
            }
        }
        if (position > 1 && !IsSpaceCharacter(chars[position - 1]) && position < count &&
            IsSpaceCharacter(chars[position]))
            position++;
        mCodePage = codePage;
        if (!mCharOffsets.empty())
            position = mCharOffsets[position];
        unsigned long result = ConvertCharCount((const char*)text, position, codePage);
        if (fitted)
            *fitted = GetStringWidth(text, result);
        return result;
    }
    if (fitted)
        *fitted = 0;
    return 0;
}

// Not matching yet.
unsigned long cGZFont::CalculateCharsToFitInWidth(const void* text, unsigned long length, unsigned long width,
                                                  unsigned long* fitted) {
    unsigned long count = 0;
    unsigned long current = 0;
    unsigned long lastCount = 0;
    unsigned long lastWidth = 0;
    while (count < length && current < width) {
        lastWidth = current;
        lastCount = count;
        unsigned long offset;
        if (mCodePage == 0x10)
            offset = count * 2;
        else
            offset = count;
        count += GetNextCharacterLength((const char*)text + offset, length - count, mCodePage);
        current = GetStringWidth(text, count);
    }
    if (current > width) {
        current = lastWidth;
        count = lastCount;
    }
    if (fitted)
        *fitted = current;
    return count;
}

// Not matching yet.
unsigned long cGZFont::CalculateNumberOfLines(const void* text, unsigned long length, unsigned long width,
                                              bool wrap, bool& overflow) {
    const char* p = (const char*)text;
    unsigned long lines = 0;
    width = width ? width : 1;
    const char* end = p + (mCodePage != 0x10 ? length : length * 2);
    int wrapMode = wrap + 1;
    overflow = false;
    while (p < end) {
        unsigned long count = CalculateWordsToFitInWidth(p, length, width, 0, wrapMode);
        unsigned long visible;
        if (GetStringVisibleWidth(p, count, visible) > width)
            overflow = true;
        if (mCodePage == 0x10)
            p += count * 2;
        else
            p += count;
        length -= count;
        lines++;
    }
    return lines;
}

unsigned long cGZFont::CalculateNumberOfLines(const void* text, unsigned long length, unsigned long width) {
    bool overflow;
    return CalculateNumberOfLines(text, length, width, true, overflow);
}

unsigned long cGZFont::CalculateWidthOfLines(const void* text, unsigned long length, unsigned long height) {
    unsigned long maxLines = height / GetLineHeight();
    unsigned long low = 20;
    unsigned long high = 4000;
    while (low <= high) {
        unsigned long mid = (low + high) >> 1;
        bool overflow;
        if (CalculateNumberOfLines(text, length, mid, false, overflow) <= maxLines && !overflow) {
            if (low == high)
                return low;
            high = mid;
        } else {
            low = mid + 1;
        }
    }
    return 0;
}

// Not matching yet.
void cGZFont::CalculateTextArea(const void* text, unsigned long length, cRZRect& rect, bool fit, bool lines) {
    if (length && text) {
        if (fit) {
            if (lines) {
                long lineHeight = GetLineHeight();
                long height = CalculateNumberOfLines(text, length, rect.mRight - rect.mLeft) * lineHeight;
                rect.mBottom = height + rect.mTop;
            } else {
                long width = CalculateWidthOfLines(text, length, rect.mBottom - rect.mTop);
                rect.mRight = rect.mLeft + width;
            }
        } else {
            rect.mRight = GetStringWidth(text, length) + rect.mLeft;
            rect.mBottom = GetLineHeight() + rect.mTop;
        }
    } else {
        rect.mRight = rect.mLeft;
        rect.mBottom = GetLineHeight() + rect.mTop;
    }
}

bool cGZFont::CalculateTextArea(const void* text, unsigned long length, cRZRect& rect, long width, long maxWidth,
                                long height) {
    long textWidth = 1;
    long lineHeight = GetLineHeight();
    height = height < lineHeight ? lineHeight : height;
    if (width == -1 || maxWidth == -1) {
        char sample = 'a';
        long charWidth = CharWidth(&sample, 1);
        if (width == -1)
            width = charWidth * 12;
        if (maxWidth == -1)
            maxWidth = charWidth << 5;
        if (maxWidth <= width)
            maxWidth = width * 2;
    }
    if (!HasNewline(text, length)) {
        textWidth = GetStringWidth(text, length);
        if (textWidth < width && lineHeight <= height) {
            rect.mRight = rect.mLeft + textWidth;
            rect.mBottom = rect.mTop + lineHeight;
            return true;
        }
        if (textWidth < width * 2) {
            long doubleHeight = lineHeight * 2;
            unsigned long fitted = CalculateWidthOfLines(text, length, doubleHeight);
            if (fitted < maxWidth && doubleHeight <= height) {
                rect.mRight = rect.mLeft + fitted;
                rect.mBottom = rect.mTop + doubleHeight;
                return true;
            }
        }
        if (textWidth < maxWidth && lineHeight <= height) {
            rect.mRight = rect.mLeft + textWidth;
            rect.mBottom = rect.mTop + lineHeight;
            return true;
        }
    }
    long maxLines = height / lineHeight;
    for (long lines = textWidth / maxWidth + 1; lines <= maxLines; lines++) {
        long linesHeight = lines * lineHeight;
        unsigned long fitted = CalculateWidthOfLines(text, length, linesHeight);
        if (fitted && fitted < maxWidth && linesHeight <= height) {
            rect.mRight = rect.mLeft + fitted;
            rect.mBottom = rect.mTop + linesHeight;
            return true;
        }
    }
    rect.mRight = rect.mLeft;
    rect.mBottom = rect.mTop;
    return false;
}

void cGZFont::TextArea(const void* text, unsigned long length, cRZRect& rect) {
    rect.Set(0, 0, 0, CharHeight(0, 0));
    rect.mRight = GetStringWidth(text, length);
}

// Not matching yet.
unsigned long cGZFont::GetStringWidth(const void* text, unsigned long length) {
    uint16* chars;
    unsigned long count;
    const uint16* p;
    const uint16* end;
    long codePage;
    long width = 0;
    if (length) {
        GetTextAsUnicode(text, length, chars, count, 4, false);
        codePage = mCodePage;
        mCodePage = 0x10;
        for (p = chars, end = p + count; p < end;) {
            width += GetAdvanceWidth(p, 1);
            p += GetPreviousCharacterLength((const char*)p, end - p, mCodePage);
        }
        mCodePage = codePage;
    }
    return width;
}

unsigned long cGZFont::GetStringVisibleWidth(const void* text, unsigned long length, unsigned long& count) {
    unsigned long width = 0;
    count = 0;
    if (length) {
        uint16* chars;
        unsigned long charCount;
        GetTextAsUnicode(text, length, chars, charCount, 3, false);
        const uint16* p = chars + charCount - 1;
        while (p >= chars && IsSpaceCharacter(*p)) {
            charCount--;
            p--;
        }
        if (charCount) {
            long codePage = mCodePage;
            mCodePage = 0x10;
            width = GetStringWidth(chars, charCount);
            mCodePage = codePage;
            if (codePage != 0x10 && codePage != 0)
                count = ConvertCharCount((const char*)text, count, codePage);
            else
                count = charCount;
        }
    }
    return width;
}

long cGZFont::MapAntialiasingMode(long mode) {
    switch (mode) {
    case 2:
        return 2;
    case 3:
        return 3;
    case 1:
    default:
        return 1;
    }
}

bool cGZFont::HasNewline(const void* text, unsigned long length) {
    const char* p = static_cast<const char*>(text);
    const char* end = p + length;
    while (p < end) {
        unsigned long used;
        uint32 c = ConvertCharToUnicode(p, length, &used);
        if (c == '\n' || c == '\r') return true;
        p += used;
    }
    return false;
}
