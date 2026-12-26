#include <map>
#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

// Serial record that holds the token stream (only the used slots are named).
class cIGZPersistDBSerialRecord;

class cIGZPersistDBRecord : public cIGZUnknown {  // guess
public:
    virtual const cGZPersistResourceKey& GetKey();  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual cIGZPersistDBRecord* AsIGZPersistDBRecord();  // guess
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual void Record10();
    virtual void Record11();
    virtual void Record12();
    virtual bool GetUint32(uint32* value);  // guess
    virtual void Record14();
    virtual void Record15();
    virtual void Record16();
    virtual void Record17();
    virtual void Record18();
    virtual void Record19();
    virtual void Record20();
    virtual void Record21();
    virtual void Record22();
    virtual void Record23();
    virtual void Record24();
    virtual void Record25();
    virtual void Record26();
    virtual void Record27();
    virtual void Record28();
    virtual void Record29();
    virtual void Record30();
    virtual void Record31();
    virtual void Record32();
    virtual void Record33();
    virtual void Record34();
    virtual void Record35();
    virtual void Record36();
    virtual void Record37();
    virtual void Record38();
    virtual void Record39();
    virtual void Record40();
    virtual void Record41();
    virtual void Record42();
    virtual void Record43();
    virtual void Record44();
    virtual void Record45();
    virtual void Record46();
    virtual void Record47();
    virtual void Record48();
    virtual void Record49();
    virtual void Record50();
    virtual void Record51();
    virtual uint32 GetBufferSize();  // guess
};

class cSLTokenSerialRecordIO {
public:
    cSLTokenSerialRecordIO(cIGZPersistDBSerialRecord* record)  // guess
    {
        mRecord = record;
        mLimit = record->GetBufferSize();
        mCount = 4;
    }
    virtual void TokenUnknown01();
    virtual void TokenUnknown02();

    cIGZPersistDBSerialRecord* mRecord;  // +0x04 // guess
    uint32 mCount;                       // +0x08 // guess
    uint32 mLimit;                       // +0x0c // guess
};

class cSLTokenTextRecordIO : public cSLTokenSerialRecordIO {  // guess
public:
    cSLTokenTextRecordIO(cIGZPersistDBSerialRecord* record) : cSLTokenSerialRecordIO(record) {}
    virtual void TokenUnknown01();
};

extern const uint32 kTextTokenCookie;    // guess
extern const uint32 kBinaryTokenCookie;  // guess

struct cGZPersistTokenDef {
    uint32 mID;      // guess
    uint16 mType;    // guess
    uint16 mCount;   // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cRZString& Assign(const cRZString& other);
};

class cSLTokenFieldBase {
public:
    virtual void Field00();
    virtual void Field01();
    virtual void Field02();
    virtual bool GetUint16(uint16& value, uint32 index);  // guess
    virtual bool GetSint16(short& value, uint32 index);  // guess
    virtual bool GetUint32(uint32& value, uint32 index);  // guess
    virtual bool GetSint32(long& value, uint32 index);  // guess
    virtual void Field07();
    virtual bool GetFloat32(float& value, uint32 index);  // guess
    virtual bool GetFloat64(double& value, uint32 index);  // guess
    virtual void Field10();
    virtual void Field11();
    virtual bool SetUint16(const unsigned char& value, uint32 index);  // guess
    virtual bool SetSint16(const signed char& value, uint32 index);  // guess
    virtual bool SetUint32(const uint16& value, uint32 index);  // guess
    virtual bool SetSint32(const short& value, uint32 index);  // guess
    virtual void Field16();
    virtual bool SetFloat32(const long& value, uint32 index);  // guess
    virtual bool SetFloat64(const unsigned long long& value, uint32 index);  // guess

    cGZPersistTokenDef mDef;  // +0x04 // guess
    cTSResourceString mName;  // +0x0c // guess
};

template <class T>
class cRZFastSTLAllocatorThreadSafe {
public:
    typedef T value_type;
    cRZFastSTLAllocatorThreadSafe() {}
    template <class U>
    cRZFastSTLAllocatorThreadSafe(const cRZFastSTLAllocatorThreadSafe<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t);
    bool operator==(const cRZFastSTLAllocatorThreadSafe&) const { return true; }
    bool operator!=(const cRZFastSTLAllocatorThreadSafe&) const { return false; }
};

