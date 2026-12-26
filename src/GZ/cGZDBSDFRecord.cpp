#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 type;  // guess
    uint32 group;  // guess
    uint32 instance;  // guess
};

class cIGZFile : public cIGZUnknown {
public:
    virtual bool Open(long accessMode, long creationMode, long shareMode) = 0;
    virtual bool IsOpen() = 0;  // guess
    virtual bool Close() = 0;
    virtual uint32 Position() = 0;
    virtual uint32 Length() = 0;
    virtual bool SetLength(unsigned long length) = 0;
    virtual long SeekToBegin() = 0;
    virtual long SeekToEnd() = 0;
    virtual long SeekToRelativePosition(long offset) = 0;
    virtual long SeekToPosition(unsigned long position) = 0;
    virtual long Seek(long offset, long mode) = 0;
    virtual bool Read(void* buffer, unsigned long count) = 0;
    virtual bool ReadWithCount(void* buffer, unsigned long& count) = 0;
    virtual bool Write(const void* buffer, unsigned long count) = 0;
    virtual bool WriteWithCount(const void* buffer, unsigned long& count) = 0;
    virtual bool Flush() = 0;
    virtual bool SysFlush() = 0;
    virtual bool Remove() = 0;
    virtual bool Rename(const cIGZString& name) = 0;
    virtual bool Exists() = 0;
    virtual bool Copy(const cIGZString& source, bool failIfExists) = 0;
    virtual bool Copy(const cIGZFile& source, bool failIfExists) = 0;
    virtual const cIGZString* GetPath() const = 0;
    virtual void GetPathString(cIGZString& path) const = 0;  // guess
    virtual void Unknown27() = 0;
    virtual void SetPath(const cIGZString& path) = 0;
    virtual void SetPath(const char* path) = 0;
    virtual bool GetOpenModes(long& accessMode, long& creationMode, long& shareMode) = 0;
    virtual void GetBuffering(unsigned long& readSize, unsigned long& writeSize) = 0;
    virtual void SetBuffering(unsigned long readSize, unsigned long writeSize) = 0;  // guess
};

class cRZFile : public cIGZFile {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual bool IsOpen();
    virtual bool Close();
    virtual uint32 Position();
    virtual uint32 Length();
    virtual bool SetLength(unsigned long length);
    virtual long SeekToBegin();
    virtual long SeekToEnd();
    virtual long SeekToRelativePosition(long offset);
    virtual long SeekToPosition(unsigned long position);
    virtual long Seek(long offset, long mode);
    virtual bool Read(void* buffer, unsigned long count);
    virtual bool ReadWithCount(void* buffer, unsigned long& count);
    virtual bool Write(const void* buffer, unsigned long count);
    virtual bool WriteWithCount(const void* buffer, unsigned long& count);
    virtual bool Flush();
    virtual bool SysFlush();
    virtual bool Remove();
    virtual bool Rename(const cIGZString& name);
    virtual bool Exists();
    virtual bool Copy(const cIGZString& source, bool failIfExists);
    virtual bool Copy(const cIGZFile& source, bool failIfExists);
    virtual const cIGZString* GetPath() const;
    virtual void GetPathString(cIGZString& path) const;
    virtual void Unknown27();
    virtual void SetPath(const cIGZString& path);
    virtual void SetPath(const char* path);
    virtual bool GetOpenModes(long& accessMode, long& creationMode, long& shareMode);
    virtual void GetBuffering(unsigned long& readSize, unsigned long& writeSize);
    virtual void SetBuffering(unsigned long readSize, unsigned long writeSize);
    virtual ~cRZFile();

    uint32 mData[38];  // guess
};

void GetFileNamePortion(const cIGZString& path, cRZString& name, int flags);  // guess
bool GetFileExtension(const cIGZString& path, cRZString& extension);  // guess
bool GetTemporaryFileName(cIGZString& path, const char* prefix);  // guess

extern const long kSeekModes[];  // guess

class cIGZPersistDBRecord;

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual cIGZPersistDBRecord* AsIGZPersistDBRecord();
    virtual void Serial04(); virtual void Serial05(); virtual void Serial06();
    virtual void Serial07(); virtual void Serial08(); virtual void Serial09(); virtual void Serial10();
    virtual void Serial11(); virtual void Serial12(); virtual void Serial13(); virtual void Serial14();
    virtual void Serial15(); virtual void Serial16(); virtual void Serial17(); virtual void Serial18();
    virtual void Serial19(); virtual void Serial20(); virtual void Serial21(); virtual void Serial22();
    virtual void Serial23(); virtual void Serial24(); virtual void Serial25(); virtual void Serial26();
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual void Serial28(); virtual void Serial29(); virtual void Serial30(); virtual void Serial31();
    virtual void Serial32(); virtual void Serial33(); virtual void Serial34(); virtual void Serial35();
    virtual void Serial36(); virtual void Serial37(); virtual void Serial38(); virtual void Serial39();
    virtual void Serial40(); virtual void Serial41(); virtual void Serial42(); virtual void Serial43();
    virtual void Serial44(); virtual void Serial45(); virtual void Serial46(); virtual void Serial47();
    virtual void Serial48(); virtual void Serial49(); virtual void Serial50();
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual uint32 GetSize();  // guess: shares slot 52 with Serial52
    virtual bool SetSize(uint32 size);
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SeekRelative(long offset);      // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void Record03();  // guess
    virtual bool SetKey(const cGZPersistResourceKey& key);  // guess
    virtual void Record05(); virtual void Record06(); virtual void Record07();
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual uint32 GetSize();
    virtual bool SetSize(uint32 size);
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);
    virtual bool SeekRelative(long offset);
    virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18();
};

