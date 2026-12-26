#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cIEdithObjectTestSim : public cIGZUnknown {};

class cIEdithMenuTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03(); virtual void Target04(); virtual void Target05(); virtual void Target06();
    virtual void Target07(); virtual void Target08(); virtual void Target09(); virtual void Target10();
    virtual void Target11(); virtual void Target12(); virtual void Target13(); virtual void Target14();
    virtual void Target15(); virtual void Target16(); virtual void Target17(); virtual void Target18();
    virtual void Target19();
    virtual void SetValue(int index, uint16 value);  // guess
};

class cIEdithMenuOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03(); virtual void Owner04(); virtual void Owner05(); virtual void Owner06();
    virtual void Owner07();
    virtual cIEdithMenuTarget* GetTarget();  // guess
};

class cEdithObjectTestSim : public cIEdithObjectTestSim {
public:
    cEdithObjectTestSim();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();  // guess
    virtual void Unknown04();  // guess
    virtual void Unknown05();  // guess
    virtual void AppendInteractions(void* list, int count, bool flag);  // guess
    virtual void Unknown07();  // guess
    virtual void Unknown08();  // guess
    virtual void Unknown09();  // guess
    virtual ~cEdithObjectTestSim();

    void AppendInteractionsForAuto(void* list, int count);  // guess
    void AppendInteractionsForMenu(void* list, bool flag);  // guess

    uint32 mRefCount;          // 0x04
    uint32 mUnknown08[2];      // 0x08  guess
    bool mbAuto;               // 0x10  guess
    uint32 mUnknown14;         // 0x14  guess
    uint16 mSavedValues[8];    // 0x18  guess
    cIEdithMenuOwner* mpOwner; // 0x28  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithObjectTestSim::cEdithObjectTestSim() {}

bool cEdithObjectTestSim::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xdc130260) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cEdithObjectTestSim::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cEdithObjectTestSim::AppendInteractions(void* list, int count, bool flag) {
    if (mbAuto)
        AppendInteractionsForAuto(list, count);
    else
        AppendInteractionsForMenu(list, flag);
}

cEdithObjectTestSim::~cEdithObjectTestSim() {
    if (mpOwner) {
        for (int i = 0; i < 8; i++)
            mpOwner->GetTarget()->SetValue(i, mSavedValues[i]);
        mpOwner = 0;
    }
}
