#include "cRZAutoRefCount.h"
#include "cRZString.h"

void* FastAllocate(size_t size);  // guess
void FastFree(void* ptr);  // guess

class cIGZOStream {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(uint32 value);  // guess
    virtual void U06(); virtual void U07(); virtual void U08();
    virtual void U09(uint32 value);  // guess
    virtual void U0A(); virtual void U0B(); virtual void U0C(); virtual void U0D(); virtual void U0E();
    virtual void U0F(void* value);  // guess
};

class cIGZIStream {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02(); virtual void U03(); virtual void U04();
    virtual void U05(void* value);  // guess
    virtual void U06(); virtual void U07(); virtual void U08();
    virtual void U09(void* value);  // guess
    virtual void U0A(); virtual void U0B(); virtual void U0C(); virtual void U0D(); virtual void U0E();
    virtual void U0F(void* value);  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSResourceFactory {  // guess
public:
    virtual void U00(); virtual void U01(); virtual void U02();
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cIGZMessage2NetStandard : public cIGZUnknown {  // guess
public:
    virtual cIGZSerializable* GetSerializable() = 0;  // guess
    virtual bool GetFlag() const = 0;  // guess
    virtual void SetFlag(bool value) = 0;  // guess
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual bool Create(uint32 id, void** out) const = 0;
    virtual uint32 GetType() const = 0;
    virtual void SetType(uint32 type) = 0;
    virtual bool operator==(const cIGZMessage2& other) const = 0;
    virtual bool operator<(const cIGZMessage2& other) const = 0;
};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual bool GetHasData1() const = 0;
    virtual uint32 GetData1() const = 0;
    virtual void SetData1(uint32 data) = 0;
    virtual void* GetVoid1() const = 0;
    virtual void SetVoid1(void* data) = 0;
    virtual bool GetHasData2() const = 0;
    virtual uint32 GetData2() const = 0;
    virtual void SetData2(uint32 data) = 0;
    virtual void* GetVoid2() const = 0;
    virtual void SetVoid2(void* data) = 0;
    virtual bool GetHasData3() const = 0;
    virtual uint32 GetData3() const = 0;
    virtual void SetData3(uint32 data) = 0;
    virtual void* GetVoid3() const = 0;
    virtual void SetVoid3(void* data) = 0;
    virtual bool GetHasData4() const = 0;
    virtual uint32 GetData4() const = 0;
    virtual void SetData4(uint32 data) = 0;
    virtual void* GetVoid4() const = 0;
    virtual void SetVoid4(void* data) = 0;
    virtual bool GetHasString() const = 0;
    virtual bool GetString(uint32 id, void** out) const = 0;
    virtual void SetString(cIGZString* string) = 0;
    virtual bool GetHasIGZUnknown() const = 0;
    virtual cIGZUnknown* GetIGZUnknown() const = 0;
    virtual void SetIGZUnknown(cIGZUnknown* object) = 0;
    virtual bool GetHasExtra() const = 0;
    virtual bool GetExtra(uint32 id, void** out) const = 0;
    virtual void SetExtra(cIGZSerializable* extra) = 0;
};

class cRZMessage2Standard : public cIGZMessage2Standard {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);

    cRZMessage2Standard();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Create(uint32 id, void** out) const;
    virtual uint32 GetType() const;
    virtual void SetType(uint32 type);
    virtual bool operator==(const cIGZMessage2& other) const;
    virtual bool operator<(const cIGZMessage2& other) const;
    virtual bool GetHasData1() const;
    virtual uint32 GetData1() const;
    virtual void SetData1(uint32 data);
    virtual void* GetVoid1() const;
    virtual void SetVoid1(void* data);
    virtual bool GetHasData2() const;
    virtual uint32 GetData2() const;
    virtual void SetData2(uint32 data);
    virtual void* GetVoid2() const;
    virtual void SetVoid2(void* data);
    virtual bool GetHasData3() const;
    virtual uint32 GetData3() const;
    virtual void SetData3(uint32 data);
    virtual void* GetVoid3() const;
    virtual void SetVoid3(void* data);
    virtual bool GetHasData4() const;
    virtual uint32 GetData4() const;
    virtual void SetData4(uint32 data);
    virtual void* GetVoid4() const;
    virtual void SetVoid4(void* data);
    virtual bool GetHasString() const;
    virtual bool GetString(uint32 id, void** out) const;
    virtual void SetString(cIGZString* string);
    virtual bool GetHasIGZUnknown() const;
    virtual cIGZUnknown* GetIGZUnknown() const;
    virtual void SetIGZUnknown(cIGZUnknown* object);
    virtual bool GetHasExtra() const;
    virtual bool GetExtra(uint32 id, void** out) const;
    virtual void SetExtra(cIGZSerializable* extra);
    virtual ~cRZMessage2Standard();

    uint32 mRefCount;
    unsigned char mFlags;
    uint32 mType;
    uint32 mData[4];
    cRZAutoRefCount<cIGZString> mString;
    cRZAutoRefCount<cIGZUnknown> mUnknown;
    cRZAutoRefCount<cIGZSerializable> mExtra;
};

class cRZMessage2NetStandard : public cIGZMessage2NetStandard,  // guess
                              public cIGZSerializable,
                              public cRZMessage2Standard {
public:
    cRZMessage2NetStandard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZSerializable* GetSerializable();  // guess
    virtual bool GetFlag() const;  // guess
    virtual void SetFlag(bool value);  // guess
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~cRZMessage2NetStandard();

    bool mUnknown34;  // guess
};

cRZMessage2NetStandard::~cRZMessage2NetStandard() {}

