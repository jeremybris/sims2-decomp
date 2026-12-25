#include "cRZString.h"

class cIGZFile : public cIGZUnknown {
public:
    virtual bool Open(long accessMode, long creationMode, long shareMode) = 0;
    virtual bool IsOpen() = 0;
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
    virtual void File18() = 0;  // guess
    virtual void File19() = 0;  // guess
    virtual void File20() = 0;  // guess
    virtual void File21() = 0;  // guess
    virtual void File22() = 0;  // guess
    virtual void File23() = 0;  // guess
    virtual void File24() = 0;  // guess
    virtual const cIGZString* GetPath() const = 0;
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void Record03();  // guess
    virtual void Record04();  // guess
    virtual void Record05();  // guess
    virtual bool Close();     // guess
};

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
    virtual uint32 GetSize();                    // guess
    virtual bool SetSize(uint32 size);
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SeekRelative(long offset);      // guess
};

class cIGZDBSerialRecordAsIGZFile : public cIGZUnknown {
public:
    virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord* record) = 0;
    virtual void SerialFile04() = 0;  // guess
    virtual void SerialFile05() = 0;  // guess
};

class cGZDBSerialRecordAsIGZFile : public cIGZDBSerialRecordAsIGZFile, public cIGZFile {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord* record);
    virtual ~cGZDBSerialRecordAsIGZFile();

    virtual bool Close();
    virtual long SeekToBegin();
    virtual long SeekToEnd();
    virtual long SeekToRelativePosition(long offset);
    virtual long SeekToPosition(unsigned long position);
    virtual long Seek(long offset, long mode);
    virtual bool Read(void* buffer, unsigned long count);
    virtual bool Write(const void* buffer, unsigned long count);
    virtual bool WriteWithCount(const void* buffer, unsigned long& count);
    virtual const cIGZString* GetPath() const;

    uint32 mRefCount;                     // 0x08  guess
    cIGZPersistDBSerialRecord* mpRecord;  // 0x0c  guess
};

bool cGZDBSerialRecordAsIGZFile::QueryInterface(uint32 id, void** out) {
    if (id == 0xe0203645) {
        *out = static_cast<cIGZFile*>(this);
        AddRef();
        return true;
    }
    if (id == 0x8a32c0ac) {
        *out = static_cast<cIGZDBSerialRecordAsIGZFile*>(this);
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZDBSerialRecordAsIGZFile*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZDBSerialRecordAsIGZFile::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    SetDBSerialRecord(0);
    delete this;
    return 0;
}

bool cGZDBSerialRecordAsIGZFile::SetDBSerialRecord(cIGZPersistDBSerialRecord* record) {
    if (record)
        record->AddRef();
    if (mpRecord)
        mpRecord->Release();
    mpRecord = record;
    return true;
}

cGZDBSerialRecordAsIGZFile::~cGZDBSerialRecordAsIGZFile() {
    if (mpRecord) {
        mpRecord->AsIGZPersistDBRecord()->Close();
        mpRecord->Release();
        mpRecord = 0;
    }
}

bool cGZDBSerialRecordAsIGZFile::Close() {
    bool result = false;
    if (mpRecord) {
        mpRecord->AsIGZPersistDBRecord()->Close();
        mpRecord->Release();
        mpRecord = 0;
        result = true;
    }
    return result;
}

long cGZDBSerialRecordAsIGZFile::SeekToBegin() {
    if (mpRecord)
        return mpRecord->SeekAbsolute(0) ? 0 : -1;
    return -1;
}

long cGZDBSerialRecordAsIGZFile::SeekToEnd() {
    if (mpRecord) {
        long size = mpRecord->GetSize();
        if (size)
            return mpRecord->SeekAbsolute(size) ? size : -1;
    }
    return -1;
}

long cGZDBSerialRecordAsIGZFile::SeekToRelativePosition(long offset) {
    if (mpRecord && mpRecord->SeekRelative(offset))
        return mpRecord->GetPosition();
    return -1;
}

long cGZDBSerialRecordAsIGZFile::SeekToPosition(unsigned long position) {
    if (mpRecord)
        return mpRecord->SeekAbsolute(position) ? position : -1;
    return -1;
}

long cGZDBSerialRecordAsIGZFile::Seek(long offset, long mode) {
    if (mpRecord) {
        switch (mode) {
        case 0:
            return SeekToPosition(offset);
        case 1:
            return SeekToRelativePosition(offset);
        case 2: {
            long size = mpRecord->GetSize();
            if (size)
                return SeekToPosition(size + offset);
            break;
        }
        }
    }
    return -1;
}

bool cGZDBSerialRecordAsIGZFile::Read(void* buffer, unsigned long count) {
    if (mpRecord)
        return mpRecord->GetFieldVoid(buffer, count);
    return false;
}

bool cGZDBSerialRecordAsIGZFile::Write(const void* buffer, unsigned long count) {
    if (mpRecord)
        return mpRecord->SetFieldVoid(buffer, count);
    return false;
}

bool cGZDBSerialRecordAsIGZFile::WriteWithCount(const void* buffer, unsigned long& count) {
    if (mpRecord) {
        if (!mpRecord->SetFieldVoid(buffer, count))
            count = 0;
        return true;
    }
    return false;
}

// Not matching yet
const cIGZString* cGZDBSerialRecordAsIGZFile::GetPath() const {
    static cRZString sPath;
    return &sPath;
}
