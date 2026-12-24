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
class cTSProduct : public virtual cITSProduct {
public:
    cTSProduct();
    virtual ~cTSProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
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

    char mUnknown08[0xf4];  // guess
};

class cITSProduct32BitGUID : public virtual cITSProduct {
public:
    virtual void GuidUnknown00();
    virtual void GuidUnknown01();
    virtual void GuidUnknown02();
    virtual void GuidUnknown03();
    virtual void GuidUnknown04();
};

class cTSProduct32BitGUID : public cTSProduct, public virtual cITSProduct32BitGUID {
public:
    cTSProduct32BitGUID();
    virtual ~cTSProduct32BitGUID();
    virtual void GuidUnknown00();

    char mUnknownFC[0xc];  // guess
};

class cITSProductAwning : public virtual cITSProduct32BitGUID {
public:
    virtual void AwningUnknown00();
    virtual void AwningUnknown01();
    virtual void AwningUnknown02();
    virtual void AwningUnknown03();
    virtual void AwningUnknown04();
    virtual void AwningUnknown05();
    virtual void AwningUnknown06();
    virtual void AwningUnknown07();
    virtual void AwningUnknown08();
    virtual void AwningUnknown09();
    virtual void AwningUnknown10();
    virtual void AwningUnknown11();
    virtual void AwningUnknown12();
    virtual void AwningUnknown13();
    virtual void AwningUnknown14();
    virtual void AwningUnknown15();
    virtual void AwningUnknown16();
    virtual void AwningUnknown17();
    virtual void AwningUnknown18();
    virtual void AwningUnknown19();
    virtual void AwningUnknown20();
    virtual void AwningUnknown21();
    virtual void AwningUnknown22();
    virtual void AwningUnknown23();
    virtual void AwningUnknown24();
    virtual void AwningUnknown25();
    virtual void AwningUnknown26();
};

class cTSProductAwning : public cTSProduct32BitGUID, public virtual cITSProductAwning {
public:
    cTSProductAwning();
    virtual ~cTSProductAwning();
    virtual void AwningUnknown00();

    char mUnknown108[0x184];  // guess
};

cTSProductAwning::cTSProductAwning() {}
cTSProductAwning::~cTSProductAwning() {}
