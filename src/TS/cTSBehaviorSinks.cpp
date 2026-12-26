// Small behaviour types of the toolbar, and a particle accessor.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cIEventHeader;

class cIAbstractBehaviorType : public cIGZUnknown {};

class cAbstractBehaviorTypeBase : public cIAbstractBehaviorType {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                    cIAbstractBehaviorType* behaviorType);
    virtual bool HandleRequest(uint32 id, uint32 sender, uint32 header);
};

class cITSMainToolbar {  // guess
public:
    virtual void Toolbar00(); virtual void Toolbar01(); virtual void Toolbar02(); virtual void Toolbar03();
    virtual void Toolbar04(); virtual void Toolbar05(); virtual void Toolbar06(); virtual void Toolbar07();
    virtual void Toolbar08(); virtual void Toolbar09(); virtual void Toolbar10(); virtual void Toolbar11();
    virtual void Toolbar12(); virtual void Toolbar13(); virtual void Toolbar14(); virtual void Toolbar15();
    virtual void Toolbar16(); virtual void Toolbar17(); virtual void Toolbar18(); virtual void Toolbar19();
    virtual void Toolbar20(); virtual void Toolbar21(); virtual void Toolbar22();
    virtual long GetMode();  // guess
};

class cTSMainToolbarEventSink : public cAbstractBehaviorTypeBase {
public:
    virtual bool HandleRequest(uint32 id, uint32 sender, uint32 header);

    uint32 mRefCount;          // guess
    cITSMainToolbar* mTarget;  // guess
};

bool cTSMainToolbarEventSink::HandleRequest(uint32 id, uint32 sender, uint32 header) {
    if (mTarget) {
        bool handled = mTarget->GetMode() == 1;
        if (handled) return handled;
    }
    return cAbstractBehaviorTypeBase::HandleRequest(id, sender, header);
}

class cTSParticlesGeometry {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void* PartInfo(int part);  // guess

    char mUnknown04[0x30];  // guess
    char mPartInfo[4];      // guess
};

void* cTSParticlesGeometry::PartInfo(int part) {
    return mPartInfo;
}
