#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include <intrin.h>

class cTSObjectSelection;

class cTSAudioEventPool {  // guess
public:
    void ReleasePoolBlock(void* ptr);
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder& operator=(T* other);  // guess
    T* mPtr;
};

struct Vector3 {
    float x, y, z;
};

class ITSProperty {
public:
    ~ITSProperty() {}
    virtual void Unknown00();
};

class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32() : mValue(0) {}
    cPropertyUint32(uint32 value) : mValue(value) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();
    uint32 mValue;
};

class cPropertySint32 : public ITSProperty {  // guess
public:
    cPropertySint32() : mValue(0) {}
    cPropertySint32(long value) : mValue(value) {}
    ~cPropertySint32() {}
    virtual void Unknown00();
    long mValue;
};

class cPropertyFloat32 : public ITSProperty {  // guess
public:
    cPropertyFloat32() : mValue(0) {}
    cPropertyFloat32(float value) : mValue(value) {}
    ~cPropertyFloat32() {}
    virtual void Unknown00();
    float mValue;
};

class cPropertyVector3 : public ITSProperty {  // guess
public:
    cPropertyVector3() {}
    cPropertyVector3(const Vector3& value) : mValue(value) {}
    ~cPropertyVector3() {}
    virtual void Unknown00();
    cPropertyVector3* Clone() const;
    uint32 GetTypeId() const;
    const char* GetTypeName() const;
    Vector3 mValue;
};

class cPropertyString : public ITSProperty {  // guess
public:
    cPropertyString() {}
    cPropertyString(const cIGZString& value);
    virtual void Unknown00();
    cRZAutoRefCount<cIGZString> mValue;
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual void EventUnknown04();
    virtual void EventUnknown05(uint32 value);
    virtual void EventUnknown06();
};

// Primary interface: keyed values.
class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual bool UnknownV07(uint32 key);
    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual bool UnknownV10(uint32 key);
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual bool UnknownV13(uint32 key);
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual bool UnknownV16(uint32 key);
    virtual bool GetVector3(uint32 key, Vector3& value);
    virtual void SetVector3(uint32 key, const Vector3& value);
    virtual bool UnknownV19(uint32 key);
    virtual bool GetString(uint32 key, cIGZString& value);
    virtual void SetString(uint32 key, const cIGZString& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);  // guess
    virtual bool NextKeyAndValue(uint32* key, const void** value);   // guess
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool GetValue(const uint32& key, ITSProperty& value);
    virtual bool RemoveValue(const uint32& key);  // guess
    virtual bool HasValue(const uint32& key);
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void UnknownE03();
    virtual uint32 GetEventId();
    virtual void UnknownE05(uint32 value);
    virtual bool IsEqual(cIGZMessage2* other);  // guess
    virtual bool IsLess(cIGZMessage2* other);   // guess
};

// Second interface, at offset 4.
class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual bool GetHasEventId();                // guess
    virtual void UnknownE09();
    virtual void UnknownE10();
    virtual void UnknownE11(uint32 value);
    virtual void UnknownE12(uint32 value);
    virtual bool GetHasData1();  // guess
    virtual void UnknownE14();
    virtual void UnknownE15();
    virtual void UnknownE16();
    virtual void UnknownE17();
    virtual void UnknownE18();
    virtual void UnknownE19();
    virtual void UnknownE20();
    virtual void UnknownE21();
    virtual void UnknownE22();
    virtual bool GetHasData2();  // guess
    virtual uint32 UnknownE24();
    virtual uint32 UnknownE25();
    virtual void UnknownE26();
    virtual void UnknownE27();
    virtual bool GetHasString();  // guess
    virtual bool GetString(uint32 iid, void** out);
    virtual void SetString(cIGZString* value);
    virtual bool UnknownE31();
    virtual void UnknownE32();
    virtual cRefHolder<cTSObjectSelection>& UnknownE33(cTSObjectSelection* selection);
    virtual bool GetHasExtra();  // guess
    virtual bool GetExtra(uint32 iid, void** out);
    virtual void SetExtra(cIGZUnknown* extra);
};

// Base at offset 8: the value store.
template <class T, long A, long B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {
public:
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual void SetUnknown04();
    virtual void SetUnknown05();
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool RemoveValue(const uint32& key);
    virtual bool GetValue(const uint32& key, ITSProperty& value) const;
    virtual bool HasValue(const uint32& key);
    virtual void SetUnknown11();
    virtual void SetUnknown12();
};

template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    cGZPropertySetT();  // guess
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool RemoveValue(const uint32& key);
    virtual ~cGZPropertySetT();
    virtual void SetUnknown14();
    bool GetValue(const uint32& key, ITSProperty& value);
    bool HasValue(const uint32& key);

    uint32 mData[5];
};

typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, (long)0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

class cTSAudioEvent : public cITSAudioEvent,
                      public cIGZMessage2Standard,
                      public cGZPropertySetUint32 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void EventUnknown05(uint32 value);
    virtual void UnknownE05(uint32 value);
    virtual void UnknownE11(uint32 value);
    virtual void UnknownE12(uint32 value);
    virtual uint32 UnknownE24();
    virtual uint32 UnknownE25();
    virtual bool UnknownE31();
    virtual cRefHolder<cTSObjectSelection>& UnknownE33(cTSObjectSelection* selection);

    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual bool GetVector3(uint32 key, Vector3& value);
    virtual void SetVector3(uint32 key, const Vector3& value);
    virtual bool GetString(uint32 key, cIGZString& value);
    virtual void SetString(uint32 key, const cIGZString& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool GetValue(const uint32& key, ITSProperty& value);
    virtual bool RemoveValue(const uint32& key);
    virtual bool HasValue(const uint32& key);

    virtual bool IsEqual(cIGZMessage2* other);
    virtual bool IsLess(cIGZMessage2* other);
    virtual bool GetHasEventId();
    virtual bool GetHasData1();
    virtual bool GetHasData2();
    virtual bool GetHasString();
    virtual bool GetString(uint32 iid, void** out);
    virtual void SetString(cIGZString* value);
    virtual bool GetHasExtra();
    virtual bool GetExtra(uint32 iid, void** out);
    virtual void SetExtra(cIGZUnknown* extra);

    cTSAudioEvent();
    static void* operator new(size_t size);
    static void operator delete(void* ptr, size_t size);

    long mRefCount;  // 0x20
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cRefHolder<cTSObjectSelection> mSelection;
};

// guess: stands in for the constructor, so that the vtables and their adjustor thunks are emitted.
cTSAudioEvent::cTSAudioEvent() {}

bool cTSAudioEvent::QueryInterface(uint32 id, void** out) {
    bool result = false;
    switch (id) {
    case 1:
    case 0xbc7957d:
    case 0x5b523ba4:
        *out = static_cast<cITSAudioEvent*>(this);
        AddRef();
        return true;
    case 0x65297976:
    case 0xa52294b4:
        *out = static_cast<cIGZMessage2*>(this);
        AddRef();
        return true;
    case 0xebb10cdd:
        *out = static_cast<cGZPropertySetUint32*>(this);
        AddRef();
        return true;
    default:
        return result;
    }
}

uint32 cTSAudioEvent::AddRef() {
    return _InterlockedIncrement(&mRefCount);
}

uint32 cTSAudioEvent::Release() {
    if (_InterlockedDecrement(&mRefCount) != 0) return mRefCount;
    delete this;
    return 0;
}

float cTSAudioEvent::GetFloat32(uint32 key) {
    cPropertyFloat32 property;
    GetValue(key, property);
    return property.mValue;
}

void cTSAudioEvent::SetFloat32(uint32 key, float value) {
    SetValue(key, cPropertyFloat32(value));
}

uint32 cTSAudioEvent::GetUint32(uint32 key) {
    cPropertyUint32 property;
    GetValue(key, property);
    return property.mValue;
}

void cTSAudioEvent::SetUint32(uint32 key, uint32 value) {
    SetValue(key, cPropertyUint32(value));
}

long cTSAudioEvent::GetSint32(uint32 key) {
    cPropertySint32 property;
    GetValue(key, property);
    return property.mValue;
}

void cTSAudioEvent::SetSint32(uint32 key, long value) {
    SetValue(key, cPropertySint32(value));
}

bool cTSAudioEvent::GetVector3(uint32 key, Vector3& value) {
    cPropertyVector3 property;
    bool result = false;
    if (GetValue(key, property)) {
        value = property.mValue;
        result = true;
    }
    return result;
}

void cTSAudioEvent::SetVector3(uint32 key, const Vector3& value) {
    SetValue(key, cPropertyVector3(value));
}

void cTSAudioEvent::SetString(uint32 key, const cIGZString& value) {
    SetValue(key, cPropertyString(value));
}

bool cTSAudioEvent::FirstKeyAndValue(uint32* key, const void** value) {
    return cGZPropertySetUint32::FirstKeyAndValue(key, value);
}

bool cTSAudioEvent::NextKeyAndValue(uint32* key, const void** value) {
    return cGZPropertySetUint32::NextKeyAndValue(key, value);
}

bool cTSAudioEvent::SetValue(const uint32& key, const ITSProperty& value) {
    return cGZPropertySetUint32::SetValue(key, value);
}

bool cTSAudioEvent::GetValue(const uint32& key, ITSProperty& value) {
    return cGZPropertySetUint32::GetValue(key, value);
}

