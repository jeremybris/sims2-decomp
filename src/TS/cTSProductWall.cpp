// cTSProductWall: a wall product.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Product00();
    virtual void Product01();
    virtual void Product02();
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void Product14();
    virtual void Product15();
    virtual void Product16();
    virtual void Product17();
    virtual void Product18();
    virtual void Product19();
    virtual void Product20();
    virtual void Product21();
    virtual void Product22();
    virtual void Product23();
    virtual void Product24();
    virtual void Product25();
    virtual void Product26();
    virtual void Product27();
    virtual void Product28();
    virtual void Product29();
    virtual void Product30();
    virtual void Product31();
    virtual void Product32();
    virtual void Product33();
    virtual void Product34();
};

// Shared product implementation; only what the functions below need.
class cTSProduct : public virtual cITSProduct {
public:
    cTSProduct();
    virtual ~cTSProduct();
    virtual void ProductUnknown1();  // guess
    virtual void ProductUnknown2();  // guess
    virtual void CloneProduct(cTSProduct* other);
    virtual void ProductUnknown4();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Product00();

    char mUnknown08[0xf4];  // guess
};

class cITSProduct32BitGUID : public virtual cITSProduct {
public:
    virtual void SetID(uint32 id);       // guess
    virtual void SetProxyID(uint32 id);  // guess
    virtual uint32 ID();                 // guess
    virtual uint32 ProxyID();            // guess
    virtual bool HasProxy();             // guess
};

class cTSProduct32BitGUID : public cTSProduct, public virtual cITSProduct32BitGUID {
public:
    cTSProduct32BitGUID();
    virtual ~cTSProduct32BitGUID();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetID(uint32 id);
    virtual void CloneProduct(cTSProduct32BitGUID* other);

    char mUnknownFC[0xc];  // guess
};

class cITSProductPartition : public virtual cITSProduct32BitGUID {
public:
    virtual void PartitionUnknown0();  // guess
};

class cTSProductPartition : public cTSProduct32BitGUID, public virtual cITSProductPartition {
public:
    cTSProductPartition();
    virtual ~cTSProductPartition();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void PartitionUnknown0();
    virtual void PartitionUnknown6();  // guess
    virtual void PartitionUnknown7();  // guess
    virtual void CloneProduct(cTSProductPartition* other);

    char mUnknown108[0x50];  // guess
};

class cITSProductWall : public virtual cITSProductPartition {
public:
    virtual void SetThickness(long thickness);                // guess
    virtual void SetDefaultPatternName(const char* name);     // guess
    virtual long Thickness();                                 // guess
    virtual const char* DefaultPatternName();                 // guess
};

class cTSProductWall : public cTSProductPartition, public virtual cITSProductWall {
public:
    cTSProductWall();
    virtual ~cTSProductWall();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetThickness(long thickness);
    virtual void CloneProduct(cTSProductWall* other);

    char mUnknown158[4];  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSProductWall::cTSProductWall() {}

void cTSProductWall::CloneProduct(cTSProductWall* other) {
    cTSProductPartition::CloneProduct(other);
    other->SetThickness(Thickness());
    other->SetDefaultPatternName(DefaultPatternName());
}
