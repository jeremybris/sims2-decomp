// Small UI controls: their deleting destructors.
#include "IGZUnknown.h"

// guess: member names and sizes here are inferred from behaviour.

class cTSUIControlBase {  // guess
public:
    virtual ~cTSUIControlBase() {}
};

class cTSUITraitsCtrl : public cTSUIControlBase {
public:
    cTSUITraitsCtrl();
    virtual ~cTSUITraitsCtrl();
    uint32 mUnknown04[5];  // guess
};

class cTSUISkillsCtrl : public cTSUIControlBase {
public:
    cTSUISkillsCtrl();
    virtual ~cTSUISkillsCtrl();
    uint32 mUnknown04[10];  // guess
};

class cTSUISimpleThumbnail : public cTSUIControlBase {
public:
    cTSUISimpleThumbnail();
    virtual ~cTSUISimpleThumbnail();
    uint32 mUnknown04[2];  // guess
};

class cTSUISimViewCtrl : public cTSUIControlBase {
public:
    cTSUISimViewCtrl();
    virtual ~cTSUISimViewCtrl();
    uint32 mUnknown04[2];  // guess
};

class cTSUISimCtrl : public cTSUIControlBase {
public:
    cTSUISimCtrl();
    virtual ~cTSUISimCtrl();
    uint32 mUnknown04[1];  // guess
};

class cTSUIMultiButton : public cTSUIControlBase {
public:
    cTSUIMultiButton();
    virtual ~cTSUIMultiButton();
    uint32 mUnknown04[3];  // guess
};

class cTSUILearnedBehaviorsListCtrl : public cTSUIControlBase {
public:
    cTSUILearnedBehaviorsListCtrl();
    virtual ~cTSUILearnedBehaviorsListCtrl();
    uint32 mUnknown04[14];  // guess
};

class cTSUIDaysOfWeekCtrl : public cTSUIControlBase {
public:
    cTSUIDaysOfWeekCtrl();
    virtual ~cTSUIDaysOfWeekCtrl();
    uint32 mUnknown04[10];  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSUITraitsCtrl::cTSUITraitsCtrl() {}

cTSUISkillsCtrl::cTSUISkillsCtrl() {}

cTSUISimpleThumbnail::cTSUISimpleThumbnail() {}

cTSUISimViewCtrl::cTSUISimViewCtrl() {}

cTSUISimCtrl::cTSUISimCtrl() {}

cTSUIMultiButton::cTSUIMultiButton() {}

cTSUILearnedBehaviorsListCtrl::cTSUILearnedBehaviorsListCtrl() {}

cTSUIDaysOfWeekCtrl::cTSUIDaysOfWeekCtrl() {}