typedef std::map<uint32, cSLTokenFieldBase*, std::less<uint32>,
                 cRZFastSTLAllocatorThreadSafe<std::pair<const uint32, cSLTokenFieldBase*> > >
    tTokenFieldMap;  // guess

class cIGZPersistTokenRecord : public cIGZUnknown {
public:
    virtual bool InitRead(cIGZPersistDBSerialRecord* record, uint32 cookie) = 0;
    virtual bool InitRead(cIGZPersistDBSerialRecord* record) = 0;
    virtual bool InitWriteText(cIGZPersistDBSerialRecord* record) = 0;
    virtual bool InitWriteBinary(cIGZPersistDBSerialRecord* record) = 0;
    virtual bool GetKey(cGZPersistResourceKey& key) = 0;
    virtual uint32 GetCookie() = 0;
    virtual void Token09() = 0;
    virtual bool IsTokenAvailable(const cGZPersistTokenDef& def) = 0;
    virtual bool SetTokenString(const cGZPersistTokenDef& def, cIGZString& name) = 0;
    virtual void Token12() = 0;
    virtual void Token13() = 0;
    virtual void Token14() = 0;
    virtual void Token15() = 0;
    virtual bool GetFieldFloat64(const cGZPersistTokenDef& def, double& value, uint32 index) = 0;  // guess
    virtual bool GetFieldFloat32(const cGZPersistTokenDef& def, float& value, uint32 index) = 0;   // guess
    virtual void Token18() = 0;
    virtual void Token19() = 0;
    virtual bool GetFieldSint32(const cGZPersistTokenDef& def, long& value, uint32 index) = 0;  // guess
    virtual bool GetFieldUint32(const cGZPersistTokenDef& def, uint32& value, uint32 index) = 0;  // guess
    virtual bool GetFieldSint16(const cGZPersistTokenDef& def, short& value, uint32 index) = 0;  // guess
    virtual bool GetFieldUint16(const cGZPersistTokenDef& def, uint16& value, uint32 index) = 0;  // guess
    virtual void Token24() = 0;
    virtual void Token25() = 0;
    virtual void Token26() = 0;
    virtual void Token27() = 0;
    virtual bool SetFieldFloat64(const cGZPersistTokenDef& def, const unsigned long long& value, uint32 index) = 0;  // guess
    virtual bool SetFieldFloat32(const cGZPersistTokenDef& def, const long& value, uint32 index) = 0;  // guess
    virtual void Token30() = 0;
    virtual void Token31() = 0;
    virtual bool SetFieldSint32(const cGZPersistTokenDef& def, const short& value, uint32 index) = 0;  // guess
    virtual bool SetFieldUint32(const cGZPersistTokenDef& def, const uint16& value, uint32 index) = 0;  // guess
    virtual bool SetFieldSint16(const cGZPersistTokenDef& def, const signed char& value, uint32 index) = 0;  // guess
    virtual bool SetFieldUint16(const cGZPersistTokenDef& def, const unsigned char& value, uint32 index) = 0;  // guess
};

