#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// Layout, drawing and deletion of the HTML elements.
// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZString;
class cIGZBuffer : public cIGZUnknown {};  // guess

extern "C" uint32 SND_clock();

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cHTMLDrawContext {  // guess
public:
    void RenderLines(bool force);      // guess
    void SetLeftMargin(long margin);   // guess
    void AddVerticalSpace(long space);  // guess
    void RestoreLeftMargin();          // guess
    void FlushLine();                  // guess

    char mUnknown00[0x34];
    long mX;           // guess
    long mUnknown38;   // guess
    long mUnknown3C;   // guess
    long mLeftMargin;  // guess
};

class cHTMLElement {  // guess
public:
    cHTMLElement();
    virtual ~cHTMLElement() {}
    virtual void Insert(cHTMLElement* element);  // guess
    virtual void Element02();
    virtual void Layout(cHTMLDrawContext& context);
    virtual void Element04();
    virtual void Draw(cHTMLDrawContext& context);

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    virtual ~cHTMLContainerElement();

    void LayoutContainer(cHTMLDrawContext& context);  // guess
    void DrawContainer(cHTMLDrawContext& context);    // guess

    std::vector<cHTMLElement*> mChildren;  // guess
};

class cHTMLImageSource;

class cHTMLImageRequester {  // guess
public:
    virtual void BeginImageDownload(cHTMLImageSource* source);                     // guess
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);  // guess
};

class cHTMLDIV : public cHTMLContainerElement {
public:
    cHTMLDIV();
    virtual void Layout(cHTMLDrawContext& context);
};

class cHTMLBLINK : public cHTMLContainerElement {
public:
    cHTMLBLINK();
    virtual void Draw(cHTMLDrawContext& context);
};

class cHTMLListItem : public cHTMLContainerElement {
public:
    cHTMLListItem();
    virtual void Layout(cHTMLDrawContext& context);
};

class cHTMLListItemHangingIndent : public cHTMLContainerElement {
public:
    cHTMLListItemHangingIndent();
    virtual void Layout(cHTMLDrawContext& context);
};

class cHTMLP : public cHTMLContainerElement {
public:
    cHTMLP();
    virtual void Layout(cHTMLDrawContext& context);
};

class cHTMLBlockQuote : public cHTMLContainerElement {
public:
    cHTMLBlockQuote();
    virtual void Layout(cHTMLDrawContext& context);
    virtual void Draw(cHTMLDrawContext& context);
};

class cHTMLDD : public cHTMLContainerElement {
public:
    cHTMLDD();
    virtual void Layout(cHTMLDrawContext& context);
};

class cHTMLMETA : public cHTMLElement {
public:
    cHTMLMETA();
    virtual ~cHTMLMETA();

    char mUnknown1c[0x0c];  // guess
};

class cHTMLLink : public cHTMLElement {
public:
    cHTMLLink();
    virtual ~cHTMLLink();

    char mUnknown1c[0x10];  // guess
};

class cHTMLAREA : public cHTMLContainerElement {
public:
    cHTMLAREA();

    uint32 mUnknown28;  // guess
};

class cHTMLTR : public cHTMLContainerElement, public cHTMLImageRequester {
public:
    cHTMLTR();
    virtual ~cHTMLTR();

    char mUnknown2c[0x90];  // guess
};

class cHTMLTABLE : public cHTMLContainerElement, public cHTMLImageRequester {
public:
    cHTMLTABLE();
    virtual ~cHTMLTABLE();
    virtual void BeginImageDownload(cHTMLImageSource* source);
    virtual bool SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data);

    char mUnknown2c[0x38];                        // guess
    cRZAutoRefCount<cIGZUnknown> mpBackground;    // guess
    cHTMLImageSource* mpImageSource;              // guess
    char mUnknown6c[0x3c];                        // guess
};

// guess: each stands in for the constructor, so the vtables are emitted here
cHTMLElement::cHTMLElement() {}
cHTMLDIV::cHTMLDIV() {}
cHTMLBLINK::cHTMLBLINK() {}
cHTMLListItem::cHTMLListItem() {}
cHTMLListItemHangingIndent::cHTMLListItemHangingIndent() {}
cHTMLP::cHTMLP() {}
cHTMLBlockQuote::cHTMLBlockQuote() {}
cHTMLDD::cHTMLDD() {}
cHTMLMETA::cHTMLMETA() {}
cHTMLLink::cHTMLLink() {}
cHTMLAREA::cHTMLAREA() {}
cHTMLTR::cHTMLTR() {}
cHTMLTABLE::cHTMLTABLE() {}

void cHTMLDIV::Layout(cHTMLDrawContext& context) {
    context.RenderLines(true);
    LayoutContainer(context);
    context.RenderLines(true);
}

void cHTMLBLINK::Draw(cHTMLDrawContext& context) {
    if (SND_clock() % 1000 > 500)
        DrawContainer(context);
}

void cHTMLListItem::Layout(cHTMLDrawContext& context) {
    context.RenderLines(true);
    context.SetLeftMargin(context.mLeftMargin);
    LayoutContainer(context);
    context.RenderLines(true);
    context.RestoreLeftMargin();
}

void cHTMLListItemHangingIndent::Layout(cHTMLDrawContext& context) {
    context.FlushLine();
}

void cHTMLP::Layout(cHTMLDrawContext& context) {
    context.RenderLines(true);
    context.AddVerticalSpace(6);
    LayoutContainer(context);
    context.RenderLines(true);
    context.AddVerticalSpace(6);
}

void cHTMLBlockQuote::Layout(cHTMLDrawContext& context) {
    context.RenderLines(true);
    context.AddVerticalSpace(12);
    context.SetLeftMargin(context.mLeftMargin + 20);
    context.mX = context.mLeftMargin;
    LayoutContainer(context);
    context.RenderLines(true);
    context.RestoreLeftMargin();
    context.AddVerticalSpace(12);
}

void cHTMLBlockQuote::Draw(cHTMLDrawContext& context) {
    if (!mbDrawn)
        Layout(context);
    DrawContainer(context);
}

void cHTMLDD::Layout(cHTMLDrawContext& context) {
    context.RenderLines(true);
    context.SetLeftMargin(context.mLeftMargin + 20);
    context.mX = context.mLeftMargin;
    LayoutContainer(context);
    context.RenderLines(true);
    context.RestoreLeftMargin();
}

void cHTMLTABLE::BeginImageDownload(cHTMLImageSource* source) {
    mpImageSource = source;
}

bool cHTMLTABLE::SetBitmap(cIGZBuffer* buffer, const cRZString* url, void* data) {
    mpBackground = buffer;
    mpImageSource = 0;
    return false;
}
