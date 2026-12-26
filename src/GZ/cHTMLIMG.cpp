#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZString;

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual uint16 GetWidth();   // guess
    virtual uint16 GetHeight();  // guess
};

class cHTMLImageSource;

class cHTMLDrawContext {  // guess
public:
    void ToScreenRect(const cRZRect& area, cRZRect& screenArea);  // guess

    char mUnknown00[0x30];
    long mTop;       // guess
    long mLeft;      // guess
    long mBaseline;  // guess
};

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement();
    virtual void Element01();
    virtual void Element02();
    virtual void Element03();
    virtual void Element04();
    virtual void Element05();
    virtual void Element06();
    virtual void Element07();
    virtual void Element08();
    virtual void Element09();
    virtual void Element10();
    virtual void GetElementDimensions(long& width, long& height);  // guess

    uint32 mUnknown04;     // guess
    bool mbUnknown08;      // guess
    bool mbDrawn;          // guess
    cRZRect mScreenArea;   // guess
};

class cHTMLInlineElement {  // guess
public:
    virtual void Inline00();
    virtual void GetHeight(long& ascent, long& height);                             // guess
    virtual bool CalculateWidthThatFitsInLine(long available, long& used, bool force);  // guess
    virtual bool RenderOneLine(cHTMLDrawContext& context);                          // guess
};

class cHTMLImageRequester {  // guess
public:
    virtual void BeginImageDownload(cHTMLImageSource* source);                      // guess
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);   // guess
};

class cHTMLIMG : public cHTMLElement, public cHTMLInlineElement, public cHTMLImageRequester {
public:
    cHTMLIMG();
    virtual ~cHTMLIMG();
    virtual void GetHeight(long& ascent, long& height);
    virtual bool CalculateWidthThatFitsInLine(long available, long& used, bool force);
    virtual bool RenderOneLine(cHTMLDrawContext& context);
    virtual void BeginImageDownload(cHTMLImageSource* source);
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);

    cRZAutoRefCount<cIGZBuffer> mpImage;  // guess
    uint32 mUnknown28;                    // guess
    uint16 mWidth;                        // guess
    uint16 mUnknown2E;                    // guess
    uint16 mHeight;                       // guess
    long mAlign;                          // guess
    uint32 mUnknown38;                    // guess
    cHTMLImageSource* mpImageSource;      // guess
};

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cHTMLIMG::cHTMLIMG() {}

void cHTMLIMG::GetHeight(long& ascent, long& height) {
    long width;
    GetElementDimensions(width, height);
    ascent = height;
    switch (mAlign) {
    case 3:
        ascent = height / 2;
        break;
    case 2:
        ascent = 0;
        break;
    }
}

bool cHTMLIMG::CalculateWidthThatFitsInLine(long available, long& used, bool force) {
    long width;
    long height;
    GetElementDimensions(width, height);
    if (available < width && !force) {
        used = 0;
        return false;
    }
    used = width;
    return width >= available;
}

// Not matching yet
bool cHTMLIMG::RenderOneLine(cHTMLDrawContext& context) {
    cRZRect area;
    area.mLeft = context.mLeft;
    long width;
    long height;
    GetElementDimensions(width, height);
    switch (mAlign) {
    default:
        area.mTop = context.mBaseline + context.mTop - height;
        break;
    case 3:
        area.mTop = context.mBaseline - height / 2 + context.mTop;
        break;
    case 2:
        area.mTop = context.mBaseline;
        break;
    }
    area.mRight = width + area.mLeft;
    area.mBottom = area.mTop + height;
    cRZRect screenArea;
    context.ToScreenRect(area, screenArea);
    mScreenArea = screenArea;
    mbDrawn = true;
    context.mLeft += width;
    return true;
}

void cHTMLIMG::BeginImageDownload(cHTMLImageSource* source) {
    mpImageSource = source;
}

bool cHTMLIMG::SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data) {
    uint32 width = mWidth;
    uint32 height = mHeight;
    mpImage = buffer;
    if (mpImage) {
        if (mWidth == 0)
            mWidth = mpImage->GetWidth();
        if (mHeight == 0)
            mHeight = mpImage->GetHeight();
    }
    mpImageSource = 0;
    return (uint16)width != mWidth || (uint16)height != mHeight;
}
