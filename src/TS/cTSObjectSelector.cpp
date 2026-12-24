#include <string>
#include "cRZAutoRefCount.h"

class cITSObjectSelector;

// Standard string layout; assign is out of line in the game.

class cIGZString : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Copy(const cIGZString& other);  // guess
};

class cRZString : public std::string, public cIGZString {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown1C;
};

class cITSObjectDefinition : public cIGZUnknown {
public:
    virtual int Get(int field);  // guess
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Set(int field, int value);  // guess
    virtual void Unknown07();
    virtual bool Unknown08Test();  // guess
    virtual bool Unknown09Test();  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void SetName(cIGZString& name);  // guess
};

class cITSObjectFile : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual bool Writable();  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void GetCatalogName(cIGZString& out);  // guess
};

class cITSBehaviorTable : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual int GetCount();  // guess
};

class cITSResourceList : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual uint16 GetId(int index);  // guess
};

class cITSResourceFile : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual int Load(uint16 id);  // guess
};

class cITSStateObject : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Activate();  // guess
};

struct cTSStateKey {  // guess
    cTSStateKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mUnknown0C(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mUnknown0C;
};

class ITSStateRegistry : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Remove(cIGZUnknown* state, int flag);  // guess
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Unknown65();
    virtual void Unknown66();
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Create(const cTSStateKey& key, uint32 id, cITSStateObject** out);  // guess
};

class cITSEntry : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual int GetFirst();  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual int GetSecond();  // guess
};

class cITSEntryTable : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual cITSEntry* Find(int id);  // guess
};

class cITSSelectorSystem : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual int Lookup(int id);  // guess
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual cITSObjectSelector* GetMaster(cITSObjectSelector* selector);  // guess
};

class ITSNeighborhoodSystem : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual cITSSelectorSystem* GetSelectorSystem();  // guess
    virtual cITSEntryTable* GetEntryTable();  // guess
};

class cITSObjectExtension : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool Query05(void* arg);  // guess
    virtual bool Query06(void* arg);  // guess
    virtual bool Query07(void* arg);  // guess
    virtual bool Query08(void* arg);  // guess
    virtual void Unknown09();
    virtual bool GetNames(cIGZString** out);  // guess
};

ITSStateRegistry* GetStateRegistry();  // guess
ITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

template <class T>
class tSelectorPtr {  // guess
public:
    tSelectorPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void UnloadData();  // guess
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual void SetDefinition(cITSObjectDefinition* definition);  // guess
    virtual void SetSaveType(short type);  // guess
    virtual void Unknown07();
    virtual const char* GetObjectName();  // guess
    virtual void SetObjectName(const char* name);  // guess
    virtual void Unknown10();
    virtual bool IsSameGroup(cITSObjectSelector* other);  // guess
    virtual void IncrementUsageCount();  // guess
    virtual bool Writable();  // guess
    virtual int GetGUID();  // guess
    virtual void Unknown15();
    virtual void GetStateObject(cITSStateObject** out, uint32 instance);  // guess
    virtual void Unknown17();
    virtual cITSResourceFile* GetFile();  // guess
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual cITSResourceList* GetResourceList();  // guess
    virtual void SetBehavior(cIGZUnknown* behavior);  // guess
    virtual void GetCatalogName(cIGZString& out);  // guess
    virtual void SetCatalogName(const cIGZString& name);  // guess
    virtual void UpdateMasterSelector();  // guess
    virtual cITSObjectSelector* GetMasterSelector();  // guess
    virtual int GetUnknownCA();  // guess
    virtual cITSBehaviorTable* GetTreeTable(bool flag);  // guess
    virtual bool HasCatalogResource();  // guess
    virtual void SetCatalogResource(cIGZUnknown* resource);  // guess
    virtual int GetSemiGlobal();  // guess
    virtual void Unknown33();
    virtual int GetUnknownCC();  // guess
    virtual int GetUnknown07();  // guess
    virtual bool HasInteractions();  // guess
    virtual bool Unknown37Test();  // guess
    virtual bool IsPersonType();  // guess
    virtual bool Unknown39Test();  // guess
    virtual int GetMainTreeVersion();  // guess
    virtual void Unknown41();
    virtual int GetInitTreeVersion();  // guess
    virtual void Unknown43();
    virtual bool GetNeedsReset();  // guess
    virtual void Unknown45();
    virtual int GetEntryFirst();  // guess
    virtual int GetEntrySecond();  // guess
    virtual bool Query48(void* arg);  // guess
    virtual bool Query49(void* arg);  // guess
    virtual bool Query50(void* arg);  // guess
    virtual bool Query51(void* arg);  // guess
    virtual bool GetNames(cIGZString** out);  // guess
    virtual bool GetNameString(cIGZString& out);  // guess
    virtual cITSObjectExtension* GetExtension();  // guess
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void SetUnknown76(short value);  // guess
    virtual void SetNeedsReset(bool value);  // guess
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual bool IsMultiTileSubObject();  // guess
    virtual uint32 GetGroupId();  // guess
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual ~cITSObjectSelector() {}
};