uint32 cRZMessage2NetStandard::AddRef() {
    return cRZMessage2Standard::AddRef();
}

uint32 cRZMessage2NetStandard::Release() {
    return cRZMessage2Standard::Release();
}

bool cRZMessage2NetStandard::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x9b522635:
        *out = this;
        static_cast<cIGZMessage2NetStandard*>(this)->AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        static_cast<cIGZMessage2NetStandard*>(this)->AddRef();
        return true;
    default:
        return cRZMessage2Standard::QueryInterface(id, out);
    }
}

cIGZSerializable* cRZMessage2NetStandard::GetSerializable() {
    return this;
}

bool cRZMessage2NetStandard::GetFlag() const {
    return mUnknown34;
}

void cRZMessage2NetStandard::SetFlag(bool value) {
    mUnknown34 = value;
}

uint32 cRZMessage2NetStandard::GetGZCLSID() {
    return 0xfa198bb2;
}

bool cRZMessage2NetStandard::Write(cIGZOStream& stream) {
    stream.U05(mFlags);
    stream.U09(mType);
    if (GetHasData1())
        stream.U09(mData[0]);
    if (GetHasData2())
        stream.U09(mData[1]);
    if (GetHasData3())
        stream.U09(mData[2]);
    if (GetHasExtra()) {
        uint32 clsid = mExtra->GetGZCLSID();
        stream.U09(clsid);
        mExtra->Write(stream);
    }
    if (GetHasString())
        stream.U0F(mString);
    if (GetHasData4())
        stream.U09(mData[3]);
    return true;
}

bool cRZMessage2NetStandard::Read(cIGZIStream& stream) {
    SetExtra(0);
    SetString(0);
    stream.U05(&mFlags);
    stream.U09(&mType);
    if (GetHasData1())
        stream.U09(&mData[0]);
    if (GetHasData2())
        stream.U09(&mData[1]);
    if (GetHasData3())
        stream.U09(&mData[2]);
    if (GetHasExtra()) {
        uint32 clsid;
        stream.U09(&clsid);
        if (clsid) {
            cIGZSerializable* extra = 0;
            if (GetResourceFactory()->CreateInstance(clsid, 0xe4fda3d4, (void**)&extra)) {
                extra->Read(stream);
                SetExtra(extra);
                extra->Release();
            } else {
                SetExtra(0);
            }
        } else {
            SetExtra(0);
        }
    }
    if (GetHasString()) {
        cRZString* name = new cRZString;
        if (name) {
            stream.U0F(name);
            SetString(name);
        } else {
            SetString(0);
        }
    }
    if (GetHasData4())
        stream.U09(&mData[3]);
    return true;
}

cRZMessage2Standard::cRZMessage2Standard() : mRefCount(0), mFlags(0), mType(0) {}

cRZMessage2Standard::~cRZMessage2Standard() {}

bool cRZMessage2Standard::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa52294b4:
        *out = static_cast<cIGZMessage2Standard*>(this);
        static_cast<cIGZMessage2Standard*>(this)->AddRef();
        return true;
    case 0x65297976:
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cRZMessage2Standard::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZMessage2Standard::Create(uint32 id, void** out) const {
    cRZMessage2Standard* message = new cRZMessage2Standard;
    if (message->QueryInterface(id, out)) {
        message->SetType(GetType());
        return true;
    }
    delete message;
    return false;
}

void cRZMessage2Standard::SetData4(uint32 data) {
    mFlags |= 0x10;
    mData[3] = data;
}

void cRZMessage2Standard::SetType(uint32 type) {
    mType = type;
    if (!type)
        mFlags &= ~1;
    else
        mFlags |= 1;
}

bool cRZMessage2Standard::operator==(const cIGZMessage2& other) const {
    return mType == other.GetType();
}

bool cRZMessage2Standard::operator<(const cIGZMessage2& other) const {
    return mType < other.GetType();
}

bool cRZMessage2Standard::GetHasData1() const { return (mFlags & 0x02) != 0; }
bool cRZMessage2Standard::GetHasData2() const { return (mFlags & 0x04) != 0; }
bool cRZMessage2Standard::GetHasData3() const { return (mFlags & 0x08) != 0; }
bool cRZMessage2Standard::GetHasData4() const { return (mFlags & 0x10) != 0; }
bool cRZMessage2Standard::GetHasExtra() const { return (mFlags & 0x20) != 0; }
bool cRZMessage2Standard::GetHasString() const { return (mFlags & 0x40) != 0; }
bool cRZMessage2Standard::GetHasIGZUnknown() const { return (mFlags & 0x80) != 0; }

bool cRZMessage2Standard::GetString(uint32 id, void** out) const {
    if (GetHasString())
        return mString->QueryInterface(id, out);
    return false;
}

void cRZMessage2Standard::SetString(cIGZString* string) {
    mFlags = string ? (mFlags | 0x40) : (mFlags & ~0x40);
    mString = string;
}

void cRZMessage2Standard::SetIGZUnknown(cIGZUnknown* object) {
    mFlags = object ? (mFlags | 0x80) : (mFlags & ~0x80);
    mUnknown = object;
}

bool cRZMessage2Standard::GetExtra(uint32 id, void** out) const {
    if (GetHasExtra())
        return mExtra->QueryInterface(id, out);
    return false;
}

void cRZMessage2Standard::SetExtra(cIGZSerializable* extra) {
    mFlags = extra ? (mFlags | 0x20) : (mFlags & ~0x20);
    mExtra = extra;
}

void* cRZMessage2Standard::operator new(size_t size) {
    return FastAllocate(size);
}

void cRZMessage2Standard::operator delete(void* ptr) {
    if (ptr)
        FastFree(ptr);
}