class cGZPersistDBRecord : public cIGZPersistDBRecord {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistDBRecord();
    virtual void SetAccessFlags(long flags);  // guess

    uint16 mRefCount;         // guess
    char mRecordData[0x14];   // guess
};

class cRZOStream : public cIGZUnknown {
public:
    virtual void Flush();
    virtual ~cRZOStream();
    char mOStreamData[0xc];  // guess
};

class cRZIStream : public cIGZUnknown {
public:
    virtual ~cRZIStream();
    char mIStreamData[0xc];  // guess
};

class cGZPersistDBSerialRecord : public cIGZPersistDBSerialRecord,
                                 public cGZPersistDBRecord,
                                 public cRZOStream,
                                 public cRZIStream {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZPersistDBSDFRecord : public cIGZUnknown {
public:
    enum dbsdfFlags { kAccessRead = 1, kAccessWrite = 2, kAccessReadWrite = 3 };  // guess: enumerator names

    virtual uint32 GetSize() = 0;
    virtual bool GetFieldVoid(void* data, uint32 size) = 0;
    virtual bool SetFieldVoid(const void* data, uint32 size) = 0;
    virtual uint32 Read(void* buffer, uint32 size) = 0;
    virtual uint32 Write(const void* buffer, uint32 size) = 0;
    virtual bool Tell(uint32& position) = 0;
    virtual bool Seek(uint32 position, long method) = 0;
    virtual void Flush() = 0;
    virtual bool GetPath(cIGZString** path) = 0;
    virtual bool GetName(cIGZString** name) = 0;
    virtual bool GetExtension(cIGZString** extension) = 0;
    virtual bool Init(const cGZPersistResourceKey& key, const cIGZString& path, dbsdfFlags flags) = 0;
    virtual bool CloseInternal() = 0;
    virtual bool AbortInternal() = 0;
};

class cGZDBSDFRecord : public cIGZPersistDBSDFRecord, public cGZPersistDBSerialRecord {
public:
    cGZDBSDFRecord();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZDBSDFRecord();

    virtual uint32 GetSize();
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual uint32 Read(void* buffer, uint32 size);
    virtual uint32 Write(const void* buffer, uint32 size);
    virtual bool Tell(uint32& position);
    virtual bool Seek(uint32 position, long method);
    virtual void Flush();
    virtual bool GetPath(cIGZString** path);
    virtual bool GetName(cIGZString** name);
    virtual bool GetExtension(cIGZString** extension);
    virtual bool Init(const cGZPersistResourceKey& key, const cIGZString& path, dbsdfFlags flags);
    virtual bool CloseInternal();
    virtual bool AbortInternal();

    virtual bool SetSize(uint32 size);
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);
    virtual bool SeekRelative(long offset);
    virtual cIGZPersistDBRecord* AsIGZPersistDBRecord();

    uint32 mUnknown44;      // 0x44  guess
    bool mbOpen;            // 0x48
    cRZFile mFile;          // 0x4c  guess
    cRZFile mBackupFile;    // 0xe8  guess
    long mAccessFlags;      // 0x184  guess
};

cIGZPersistDBRecord* cGZDBSDFRecord::AsIGZPersistDBRecord() {
    return static_cast<cGZPersistDBRecord*>(this);
}

// guess: stands in for the constructor, so the vtables are emitted here
cGZDBSDFRecord::cGZDBSDFRecord() {}

cGZDBSDFRecord::~cGZDBSDFRecord() {
    if (mFile.IsOpen() || mBackupFile.IsOpen()) AbortInternal();
}

