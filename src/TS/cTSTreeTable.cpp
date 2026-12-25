// cTSTreeTable: the pie menu entries of one object, as a persistent resource.
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual bool SetSint16(short value);         // guess
    virtual void OutUnknown07();
    virtual bool SetSint32(long value);    // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual bool SetGZStr(const cIGZString& value);  // guess
    virtual void OutUnknown16();
    virtual bool SetVoid(const void* data, uint32 size);  // guess
    virtual bool GetError();                             // guess
    virtual void SetVersion(cStreamVersion* version);    // guess
};
class cIGZIStream;

class cRZOFStream {  // guess
public:
    virtual void File00();
    virtual void File01();
    virtual void File02();
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void File06();
    virtual void File07();
    virtual void File08();
    virtual void File09();
    virtual void File10();
    virtual void File11();
    virtual void File12();
    virtual void File13();
    virtual void WriteText(const char* text);           // guess
    virtual void WriteString(const cIGZString& string);  // guess
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mFlags;
};

class cIGZPersistDBRecord : public cIGZUnknown {  // guess
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual void StringSet0c();
    virtual void StringSet10();
    virtual int Load(uint32 group, int flags);  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSTreeTableEntry : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual void Entry10();
    virtual void Entry14();
    virtual void Entry18();
    virtual void Entry1c();
    virtual long GetID();           // guess
    virtual void SetID(long id);    // guess
    virtual void Entry28();
    virtual void Entry2c();
    virtual void Entry30();
    virtual void Entry34();
    virtual void Entry38();
    virtual void Entry3c();
    virtual void Entry40();
    virtual void Entry44();
    virtual void Entry48();
    virtual void Entry4c();
    virtual void Entry50();
    virtual void Entry54();
    virtual void Entry58();
    virtual void Entry5c();
    virtual void Entry60();
    virtual void Entry64();
    virtual void Entry68();
    virtual void Entry6c();
    virtual void Entry70();
    virtual void Entry74();
    virtual void Entry78();
    virtual void Entry7c();
    virtual void Entry80();
    virtual void Entry84();
    virtual void Entry88();
    virtual void Entry8c();
    virtual void Entry90();
    virtual void Entry94();
    virtual void Entry98();
    virtual void Entry9c();
    virtual void Entrya0();
    virtual void Entrya4();
    virtual void Entrya8();
    virtual void Entryac();
    virtual void Entryb0();
    virtual void Entryb4();
    virtual void Entryb8();
    virtual void Entrybc();
    virtual void Entryc0();
    virtual void Entryc4();
    virtual void Entryc8();
    virtual void Entrycc();
    virtual void Entryd0();
    virtual void Entryd4();
    virtual void Entryd8();
    virtual void Entrydc();
    virtual void Entrye0();
    virtual void Entrye4();
    virtual void Entrye8();
    virtual void Entryec();
    virtual void Entryf0();
    virtual void Entryf4();
    virtual void Entryf8();
    virtual void Entryfc();
    virtual void Entry100();
    virtual void Entry104();
    virtual void Entry108();
    virtual void Entry10c();
    virtual void Entry110();
    virtual void Entry114();
    virtual void Entry118();
    virtual void Entry11c();
    virtual void Entry120();
    virtual void Entry124();
    virtual void Entry128();
    virtual void Cleanup();                  // guess
    virtual short GetStateTreeID();          // guess
    virtual void SetStateTreeID(short id);   // guess
    virtual short GetActionTreeID();         // guess
    virtual void SetActionTreeID(short id);  // guess
    virtual void Entry140();
    virtual void Entry144();
    virtual void Entry148();
    virtual void Entry14c();
    virtual void Entry150();
    virtual void Entry154();
    virtual void Entry158();
    virtual void Entry15c();
    virtual void Entry160();
    virtual void Entry164();
    virtual void Entry168();
    virtual void Entry16c();
    virtual long Export(cRZOFStream* stream, long row);  // guess
};

