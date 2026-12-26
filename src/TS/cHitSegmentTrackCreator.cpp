#include <list>
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZSoundCreator : public cIGZUnknown {
public:
    virtual bool CreateSound(uint32 a, uint32 b, uint32 c, uint32 d, uint32 riid, void** out) = 0;  // guess
};
class cIGZSoundCreatorSoundDefRegistrar : public cIGZUnknown {
public:
    virtual bool AddSoundDef(uint32 id, uint32 a, uint32 b, uint32 c) = 0;  // guess
};
class cIGZSndDefParserRegistrar : public cIGZUnknown {
public:
    virtual bool RegisterSndDefParser(cIGZUnknown* server) = 0;  // guess
};

class cHitSegmentTrackCreator : public cIGZSoundCreator,
                                public cIGZSoundCreatorSoundDefRegistrar,
                                public cIGZSndDefParserRegistrar {
public:
    cHitSegmentTrackCreator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateSound(uint32 a, uint32 b, uint32 c, uint32 d, uint32 riid, void** out);
    virtual ~cHitSegmentTrackCreator();
    virtual bool AddSoundDef(uint32 id, uint32 a, uint32 b, uint32 c);
    virtual bool RegisterSndDefParser(cIGZUnknown* server);

    uint32 mRefCount;              // guess
    cIGZUnknown* mpFactory;        // guess
    std::list<uint32> mSoundDefs;  // guess
    uint32 mUnknown1c;             // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHitSegmentTrackCreator::cHitSegmentTrackCreator() {}

bool cHitSegmentTrackCreator::AddSoundDef(uint32 id, uint32 a, uint32 b, uint32 c) {
    mSoundDefs.push_back(id);
    return true;
}
