#include "cRZAutoRefCount.h"

class ITSAnimTable {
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
};

class ITSAnimTableListener {
public:
    virtual void OnEvent();  // guess
};

class cTSAnimTable : public ITSAnimTable, public ITSAnimTableListener {
public:
    cTSAnimTable();
    virtual ~cTSAnimTable() {}

    int mUnknown08[2];
    cRZAutoRefCount<cIGZUnknown> mResource;
};

cTSAnimTable::cTSAnimTable() {}