struct cGZPersistResourceKey;

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount() const;
};

class cTSObjectSelector : public cITSObjectSelector, public cIGZPersistResource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void UnloadData();  // guess
    virtual void SetDefinition(cITSObjectDefinition* definition);  // guess
    virtual void SetSaveType(short type);  // guess
    virtual const char* GetObjectName();  // guess
    virtual void SetObjectName(const char* name);  // guess
    virtual bool IsSameGroup(cITSObjectSelector* other);  // guess
    virtual void IncrementUsageCount();  // guess
    virtual bool Writable();  // guess
    virtual int GetGUID();  // guess
    virtual void GetStateObject(cITSStateObject** out, uint32 instance);  // guess
    virtual void SetBehavior(cIGZUnknown* behavior);  // guess
    virtual void GetCatalogName(cIGZString& out);  // guess
    virtual void SetCatalogName(const cIGZString& name);  // guess
    virtual void UpdateMasterSelector();  // guess
    virtual cITSObjectSelector* GetMasterSelector();  // guess
    virtual int GetUnknownCA();  // guess
    virtual bool HasCatalogResource();  // guess
    virtual void SetCatalogResource(cIGZUnknown* resource);  // guess
    virtual int GetSemiGlobal();  // guess
    virtual int GetUnknownCC();  // guess
    virtual int GetUnknown07();  // guess
    virtual bool HasInteractions();  // guess
    virtual bool Unknown37Test();  // guess
    virtual bool IsPersonType();  // guess
    virtual bool Unknown39Test();  // guess
    virtual int GetMainTreeVersion();  // guess
    virtual int GetInitTreeVersion();  // guess
    virtual bool GetNeedsReset();  // guess
    virtual int GetEntryFirst();  // guess
    virtual int GetEntrySecond();  // guess
    virtual bool Query48(void* arg);  // guess
    virtual bool Query49(void* arg);  // guess
    virtual bool Query50(void* arg);  // guess
    virtual bool Query51(void* arg);  // guess
    virtual bool GetNames(cIGZString** out);  // guess
    virtual bool GetNameString(cIGZString& out);  // guess
    virtual void SetUnknown76(short value);  // guess
    virtual void SetNeedsReset(bool value);  // guess

    virtual ~cTSObjectSelector();

    uint32 mRefCount;          // guess
    cITSObjectFile* mFile;     // guess
    uint32 mUnknown10[4];
    cRZString mName;           // guess
    cRZString mCatalogName;    // guess
    tSelectorPtr<cITSObjectDefinition> mDefinition;
    tSelectorPtr<cIGZUnknown> mCatalogResource;  // guess
    cITSObjectSelector* mMasterSelector;        // guess
    tSelectorPtr<cIGZUnknown> mBehavior;         // guess
    uint32 mUnknown70;
    uint16 mUnknown74;
    short mUnknown76;
    int mMainTreeVersion;      // guess
    int mInitTreeVersion;      // guess
    uint32 mUnknown80;
    uint32 mFlags;             // guess
    uint32 mUnknown88[3];
    int mSaveType;             // guess
};

