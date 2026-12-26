#include <string>
#include <unordered_map>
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
    virtual short Unknown10(int index, int flag);  // guess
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
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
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
    virtual int Unknown23();  // guess
    virtual int Unknown24();  // guess
    virtual int Unknown25();  // guess
    virtual int Unknown26();  // guess
    virtual int Unknown27();  // guess
    virtual int Unknown28();  // guess
    virtual int Unknown29(int id);  // guess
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
    virtual cITSSelectorSystem* Unknown26();  // guess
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
    ~tSelectorPtr() {
        if (mPtr) mPtr->Release();
    }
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

struct cGZPersistResourceKey;

class cTSUnknownMap {  // guess
public:
    void Clear();  // guess
    char mData[0x20];  // guess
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
    virtual int Unknown15(cITSObjectDefinition* definition);  // guess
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
    virtual int Unknown33(int* out);  // guess
    virtual int GetUnknownCC();  // guess
    virtual int GetUnknown07();  // guess
    virtual bool HasInteractions();  // guess
    virtual bool Unknown37Test();  // guess
    virtual bool IsPersonType();  // guess
    virtual bool Unknown39Test();  // guess
    virtual int GetMainTreeVersion();  // guess
    virtual void Unknown41(int value);  // guess
    virtual int GetInitTreeVersion();  // guess
    virtual void Unknown43();
    virtual bool GetNeedsReset();  // guess
    virtual short Unknown45();  // guess
    virtual int GetEntryFirst();  // guess
    virtual int GetEntrySecond();  // guess
    virtual bool Query48(void* arg);  // guess
    virtual bool Query49(void* arg);  // guess
    virtual bool Query50(void* arg);  // guess
    virtual bool Query51(void* arg);  // guess
    virtual bool GetNames(cIGZString** out);  // guess
    virtual bool GetNameString(cIGZString& out);  // guess
    virtual cITSObjectExtension* GetExtension();  // guess
    virtual void Unknown55(cIGZUnknown* value);  // guess
    virtual int Unknown56(int index);  // guess
    virtual short Unknown57();  // guess
    virtual void SetUnknown76(short value);  // guess
    virtual void SetNeedsReset(bool value);  // guess
    virtual int Unknown60();  // guess
    virtual int Unknown61();  // guess
    virtual void Unknown62(bool value);  // guess
    virtual bool Unknown63();  // guess
    virtual void Unknown64();
    virtual bool IsMultiTileSubObject();  // guess
    virtual uint32 GetGroupId();  // guess
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71(const cGZPersistResourceKey& key, cIGZUnknown* value);  // guess
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual ~cITSObjectSelector() {}
};

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
};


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
    virtual int Unknown15(cITSObjectDefinition* definition);  // guess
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
    virtual int Unknown33(int* out);  // guess
    virtual int GetUnknownCC();  // guess
    virtual int GetUnknown07();  // guess
    virtual bool HasInteractions();  // guess
    virtual bool Unknown37Test();  // guess
    virtual bool IsPersonType();  // guess
    virtual bool Unknown39Test();  // guess
    virtual int GetMainTreeVersion();  // guess
    virtual void Unknown41(int value);  // guess
    virtual int GetInitTreeVersion();  // guess
    virtual bool GetNeedsReset();  // guess
    virtual short Unknown45();  // guess
    virtual int GetEntryFirst();  // guess
    virtual int GetEntrySecond();  // guess
    virtual bool Query48(void* arg);  // guess
    virtual bool Query49(void* arg);  // guess
    virtual bool Query50(void* arg);  // guess
    virtual bool Query51(void* arg);  // guess
    virtual bool GetNames(cIGZString** out);  // guess
    virtual bool GetNameString(cIGZString& out);  // guess
    virtual void Unknown55(cIGZUnknown* value);  // guess
    virtual int Unknown56(int index);  // guess
    virtual short Unknown57();  // guess
    virtual void SetUnknown76(short value);  // guess
    virtual void SetNeedsReset(bool value);  // guess
    virtual int Unknown60();  // guess
    virtual int Unknown61();  // guess
    virtual void Unknown62(bool value);  // guess
    virtual bool Unknown63();  // guess
    virtual void Unknown71(const cGZPersistResourceKey& key, cIGZUnknown* value);  // guess
    virtual void Unknown74();  // guess

    virtual ~cTSObjectSelector();

    bool IsUnknown88One();  // guess
    int GetUnknown8CId();  // guess
    void SetUnknown90(const cGZPersistResourceKey& key, cITSObjectFile* file);  // guess
    uint32 GetGroupIdValue();  // guess
    void SetUnknown14(uint32 value);  // guess
    void SetInitTreeVersion(int value);  // guess
    uint32 GetUnknownA4();  // guess
    void SetUnknownA4(uint32 value);  // guess

    uint32 mRefCount;          // guess
    tSelectorPtr<cITSObjectFile> mFile;  // guess
    tSelectorPtr<cIGZUnknown> mUnknown10;  // guess
    uint32 mUnknown14;         // guess
    uint32 mUnknown18;         // guess
    uint32 mUnknown1C;         // guess
    cRZString mName;           // guess
    cRZString mCatalogName;    // guess
    tSelectorPtr<cITSObjectDefinition> mDefinition;
    tSelectorPtr<cIGZUnknown> mCatalogResource;  // guess
    cITSObjectSelector* mMasterSelector;        // guess
    tSelectorPtr<cIGZUnknown> mBehavior;         // guess
    int mUnknown70;            // guess
    unsigned char mUnknown74;  // guess
    unsigned char mPad75;      // guess
    short mUnknown76;
    int mMainTreeVersion;      // guess
    int mInitTreeVersion;      // guess
    tSelectorPtr<cIGZUnknown> mUnknown80;  // guess
    uint32 mFlags;             // guess
    uint32 mUnknown88;         // guess
    uint32 mUnknown8C;         // guess
    uint32 mUnknown90;         // guess
    int mSaveType;             // guess
    uint32 mUnknown98;         // guess
    uint32 mUnknown9C;         // guess
    uint32 mUnknownA0;         // guess
    uint32 mUnknownA4;         // guess
    cTSUnknownMap mUnknownA8;  // guess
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

