#include "IGZUnknown.h"

class cIGZString;

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

struct cTSWantSubject {  // guess
    bool HasValue() const {  // guess
        switch (mType) {
        case 0:
            return mExtra != 0;
        case 1:
            return mNeighbor != 0;
        case 2:
        case 3:
        case 6:
            return mGuid != 0 || mExtra != 0;
        case 4:
            return mNeighbor != 0 || mExtra != 0;
        case 5:
            return mGuid != 0 || mExtra != 0;
        default:
            return false;
        }
    }

    bool IsEquivalent(const cTSWantSubject& other) const;  // guess

    long mType;  // guess
    union {
        uint32 mGuid;     // guess
        short mNeighbor;  // guess
    };
    short mExtra;  // guess
};

bool cTSWantSubject::IsEquivalent(const cTSWantSubject& other) const {
    if (mType != other.mType) return false;
    switch (mType) {
    case 0:
        return mExtra == other.mExtra;
    case 1:
    case 4:
        return mNeighbor == other.mNeighbor && mExtra == other.mExtra;
    case 2:
    case 3:
    case 5:
    case 6:
        return mGuid == other.mGuid && mExtra == other.mExtra;
    default:
        return false;
    }
}

class cITSWantDefinition {  // guess
public:
    virtual void Definition00();
    virtual void Definition01();
    virtual void Definition02();
    virtual void Definition03();
    virtual void Definition04();
    virtual void Definition05();
    virtual void Definition06();
    virtual void Definition07();
    virtual void Definition08();
    virtual void Definition09();
    virtual const cGZPersistResourceKey& GetPrimaryIcon();    // guess
    virtual const cGZPersistResourceKey& GetSecondaryIcon();  // guess
    virtual bool GetText(int type, cIGZString& text);         // guess
    virtual void Definition13();
    virtual void Definition14();
    virtual void Definition15();
    virtual void Definition16();
    virtual int GetComparison();  // guess
};

class cITSWantManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual cITSWantDefinition* GetWantDefinition(uint32 id);  // guess
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual cGZPersistResourceKey GetNeighborIcon(uint16 neighbor);           // guess
    virtual cGZPersistResourceKey GetNeighborSecondaryIcon(uint16 neighbor);  // guess
};

class cITSPropertyList {  // guess
public:
    virtual void Property00();
    virtual void Property01();
    virtual void Property02();
    virtual uint32 GetValue(int index);  // guess
};

class cITSObjectSelector {  // guess
public:
    virtual void Selector00();
    virtual void Selector01();
    virtual void Selector02();
    virtual void Selector03();
    virtual cITSPropertyList* GetProperties();  // guess
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17();
    virtual void Selector18();
    virtual void Selector19();
    virtual void Selector20();
    virtual void Selector21();
    virtual void Selector22();
    virtual void Selector23();
    virtual void Selector24();
    virtual void Selector25();
    virtual void Selector26();
    virtual cITSObjectSelector* GetMaster();  // guess
};

class cITSNeighborPerson {  // guess
public:
    virtual void Person00();
    virtual void Person01();
    virtual void Person02();
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual cITSObjectSelector* GetSelector();  // guess
};

class cITSNeighborTable {  // guess
public:
    virtual void Table00();
    virtual void Table01();
    virtual void Table02();
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void Table07();
    virtual void Table08();
    virtual void Table09();
    virtual void Table10();
    virtual void Table11();
    virtual void Table12();
    virtual void Table13();
    virtual void Table14();
    virtual void Table15();
    virtual cITSNeighborPerson* GetNeighbor(int id, bool create);  // guess
};

