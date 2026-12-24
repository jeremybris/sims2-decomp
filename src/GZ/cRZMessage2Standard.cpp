#include "cRZAutoRefCount.h"

class cIGZString : public cIGZUnknown {
};

class cIGZSerializable : public cIGZUnknown {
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