bool cGZDBSDFRecord::QueryInterface(uint32 id, void** out) {
    if (id != 0x856c8d04)  // guess: cIGZPersistDBSDFRecord id
        return cGZPersistDBSerialRecord::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

uint32 cGZDBSDFRecord::AddRef() {
    return cGZPersistDBSerialRecord::AddRef();
}

uint32 cGZDBSDFRecord::Release() {
    return cGZPersistDBSerialRecord::Release();
}

uint32 cGZDBSDFRecord::GetSize() {
    if (mbOpen) return mFile.Length();
    return 0xffffffff;
}

bool cGZDBSDFRecord::GetFieldVoid(void* data, uint32 size) {
    if (mbOpen && mAccessFlags == kAccessRead) return mFile.Read(data, size) ? true : false;
    return false;
}

bool cGZDBSDFRecord::SetFieldVoid(const void* data, uint32 size) {
    if (mbOpen && (mAccessFlags == kAccessReadWrite || mAccessFlags == kAccessWrite))
        return mFile.Write(data, size) ? true : false;
    return false;
}

// Not matching yet.
uint32 cGZDBSDFRecord::Read(void* buffer, uint32 size) {
    unsigned long count = size;
    if (mbOpen && mAccessFlags == kAccessRead) {
        mFile.ReadWithCount(buffer, count);
        return count;
    }
    return 0;
}

// Not matching yet.
uint32 cGZDBSDFRecord::Write(const void* buffer, uint32 size) {
    unsigned long count = size;
    if (mbOpen && mAccessFlags != kAccessRead) {
        mFile.WriteWithCount(buffer, count);
        return count;
    }
    return 0;
}

bool cGZDBSDFRecord::Tell(uint32& position) {
    if (!mbOpen) {
        position = 0;
        return false;
    }
    position = mFile.Position();
    return true;
}

bool cGZDBSDFRecord::Seek(uint32 position, long method) {
    if (mbOpen && position <= mFile.Length()) return mFile.Seek(position, kSeekModes[method]) != -1;
    return false;
}

void cGZDBSDFRecord::Flush() {
    if (mbOpen && mAccessFlags != kAccessRead) mFile.Flush();
}

bool cGZDBSDFRecord::GetPath(cIGZString** path) {
    if (!mbOpen) return false;
    cRZString* result = new cRZString;
    result->AddRef();
    mFile.GetPathString(*result);
    *path = result;
    return true;
}

bool cGZDBSDFRecord::GetName(cIGZString** name) {
    if (!mbOpen) return false;
    cRZString* result = new cRZString;
    result->AddRef();
    cRZString path;
    mFile.GetPathString(path);
    GetFileNamePortion(path, *result, 1);
    *name = result;
    return true;
}

bool cGZDBSDFRecord::GetExtension(cIGZString** extension) {
    if (!mbOpen) return false;
    cRZString* result = new cRZString;
    result->AddRef();
    cRZString path;
    mFile.GetPathString(path);
    GetFileExtension(path, *result);
    *extension = result;
    return true;
}

bool cGZDBSDFRecord::Init(const cGZPersistResourceKey& key, const cIGZString& path, dbsdfFlags flags) {
    mAccessFlags = flags;
    if (flags == kAccessRead)
        SetAccessFlags(1);
    else if (flags == kAccessWrite || flags == kAccessReadWrite)
        SetAccessFlags(2);
    if (mbOpen) return false;
    mFile.SetPath(path);
    mFile.SetBuffering(0x1000, 0x1000);
    if (mAccessFlags == kAccessWrite) {
        cRZString temporary;
        if (!GetTemporaryFileName(temporary, 0)) return false;
        mBackupFile.SetPath(temporary);
        if (!mBackupFile.Copy(mFile, true)) return false;
    }
    bool opened = false;
    switch (mAccessFlags) {
    case kAccessRead:
        opened = mFile.Open(1, 2, 1);
        break;
    case kAccessWrite:
        opened = mFile.Open(2, 4, 1);
        break;
    case kAccessReadWrite:
        opened = mFile.Open(2, 0, 1);
        break;
    }
    if (!opened) {
        AbortInternal();
        return false;
    }
    SetKey(key);
    mbOpen = true;
    return true;
}

bool cGZDBSDFRecord::CloseInternal() {
    bool result = false;
    if (mbOpen) {
        mbOpen = false;
        if (mFile.IsOpen()) mFile.Close();
        if (mAccessFlags == kAccessWrite) {
            mBackupFile.Remove();
            mAccessFlags = 0;
        }
        result = true;
    }
    return result;
}

bool cGZDBSDFRecord::AbortInternal() {
    bool result = false;
    if (mbOpen) {
        mbOpen = false;
        if (mFile.IsOpen()) mFile.Close();
        if (mAccessFlags == kAccessWrite) {
            result = mFile.Copy(mBackupFile, true);
            mAccessFlags = 0;
        }
    }
    return result;
}

bool cGZDBSDFRecord::SetSize(uint32 size) {
    if (mbOpen) return mFile.SetLength(size);
    return false;
}

uint32 cGZDBSDFRecord::GetPosition() {
    if (mbOpen) return mFile.Position();
    return 0xffffffff;
}

bool cGZDBSDFRecord::SeekAbsolute(uint32 position) {
    if (mbOpen && mAccessFlags == kAccessRead) return mFile.SeekToPosition(position) != -1;
    return false;
}

bool cGZDBSDFRecord::SeekRelative(long offset) {
    if (mbOpen && mAccessFlags == kAccessRead) return mFile.SeekToRelativePosition(offset) != -1;
    return false;
}