class cTSTreeTableEntry : public cITSTreeTableEntry {
public:
    cTSTreeTableEntry(long instance);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[30];  // guess
};

// Owning pointer with inline construction and assignment.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSTreeTable : public cIGZSerializable {
public:
    virtual bool Init(long instance) = 0;                                          // guess
    virtual void Table07() = 0;                                                    // guess
    virtual long GetInstance() = 0;                                                // guess
    virtual void Table09() = 0;
    virtual void Table10() = 0;
    virtual void Table11() = 0;
    virtual cITSTreeTableEntry* GetNthEntry(long index) = 0;                       // guess
    virtual cITSTreeTableEntry* GetEntryByIndex(long index) = 0;                   // guess
    virtual cITSTreeTableEntry* GetEntryByTreeID(short action, short state) = 0;   // guess
    virtual long AddEntry(short action, short state) = 0;                          // guess
    virtual long RemoveEntry(cITSTreeTableEntry* entry) = 0;                       // guess
    virtual void CleanEntries() = 0;                                               // guess
    virtual long ExportTreeTableData(cRZOFStream* stream, long row) = 0;           // guess
    virtual void Table19() = 0;
    virtual void SetName(const cIGZString& name) = 0;                              // guess
    virtual void Table21() = 0;
    virtual bool ResourceWrite(cIGZPersistDBRecord& record) = 0;                   // guess
    virtual void Table23() = 0;
    virtual void Table24() = 0;
    virtual void Table25() = 0;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) = 0;        // guess
    virtual bool SetKey(const cGZPersistResourceKey& key) = 0;  // guess
    virtual void Resource05() = 0;
    virtual void Resource06() = 0;
    virtual void Resource07() = 0;                              // guess
};

class cTSTreeTable : public cITSTreeTable, public cIGZPersistResource {
public:
    cTSTreeTable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Init(long instance);
    virtual void Table07();
    virtual long GetInstance();
    virtual void Table09();
    virtual void Table10();
    virtual void Table11();
    virtual cITSTreeTableEntry* GetNthEntry(long index);
    virtual cITSTreeTableEntry* GetEntryByIndex(long index);
    virtual cITSTreeTableEntry* GetEntryByTreeID(short action, short state);
    virtual long AddEntry(short action, short state);
    virtual long RemoveEntry(cITSTreeTableEntry* entry);
    virtual void CleanEntries();
    virtual long ExportTreeTableData(cRZOFStream* stream, long row);
    virtual void Table19();
    virtual void SetName(const cIGZString& name);
    virtual void Table21();
    virtual bool ResourceWrite(cIGZPersistDBRecord& record);
    virtual void Table23();
    virtual void Table24();
    virtual void Table25();
    virtual ~cTSTreeTable() {}
    virtual void GetKey(cGZPersistResourceKey& key);
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();

    void SaveMenuStrings(cITSStringSet* strings, uint32 instance);  // guess

    uint32 mRefCount;
    bool mChanged;  // guess
    long mInstance;
    std::vector<cRefHolder<cITSTreeTableEntry> > mEntries;
    cRZString mName;
    cGZPersistResourceKey mKey;
    cRefHolder<cIGZUnknown> mFile;  // guess
};

cTSTreeTable::cTSTreeTable() : mRefCount(0) {}

bool cTSTreeTable::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 1:
    case 0xbb5a2041:
    case 0xe4fda3d4:
        *out = static_cast<cITSTreeTable*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSTreeTable::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSTreeTable::Write(cIGZOStream& stream) {
    stream.SetSint16(-1);
    stream.SetSint16(-1);
    stream.SetUint32(0x55);
    stream.SetUint32(0);
    stream.SetVersion(new cStreamVersion(0x55));
    short count = static_cast<short>(mEntries.size());
    stream.SetSint16(count);
    for (short i = 0; i < count; i++) mEntries[i]->Write(stream);
    stream.SetGZStr(mName);
    return !stream.GetError();
}

uint32 cTSTreeTable::GetGZCLSID() {
    return 0x54544142;
}

