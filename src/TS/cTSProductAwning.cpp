#include "IGZUnknown.h"

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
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
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
};

// Shared product implementation; only the overrides matter here.
class cTSProduct : public virtual cITSProduct {  // guess
public:
    cTSProduct();
    virtual ~cTSProduct();
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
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
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();

    char mUnknown[0x100];  // guess
};

class cITSNumberedProduct {  // guess
public:
    virtual void Unknown00();
};

class cTSNumberedProduct : public virtual cITSNumberedProduct {  // guess
public:
    cTSNumberedProduct();
    char mUnknownNumbered[0x18];  // guess
    virtual void Unknown00();
};

class cITSProductAwning {  // guess
public:
    virtual void Unknown00();
    char mUnknown04[4];  // guess
};

// Layout is only as exact as the thunk displacements and object size require.
class cTSProductAwning : public cTSProduct,
                         public cTSNumberedProduct,
                         public virtual cITSProductAwning {
public:
    cTSProductAwning();
    virtual ~cTSProductAwning();

    char mUnknownData[0x174];  // guess
};

cTSProductAwning::cTSProductAwning() {}
cTSProductAwning::~cTSProductAwning() {}
