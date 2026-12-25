// cEdithObjectDefinition: the editable fields and name of one object definition.
#include <algorithm>
#include <string>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

void* RZMemset(void* data, unsigned char value, uint32 size);  // guess

class cIGZOStream {  // guess
public:
    virtual void OutUnknown00();
    virtual void OutUnknown01();
    virtual void OutUnknown02();
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual bool SetSint32(long value);  // guess
    virtual void OutUnknown09();
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual bool SetGZStr(const cIGZString& value);  // guess
    virtual void OutUnknown16();
    virtual bool SetVoid(const void* data, uint32 size);  // guess
};

class cIGZIStream {  // guess
public:
    virtual void InUnknown00();
    virtual void InUnknown01();
    virtual void InUnknown02();
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual void InUnknown07();
    virtual bool GetSint32(long& value);  // guess
    virtual void InUnknown09();
    virtual void InUnknown10();
    virtual void InUnknown11();
    virtual void InUnknown12();
    virtual void InUnknown13();
    virtual void InUnknown14();
    virtual void InUnknown15();
    virtual void InUnknown16();
    virtual bool GetVoid(void* data, uint32 size);  // guess
};

class cITSObjectDefinition : public cIGZUnknown {
public:
    virtual bool GetFieldByTag(uint32 tag, long& value) = 0;  // guess
    virtual long GetFieldByTag(uint32 tag) = 0;               // guess
    virtual long GetFieldByTagSint16(uint32 tag) = 0;         // guess
    virtual bool SetFieldByTag(uint32 tag, long value) = 0;   // guess
    virtual void* GetFieldAddress(uint32 tag) = 0;            // guess
    virtual bool IsSingleTile() = 0;                          // guess
    virtual bool IsMultiTileMaster() = 0;                     // guess
    virtual void GetMultiTileOffsets(int* x, int* y) = 0;     // guess
    virtual int GetSubIndex(int x, int y) = 0;                // guess
    virtual bool GetFlag1() = 0;                              // guess
    virtual bool GetFlag2() = 0;                              // guess
    virtual bool GetName(cIGZString& name) = 0;               // guess
    virtual void SetName(const cIGZString& name) = 0;         // guess
    virtual bool Write(cIGZOStream& stream) = 0;              // guess
    virtual bool Read(cIGZIStream& stream) = 0;               // guess
    virtual void Unknown18() = 0;
};

class cEdithObjectDefinition : public cITSObjectDefinition {
public:
    cEdithObjectDefinition();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetFieldByTag(uint32 tag, long& value);
    virtual long GetFieldByTag(uint32 tag);
    virtual long GetFieldByTagSint16(uint32 tag);
    virtual bool SetFieldByTag(uint32 tag, long value);
    virtual void* GetFieldAddress(uint32 tag);
    virtual bool IsSingleTile();
    virtual bool IsMultiTileMaster();
    virtual void GetMultiTileOffsets(int* x, int* y);
    virtual int GetSubIndex(int x, int y);
    virtual bool GetFlag1();
    virtual bool GetFlag2();
    virtual bool GetName(cIGZString& name);
    virtual void SetName(const cIGZString& name);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void Unknown18();
    virtual ~cEdithObjectDefinition() {}

    short mData[0x6c];     // guess
    long* mPointers[10];   // guess
    cRZString mName;
    uint32 mRefCount;
};

cEdithObjectDefinition::cEdithObjectDefinition() : mRefCount(0) {}

bool cEdithObjectDefinition::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x3b4b7a05:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cEdithObjectDefinition::AddRef() {
    return ++mRefCount;
}

uint32 cEdithObjectDefinition::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

long cEdithObjectDefinition::GetFieldByTag(uint32 tag) {
    long value = 0;
    GetFieldByTag(tag, value);
    return value;
}

bool cEdithObjectDefinition::GetFieldByTag(uint32 tag, long& value) {
    value = -1;
    if (tag < 0x6c) {
        value = mData[tag];
        return true;
    }
    if (tag >= 0xc9) {
        tag -= 0xc9;
        if (tag < 10) {
            value = *mPointers[tag];
            return true;
        }
    }
    return false;
}

long cEdithObjectDefinition::GetFieldByTagSint16(uint32 tag) {
    if (tag - 0xc9 <= 9) return -1;
    return GetFieldByTag(tag);
}

bool cEdithObjectDefinition::SetFieldByTag(uint32 tag, long value) {
    if (tag < 0x6c) {
        mData[tag] = static_cast<short>(value);
        return true;
    }
    if (tag >= 0xc9) {
        tag -= 0xc9;
        if (tag < 10) {
            *mPointers[tag] = value;
            return true;
        }
    }
    return false;
}

void* cEdithObjectDefinition::GetFieldAddress(uint32 tag) {
    if (tag >= 0xc9) {
        tag -= 0xc9;
        if (tag < 10) return mPointers[tag];
    } else {
        switch (tag) {
        case 1:
        case 15:
        case 22:
        case 24:
        case 30:
        case 53:
        case 65:
        case 71:
        case 73:
        case 93:
            return GetFieldAddress(tag - 1);
        default:
            if (tag < 0x6c) return &mData[tag];
        }
    }
    return 0;
}

bool cEdithObjectDefinition::IsSingleTile() {
    return mData[10] == 0;
}

bool cEdithObjectDefinition::IsMultiTileMaster() {
    return !IsSingleTile() && mData[11] == -1;
}

void cEdithObjectDefinition::GetMultiTileOffsets(int* x, int* y) {
    int offsets = mData[11];
    *x = offsets >> 8;
    *y = offsets & 0xff;
}

int cEdithObjectDefinition::GetSubIndex(int x, int y) {
    return (x << 8) | (y & 0xff);
}

bool cEdithObjectDefinition::GetFlag1() {
    return mData[0x5b] & 1;
}

bool cEdithObjectDefinition::GetFlag2() {
    return (static_cast<uint32>(mData[0x5b]) >> 1) & 1;
}

bool cEdithObjectDefinition::GetName(cIGZString& name) {
    name.Copy(mName);
    return true;
}

void cEdithObjectDefinition::SetName(const cIGZString& name) {
    mName.Copy(name);
}

// Not matching yet
bool cEdithObjectDefinition::Write(cIGZOStream& stream) {
    cRZString name(mName);
    stream.SetVoid(name.ToChar(), std::min<int>(name.Strlen(), 0x40));
    for (int i = 0x40 - name.Strlen(); i > 0; i--) stream.SetUint8(0);
    stream.SetSint32(0x8d);
    stream.SetVoid(&mData[2], 0xd4);
    stream.SetGZStr(name);
    return true;
}

// Not matching yet
bool cEdithObjectDefinition::Read(cIGZIStream& stream) {
    char buffer[0x40];
    RZMemset(buffer, 0, sizeof(buffer));
    stream.GetVoid(buffer, sizeof(buffer));
    if (buffer[0x3f]) buffer[0x3f] = 0;
    mName.std::string::operator=(buffer);
    long version;
    stream.GetSint32(version);
    *mPointers[0] = version;
    if (version == 0x88) {
        std::fill(&mData[2], &mData[0x6c], 0);
        stream.GetVoid(&mData[2], 0x9c);
    } else if (version == 0x89 || version == 0x8a || version == 0x8b || version == 0x8c || version == 0x8d) {
        stream.GetVoid(&mData[2], 0xd4);
    }
    if (version < 0x8c) SetFieldByTag(0xd2, 1);
    if (version < 0x8d) {
        SetFieldByTag(0x6a, 0);
        SetFieldByTag(0x6b, 0);
    }
    return true;
}
