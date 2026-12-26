// Small methods of audio and UI classes, mostly QueryInterface.
#include <vector>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cNeighborRef {
public:
    ~cNeighborRef();
    uint32 mData[2];  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cIGZUnknown {
public:
    virtual void Primitive03();
    virtual bool Shutdown();  // guess
};

class cTSAudioAmbiencePrimitiveAggregate : public cITSAudioAmbienceGlobalPrimitive {
public:
    virtual bool Shutdown();

    uint32 mUnknown04[4];             // guess
    std::vector<cNeighborRef> mRefs;  // guess
};

class cITSAudioAmbienceSceneNode : public cIGZUnknown {};

class cTSAudioAmbienceSceneNode : public cITSAudioAmbienceSceneNode {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSUINotificationPresentationStrategy : public cIGZUnknown {};

class cTSUINotificationPresentationStrategy : public cITSUINotificationPresentationStrategy {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cIGZSndDataSource : public cIGZUnknown {};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mRefCount;  // guess
};

class cTSAudioSoundStitcherInstance : public cIGZSndDataSource, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSUIWinListBox {
public:
    virtual void ListBox00();
    virtual uint32 GetListBoxID();  // guess
};

bool cTSAudioAmbiencePrimitiveAggregate::Shutdown() {
    mRefs.clear();
    return true;
}

bool cTSAudioAmbienceSceneNode::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

bool cTSUINotificationPresentationStrategy::QueryInterface(uint32 id, void** out) {
    if (!out) {
        return false;
    }
    switch (id) {
    case 0xabcde447:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSAudioSoundStitcherInstance::QueryInterface(uint32 id, void** out) {
    if (id != 0x3afd825f) {
        return cRZUnknown::QueryInterface(id, out);
    }
    *out = this;
    static_cast<cIGZSndDataSource*>(this)->AddRef();
    return true;
}

uint32 cTSUIWinListBox::GetListBoxID() {
    return 0xcccc;
}
