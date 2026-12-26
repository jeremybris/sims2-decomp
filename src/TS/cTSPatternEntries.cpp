// Catalog pattern entries: one resource class per kind of pattern.
#include <string>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZPersistResource : public cIGZUnknown {};
class cITSPatternEntryBase : public cIGZPersistResource {};  // guess

class cTSPatternBase : public cITSPatternEntryBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    char mUnknown04[0x74];  // guess
};

class cITSCANHEntry : public cIGZUnknown {};
class cITSFenceEntry : public cIGZUnknown {};
class cITSProductPatternEntry : public cIGZUnknown {};
class cITSTerrainPaintEntry : public cIGZUnknown {};

class cITSRoofPatternEntry : public cIGZUnknown {
public:
    virtual void RoofEntry03();
    virtual void RoofEntry04();
    virtual void RoofEntry05();
    virtual void RoofEntry06();
    virtual void RoofEntry07();
    virtual void RoofEntry08();
    virtual const char* GetRoofName();  // guess
};

class cTSCANHEntry : public cTSPatternBase, public cITSCANHEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSFenceEntry : public cTSPatternBase, public cITSFenceEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSProductPatternEntry : public cTSPatternBase, public cITSProductPatternEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSTerrainPaintEntry : public cTSPatternBase, public cITSTerrainPaintEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSRoofPatternEntry : public cTSPatternBase, public cITSRoofPatternEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual const char* GetRoofName();

    char mUnknown7C[0x60];   // guess
    std::string mRoofName;   // guess
};

bool cTSCANHEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x6d619371) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSCANHEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSFenceEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x2cb230aa) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSFenceEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSProductPatternEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0xcca8e918) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSProductPatternEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSTerrainPaintEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x4dcadb79) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSTerrainPaintEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSRoofPatternEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0xaca8ea02) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSRoofPatternEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

const char* cTSRoofPatternEntry::GetRoofName() {
    return mRoofName.c_str();
}
