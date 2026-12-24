#include "IGZUnknown.h"

class cITSPiecewiseFunction : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
};

class cTSPiecewiseFunction : public cITSPiecewiseFunction {
public:
    cTSPiecewiseFunction();
    virtual ~cTSPiecewiseFunction();

    int mUnknown04[8];
};

cTSPiecewiseFunction::cTSPiecewiseFunction() {}
