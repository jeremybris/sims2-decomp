// UI mode objects: one per screen mode of the game.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

class cITSUIModeObject {
public:
    virtual ~cITSUIModeObject() {}
};

class cTSUIModeAlbum : public cITSUIModeObject {
public:
    cTSUIModeAlbum();
    virtual ~cTSUIModeAlbum();
    uint32 mUnknown04[1];  // guess
};

class cTSUIModeBuy : public cITSUIModeObject {
public:
    cTSUIModeBuy();
    virtual ~cTSUIModeBuy();
    uint32 mUnknown04[2];  // guess
};

class cTSUIModeBuild : public cITSUIModeObject {
public:
    cTSUIModeBuild();
    virtual ~cTSUIModeBuild();
    uint32 mUnknown04[2];  // guess
};

class cTSUIModeCAS : public cITSUIModeObject {
public:
    cTSUIModeCAS();
    virtual ~cTSUIModeCAS();
    uint32 mUnknown04[1];  // guess
};

class cTSUIModeLive : public cITSUIModeObject {
public:
    cTSUIModeLive();
    virtual ~cTSUIModeLive();
};

class cTSUIModeNeighborhood : public cITSUIModeObject {
public:
    cTSUIModeNeighborhood();
    virtual ~cTSUIModeNeighborhood();
    uint32 mUnknown04[1];  // guess
};

class cTSUIModeNone : public cITSUIModeObject {
public:
    cTSUIModeNone();
    virtual ~cTSUIModeNone();
    uint32 mUnknown04[3];  // guess
};

class cTSUIModeOptions : public cITSUIModeObject {
public:
    cTSUIModeOptions();
    virtual ~cTSUIModeOptions();
    uint32 mUnknown04[1];  // guess
};

class cTSUIModePainting : public cITSUIModeObject {
public:
    cTSUIModePainting();
    virtual ~cTSUIModePainting();
};

class cTSUIModeReward : public cITSUIModeObject {
public:
    cTSUIModeReward();
    virtual ~cTSUIModeReward();
    uint32 mUnknown04[2];  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSUIModeAlbum::cTSUIModeAlbum() {}

cTSUIModeBuy::cTSUIModeBuy() {}

cTSUIModeBuild::cTSUIModeBuild() {}

cTSUIModeCAS::cTSUIModeCAS() {}

cTSUIModeLive::cTSUIModeLive() {}

cTSUIModeNeighborhood::cTSUIModeNeighborhood() {}

cTSUIModeNone::cTSUIModeNone() {}

cTSUIModeOptions::cTSUIModeOptions() {}

cTSUIModePainting::cTSUIModePainting() {}

cTSUIModeReward::cTSUIModeReward() {}
