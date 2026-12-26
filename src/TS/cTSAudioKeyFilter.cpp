// cTSAudioKeyFilterByTypesAndGroups: accepts keys whose type and group are both in its sets.
#include <set>

#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter {
public:
    uint32 mRefCount;  // guess
};

class cTSAudioKeyFilterByTypesAndGroups : public cGZPersistResourceKeyFilter {
public:
    cTSAudioKeyFilterByTypesAndGroups();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    virtual ~cTSAudioKeyFilterByTypesAndGroups();

    std::set<unsigned long> mTypes;   // guess
    std::set<unsigned long> mGroups;  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSAudioKeyFilterByTypesAndGroups::cTSAudioKeyFilterByTypesAndGroups() {}

bool cTSAudioKeyFilterByTypesAndGroups::IsKeyIncluded(const cGZPersistResourceKey& key) {
    return mTypes.find(key.mType) != mTypes.end() && mGroups.find(key.mGroup) != mGroups.end();
}
