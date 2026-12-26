// cTSPersistDBRecord: one database record held in memory, with a header in front of its data.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef unsigned char uint8;

struct cGZPersistResourceKey {  // guess
    uint32 mType;        // guess
    uint32 mGroup;       // guess
    uint32 mInstance;    // guess
    uint32 mInstanceHi;  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Flush();   // guess
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual void Stream08();
    virtual bool SetUint32(unsigned long value);  // guess
    virtual void Stream10(); virtual void Stream11(); virtual void Stream12(); virtual void Stream13();
    virtual void Stream14(); virtual void Stream15(); virtual void Stream16();
    virtual bool SetVoid(const void* data, uint32 size);  // guess
    virtual bool GetError();                              // guess
};

class cRZOStream : public cIGZOStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetUserData(cIGZUnknown* data);  // guess
    virtual cIGZUnknown* GetUserData();           // guess
    virtual ~cRZOStream();
    virtual bool Init(bool flag);  // guess
    virtual bool Shutdown();

    uint32 mData[3];  // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(uint32 size);  // guess
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual void Stream08();
    virtual bool GetUint32(unsigned long& value);  // guess
    virtual void Stream10(); virtual void Stream11(); virtual void Stream12(); virtual void Stream13();
    virtual void Stream14(); virtual void Stream15(); virtual void Stream16();
    virtual bool GetVoid(void* data, uint32 size);  // guess
    virtual bool GetError();                        // guess
};

class cRZIStream : public cIGZIStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetUserData(cIGZUnknown* data);  // guess
    virtual cIGZUnknown* GetUserData();           // guess
    virtual ~cRZIStream();
    virtual bool Init(bool flag);  // guess
    virtual bool Shutdown();

    uint32 mData[3];  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& out);  // guess
    virtual bool Read(cIGZIStream& in);    // guess
};

class cIGZSerializableStream : public cIGZSerializable {
public:
    virtual void Serializable05();                // guess
    virtual cIGZOStream* AsIGZOStream();          // guess
    virtual cIGZIStream* AsIGZIStream();          // guess
    virtual bool Init(bool flag);                 // guess
    virtual bool Shutdown();                      // guess
    virtual uint8* GetData();                     // guess
    virtual uint32 GetSize();                     // guess
};

class cRZSerializableStream : public cRZOStream, public cRZIStream, public cIGZSerializableStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetVoid(const void* data, uint32 size);
    virtual bool GetError();
    virtual bool Skip(uint32 size);
    virtual bool GetVoid(void* data, uint32 size);
    virtual bool Write(cIGZOStream& out);
    virtual bool Read(cIGZIStream& in);
    virtual ~cRZSerializableStream();
    virtual bool Init(bool flag);
    virtual bool Shutdown();
    virtual void SetError(bool error);  // guess
    virtual uint8* GetData();           // guess
    virtual uint32 GetSize();           // guess

    uint32 mSize;          // guess
    uint32 mAllocated;     // guess
    uint32 mReadPosition;  // guess
    bool mbError;          // guess
    uint8* mpData;         // guess
};

class cIGZPersistDBSegment : public cIGZUnknown {};  // guess

class cITSPersistDBRecord : public cIGZUnknown {  // guess
public:
    virtual cIGZOStream* AsIGZOStream() = 0;                      // guess
    virtual cIGZIStream* AsIGZIStream() = 0;                      // guess
    virtual cIGZSerializableStream* AsIGZSerializableStream() = 0;  // guess
    virtual class cIGZPersistDBRecord* AsIGZPersistDBRecord() = 0;  // guess
    virtual bool Init(bool flag) = 0;                             // guess
    virtual bool Shutdown() = 0;                                  // guess
    virtual uint8* GetDataStart() = 0;                            // guess
    virtual uint32 GetCurrentSize() = 0;                          // guess
    virtual uint8* GetHeaderStart() = 0;                          // guess
    virtual uint32 GetHeaderSize() = 0;                           // guess
    virtual void SetHeaderSize(uint32 size) = 0;                  // guess
    virtual void Record14() = 0;
    virtual void Record15() = 0;
    virtual void SetReadPosition(uint32 position) = 0;            // guess
    virtual uint32 GetReadPosition() = 0;                         // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const cGZPersistResourceKey& GetKey() = 0;                 // guess
    virtual void SetKey(const cGZPersistResourceKey& key) = 0;         // guess
    virtual long GetAccessFlags() = 0;                                 // guess
    virtual bool Close() = 0;                                          // guess
    virtual bool Abort() = 0;                                          // guess
    virtual bool GetFieldVoid(void* data, uint32 size) = 0;            // guess
    virtual bool SetFieldVoid(const void* data, uint32 size) = 0;      // guess
    virtual uint32 GetRecordSize() = 0;                                // guess
    virtual bool SetRecordSize(uint32 size) = 0;                       // guess
    virtual uint32 GetPosition() = 0;                                  // guess
    virtual bool SeekAbsolute(uint32 position) = 0;                    // guess
    virtual bool SeekRelative(long offset) = 0;                        // guess
    virtual bool GetParentSegment(uint32 riid, void** out) = 0;        // guess
    virtual void SetParentSegment(cIGZPersistDBSegment* segment) = 0;  // guess
    virtual bool GetUserFlags(uint8 flags) = 0;                        // guess
    virtual void SetUserFlags(uint8 flags, bool set) = 0;              // guess
};

