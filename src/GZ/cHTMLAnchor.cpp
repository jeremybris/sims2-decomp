#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cHTMLDrawContext;
class cHTMLElement;

class cHTMLVisitor {  // guess
public:
    void Visit(std::vector<cHTMLElement*>& children);  // guess
};

class cGZWinHTMLDocument {  // guess
public:
    char mUnknown00[0x34];
    cHTMLDrawContext* mpActiveColor;   // guess
    cHTMLDrawContext* mpLinkColor;     // guess
};

class cGZWinHTMLWindow {  // guess
public:
    virtual void Win00(); virtual void Win01(); virtual void Win02(); virtual void Win03();
    virtual void Win04(); virtual void Win05(); virtual void Win06(); virtual void Win07();
    virtual void Win08(); virtual void Win09(); virtual void Win10(); virtual void Win11();
    virtual void Win12();
    virtual cGZWinHTMLDocument* GetDocument();  // guess
    virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();
    virtual void Win18();
    virtual void Invalidate();  // guess
    virtual void Win20();
    virtual cHTMLDrawContext* GetLinkContext();    // guess
    virtual cHTMLDrawContext* GetActiveContext();  // guess
};

class cHTMLDrawContext {  // guess
public:
    uint32 mUnknown00;             // guess
    cGZWinHTMLWindow* mpWindow;    // guess
};

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement();
    virtual void Element01();
    virtual void Element02();
    virtual void Element03();
    virtual void Element04();
    virtual void Element05();
    virtual bool IsClickable();                          // guess
    virtual void Element07();
    virtual void OnMouseDownL(cHTMLDrawContext& context);
    virtual void OnMouseUpL(cHTMLDrawContext& context);
    virtual void Draw(cHTMLDrawContext& context);       // guess
    virtual void Accept(cHTMLVisitor* visitor);         // guess

    char mUnknown04[0x18];  // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    std::vector<cHTMLElement*> mChildren;  // guess
};

class cHTMLAnchor : public cHTMLContainerElement {
public:
    cHTMLAnchor();
    virtual ~cHTMLAnchor();
    virtual bool IsClickable();
    virtual void OnMouseDownL(cHTMLDrawContext& context);
    virtual void OnMouseUpL(cHTMLDrawContext& context);
    virtual void Draw(cHTMLDrawContext& context);
    virtual void Accept(cHTMLVisitor* visitor);

    void* mpHref;  // guess
    void* mpName;  // guess
    uint32 mUnknown30;  // guess
};

// guess: stands in for the constructor, so the vtable and the deleting destructor are emitted here
cHTMLAnchor::cHTMLAnchor() {}

bool cHTMLAnchor::IsClickable() {
    return mpHref || mpName;
}

// Not matching yet
void cHTMLAnchor::OnMouseDownL(cHTMLDrawContext& context) {
    cHTMLDrawContext* drawContext;
    if (context.mpWindow) {
        cGZWinHTMLDocument* document = context.mpWindow->GetDocument();
        if (document)
            drawContext = document->mpLinkColor;
        else
            drawContext = context.mpWindow->GetLinkContext();
    } else {
        drawContext = &context;
    }
    Draw(*drawContext);
    context.mpWindow->Invalidate();
}

// Not matching yet
void cHTMLAnchor::OnMouseUpL(cHTMLDrawContext& context) {
    cHTMLDrawContext* drawContext;
    if (context.mpWindow) {
        cGZWinHTMLDocument* document = context.mpWindow->GetDocument();
        if (document)
            drawContext = document->mpActiveColor;
        else
            drawContext = context.mpWindow->GetActiveContext();
    } else {
        drawContext = &context;
    }
    Draw(*drawContext);
    context.mpWindow->Invalidate();
}

void cHTMLAnchor::Draw(cHTMLDrawContext& context) {
    for (std::vector<cHTMLElement*>::iterator it = mChildren.begin(), end = mChildren.end(); it != end; ++it)
        (*it)->Draw(context);
}

void cHTMLAnchor::Accept(cHTMLVisitor* visitor) {
    visitor->Visit(mChildren);
}
