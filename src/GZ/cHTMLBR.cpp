#include "IGZUnknown.h"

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

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement() {}

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLInlineElement {  // guess
public:
    virtual void Inline00();
    virtual void GetHeight(long& ascent, long& height);                                // guess
    virtual bool CalculateWidthThatFitsInLine(long available, long& used, bool force);  // guess
    virtual bool RenderOneLine(cHTMLDrawContext& context);                             // guess
};

class cHTMLBR : public cHTMLElement, public cHTMLInlineElement {
public:
    cHTMLBR();
    virtual void GetHeight(long& ascent, long& height);
    virtual bool CalculateWidthThatFitsInLine(long available, long& used, bool force);
    virtual bool RenderOneLine(cHTMLDrawContext& context);

    long mHeight;      // guess
    long mAscent;      // guess
    uint32 mUnknown28;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHTMLBR::cHTMLBR() {}

void cHTMLBR::GetHeight(long& ascent, long& height) {
    ascent = mAscent;
    height = mHeight;
}

bool cHTMLBR::CalculateWidthThatFitsInLine(long available, long& used, bool force) {
    used = 0;
    return false;
}

bool cHTMLBR::RenderOneLine(cHTMLDrawContext& context) {
    cRZRect area;
    area.mLeft = context.mX;
    area.mTop = context.mY;
    area.mRight = context.mX;
    area.mBottom = area.mTop + mHeight - 1;
    cRZRect screenArea;
    context.ToScreenRect(area, screenArea);
    mScreenArea = screenArea;
    mbDrawn = true;
    return true;
}
