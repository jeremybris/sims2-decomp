#include "IGZUnknown.h"

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSRouteManager : public cIGZMessageTarget2 {
public:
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
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void GetRange(uint16 index, uint16* a, uint16* b, uint16* c, uint16* d);  // guess
};

class cTSRouteManager : public cITSRouteManager {
public:
    virtual void GetRange(uint16 index, uint16* a, uint16* b, uint16* c, uint16* d);  // guess

    int mUnknown04[17];
    uint16 mA[2];
    uint16 mC[2];
    uint16 mB[2];
    uint16 mD[2];
};

void cTSRouteManager::GetRange(uint16 index, uint16* a, uint16* b, uint16* c, uint16* d) {
    *a = mA[index];
    *c = mB[index];
    *d = mC[index];
    *b = mD[index];
}