template std::string& std::basic_string<char>::operator=(const char*);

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

int cTSObjectSelector::Unknown33(int* out) {
    if (!mDefinition) return -1;
    short a = mDefinition->Get(0x45);
    short b = mDefinition->Get(0x4a);
    *out = 0x91;
    switch (a) {
    case 1:
        if (b > 0x100) {
            if (b == 0x200) {
                *out = 0xc8;
                return 6;
            }
            return -1;
        }
        if (b == 0x100) {
            *out = 0xc8;
            return 5;
        }
        if (b == 8) return 7;
        return b == 0x20 ? 0xa : -1;
    case 8:
        switch (b) {
        case 1:
            return 0xb;
        case 2:
        case 4:
            if (mDefinition->Get(0x4b) == 0x93) return 0x22;
            return 0xc;
        case 8:
            return 0xd;
        case 0x10:
            *out = 0xc8;
            return 7;
        case 0x100:
            *out = 0xc8;
            return 8;
        default:
            return -1;
        }
    default:
        return -1;
    }
}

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

void cTSObjectSelector::Unknown41(int value) {
    mMainTreeVersion = value;
}

int cTSObjectSelector::Unknown15(cITSObjectDefinition* definition) {
    if (!definition) return 0x86;
    short a = definition->Unknown10(0xba, 1);
    short b = definition->Unknown10(0x3a, 1);
    switch (a) {
    case 0:
        if (b > 0x32) return 0x190;
        if (b > 0x12) return 0x86;
        if (b > 0xf) return 0x191;
        if (b > 2) return 0x192;
        return (b <= 1) ? 0x194 : 0x193;
    case 1:
        if (b > 0x32) return 0x19a;
        return (b > 0x12) ? 0x195 : 0x197;
    case 2:
        if (b > 0x32) return 0x19b;
        return (b > 0x12) ? 0x199 : 0x197;
    case 3:
        if (b > 0x32) return 0x19c;
        return (b <= 0x12) ? 0x198 : 0x196;
    default:
        return 0x86;
    }
}

short cTSObjectSelector::Unknown45() {
    return (short)mSaveType;
}

void cTSObjectSelector::Unknown55(cIGZUnknown* value) {
    mUnknown80 = value;
}

