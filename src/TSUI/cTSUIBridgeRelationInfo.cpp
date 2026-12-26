// cTSUIBridgeRelationshipInfo: relationship data between two neighbours, as the UI sees it.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cITSUIBridgeRelationshipInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
};

class cTSUIBridgeRelationshipInfo : public cITSUIBridgeRelationshipInfo {
public:
    cTSUIBridgeRelationshipInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIBridgeRelationshipInfo();

    uint32 mRefCount;  // guess
};

cTSUIBridgeRelationshipInfo::cTSUIBridgeRelationshipInfo() {}  // guess

bool cTSUIBridgeRelationshipInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0x37f2931f:
        if (!out) return false;
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSUIBridgeRelationshipInfo::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}
