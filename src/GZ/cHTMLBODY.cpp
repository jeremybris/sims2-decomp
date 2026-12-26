#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cHTMLDrawContext {  // guess
public:
    void Prepare();
    void ToScreenRect(const cRZRect& area, cRZRect& screenArea);  // guess
    void RenderLines(bool force);                                 // guess

    char mUnknown00[0x2c];
    long mLineHeight;     // guess
    long mBaseline;       // guess
    long mX;              // guess
    long mY;              // guess
    long mUnknown3C;      // guess
    long mUnknown40;      // guess
    long mUnknown44;      // guess
    long mWidth;          // guess
};

class cHTMLImageSource;
class cRZString;

class cIGZBuffer : public cIGZUnknown {};  // guess

class cHTMLImageRequester {  // guess
public:
    virtual void BeginImageDownload(cHTMLImageSource* source);                     // guess
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);  // guess
};

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement() {}
    virtual void Element01();
    virtual void Element02();
    virtual void Layout(cHTMLDrawContext& context);

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    virtual ~cHTMLContainerElement();

    void LayoutContainer(cHTMLDrawContext& context);  // guess
    void PostLayoutContainer();                       // guess
    void ExpandDrawRect(cHTMLDrawContext& context);   // guess

    char mChildren[0x0c];  // guess
};

class cHTMLBODY : public cHTMLContainerElement, public cHTMLImageRequester {
public:
    cHTMLBODY();
    virtual ~cHTMLBODY();
    virtual void Layout(cHTMLDrawContext& context);
    virtual void BeginImageDownload(cHTMLImageSource* source);
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);

    uint32 mUnknown2C[4];                      // guess
    cRZAutoRefCount<cIGZBuffer> mpBackground;  // guess
    cHTMLImageSource* mpImageSource;           // guess
    uint32 mUnknown44;                         // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHTMLBODY::cHTMLBODY() {}

void cHTMLBODY::Layout(cHTMLDrawContext& context) {
    context.Prepare();
    LayoutContainer(context);
    context.RenderLines(true);
}

void cHTMLBODY::BeginImageDownload(cHTMLImageSource* source) {
    mpImageSource = source;
}

bool cHTMLBODY::SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data) {
    mpBackground = buffer;
    return false;
}