bool cTSTreeTable::Init(long instance) {
    mInstance = instance;
    mFile = 0;
    mKey.mInstance = 0;
    mKey.mGroup = 0;
    mKey.mType = 0x54544142;
    mChanged = false;
    return true;
}

void cTSTreeTable::Table07() {
    Resource07();
}

cITSTreeTableEntry* cTSTreeTable::GetNthEntry(long index) {
    if (index >= 0 && index < mEntries.size()) return mEntries[index];
    return 0;
}

cITSTreeTableEntry* cTSTreeTable::GetEntryByIndex(long index) {
    for (std::vector<cRefHolder<cITSTreeTableEntry> >::iterator it = mEntries.begin(), end = mEntries.end(); it != end; ++it) {
        if (*it && (*it)->GetID() == index) return *it;
    }
    return 0;
}

cITSTreeTableEntry* cTSTreeTable::GetEntryByTreeID(short action, short state) {
    for (std::vector<cRefHolder<cITSTreeTableEntry> >::iterator it = mEntries.begin(), end = mEntries.end(); it != end; ++it) {
        if (*it && (*it)->GetActionTreeID() == action && (*it)->GetStateTreeID() == state) return *it;
    }
    return 0;
}

long cTSTreeTable::AddEntry(short action, short state) {
    if (GetEntryByTreeID(action, state)) return 0;
    cRefHolder<cITSTreeTableEntry> entry = new cTSTreeTableEntry(GetInstance());
    mEntries.push_back(entry);
    entry->SetActionTreeID(action);
    entry->SetStateTreeID(state);
    long count = mEntries.size() - 1;
    long id = 0;
    for (long i = 0; i < count; ++i) {
        if (mEntries[i]->GetID() >= id) id = mEntries[i]->GetID() + 1;
    }
    entry->SetID(id);
    return 1;
}

long cTSTreeTable::RemoveEntry(cITSTreeTableEntry* entry) {
    if (entry) {
        for (std::vector<cRefHolder<cITSTreeTableEntry> >::iterator it = mEntries.begin(), end = mEntries.end(); it != end; ++it) {
            cITSTreeTableEntry* current = it->mPtr;
            if (current == entry) {
                current->Cleanup();
                mEntries.erase(it);
                return 1;
            }
        }
    }
    return 0;
}

void cTSTreeTable::CleanEntries() {
    for (std::vector<cRefHolder<cITSTreeTableEntry> >::iterator it = mEntries.begin(), end = mEntries.end(); it != end; ++it) {
        if (*it) (*it)->Cleanup();
    }
}

long cTSTreeTable::ExportTreeTableData(cRZOFStream* stream, long row) {
    stream->WriteText("\nTable Name\t");
    stream->WriteString(mName);
    stream->WriteText("\n");
    row += 2;
    for (long i = 0, count = mEntries.size(); i < count; i++) row = mEntries[i]->Export(stream, row);
    stream->WriteText("\n");
    return row + 1;
}

void cTSTreeTable::SetName(const cIGZString& name) {
    mName.Copy(name);
}

bool cTSTreeTable::ResourceWrite(cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZOStream> stream;
    if (!record.QueryInterface(0xc51b11cb, reinterpret_cast<void**>(stream.AsPPObj()))) return false;
    stream->SetVoid(mName.ToChar(), mName.Strlen());
    for (int i = 0x40 - mName.Strlen(); i > 0; i--) stream->SetUint8(0);
    Write(*stream);
    cGZPersistResourceKey key = record.GetKey();
    cRefHolder<cITSStringSet> strings;
    GetResourceFactory()->CreateInstance(0x0b54e37d, 0xeb54e473, reinterpret_cast<void**>(strings.AsPPObj()));
    if (!strings->Load(key.mGroup, 0)) SaveMenuStrings(strings, key.mInstance);
    return true;
}

void cTSTreeTable::GetKey(cGZPersistResourceKey& key) {
    key = mKey;
}

bool cTSTreeTable::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}
