// cTSSimulatorLuaScriptParser: loads the simulator's Lua scripts and runs them.
// Init (a04ee120) and Shutdown (a04ef3d0) are not written yet.
#include <unordered_map>
#include <vector>
#include "cRZString.h"

// guess: class layout, member and most method names are inferred from behaviour and from the Mac version.

uint32 HashScriptName(const char* name);  // guess: name

struct cScriptNameHash {  // guess
    size_t operator()(const cRZString& name) const { return HashScriptName(name.c_str()); }
};

struct cLuaScriptInfo {  // guess
    cRZString mPath;    // guess
    cRZString mSource;  // guess
    bool mbLoaded;      // guess
    bool mbGlobal;      // guess
};

struct cResultCacheKey {  // guess
    uint32 mScript;  // guess
    cRZString mName;  // guess: something with a destructor
    bool operator==(const cResultCacheKey& other) const {
        return mScript == other.mScript && mName == other.mName;
    }
};

struct cResultCacheKeyHash {  // guess
    size_t operator()(const cResultCacheKey& key) const { return key.mScript; }
};

class cITSSimulatorScriptParser : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Parser05();  // guess
    virtual void Parser06();  // guess
    virtual void Parser07();  // guess
    virtual void SetUseResultCache(bool use) = 0;
    virtual bool GetUseResultCache() = 0;
    virtual void ClearResultCache() = 0;
    virtual void Parser11();  // guess
    virtual void Parser12();  // guess
    virtual void Parser13();  // guess
    virtual bool GetParser(uint32 riid, void** out) = 0;
    virtual void GetGlobalScriptPaths(std::vector<const char*>& out) = 0;   // guess: slot
    virtual void GetScriptPaths(std::vector<const char*>& out) = 0;         // guess: slot
    virtual bool GetScriptFilePathByName(const char* name, cIGZString& path) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cTSSimulatorLuaScriptParser : public cITSSimulatorScriptParser,
                                    public cIGZMessageTarget2,
                                    public cRZUnknown {
public:
    typedef std::unordered_map<cRZString, cLuaScriptInfo, cScriptNameHash> ScriptMap;
    typedef std::unordered_map<cResultCacheKey, uint32, cResultCacheKeyHash> ResultMap;

    cTSSimulatorLuaScriptParser();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetUseResultCache(bool use);
    virtual bool GetUseResultCache();
    virtual void ClearResultCache();
    virtual bool GetParser(uint32 riid, void** out);
    virtual void GetGlobalScriptPaths(std::vector<const char*>& out);
    virtual void GetScriptPaths(std::vector<const char*>& out);
    virtual bool GetScriptFilePathByName(const char* name, cIGZString& path);

    char mUnknown10[0x20];         // guess
    ScriptMap mScripts;            // 0x30  guess
    char mUnknown50[0x20];         // guess
    ResultMap mResultCache;        // 0x70  guess
    char mUnknown90[3];            // guess
    bool mbUseResultCache;         // 0x93  guess
    char mUnknown94[0x2c];         // guess
    cIGZUnknown* mpLua;            // 0xc0  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSSimulatorLuaScriptParser::cTSSimulatorLuaScriptParser() {}

bool cTSSimulatorLuaScriptParser::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 0xf7f333d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cTSSimulatorLuaScriptParser::SetUseResultCache(bool use) {
    mbUseResultCache = use;
}

bool cTSSimulatorLuaScriptParser::GetUseResultCache() {
    return mbUseResultCache;
}

void cTSSimulatorLuaScriptParser::ClearResultCache() {
    mResultCache.clear();
}

bool cTSSimulatorLuaScriptParser::GetParser(uint32 riid, void** out) {
    return mpLua ? mpLua->QueryInterface(riid, out) : false;
}

void cTSSimulatorLuaScriptParser::GetGlobalScriptPaths(std::vector<const char*>& out) {
    for (ScriptMap::iterator it = mScripts.begin(), end = mScripts.end(); it != end; ++it) {
        if (it->second.mbGlobal)
            out.push_back(it->second.mPath.c_str());
    }
}

void cTSSimulatorLuaScriptParser::GetScriptPaths(std::vector<const char*>& out) {
    for (ScriptMap::iterator it = mScripts.begin(), end = mScripts.end(); it != end; ++it) {
        if (!it->second.mbGlobal)
            out.push_back(it->second.mPath.c_str());
    }
}

// Not matching yet (the game calls _Find_last; needs a real insert user such as script loading)
bool cTSSimulatorLuaScriptParser::GetScriptFilePathByName(const char* name, cIGZString& path) {
    if (name) {
        ScriptMap::iterator it = mScripts.find(cRZString(name));
        if (it != mScripts.end()) {
            path = it->second.mPath;
            return true;
        }
    }
    return false;
}
