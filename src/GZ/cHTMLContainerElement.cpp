#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cHTMLDrawContext;
class cHTMLElement;

struct cRZRect {  // guess
    bool Contains(long x, long y) const;  // guess

    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement() {}
    virtual void Insert(cHTMLElement* element);  // guess
    virtual void Element02();
    virtual void Layout(cHTMLDrawContext& context);
    virtual void Element04();
    virtual void Draw(cHTMLDrawContext& context);
    virtual bool IsClickable();  // guess
    virtual int Pick(cHTMLElement*& picked, long x, long y);

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLContainerElement : public cHTMLElement {  // guess
public:
    cHTMLContainerElement();
    virtual ~cHTMLContainerElement();
    virtual void Insert(cHTMLElement* element);
    virtual void Layout(cHTMLDrawContext& context);
    virtual void Draw(cHTMLDrawContext& context);
    virtual int Pick(cHTMLElement*& picked, long x, long y);

    void LayoutContainer(cHTMLDrawContext& context);  // guess
    void DrawContainer(cHTMLDrawContext& context);    // guess

    std::vector<cHTMLElement*> mChildren;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cHTMLContainerElement::cHTMLContainerElement() {}

void cHTMLContainerElement::Insert(cHTMLElement* element) {
    mChildren.push_back(element);
}

void cHTMLContainerElement::Layout(cHTMLDrawContext& context) {
    LayoutContainer(context);
}

void cHTMLContainerElement::Draw(cHTMLDrawContext& context) {
    DrawContainer(context);
}

int cHTMLContainerElement::Pick(cHTMLElement*& picked, long x, long y) {
    if (mScreenArea.Contains(x, y)) {
        for (std::vector<cHTMLElement*>::iterator it = mChildren.begin(), end = mChildren.end(); it != end; ++it) {
            int result = (*it)->Pick(picked, x, y);
            if (result == 2)
                return 2;
            if (result == 1) {
                picked = this;
                if (IsClickable())
                    return 2;
                return 1;
            }
        }
    }
    return 0;
}
