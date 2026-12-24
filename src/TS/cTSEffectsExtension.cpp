// cTSEffectsExtension: the visual effects attached to one scene node.
#include <string.h>
#include <string>
#include <unordered_map>
#include <vector>

#include "cRZString.h"

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream01();
    virtual void Stream02();
    virtual void Stream03();
    virtual void Stream04();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual void Stream18();
    virtual bool SetUint16(unsigned short value);  // guess
    virtual void Stream20();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual bool SetGZStr(const cIGZString& value);  // guess
};

class cITSVisualEffect : public cIGZUnknown {  // guess
public:
    virtual void Start(int fromStart);  // guess
    virtual void Stop(int immediately);  // guess
    virtual bool IsRunning();  // guess
    virtual bool IsFinished();  // guess
    virtual void SetHidden(bool hidden);  // guess
    virtual void SetPaused(bool paused);  // guess
    virtual void Visual24();
    virtual void Visual28();
    virtual void Visual2c();
    virtual void Visual30();
    virtual void SetFloatParams(int type, const float* values, int count);  // guess
    virtual void SetUnknownParam(int type, cIGZUnknown* value);  // guess
};

size_t HashString(const char* text, size_t length);  // guess
size_t HashUint32(const uint32& value);  // guess

struct cEffectKey {  // guess
    __forceinline cEffectKey(const char* name, const char* node, uint32 id) {
        mName.assign(name);
        mNode.assign(node ? node : "");
        mId = id;
    }
    bool operator==(const cEffectKey& other) const {
        return mName == other.mName && mNode == other.mNode && mId == other.mId;
    }

    cRZString mName;
    cRZString mNode;
    uint32 mId;
};

struct cEffectKeyHash {  // guess
    size_t operator()(const cEffectKey& key) const {
        return HashString(key.mName.c_str(), key.mName.size()) | HashString(key.mNode.c_str(), key.mNode.size())
            | HashUint32(key.mId);
    }
};

class cEffectRef {  // guess
public:
    cEffectRef() : mPtr(0) {}
    ~cEffectRef() {
        if (mPtr) mPtr->Release();
    }
    void Clear() {
        if (mPtr) {
            cITSVisualEffect* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    cITSVisualEffect* operator->() const { return mPtr; }
    operator cITSVisualEffect*() const { return mPtr; }

    cITSVisualEffect* mPtr;
};

struct cEffectEntry {  // guess
    cEffectRef mEffect;
    uint32 mType;
    bool mKeep;
};

typedef std::unordered_map<cEffectKey, cEffectEntry, cEffectKeyHash> tEffectMap;

class cExtension {  // nGZSceneGraph::cExtension, declared only for its size
public:
    virtual void Extension00();

    uint32 mExtensionData[5];
};

class cITSEffectsExtension {
public:
    virtual void Effects00();
    virtual void Effects01();
    virtual cITSVisualEffect* AddEffect(uint32 type, const char* name, const char* node, uint32 id) = 0;  // guess
    virtual bool FindEffect(const char* name, std::vector<short>& ids) = 0;
    virtual bool RemoveEffect(cITSVisualEffect* effect) = 0;
    virtual bool RemoveEffect(const char* name, const char* node, uint32 id) = 0;
    virtual cITSVisualEffect* Effect(const char* name, const char* node, uint32 id) = 0;
    virtual void StopEffects(bool remove, uint32 type) = 0;
    virtual void RemoveEffects(uint32 type) = 0;
    virtual void FlushUnusedEffects(bool finished) = 0;
    virtual void SetEffectsPaused(bool paused) = 0;
    virtual void SetEffectsHidden(bool hidden) = 0;
    virtual void SetFloatParams(int type, const float* values, int count) = 0;
    virtual void SetUnknownParam(int type, cIGZUnknown* value) = 0;
    virtual void UnbindEffects() = 0;
    virtual void RebindEffects();
    virtual void Effects16();
    virtual bool HasActiveEffects() = 0;
    virtual void Effects18();
    virtual void WriteEffects(cIGZOStream& stream) = 0;
    virtual void Effects20();
    virtual void Effects21();
    virtual void DumpStatus() = 0;

    uint32 mVbptr;  // the virtual base table pointer of the real class
};

class cTSEffectsExtension : public cExtension, public cITSEffectsExtension {
public:
    cTSEffectsExtension();
    virtual cITSVisualEffect* AddEffect(uint32 type, const char* name, const char* node, uint32 id);  // guess, not written yet
    virtual bool FindEffect(const char* name, std::vector<short>& ids);
    virtual bool RemoveEffect(cITSVisualEffect* effect);
    virtual bool RemoveEffect(const char* name, const char* node, uint32 id);
    virtual cITSVisualEffect* Effect(const char* name, const char* node, uint32 id);
    virtual void StopEffects(bool remove, uint32 type);
    virtual void RemoveEffects(uint32 type);
    virtual void FlushUnusedEffects(bool finished);
    virtual void SetEffectsPaused(bool paused);
    virtual void SetEffectsHidden(bool hidden);
    virtual void SetFloatParams(int type, const float* values, int count);
    virtual void SetUnknownParam(int type, cIGZUnknown* value);
    virtual void UnbindEffects();
    virtual bool HasActiveEffects();
    virtual void WriteEffects(cIGZOStream& stream);
    virtual void DumpStatus();

    tEffectMap mEffects;
    bool mBound;
    bool mPaused;
    bool mHidden;
    uint32 mUnknown2c;  // guess
    cRZString mName;
};

bool cTSEffectsExtension::FindEffect(const char* name, std::vector<short>& ids) {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (strcmp(it->first.mNode.ToChar(), name) == 0) ids.push_back(it->first.mId);
    }
    return !ids.empty();
}

bool cTSEffectsExtension::RemoveEffect(cITSVisualEffect* effect) {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (it->second.mEffect && it->second.mEffect == effect) {
            it->second.mEffect->Stop(1);
            mEffects.erase(it);
            return true;
        }
    }
    return false;
}