int cTSObjectSelector::Unknown56(int index) {
    if (!mDefinition) return 0;
    switch (index) {
    case 0: return mDefinition->Get(0x52);
    case 1: return mDefinition->Get(0x53);
    case 2: return mDefinition->Get(0x54);
    case 3: return mDefinition->Get(0x55);
    case 4: return mDefinition->Get(0x56);
    case 5: return mDefinition->Get(0x57);
    case 6: return mDefinition->Get(0x67);
    case 7: return mDefinition->Get(0x68);
    case 8: return mDefinition->Get(0x58);
    case 9: return ((uint32)mDefinition->Get(0x59) >> 0) & 1;
    case 10: return ((uint32)mDefinition->Get(0x59) >> 1) & 1;
    case 11: return ((uint32)mDefinition->Get(0x59) >> 2) & 1;
    case 12: return ((uint32)mDefinition->Get(0x59) >> 3) & 1;
    case 13: return ((uint32)mDefinition->Get(0x59) >> 4) & 1;
    case 14: return ((uint32)mDefinition->Get(0x59) >> 5) & 1;
    case 15: return ((uint32)mDefinition->Get(0x59) >> 6) & 1;
    case 16: return ((uint32)mDefinition->Get(0x11) >> 0) & 1;
    case 17: return ((uint32)mDefinition->Get(0x11) >> 1) & 1;
    case 18: return ((uint32)mDefinition->Get(0x11) >> 2) & 1;
    case 19: return ((uint32)mDefinition->Get(0x11) >> 3) & 1;
    case 20: return ((uint32)mDefinition->Get(0x11) >> 4) & 1;
    case 21: return ((uint32)mDefinition->Get(0x11) >> 5) & 1;
    case 22: return ((uint32)mDefinition->Get(0x59) >> 7) & 1;
    default: return 0;
    }
}

short cTSObjectSelector::Unknown57() {
    return mUnknown76;
}

int cTSObjectSelector::Unknown60() {
    return ++mUnknown70;
}

int cTSObjectSelector::Unknown61() {
    mUnknown70--;
    if (mUnknown70 <= 0 && !mUnknown74) {
        mUnknown70 = 0;
        Unknown74();
    }
    return mUnknown70;
}

void cTSObjectSelector::Unknown62(bool value) {
    mUnknown74 = value;
    if (mUnknown70 <= 0 && !value) {
        mUnknown70 = 0;
        Unknown74();
    }
}

bool cTSObjectSelector::Unknown63() {
    return mUnknown74 || mUnknown70 > 0;
}

void cTSObjectSelector::Unknown71(const cGZPersistResourceKey& key, cIGZUnknown* value) {
    mUnknown9C = key.mType;
    mUnknown10 = value;
}

void cTSObjectSelector::Unknown74() {
    if (GetFile()) GetFile()->Unknown28();
    cITSBehaviorTable* table = GetTreeTable(true);
    if (table) table->Unknown17();
    Unknown55(0);
    SetBehavior(0);
    mUnknownA8.Clear();
}

bool cTSObjectSelector::IsUnknown88One() { return mUnknown88 == 1; }

int cTSObjectSelector::GetUnknown8CId() { return 0x5b12bf90; }

void cTSObjectSelector::SetUnknown90(const cGZPersistResourceKey& key, cITSObjectFile* file) {
    mUnknown90 = key.mType;
    mFile = file;
}

uint32 cTSObjectSelector::GetGroupIdValue() { return mUnknown90; }

void cTSObjectSelector::SetUnknown14(uint32 value) { mUnknown14 = value; }

void cTSObjectSelector::SetInitTreeVersion(int value) { mInitTreeVersion = value; }

uint32 cTSObjectSelector::GetUnknownA4() { return mUnknownA4; }

void cTSObjectSelector::SetUnknownA4(uint32 value) { mUnknownA4 = value; }


