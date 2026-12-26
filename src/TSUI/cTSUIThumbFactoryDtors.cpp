// Thumbnail factories that draw one catalog item type in a scene.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

class cIGZPersistResourceFactory : public cIGZUnknown {};  // guess
class cGZPersistResourceFactory : public cIGZPersistResourceFactory {  // guess
public:
    virtual ~cGZPersistResourceFactory();
    uint32 mUnknown04[3];  // guess
};
class cITSUIThumbnailFactory : public cIGZUnknown {};  // guess
class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {
public:
    cTSUIThumbnailFactory();
    virtual ~cTSUIThumbnailFactory();
};
class cTSUIThumbnailFactorySceneBased : public cTSUIThumbnailFactory {
public:
    cTSUIThumbnailFactorySceneBased();
    virtual ~cTSUIThumbnailFactorySceneBased();
    uint32 mUnknown14[23];  // guess
};

class cTSUIThumbnailFactoryWallPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryWallPattern();
    virtual ~cTSUIThumbnailFactoryWallPattern();
};

class cTSUIThumbnailFactoryTerrainPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryTerrainPattern();
    virtual ~cTSUIThumbnailFactoryTerrainPattern();
};

class cTSUIThumbnailFactoryRoofPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryRoofPattern();
    virtual ~cTSUIThumbnailFactoryRoofPattern();
};

class cTSUIThumbnailFactoryModularStairs : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryModularStairs();
    virtual ~cTSUIThumbnailFactoryModularStairs();
};

class cTSUIThumbnailFactoryFloorPattern : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFloorPattern();
    virtual ~cTSUIThumbnailFactoryFloorPattern();
};

class cTSUIThumbnailFactoryFireplace : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFireplace();
    virtual ~cTSUIThumbnailFactoryFireplace();
};

class cTSUIThumbnailFactoryFenceArch : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFenceArch();
    virtual ~cTSUIThumbnailFactoryFenceArch();
};

class cTSUIThumbnailFactoryFence : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryFence();
    virtual ~cTSUIThumbnailFactoryFence();
};

class cTSUIThumbnailFactoryDormer : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryDormer();
    virtual ~cTSUIThumbnailFactoryDormer();
};

class cTSUIThumbnailFactoryDeckFoundation : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryDeckFoundation();
    virtual ~cTSUIThumbnailFactoryDeckFoundation();
};

class cTSUIThumbnailFactoryCANHObjects : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryCANHObjects();
    virtual ~cTSUIThumbnailFactoryCANHObjects();
};

class cTSUIThumbnailFactoryAwning : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryAwning();
    virtual ~cTSUIThumbnailFactoryAwning();
};

class cTSUIThumbnailFactoryObject : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryObject();
    virtual ~cTSUIThumbnailFactoryObject();
    uint32 mUnknown70[17];  // guess
};
class cTSUIThumbnailFactorySimHeadShadow : public cTSUIThumbnailFactory {
public:
    cTSUIThumbnailFactorySimHeadShadow();
    virtual ~cTSUIThumbnailFactorySimHeadShadow();
    uint32 mUnknown14;  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G

cTSUIThumbnailFactoryWallPattern::cTSUIThumbnailFactoryWallPattern() {}

cTSUIThumbnailFactoryTerrainPattern::cTSUIThumbnailFactoryTerrainPattern() {}

cTSUIThumbnailFactoryRoofPattern::cTSUIThumbnailFactoryRoofPattern() {}

cTSUIThumbnailFactoryModularStairs::cTSUIThumbnailFactoryModularStairs() {}

cTSUIThumbnailFactoryFloorPattern::cTSUIThumbnailFactoryFloorPattern() {}

cTSUIThumbnailFactoryFireplace::cTSUIThumbnailFactoryFireplace() {}

cTSUIThumbnailFactoryFenceArch::cTSUIThumbnailFactoryFenceArch() {}

cTSUIThumbnailFactoryFence::cTSUIThumbnailFactoryFence() {}

cTSUIThumbnailFactoryDormer::cTSUIThumbnailFactoryDormer() {}

cTSUIThumbnailFactoryDeckFoundation::cTSUIThumbnailFactoryDeckFoundation() {}

cTSUIThumbnailFactoryCANHObjects::cTSUIThumbnailFactoryCANHObjects() {}

cTSUIThumbnailFactoryAwning::cTSUIThumbnailFactoryAwning() {}

cTSUIThumbnailFactoryObject::cTSUIThumbnailFactoryObject() {}

cTSUIThumbnailFactorySimHeadShadow::cTSUIThumbnailFactorySimHeadShadow() {}