// Not matching yet.
bool cTSEffectsExtension::RemoveEffect(const char* name, const char* node, uint32 id) {
    cEffectKey key(name, node, id);
    tEffectMap::iterator it = mEffects.find(key);
    if (it != mEffects.end()) {
        if (it->second.mEffect && it->second.mEffect->IsRunning()) it->second.mEffect->Stop(1);
        mEffects.erase(it);
    }
    return false;
}

// Not matching yet.
cITSVisualEffect* cTSEffectsExtension::Effect(const char* name, const char* node, uint32 id) {
    cEffectKey key(name, node, id);
    tEffectMap::iterator it = mEffects.find(key);
    if (it != mEffects.end()) return it->second.mEffect;
    return 0;
}

void cTSEffectsExtension::StopEffects(bool remove, uint32 type) {
    if (remove) {
        RemoveEffects(type);
        return;
    }
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        if ((type == 0 || it->second.mType == type) && it->second.mEffect && it->second.mEffect->IsRunning()
            && !it->second.mKeep)
            it->second.mEffect->Stop(0);
    }
}

// Not matching yet.
void cTSEffectsExtension::RemoveEffects(uint32 type) {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end();) {
        tEffectMap::iterator current = it++;
        if ((type == 0 || current->second.mType == type) && current->second.mEffect) {
            if (current->second.mEffect->IsRunning() && !current->second.mKeep) current->second.mEffect->Stop(1);
            current->second.mEffect.Clear();
            mEffects.erase(current);
        }
    }
}

// Not matching yet.
void cTSEffectsExtension::FlushUnusedEffects(bool finished) {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end();) {
        tEffectMap::iterator current = it++;
        if (current->second.mType != 1) {
            if (!current->second.mEffect) {
                mEffects.erase(current);
            } else if (!current->second.mEffect->IsRunning()
                || (finished && current->second.mEffect->IsFinished())) {
                current->second.mEffect->AddRef();
                if (static_cast<int>(current->second.mEffect->Release()) <= 2) {
                    current->second.mEffect.Clear();
                    mEffects.erase(current);
                }
            }
        }
    }
}

void cTSEffectsExtension::SetEffectsPaused(bool paused) {
    if (mPaused != paused) {
        mPaused = paused;
        for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
            if (it->second.mEffect) it->second.mEffect->SetPaused(paused);
        }
    }
}

void cTSEffectsExtension::SetEffectsHidden(bool hidden) {
    if (mHidden != hidden) {
        mHidden = hidden;
        for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
            if (it->second.mEffect) it->second.mEffect->SetHidden(hidden);
        }
    }
}

void cTSEffectsExtension::SetFloatParams(int type, const float* values, int count) {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (it->second.mEffect) it->second.mEffect->SetFloatParams(type, values, count);
    }
}

void cTSEffectsExtension::SetUnknownParam(int type, cIGZUnknown* value) {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (it->second.mEffect) it->second.mEffect->SetUnknownParam(type, value);
    }
}

void cTSEffectsExtension::UnbindEffects() {
    if (mBound) {
        mBound = false;
        FlushUnusedEffects(false);
        for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
            if (it->second.mEffect) {
                it->second.mEffect->Stop(1);
                it->second.mEffect->SetUnknownParam(2, 0);
            }
        }
    }
}

bool cTSEffectsExtension::HasActiveEffects() {
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (it->second.mEffect && it->second.mEffect->IsRunning()) return true;
    }
    return false;
}

// Not matching yet.
void cTSEffectsExtension::WriteEffects(cIGZOStream& stream) {
    FlushUnusedEffects(true);
    stream.SetUint16(2);
    int count = 0;
    tEffectMap::iterator it;
    for (it = mEffects.begin(); it != mEffects.end(); ++it) {
        if (it->second.mType != 1) count++;
    }
    stream.SetUint32(count);
    if (count > 0) {
        for (it = mEffects.begin(); it != mEffects.end(); ++it) {
            if (it->second.mType != 1) {
                const cEffectKey& key = it->first;
                stream.SetGZStr(key.mName);
                stream.SetGZStr(key.mNode);
                stream.SetUint32(key.mId);
                stream.SetUint32(it->second.mType);
                stream.SetUint8(it->second.mKeep);
            }
        }
    }
}

void cTSEffectsExtension::DumpStatus() {
    cRZString status;
    cRZString line;
    status.Sprintf("Effects status for '%s':\n", mName.c_str());
    if (mBound)
        status.append("  Effects are bound.\n");
    else
        status.append("  Effects are unbound.\n");
    for (tEffectMap::iterator it = mEffects.begin(); it != mEffects.end(); ++it) {
        line.Sprintf("  %s/%s/0x%08x/0x%08x", it->first.mName.c_str(), it->first.mNode.c_str(), it->second.mType,
            it->first.mId);
        status.append(line);
        if (it->second.mEffect) {
            if (it->second.mEffect->IsRunning())
                status.append(" is started\n");
            else
                status.append(" is stopped\n");
        } else {
            status.append(" is not instantiated\n");
        }
    }
}

cTSEffectsExtension::cTSEffectsExtension() {}
