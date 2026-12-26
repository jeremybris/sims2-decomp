// QueryInterface of audio classes that were built with frame pointers.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cITSAudioAmbiencePartitionPrimitive : public cIGZUnknown {};

class cTSAudioAmbiencePartitionPrimitiveBase : public cITSAudioAmbiencePartitionPrimitive {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSAudioEventModManager : public cIGZUnknown {};
class cIGZMessageTarget2 : public cIGZUnknown {};

class cTSAudioEventModManager : public cITSAudioEventModManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSAudioAmbiencePartitionPrimitiveBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xcbba8c73:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xabbaa13a:
        *out = static_cast<cITSAudioAmbiencePartitionPrimitive*>(this);
        AddRef();
        return true;
    }
    return false;
}

bool cTSAudioEventModManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xec0d3755:
        *out = this;
        static_cast<cITSAudioEventModManager*>(this)->AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        static_cast<cITSAudioEventModManager*>(this)->AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSAudioEventModManager*>(this));
        static_cast<cITSAudioEventModManager*>(this)->AddRef();
        return true;
    }
    return false;
}
