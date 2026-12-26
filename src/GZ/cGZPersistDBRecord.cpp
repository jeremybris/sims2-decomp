#include "IGZUnknown.h"

typedef unsigned char uint8;

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistDBRecord;

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Segment03(); virtual void Segment04(); virtual void Segment05(); virtual void Segment06();
    virtual void Segment07(); virtual void Segment08(); virtual void Segment09(); virtual void Segment10();
    virtual void Segment11(); virtual void Segment12(); virtual void Segment13(); virtual void Segment14();
    virtual void Segment15(); virtual void Segment16(); virtual void Segment17(); virtual void Segment18();
    virtual void Segment19(); virtual void Segment20(); virtual void Segment21(); virtual void Segment22();
    virtual void Segment23();
    virtual bool AbortRecord(cIGZPersistDBRecord* record);  // guess
    virtual bool CloseRecord(cIGZPersistDBRecord* record);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void Record03();                                        // guess
    virtual void SetKey(const cGZPersistResourceKey& key) = 0;      // guess
    virtual uint32 GetMode() = 0;                                   // guess
    virtual bool Abort() = 0;
    virtual bool Close() = 0;
    virtual void Record08(); virtual void Record09(); virtual void Record10(); virtual void Record11();
    virtual void Record12(); virtual void Record13(); virtual void Record14();
    virtual bool QuerySegment(uint32 id, void** out) = 0;           // guess
    virtual void SetSegment(cIGZPersistDBSegment* segment) = 0;     // guess
    virtual bool HasAccess(uint8 access) = 0;                       // guess
    virtual void SetAccess(uint8 access, bool enable) = 0;          // guess
};

class cGZPersistDBRecord : public cIGZPersistDBRecord {
public:
    cGZPersistDBRecord();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetMode();
    virtual bool Abort();
    virtual bool Close();
    virtual bool QuerySegment(uint32 id, void** out);
    virtual void SetSegment(cIGZPersistDBSegment* segment);
    virtual bool HasAccess(uint8 access);
    virtual void SetAccess(uint8 access, bool enable);
    virtual ~cGZPersistDBRecord() {
        if (mSegment)
            mSegment->Release();
    }
    virtual void SetModeBits(uint32 mode);  // guess

    uint16 mRefCount;                                   // 0x04  guess
    union {
        uint16 mFlags;  // 0x06  guess
        struct {
            uint16 mMode : 8;    // guess
            uint16 mAccess : 8;  // guess
        };
    };
    cGZPersistResourceKey mKey;                         // 0x08  guess
    cIGZPersistDBSegment* mSegment;                     // 0x18  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZPersistDBRecord::cGZPersistDBRecord() {}

bool cGZPersistDBRecord::QueryInterface(uint32 id, void** out) {
    if (id == 0xe56b8f03) {
        *out = static_cast<cIGZPersistDBRecord*>(this);
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZPersistDBRecord::AddRef() {
    return ++mRefCount;
}

uint32 cGZPersistDBRecord::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    delete this;
    return 0;
}

void cGZPersistDBRecord::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
}

uint32 cGZPersistDBRecord::GetMode() {
    return mMode;
}

bool cGZPersistDBRecord::Abort() {
    bool result = false;
    if (mSegment) {
        result = mSegment->AbortRecord(this);
        if (mSegment) {
            mSegment->Release();
            mSegment = 0;
        }
    }
    return result;
}

bool cGZPersistDBRecord::Close() {
    bool result = false;
    if (mSegment) {
        result = mSegment->CloseRecord(this);
        if (mSegment) {
            mSegment->Release();
            mSegment = 0;
        }
    }
    return result;
}

bool cGZPersistDBRecord::QuerySegment(uint32 id, void** out) {
    if (mSegment)
        return mSegment->QueryInterface(id, out);
    return false;
}

void cGZPersistDBRecord::SetSegment(cIGZPersistDBSegment* segment) {
    if (segment)
        segment->AddRef();
    if (mSegment)
        mSegment->Release();
    mSegment = segment;
}

bool cGZPersistDBRecord::HasAccess(uint8 access) {
    return (mAccess & access) == access;
}

void cGZPersistDBRecord::SetAccess(uint8 access, bool enable) {
    if (enable)
        mFlags |= access << 8;
    else
        mFlags &= ~((access << 8) | 0xff);
}

void cGZPersistDBRecord::SetModeBits(uint32 mode) {
    mFlags ^= (mFlags ^ mode) & 0xff;
}