bool cTSObjectSelector::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cITSObjectSelector*>(this);
        break;
    case 0x5b12bf88:
        *out = this;
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}

uint32 cTSObjectSelector::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cTSObjectSelector::UnloadData() {
    if (mDefinition) {
        cRZAutoRefCount<cIGZUnknown> state;
        if (mDefinition->QueryInterface(0x456b8f1d, (void**)state.AsPPObj()))
            GetStateRegistry()->Remove(state, 0);
    }
}

void cTSObjectSelector::SetDefinition(cITSObjectDefinition* definition) {
    mDefinition = definition;
}

void cTSObjectSelector::SetSaveType(short type) { mSaveType = type; }

const char* cTSObjectSelector::GetObjectName() { return mName.c_str(); }

void cTSObjectSelector::SetObjectName(const char* name) {
    mName.assign(name);
    if (mDefinition) mDefinition->SetName(mName);
}

bool cTSObjectSelector::IsSameGroup(cITSObjectSelector* other) {
    uint32 id = other->GetGroupId();
    return GetGroupId() == id;
}

void cTSObjectSelector::IncrementUsageCount() {
    if (mDefinition && mDefinition->Get(9) == 0x10) {
        mDefinition->Set(0x2c, mDefinition->Get(0x2c) + 1);
        UnloadData();
    }
}

bool cTSObjectSelector::Writable() { return mFile->Writable() != 0; }

int cTSObjectSelector::GetGUID() {
    if (!mDefinition) return 0;
    return mDefinition->Get(0x63);
}

void cTSObjectSelector::GetStateObject(cITSStateObject** out, uint32 instance) {
    *out = 0;
    ITSStateRegistry* registry = GetStateRegistry();
    cTSStateKey key(0x5b561442, GetGroupId(), instance);
    registry->Create(key, 0x3b56143a, out);
    if (*out) (*out)->Activate();
}

void cTSObjectSelector::SetBehavior(cIGZUnknown* behavior) { mBehavior = behavior; }

void cTSObjectSelector::GetCatalogName(cIGZString& out) {
    if (mCatalogName.empty())
        mFile->GetCatalogName(out);
    else
        out.Copy(mCatalogName);
}

void cTSObjectSelector::SetCatalogName(const cIGZString& name) { mCatalogName.Copy(name); }

void cTSObjectSelector::UpdateMasterSelector() {
    mMasterSelector = GetNeighborhoodSystem()->GetSelectorSystem()->GetMaster(this);
}

cITSObjectSelector* cTSObjectSelector::GetMasterSelector() {
    if (!mMasterSelector) UpdateMasterSelector();
    return mMasterSelector;
}

int cTSObjectSelector::GetUnknownCA() {
    if (!mDefinition) return 0;
    return mDefinition->Get(0xca);
}

bool cTSObjectSelector::HasCatalogResource() { return mCatalogResource != 0; }

void cTSObjectSelector::SetCatalogResource(cIGZUnknown* resource) { mCatalogResource = resource; }

int cTSObjectSelector::GetSemiGlobal() {
    if (!mDefinition) return 0;
    cITSSelectorSystem* system = GetNeighborhoodSystem()->GetSelectorSystem();
    return system->Lookup(mDefinition->Get(0xcb));
}

int cTSObjectSelector::GetUnknownCC() {
    if (!mDefinition) return 0;
    return mDefinition->Get(0xcc);
}