class cIEdithMTObjectStub : public cIGZUnknown {  // guess
public:
    virtual void Stub03(); virtual void Stub04(); virtual void Stub05(); virtual void Stub06();
    virtual void Stub07(); virtual void Stub08(); virtual void Stub09(); virtual void Stub10();
    virtual void Stub11(); virtual void Stub12(); virtual void Stub13(); virtual void Stub14();
    virtual void Stub15(); virtual void Stub16(); virtual void Stub17(); virtual void Stub18();
    virtual void Stub19(); virtual void Stub20(); virtual void Stub21(); virtual void Stub22();
    virtual void Stub23(); virtual void Stub24(); virtual void Stub25(); virtual void Stub26();
    virtual void Stub27(); virtual void Stub28(); virtual void Stub29(); virtual void Stub30();
    virtual void Stub31(); virtual void Stub32(); virtual void Stub33(); virtual void Stub34();
    virtual void Stub35(); virtual void Stub36(); virtual void Stub37(); virtual void Stub38();
    virtual void Stub39(); virtual void Stub40(); virtual void Stub41(); virtual void Stub42();
    virtual void Stub43(); virtual void Stub44(); virtual void Stub45(); virtual void Stub46();
    virtual void Stub47(); virtual void Stub48(); virtual void Stub49(); virtual void Stub50();
    virtual void Stub51(); virtual void Stub52(); virtual void Stub53(); virtual void Stub54();
    virtual void Stub55(); virtual void Stub56(); virtual void Stub57(); virtual void Stub58();
    virtual void Stub59(); virtual void Stub60(); virtual void Stub61(); virtual void Stub62();
    virtual void Stub63(); virtual void Stub64(); virtual void Stub65(); virtual void Stub66();
    virtual void Stub67(); virtual void Stub68(); virtual void Stub69(); virtual void Stub70();
    virtual void Stub71(); virtual void Stub72(); virtual void Stub73(); virtual void Stub74();
    virtual void Stub75(); virtual void Stub76(); virtual void Stub77(); virtual void Stub78();
    virtual void Stub79(); virtual void Stub80(); virtual void Stub81(); virtual void Stub82();
    virtual void Stub83(); virtual void Stub84(); virtual void Stub85(); virtual void Stub86();
    virtual void Stub87(); virtual void Stub88(); virtual void Stub89(); virtual void Stub90();
    virtual void Stub91(); virtual void Stub92(); virtual void Stub93(); virtual void Stub94();
    virtual void* Method95();  // guess
};

class cEdithObjectTestSim : public cIGZUnknown {  // guess
public:
    virtual bool Unknown03(int value, cIEdithMTObjectStub* obj, bool a, bool b);  // guess
    virtual void Unknown04();  // guess
    virtual void SetSlot5(void* value);  // guess
    bool InitValues(int value, bool a, bool b);  // guess

    char mPad04[4];  // guess
    int mField08;  // guess
    int mField0C;  // guess
    bool mByte10;  // guess
    bool mByte11;  // guess
    char mPad12[0x16];  // guess
    int mField28;  // guess
};

class cTSInteraction {  // guess
public:
    short GetField12();  // guess
    short GetField40();  // guess
    bool GetFlag68();  // guess
    int GetSelectorValue();  // guess

    char mPad[0x12];  // guess
    short mField12;  // guess
    char mPad14[0x2c];  // guess
    short mField40;  // guess
    char mPad42[0x26];  // guess
    uint32 mField68;  // guess
};

short cTSInteraction::GetField12() { return mField12; }
short cTSInteraction::GetField40() { return mField40; }
bool cTSInteraction::GetFlag68() { return (mField68 >> 11) & 1; }
int cTSInteraction::GetSelectorValue() {
    return GetNeighborhoodSystem()->Unknown26()->Unknown29(mField12);
}

bool cEdithObjectTestSim::Unknown03(int value, cIEdithMTObjectStub* obj, bool a, bool b) {
    mField08 = value;
    mByte10 = a;
    mByte11 = b;
    mField0C = 0;
    mField28 = 0;
    SetSlot5(obj->Method95());
    return true;
}

bool cEdithObjectTestSim::InitValues(int value, bool a, bool b) {
    mField08 = value;
    mByte10 = a;
    mByte11 = b;
    mField0C = 0;
    mField28 = 0;
    return true;
}

class cVtable7 {  // guess
public:
    cVtable7();
    virtual ~cVtable7();
    int mField04;
};
cVtable7::cVtable7() {}
cVtable7::~cVtable7() {}

class cVtable8 {  // guess
public:
    virtual ~cVtable8();
    int mField04;
};
cVtable8::~cVtable8() {}

cTSObjectSelector::~cTSObjectSelector() {}