class cSLTokenRecord : public cIGZPersistTokenRecord {
public:
    cSLTokenRecord();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool InitRead(cIGZPersistDBSerialRecord* record, uint32 cookie);
    virtual bool InitRead(cIGZPersistDBSerialRecord* record);
    virtual bool InitWriteText(cIGZPersistDBSerialRecord* record);
    virtual bool InitWriteBinary(cIGZPersistDBSerialRecord* record);
    virtual bool GetKey(cGZPersistResourceKey& key);
    virtual uint32 GetCookie();
    virtual bool IsTokenAvailable(const cGZPersistTokenDef& def);
    virtual bool SetTokenString(const cGZPersistTokenDef& def, cIGZString& name);
    virtual bool GetFieldFloat64(const cGZPersistTokenDef& def, double& value, uint32 index);  // guess
    virtual bool GetFieldFloat32(const cGZPersistTokenDef& def, float& value, uint32 index);   // guess
    virtual bool GetFieldSint32(const cGZPersistTokenDef& def, long& value, uint32 index);  // guess
    virtual bool GetFieldUint32(const cGZPersistTokenDef& def, uint32& value, uint32 index);  // guess
    virtual bool GetFieldSint16(const cGZPersistTokenDef& def, short& value, uint32 index);  // guess
    virtual bool GetFieldUint16(const cGZPersistTokenDef& def, uint16& value, uint32 index);  // guess
    virtual bool SetFieldFloat64(const cGZPersistTokenDef& def, const unsigned long long& value, uint32 index);  // guess
    virtual bool SetFieldFloat32(const cGZPersistTokenDef& def, const long& value, uint32 index);  // guess
    virtual bool SetFieldSint32(const cGZPersistTokenDef& def, const short& value, uint32 index);  // guess
    virtual bool SetFieldUint32(const cGZPersistTokenDef& def, const uint16& value, uint32 index);  // guess
    virtual bool SetFieldSint16(const cGZPersistTokenDef& def, const signed char& value, uint32 index);  // guess
    virtual bool SetFieldUint16(const cGZPersistTokenDef& def, const unsigned char& value, uint32 index);  // guess
    virtual ~cSLTokenRecord();

    void Shutdown();  // guess
    bool GetField(const cGZPersistTokenDef& def, cSLTokenFieldBase** field);  // guess
    bool CreateField(const cGZPersistTokenDef& def, cSLTokenFieldBase** field);  // guess
    bool ReadTokensFromSerialRecord(cSLTokenSerialRecordIO& io);  // guess

    uint32 mRefCount;                    // +0x04 // guess
    cIGZPersistDBSerialRecord* mRecord;  // +0x08 // guess
    uint32 mCookie;                      // +0x0c // guess
    bool mbOpen;                         // +0x10 // guess
    bool mbText;                         // +0x11 // guess
    bool mbWriting;                      // +0x12 // guess
    tTokenFieldMap mFields;              // +0x14 // guess
};

cSLTokenRecord::cSLTokenRecord() {}  // guess: stands in for the constructor

cSLTokenRecord::~cSLTokenRecord() {
    Shutdown();
}

bool cSLTokenRecord::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xa2ace662) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cSLTokenRecord::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet
bool cSLTokenRecord::InitRead(cIGZPersistDBSerialRecord* record) {
    if (mbOpen) return false;
    mRecord = record;
    record->AddRef();
    mbWriting = false;
    uint32 cookie = 0;
    if (record->GetUint32(&cookie)) {
        mCookie = cookie;
        if (cookie) {
            if (cookie == kTextTokenCookie) {
                mbText = true;
                cSLTokenTextRecordIO io(record);
                mbOpen = ReadTokensFromSerialRecord(io);
            } else if (cookie == kBinaryTokenCookie) {
                mbText = false;
                cSLTokenSerialRecordIO io(record);
                mbOpen = ReadTokensFromSerialRecord(io);
            }
        }
    } else {
        mCookie = 0;
    }
    if (!mbOpen) Shutdown();
    return mbOpen;
}

bool cSLTokenRecord::InitRead(cIGZPersistDBSerialRecord* record, uint32 cookie) {
    if (mbOpen) return false;
    mbWriting = false;
    mRecord = record;
    record->AddRef();
    mCookie = cookie;
    if (cookie == kTextTokenCookie) {
        mbText = true;
        cSLTokenTextRecordIO io(record);
        mbOpen = ReadTokensFromSerialRecord(io);
    } else if (cookie == kBinaryTokenCookie) {
        mbText = false;
        cSLTokenSerialRecordIO io(record);
        mbOpen = ReadTokensFromSerialRecord(io);
    }
    if (!mbOpen) Shutdown();
    return mbOpen;
}

// Not matching yet
bool cSLTokenRecord::InitWriteText(cIGZPersistDBSerialRecord* record) {
    if (mbOpen) return false;
    mbOpen = true;
    mbText = true;
    mbWriting = true;
    mCookie = kTextTokenCookie;
    mRecord = record;
    record->AddRef();
    return true;
}