int cTSObjectSelector::GetUnknown07() {
    cITSObjectDefinition* definition = GetDefinition();
    if (!definition) return 0;
    if (definition->Get(7) >= 0) return definition->Get(7);
    if (definition->Get(7) == -1) {
        cITSObjectSelector* master = GetMasterSelector();
        if (master && master->GetDefinition()) return master->GetDefinition()->Get(7);
    }
    return 0;
}

bool cTSObjectSelector::HasInteractions() {
    cITSBehaviorTable* table = GetTreeTable(true);
    if (!table) return false;
    return table->GetCount() != 0;
}

bool cTSObjectSelector::Unknown37Test() {
    return mDefinition && !mDefinition->Unknown08Test() && !mDefinition->Unknown09Test();
}

bool cTSObjectSelector::IsPersonType() {
    if (!mDefinition) return false;
    int type = mDefinition->Get(9);
    return type == 2 || type == 0x11;
}

bool cTSObjectSelector::Unknown39Test() {
    cITSObjectDefinition* definition = GetDefinition();
    if (definition && definition->Get(9) == 2) return !IsMultiTileSubObject();
    return false;
}

int cTSObjectSelector::GetMainTreeVersion() {
    if (mMainTreeVersion == -1) {
        uint16 id = GetResourceList()->GetId(0);
        mMainTreeVersion = GetFile()->Load(id);
    }
    return mMainTreeVersion;
}

int cTSObjectSelector::GetInitTreeVersion() {
    if (mInitTreeVersion == -1) {
        uint16 id = GetResourceList()->GetId(1);
        if (id)
            mInitTreeVersion = GetFile()->Load(id);
        else
            mInitTreeVersion = 0;
    }
    return mInitTreeVersion;
}

bool cTSObjectSelector::GetNeedsReset() { return (mFlags >> 1) & 1; }

int cTSObjectSelector::GetEntryFirst() {
    if (mDefinition) {
        int id = mDefinition->Get(0xcd);
        if (!id) id = mDefinition->Get(0xca);
        cITSEntry* entry = GetNeighborhoodSystem()->GetEntryTable()->Find(id);
        if (entry) return entry->GetFirst();
    }
    return 0;
}

int cTSObjectSelector::GetEntrySecond() {
    if (mDefinition) {
        int id = mDefinition->Get(0xcd);
        if (!id) id = mDefinition->Get(0xca);
        cITSEntry* entry = GetNeighborhoodSystem()->GetEntryTable()->Find(id);
        if (entry) return entry->GetSecond();
    }
    return 0;
}

bool cTSObjectSelector::Query48(void* arg) {
    cITSObjectExtension* extension = GetExtension();
    if (!extension) return false;
    return extension->Query06(arg);
}

bool cTSObjectSelector::Query49(void* arg) {
    cITSObjectExtension* extension = GetExtension();
    if (extension) return extension->Query05(arg);
    return false;
}

bool cTSObjectSelector::Query50(void* arg) {
    cITSObjectExtension* extension = GetExtension();
    if (!extension) return false;
    return extension->Query08(arg);
}

bool cTSObjectSelector::Query51(void* arg) {
    cITSObjectExtension* extension = GetExtension();
    if (extension) return extension->Query07(arg);
    return false;
}

bool cTSObjectSelector::GetNames(cIGZString** out) {
    cITSObjectExtension* extension = GetExtension();
    if (!extension) return false;
    return extension->GetNames(out);
}

bool cTSObjectSelector::GetNameString(cIGZString& out) {
    cRZAutoRefCount<cIGZString> name;
    GetNames(name.AsPPObj());
    if (!name) return false;
    out.Copy(*name);
    return true;
}

void cTSObjectSelector::SetUnknown76(short value) { mUnknown76 = value; }

void cTSObjectSelector::SetNeedsReset(bool value) {
    mFlags &= ~2;
    if (value) mFlags |= 2;
}

// guess: stands in for a function not yet written that also sets a string from text.
void SetText(cRZString& string, const char* text) { string.assign(text); }