bool cTSAudioEvent::RemoveValue(const uint32& key) {
    return cGZPropertySetUint32::RemoveValue(key);
}

bool cTSAudioEvent::HasValue(const uint32& key) {
    return cGZPropertySetUint32::HasValue(key);
}

bool cTSAudioEvent::IsEqual(cIGZMessage2* other) {
    return GetEventId() == other->GetEventId();
}

bool cTSAudioEvent::IsLess(cIGZMessage2* other) {
    return GetEventId() < other->GetEventId();
}

bool cTSAudioEvent::GetHasEventId() {
    return HasValue(0xebd5d033);
}

bool cTSAudioEvent::GetHasData1() {
    return HasValue(0x4bd5d036);
}

bool cTSAudioEvent::GetHasData2() {
    return HasValue(0x8bd5d03c);
}

bool cTSAudioEvent::GetHasString() {
    return HasValue(0xebcb7385);
}

void cTSAudioEvent::SetString(cIGZString* value) {
    if (value) SetValue(0xebcb7385, cPropertyString(*value));
}

bool cTSAudioEvent::GetHasExtra() {
    return HasValue(0x8bcb738c);
}

bool cTSAudioEvent::GetExtra(uint32 iid, void** out) {
    cPropertyUint32 property;
    GetValue(0x8bcb738c, property);
    return ((cIGZUnknown*)property.mValue)->QueryInterface(iid, out);
}

void cTSAudioEvent::SetExtra(cIGZUnknown* extra) {
    cRZAutoRefCount<cIGZUnknown> object;
    if (extra->QueryInterface(1, (void**)object.AsPPObj()))
        SetValue(0x8bcb738c, cPropertyUint32((uint32)object.mPtr));
}

bool cITSAudioEvent::UnknownV07(uint32 key) { return HasValue(key); }
bool cITSAudioEvent::UnknownV10(uint32 key) { return HasValue(key); }
bool cITSAudioEvent::UnknownV13(uint32 key) { return HasValue(key); }
bool cITSAudioEvent::UnknownV16(uint32 key) { return HasValue(key); }
bool cITSAudioEvent::UnknownV19(uint32 key) { return HasValue(key); }

cPropertyVector3* cPropertyVector3::Clone() const {
    cPropertyVector3* copy = new cPropertyVector3;
    copy->mValue = mValue;
    return copy;
}

uint32 cPropertyVector3::GetTypeId() const {
    return 0x2bcb870c;
}

const char* cPropertyVector3::GetTypeName() const {
    return "AnyVector3";
}

void cTSAudioEvent::EventUnknown05(uint32 value) {
    mUnknown2c = value;
}

void cTSAudioEvent::UnknownE05(uint32 value) {
    mUnknown28 = value;
}

void cTSAudioEvent::UnknownE11(uint32 value) {
    SetValue(0xebd5d033, cPropertyUint32(value));
}

void cTSAudioEvent::UnknownE12(uint32 value) {
    SetValue(0xebd5d033, cPropertyUint32(value));
}

uint32 cTSAudioEvent::UnknownE24() {
    cPropertyUint32 property;
    GetValue(0x8bd5d03c, property);
    return property.mValue;
}

uint32 cTSAudioEvent::UnknownE25() {
    cPropertyUint32 property;
    GetValue(0x8bd5d03c, property);
    return property.mValue;
}

bool cTSAudioEvent::UnknownE31() {
    return mSelection.mPtr != 0;
}

cRefHolder<cTSObjectSelection>& cTSAudioEvent::UnknownE33(cTSObjectSelection* selection) {
    return mSelection = selection;
}

bool cTSAudioEvent::GetString(uint32 key, cIGZString& value) {
    cPropertyString property;
    bool result = GetValue(key, property);
    if (result) {
        value.Copy(*property.mValue.mPtr);
    }
    return result;
}

bool cTSAudioEvent::GetString(uint32 iid, void** out) {
    cPropertyString property;
    GetValue(0xebcb7385, property);
    return property.mValue->QueryInterface(iid, out);
}

cTSAudioEvent* CreateTSAudioEvent() {  // guess
    return new cTSAudioEvent;
}

void FreePoolPageA(void* page);  // guess
void FreePoolPageB(void* page);  // guess

void cTSAudioEventPool::ReleasePoolBlock(void* ptr) {
    unsigned char* page = (unsigned char*)((uint32)ptr & 0xfffff000);
    *(void**)ptr = *(void**)(page + 8);
    int count = *(int*)(page + 12) - 1;
    *(void**)(page + 8) = ptr;
    *(int*)(page + 12) = count;
    if (count == 0) {
        FreePoolPageA(page);
    } else if (count == 0x4000003a) {
        FreePoolPageB(page);
    }
}
