// cTSLearnedBehavior: a behaviour a pet has learned.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;
};

class cITSObjectDefinition {  // guess
public:
    virtual void DefinitionUnknown00();
    virtual void DefinitionUnknown01();
    virtual void DefinitionUnknown02();
    virtual long GetData(long index);  // guess
};

class cITSObjectSelector {  // guess
public:
    virtual void SelectorUnknown00();
    virtual void SelectorUnknown01();
    virtual void SelectorUnknown02();
    virtual void SelectorUnknown03();
    virtual cITSObjectDefinition* GetDefinition();  // guess
};

class cITSLearnedBehavior : public cIGZUnknown {
public:
    virtual uint32 GetGUID() = 0;                        // guess
    virtual long GetType() = 0;                          // guess
    virtual void BehaviorUnknown05() = 0;
    virtual void BehaviorUnknown06() = 0;
    virtual void BehaviorUnknown07() = 0;
    virtual void BehaviorUnknown08() = 0;
    virtual cITSObjectSelector* GetObjectSelector() = 0;  // guess
};

class cTSLearnedBehavior : public cRZUnknown, public cITSLearnedBehavior {
public:
    cTSLearnedBehavior();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGUID();
    virtual long GetType();
    virtual void BehaviorUnknown05();
    virtual void BehaviorUnknown06();
    virtual void BehaviorUnknown07();
    virtual void BehaviorUnknown08();
    virtual cITSObjectSelector* GetObjectSelector();

    uint32 mData[2];  // guess: not read here
};

cTSLearnedBehavior::cTSLearnedBehavior() {}  // guess

bool cTSLearnedBehavior::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x9176c331) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSLearnedBehavior*>(this);
    AddRef();
    return true;
}

long cTSLearnedBehavior::GetType() {
    cITSObjectSelector* selector = GetObjectSelector();
    if (selector) {
        cITSObjectDefinition* definition = selector->GetDefinition();
        if (definition) {
            switch (definition->GetData(0x4b)) {
                case 0x95:
                    return 1;
                case 0x96:
                    return 2;
                case 0x97:
                    return 3;
                case 0x98:
                    return 4;
                case 0x9a:
                    return 5;
            }
        }
    }
    return 0;
}