class cITSObjectFolder {  // guess
public:
    virtual void Folder00();
    virtual void Folder01();
    virtual void Folder02();
    virtual void Folder03();
    virtual void Folder04();
    virtual void Folder05();
    virtual void Folder06();
    virtual void Folder07();
    virtual void Folder08();
    virtual void Folder09();
    virtual void Folder10();
    virtual void Folder11();
    virtual void Folder12();
    virtual void Folder13();
    virtual cITSObjectSelector* GetSelectorByGUID(uint32 guid);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual cITSWantManager* GetWantManager();  // guess
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual cITSNeighborTable* GetNeighborTable();  // guess
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual cITSObjectFolder* GetObjectFolder();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSWantNode;

class cITSWantInstance : public cIGZUnknown {
public:
    virtual bool IsEquivalent(const cITSWantInstance* other) = 0;      // guess
    virtual bool IsSatisfiedBy(const cITSWantInstance* other) = 0;     // guess
    virtual bool IsMoreGenericThan(const cITSWantInstance* other) = 0;  // guess
    virtual void Want06() = 0;
    virtual void GetHelpText(cIGZString& text) = 0;        // guess
    virtual cGZPersistResourceKey GetPrimaryIcon() = 0;    // guess
    virtual cGZPersistResourceKey GetSecondaryIcon() = 0;  // guess
    virtual int GetSubjectObjectIconIndex() = 0;           // guess
    virtual short GetOwner() const = 0;                    // guess
    virtual cITSWantDefinition* GetWantDefinition() = 0;   // guess
    virtual uint32 GetWantID() const = 0;                  // guess
    virtual const cTSWantSubject* GetSubject() const = 0;  // guess
    virtual short GetNeighborIDForSubject() = 0;           // guess
    virtual uint32 GetObjectGUIDForSubject() = 0;          // guess
    virtual cITSObjectSelector* GetObjectSelectorForSubject() = 0;  // guess
    virtual void Want18() = 0;
    virtual void Want19() = 0;
    virtual void Want20() = 0;
    virtual void Want21() = 0;
    virtual bool IsLocked() = 0;  // guess
    virtual void Want23() = 0;
    virtual void Want24() = 0;
    virtual void Want25() = 0;
    virtual int GetPassedCheckTree() = 0;  // guess
    virtual bool IsPurged() = 0;           // guess
    virtual bool IsPurgeable() = 0;        // guess
    virtual void SetLocked(bool locked) = 0;                 // guess
    virtual void SetNeighborIDForSubject(short id) = 0;      // guess
    virtual void Want31() = 0;
    virtual void Want32() = 0;
    virtual void Want33() = 0;
    virtual void Want34() = 0;
    virtual void Want35() = 0;
    virtual void Want36() = 0;
    virtual void Sanitize() = 0;                        // guess
    virtual void SetPassedCheckTree(int result) = 0;    // guess
    virtual void SetPurged(bool purged) = 0;            // guess
    virtual void SetPurgeable(bool purgeable) = 0;      // guess
};

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream01();
    virtual void Stream02();
    virtual void Stream03();
    virtual void Stream04();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual bool SetUint16(uint16 value);        // guess
    virtual void Stream07();
    virtual bool SetSint32(long value);   // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream10();
    virtual void Stream11();
    virtual void Stream12();
    virtual void Stream13();
    virtual void Stream14();
    virtual void Stream15();
    virtual void Stream16();
    virtual void Stream17();
    virtual bool GetError();  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
};

// Reference holder for an interface pointer.
template <class T>
class cObjectRef {  // guess
public:
    cObjectRef() : mPtr(0) {}
    ~cObjectRef() {
        if (mPtr) mPtr->Release();
    }
    cObjectRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }

    T* mPtr;
};

// Block of fixed-size objects; the page allocator that owns it is shared by the engine.
struct cRZPage {  // guess
    uint32 mUnknown0;
    uint32 mUnknown4;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void FreePage(cRZPage* page);     // guess
    void ReusePage(cRZPage* page);    // guess
};
extern cRZPagePool gPagePool;  // guess