// Not matching yet
bool cSLTokenRecord::InitWriteBinary(cIGZPersistDBSerialRecord* record) {
    if (mbOpen) return false;
    mbOpen = true;
    mbText = false;
    mbWriting = true;
    mCookie = kBinaryTokenCookie;
    mRecord = record;
    record->AddRef();
    return true;
}

bool cSLTokenRecord::GetKey(cGZPersistResourceKey& key) {
    if (mRecord) {
        key = mRecord->AsIGZPersistDBRecord()->GetKey();
        return true;
    }
    return false;
}

uint32 cSLTokenRecord::GetCookie() {
    if (mbOpen) return mCookie;
    return 0;
}

// Not matching yet
bool cSLTokenRecord::IsTokenAvailable(const cGZPersistTokenDef& def) {
    tTokenFieldMap::iterator it = mFields.find(def.mID);
    if (it != mFields.end()) {
        cSLTokenFieldBase* field = it->second;
        if (field->mDef.mID == def.mID && field->mDef.mType == def.mType && field->mDef.mCount == def.mCount)
            return true;
    }
    return false;
}

bool cSLTokenRecord::SetTokenString(const cGZPersistTokenDef& def, cIGZString& name) {
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) {
        field->mName.Assign(cRZString(name.Data(), name.Strlen()));
        return true;
    }
    return false;
}

bool cSLTokenRecord::GetFieldFloat64(const cGZPersistTokenDef& def, double& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) return field->GetFloat64(value, index);
    return false;
}

bool cSLTokenRecord::GetFieldFloat32(const cGZPersistTokenDef& def, float& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) return field->GetFloat32(value, index);
    return false;
}

bool cSLTokenRecord::GetFieldSint32(const cGZPersistTokenDef& def, long& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) return field->GetSint32(value, index);
    return false;
}

bool cSLTokenRecord::GetFieldUint32(const cGZPersistTokenDef& def, uint32& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) return field->GetUint32(value, index);
    return false;
}

bool cSLTokenRecord::GetFieldSint16(const cGZPersistTokenDef& def, short& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) return field->GetSint16(value, index);
    return false;
}

bool cSLTokenRecord::GetFieldUint16(const cGZPersistTokenDef& def, uint16& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    if (GetField(def, &field)) return field->GetUint16(value, index);
    return false;
}

bool cSLTokenRecord::SetFieldFloat64(const cGZPersistTokenDef& def, const unsigned long long& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    bool ok = GetField(def, &field);
    if (!ok) ok = CreateField(def, &field);
    if (ok) return field->SetFloat64(value, index);
    return ok;
}

bool cSLTokenRecord::SetFieldFloat32(const cGZPersistTokenDef& def, const long& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    bool ok = GetField(def, &field);
    if (!ok) ok = CreateField(def, &field);
    if (ok) return field->SetFloat32(value, index);
    return ok;
}

bool cSLTokenRecord::SetFieldSint32(const cGZPersistTokenDef& def, const short& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    bool ok = GetField(def, &field);
    if (!ok) ok = CreateField(def, &field);
    if (ok) return field->SetSint32(value, index);
    return ok;
}

bool cSLTokenRecord::SetFieldUint32(const cGZPersistTokenDef& def, const uint16& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    bool ok = GetField(def, &field);
    if (!ok) ok = CreateField(def, &field);
    if (ok) return field->SetUint32(value, index);
    return ok;
}

bool cSLTokenRecord::SetFieldSint16(const cGZPersistTokenDef& def, const signed char& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    bool ok = GetField(def, &field);
    if (!ok) ok = CreateField(def, &field);
    if (ok) return field->SetSint16(value, index);
    return ok;
}

bool cSLTokenRecord::SetFieldUint16(const cGZPersistTokenDef& def, const unsigned char& value, uint32 index) {  // guess
    cSLTokenFieldBase* field = 0;
    bool ok = GetField(def, &field);
    if (!ok) ok = CreateField(def, &field);
    if (ok) return field->SetUint16(value, index);
    return ok;
}
