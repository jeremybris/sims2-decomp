// cTSWantDefinition: the data describing one kind of want or fear.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey;

class cITSWantDefinition : public cIGZUnknown {
public:
    enum tDescriptionType { kDescription };  // guess

    virtual void WantUnknown03() = 0;
    virtual const cIGZString& GetInternalName() = 0;
    virtual const cIGZString& GetPrimaryIcon() = 0;  // guess
    virtual void WantUnknown06() = 0;
    virtual void WantUnknown07() = 0;
    virtual void WantUnknown08() = 0;
    virtual void WantUnknown09() = 0;
    virtual void WantUnknown10() = 0;
    virtual void WantUnknown11() = 0;
    virtual void GetDescription(tDescriptionType type, cIGZString& description) = 0;
    virtual void WantUnknown13() = 0;
    virtual const cIGZString& GetCheckTreeName() = 0;        // guess
    virtual const cIGZString& GetScoreNotifyTreeName() = 0;  // guess
    virtual void WantUnknown16() = 0;
    virtual void WantUnknown17() = 0;
    virtual long GetScore() = 0;  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void ResourceUnknown03() = 0;
};

class cTSWantDefinition : public cITSWantDefinition, public cIGZPersistResource {
public:
    cTSWantDefinition();
    ~cTSWantDefinition();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void WantUnknown03();
    virtual const cIGZString& GetInternalName();
    virtual const cIGZString& GetPrimaryIcon();
    virtual void GetDescription(tDescriptionType type, cIGZString& description);
    virtual const cIGZString& GetCheckTreeName();
    virtual const cIGZString& GetScoreNotifyTreeName();
    virtual long GetScore();

    long mRefCount;                // guess
    uint32 mUnknown0C[4];          // guess
    uint32 mID;                    // guess
    uint32 mUnknown20[12];         // guess
    cRZString mDescriptions[6];    // guess
    cRZString mCheckTreeName;      // guess
    cRZString mNotifyTreeName;     // guess
    uint32 mUnknown150[3];         // guess
    long mScore;                   // guess
    cRZString mName;               // guess
    cRZString mPrimaryIcon;        // guess
};

bool cTSWantDefinition::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x456b8f1d:
            *out = static_cast<cIGZPersistResource*>(this);
            AddRef();
            return true;
        case 1:
        case 0xed7d7b4e:
            *out = static_cast<cITSWantDefinition*>(this);
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSWantDefinition::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

const cIGZString& cTSWantDefinition::GetInternalName() {
    if (mName.empty()) mName.Sprintf("<unnamed want 0x%08x>", mID);
    return mName;
}

const cIGZString& cTSWantDefinition::GetPrimaryIcon() {
    return mPrimaryIcon;
}

void cTSWantDefinition::GetDescription(tDescriptionType type, cIGZString& description) {
    const cRZString& stored = mDescriptions[type];
    if (stored.empty()) {
        cRZString text;
        text.assign("<");
        text += static_cast<const cRZString&>(GetInternalName());
        text += ">";
        description.Copy(text);
    } else {
        description.Copy(stored);
    }
}

const cIGZString& cTSWantDefinition::GetCheckTreeName() {
    return mCheckTreeName;
}

const cIGZString& cTSWantDefinition::GetScoreNotifyTreeName() {
    return mNotifyTreeName;
}

long cTSWantDefinition::GetScore() {
    return mScore;
}
