#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioEvent;

class cAudioCurve {  // guess
public:
    ~cAudioCurve();
    void Parse(const cRZString& text);  // guess

    char mData[0x10];  // guess
};

class cITSAudioEventModifier : public cIGZUnknown {};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cEventModifierBase : public cITSAudioEventModifier, public cIGZMessageTarget2 {
public:
    cEventModifierBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);  // guess
    virtual ~cEventModifierBase();

    uint32 mRefCount;                        // 0x08
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;  // guess
};

class cEMObjectQualityEffect : public cEventModifierBase {
public:
    cEMObjectQualityEffect();
    virtual bool Init();
    virtual ~cEMObjectQualityEffect();

    bool LoadPropertySets();  // guess

    cAudioCurve mVolumeCurve;  // guess
    cAudioCurve mPitchCurve;   // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cEMObjectQualityEffect::cEMObjectQualityEffect() {}

bool cEMObjectQualityEffect::Init() {
    if (!LoadPropertySets())
        return false;
    cRZString volume;
    volume.Sprintf("0.0, %.2f, 1.0, %.2f", 900.0, 20000.0);
    mVolumeCurve.Parse(volume);
    cRZString pitch;
    pitch.Sprintf("0.0, %.2f, 1.0, %.2f", 700.0, 0.0);
    mPitchCurve.Parse(pitch);
    return true;
}
