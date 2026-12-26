// cTSTutorialParser: reads the tutorial text and keeps the tutorial episodes.
#include <utility>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZString;

struct cGZPersistResourceKey {  // guess
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual uint32 GetGroup(const char* name);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual bool GetString(cIGZString& text, long index, long language);  // guess
};

class cITSTutorialEpisode : public cIGZUnknown {};  // guess

class cTSTutorialEpisodeBase {  // guess
public:
    virtual void Base00();
    uint32 mData;  // guess
};

class cTSTutorialEpisode : public cTSTutorialEpisodeBase, public cITSTutorialEpisode {  // guess
public:
    cTSTutorialEpisode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData0c[38];  // guess
};

// Owning pointer that takes a reference when constructed.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

namespace nGZCommandParser {
class cState {
public:
    virtual void State00();
};
class cParserIsState : public cState {
public:
};
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void Parser00();
};
class cBaseParser {
public:
    virtual ~cBaseParser();
    virtual void Base01();
    virtual void Base02();
    virtual void Base03();
    virtual void Base04();
    virtual long GetEpisodeCount() = 0;                                  // guess
    virtual cITSTutorialEpisode* GetEpisode(long index) = 0;             // guess
    virtual cITSTutorialEpisode* GetLastEpisode() = 0;                   // guess
    virtual bool AddEpisode() = 0;                                       // guess
    virtual bool SetTextResource(const char* name, long instance) = 0;   // guess
    virtual bool GetText(long index, cIGZString& text) = 0;              // guess
};
}  // namespace nGZCommandParser

class cTSTutorialParser : public nGZCommandParser::cBaseParser,
                          public nGZCommandParser::cParserIsState,
                          public virtual nGZCommandParser::cIBaseParser {
public:
    cTSTutorialParser();  // guess
    virtual ~cTSTutorialParser();
    virtual long GetEpisodeCount();
    virtual cITSTutorialEpisode* GetEpisode(long index);
    virtual cITSTutorialEpisode* GetLastEpisode();
    virtual bool AddEpisode();
    virtual bool SetTextResource(const char* name, long instance);
    virtual bool GetText(long index, cIGZString& text);

    uint32 mData[104];                                        // guess
    std::vector<cRefHolder<cITSTutorialEpisode> > mEpisodes;  // guess
    cRefHolder<cITSStringSet> mStrings;                       // guess
    uint32 mUnknown1bc[2];                                    // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSTutorialParser::cTSTutorialParser() {}

long cTSTutorialParser::GetEpisodeCount() {
    return mEpisodes.size();
}

cITSTutorialEpisode* cTSTutorialParser::GetEpisode(long index) {
    if (static_cast<size_t>(index) < mEpisodes.size()) return mEpisodes[index];
    return 0;
}

cITSTutorialEpisode* cTSTutorialParser::GetLastEpisode() {
    if (mEpisodes.size()) return mEpisodes.back();
    return 0;
}

bool cTSTutorialParser::AddEpisode() {
    cRefHolder<cITSTutorialEpisode> episode(new cTSTutorialEpisode);
    if (episode) {
        mEpisodes.push_back(std::move(episode));
        return true;
    }
    return false;
}

bool cTSTutorialParser::SetTextResource(const char* name, long instance) {
    cITSStateRegistryOwner* registry = GetStateRegistry();
    if (registry) {
        uint32 group = registry->GetGroup(name);
        return registry->GetResource(cGZPersistResourceKey(0x53545223, group, instance), 0xfb4cb0de,
                                     reinterpret_cast<void**>(mStrings.AsPPObj()), 0, 0);
    }
    return false;
}

bool cTSTutorialParser::GetText(long index, cIGZString& text) {
    if (mStrings) return mStrings->GetString(text, index, -1);
    return false;
}