class cTSWantInstance : public cITSWantInstance, public cIGZSerializable {
public:
    cTSWantInstance();
    static void operator delete(void* ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gPagePool.FreePage(page);
        else if (page->mUsedCount == 0x40000033)
            gPagePool.ReusePage(page);
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsEquivalent(const cITSWantInstance* other);
    virtual bool IsSatisfiedBy(const cITSWantInstance* other);
    virtual bool IsMoreGenericThan(const cITSWantInstance* other);
    virtual void GetHelpText(cIGZString& text);
    virtual cGZPersistResourceKey GetPrimaryIcon();
    virtual cGZPersistResourceKey GetSecondaryIcon();
    virtual int GetSubjectObjectIconIndex();
    virtual short GetOwner() const;
    virtual cITSWantDefinition* GetWantDefinition();
    virtual uint32 GetWantID() const;
    virtual const cTSWantSubject* GetSubject() const;
    virtual short GetNeighborIDForSubject();
    virtual uint32 GetObjectGUIDForSubject();
    virtual cITSObjectSelector* GetObjectSelectorForSubject();
    virtual bool IsLocked();
    virtual int GetPassedCheckTree();
    virtual bool IsPurged();
    virtual bool IsPurgeable();
    virtual void SetLocked(bool locked);
    virtual void SetNeighborIDForSubject(short id);
    virtual void Sanitize();
    virtual void SetPassedCheckTree(int result);
    virtual void SetPurged(bool purged);
    virtual void SetPurgeable(bool purgeable);
    virtual ~cTSWantInstance();
    virtual bool Write(cIGZOStream& stream);
    virtual bool HasScore();                   // guess
    virtual float GetPriority();               // guess
    virtual void SetPriority(float priority);  // guess
    virtual void SetTimeWhenAchieved(long time);  // guess

    bool Compare(int comparison, long left, long right);  // guess
    uint32 GetVersion();  // guess

    int mRefCount;           // +0x08 // guess
    short mOwner;            // +0x0c // guess
    uint32 mWantID;          // +0x10 // guess
    cTSWantSubject mSubject;  // +0x14 // guess
    cObjectRef<cIGZUnknown> mUnknown20;  // +0x20 // guess
    cObjectRef<cIGZUnknown> mContext;    // +0x24 // guess
    long mScore;                         // +0x28 // guess
    long mInfluenceScore;                // +0x2c // guess
    long mTimeWhenAchieved;              // +0x30 // guess
    float mPriority;                     // +0x34 // guess
    unsigned char mFlags;                // +0x38 // guess
};

cTSWantInstance::cTSWantInstance() {}  // guess
cTSWantInstance::~cTSWantInstance() {}

uint32 cTSWantInstance::AddRef() {
    return ++mRefCount;
}

bool cTSWantInstance::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        static_cast<cITSWantInstance*>(this)->AddRef();
        return true;
    case 1:
    case 0xcd806eca:
        *out = static_cast<cITSWantInstance*>(this);
        static_cast<cITSWantInstance*>(this)->AddRef();
        return true;
    }
    return false;
}

uint32 cTSWantInstance::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet: IsEquivalent

// Not matching yet: IsSatisfiedBy

// Not matching yet: IsMoreGenericThan

void cTSWantInstance::GetHelpText(cIGZString& text) {
    GetWantDefinition()->GetText(4, text);
}

cGZPersistResourceKey cTSWantInstance::GetPrimaryIcon() {
    if (mSubject.mType == 3) {
        cGZPersistResourceKey key = GetNeighborhoodSystem()->GetWantManager()->GetNeighborIcon(mSubject.mNeighbor);
        if (key.mInstance) return key;
    }
    cITSWantDefinition* definition = GetWantDefinition();
    if (definition) return definition->GetPrimaryIcon();
    return cGZPersistResourceKey(0x856ddbac, 0x499db772, 0);
}

cGZPersistResourceKey cTSWantInstance::GetSecondaryIcon() {
    if (mSubject.mType == 3) {
        cGZPersistResourceKey key =
            GetNeighborhoodSystem()->GetWantManager()->GetNeighborSecondaryIcon(mSubject.mNeighbor);
        if (key.mInstance) return key;
    }
    if (mSubject.mType != 0 && !mSubject.HasValue()) return cGZPersistResourceKey(0x856ddbac, 0x499db772, 0);
    int value = mSubject.mExtra;
    if ((short)value > 0) {
        if (mSubject.mType == 5 || mSubject.mType == 4) {
            uint32 instance = 0;
            if (mSubject.mExtra < 10) {
                uint32 icons[10] = {0, 0xc0050411, 0xc0050412, 0xc0050415, 0xc0050420,
                                    0xc0050425, 0xc0050430, 0xc0050435, 0xc0050440, 0xc0050445};
                instance = icons[mSubject.mExtra];
            } else if (mSubject.mExtra == 10) {
                instance = 0xc0050450;
            } else if (mSubject.mExtra == 20) {
                instance = 0xc0050455;
            } else if (mSubject.mExtra == 50) {
                instance = 0xc0050460;
            }
            if (instance) return cGZPersistResourceKey(0x856ddbac, 0x499db772, instance);
        }
    }
    cITSWantDefinition* definition = GetWantDefinition();
    if (definition) return definition->GetSecondaryIcon();
    return cGZPersistResourceKey(0x856ddbac, 0x499db772, 0);
}

int cTSWantInstance::GetSubjectObjectIconIndex() {
    if (mSubject.mType == 6) return mSubject.mExtra;
    return 0;
}

cITSWantDefinition* cTSWantInstance::GetWantDefinition() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSWantManager* manager = system->GetWantManager();
        if (manager) return manager->GetWantDefinition(mWantID);
    }
    return 0;
}