// Owning pointer with inline assignment.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSPersistDBRecord : public cRZSerializableStream, public cITSPersistDBRecord, public cIGZPersistDBRecord {
public:
    cTSPersistDBRecord();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSPersistDBRecord();
    virtual uint8* GetData();
    virtual uint32 GetSize();
    virtual cIGZSerializableStream* AsIGZSerializableStream();
    virtual cIGZPersistDBRecord* AsIGZPersistDBRecord();
    virtual uint8* GetHeaderStart();
    virtual uint8* GetDataStart() { return GetData(); }
    virtual uint32 GetCurrentSize() { return GetSize(); }
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual uint32 GetRecordSize();
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);
    virtual bool SeekRelative(long offset);
    virtual bool GetParentSegment(uint32 riid, void** out);
    virtual void SetParentSegment(cIGZPersistDBSegment* segment);
    virtual bool GetUserFlags(uint8 flags);
    virtual void SetUserFlags(uint8 flags, bool set);

    uint32 mHeaderSize;                             // guess
    bool mbDirty;                                   // guess
    cGZPersistResourceKey mKey;                     // guess
    cRefHolder<cIGZUnknown> mUnknown58;             // guess
    cRefHolder<cIGZPersistDBSegment> mSegment;      // guess
    uint8 mUserFlags;                               // guess
};

// guess: stub, needed so that the vtables and ??_G are emitted
cTSPersistDBRecord::cTSPersistDBRecord() {}

cTSPersistDBRecord::~cTSPersistDBRecord() {}

bool cTSPersistDBRecord::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x3b2271c0:
        *out = static_cast<cITSPersistDBRecord*>(this);
        AddRef();
        return true;
    case 0xe56b8f03:
        *out = static_cast<cIGZPersistDBRecord*>(this);
        AddRef();
        return true;
    }
    return cRZSerializableStream::QueryInterface(id, out);
}

uint8* cTSPersistDBRecord::GetData() {
    uint32 headerSize = GetHeaderSize();
    return cRZSerializableStream::GetData() + headerSize;
}

uint32 cTSPersistDBRecord::GetSize() {
    uint32 headerSize = GetHeaderSize();
    return cRZSerializableStream::GetSize() - headerSize;
}

cIGZSerializableStream* cTSPersistDBRecord::AsIGZSerializableStream() {
    return this;
}

cIGZPersistDBRecord* cTSPersistDBRecord::AsIGZPersistDBRecord() {
    return this;
}

uint8* cTSPersistDBRecord::GetHeaderStart() {
    return cRZSerializableStream::GetData();
}

bool cTSPersistDBRecord::GetFieldVoid(void* data, uint32 size) {
    return cRZSerializableStream::GetVoid(data, size);
}

bool cTSPersistDBRecord::SetFieldVoid(const void* data, uint32 size) {
    return cRZSerializableStream::SetVoid(data, size);
}

uint32 cTSPersistDBRecord::GetRecordSize() {
    return GetSize();
}

uint32 cTSPersistDBRecord::GetPosition() {
    return GetReadPosition();
}

bool cTSPersistDBRecord::SeekAbsolute(uint32 position) {
    SetReadPosition(position);
    return true;
}

bool cTSPersistDBRecord::SeekRelative(long offset) {
    long long position = GetPosition();
    position += offset;
    SeekAbsolute(static_cast<uint32>(position));
    return true;
}

bool cTSPersistDBRecord::GetParentSegment(uint32 riid, void** out) {
    if (out) {
        if (mSegment) return mSegment->QueryInterface(riid, out);
        *out = 0;
    }
    return false;
}

void cTSPersistDBRecord::SetParentSegment(cIGZPersistDBSegment* segment) {
    mSegment = segment;
}

bool cTSPersistDBRecord::GetUserFlags(uint8 flags) {
    return (mUserFlags & flags) == flags;
}

void cTSPersistDBRecord::SetUserFlags(uint8 flags, bool set) {
    if (set)
        mUserFlags |= flags;
    else
        mUserFlags &= ~flags;
}