short cTSWantInstance::GetOwner() const {
    return mOwner;
}

uint32 cTSWantInstance::GetWantID() const {
    return mWantID;
}

const cTSWantSubject* cTSWantInstance::GetSubject() const {
    return &mSubject;
}

short cTSWantInstance::GetNeighborIDForSubject() {
    switch (mSubject.mType) {
    case 1:
        return mSubject.mNeighbor;
    default:
        return 0;
    }
}

uint32 cTSWantInstance::GetObjectGUIDForSubject() {
    switch (mSubject.mType) {
    case 2:
    case 5:
    case 6:
        return mSubject.mGuid;
    default:
        return 0;
    }
}

cITSObjectSelector* cTSWantInstance::GetObjectSelectorForSubject() {
    cITSObjectSelector* selector;
    switch (mSubject.mType) {
    case 1: {
        cITSNeighborPerson* person =
            GetNeighborhoodSystem()->GetNeighborTable()->GetNeighbor(mSubject.mNeighbor, true);
        if (!person) return 0;
        selector = person->GetSelector();
        if (selector && selector->GetMaster()) selector = selector->GetMaster();
        return selector;
    }
    case 2:
    case 5:
    case 6:
        selector = GetNeighborhoodSystem()->GetObjectFolder()->GetSelectorByGUID(mSubject.mGuid);
        if (selector && selector->GetMaster()) selector = selector->GetMaster();
        return selector;
    default:
        return 0;
    }
}

bool cTSWantInstance::IsLocked() {
    return mFlags & 1;
}

int cTSWantInstance::GetPassedCheckTree() {
    if (mFlags & 2) return (mFlags & 4) ? 1 : 2;
    return 0;
}

bool cTSWantInstance::IsPurged() {
    return (mFlags >> 3) & 1;
}

bool cTSWantInstance::IsPurgeable() {
    return (mFlags >> 4) & 1;
}

void cTSWantInstance::SetLocked(bool locked) {
    if (locked) mFlags |= 1; else mFlags &= ~1;
}

void cTSWantInstance::SetNeighborIDForSubject(short id) {
    if (mSubject.mType == 1) mSubject.mNeighbor = id;
}

void cTSWantInstance::Sanitize() {
    mContext = 0;
}

void cTSWantInstance::SetPassedCheckTree(int result) {
    switch (result) {
    case 2:
        mFlags = (mFlags & ~4) | 2;
        break;
    case 1:
        mFlags |= 6;
        break;
    case 0:
        mFlags &= ~2;
        break;
    }
}

void cTSWantInstance::SetPurged(bool purged) {
    if (purged) mFlags |= 8; else mFlags &= ~8;
}

void cTSWantInstance::SetPurgeable(bool purgeable) {
    if (purgeable) mFlags |= 0x10; else mFlags &= ~0x10;
}

bool cTSWantInstance::Write(cIGZOStream& stream) {
    stream.SetUint32(10);
    stream.SetUint16(mOwner);
    stream.SetUint32(mWantID);
    stream.SetUint8((unsigned char)mSubject.mType);
    switch (mSubject.mType) {
    case 1:
    case 4:
        stream.SetUint16(mSubject.mNeighbor);
        stream.SetUint16(mSubject.mExtra);
        break;
    case 2:
    case 3:
    case 5:
    case 6:
        stream.SetSint32(mSubject.mGuid);
    case 0:
        stream.SetUint16(mSubject.mExtra);
        break;
    }
    stream.SetSint32(mScore);
    stream.SetSint32(mInfluenceScore);
    stream.SetSint32(mTimeWhenAchieved);
    stream.SetUint8(mFlags);
    return !stream.GetError();
}

bool cTSWantInstance::HasScore() {  // guess
    return mScore != 0;
}

float cTSWantInstance::GetPriority() {  // guess
    return mPriority;
}

void cTSWantInstance::SetPriority(float priority) {  // guess
    mPriority = priority;
}

void cTSWantInstance::SetTimeWhenAchieved(long time) {  // guess
    mTimeWhenAchieved = time;
}

uint32 cTSWantInstance::GetVersion() {  // guess
    return 0xd806ec7;
}

bool cTSWantInstance::Compare(int comparison, long left, long right) {  // guess
    switch (comparison) {
    case 1:
        return left == right;
    case 2:
        return left < right;
    case 3:
        return left > right;
    case 4:
        return left <= right;
    case 5:
        return left >= right;
    default:
        return true;
    }
}


