// cGZSndSegmentDataSourceXA: XA compressed sound read from a record of a segment file.
#include <string.h>

#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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
    virtual void Serial48(); virtual void Serial49(); virtual void Serial50(); virtual void Serial51();
    virtual uint32 GetSize();                    // guess
    virtual void Serial53();
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);  // guess
};

struct cGZPCMFormat {  // guess
    uint16 wFormatTag;
    uint16 nChannels;
    uint32 nSamplesPerSec;
    uint32 nAvgBytesPerSec;
    uint16 nBlockAlign;
    uint16 wBitsPerSample;
};

struct cGZWaveFormat {  // guess
    uint16 wFormatTag;
    uint16 nChannels;
    uint32 nSamplesPerSec;
    uint32 nAvgBytesPerSec;
    uint16 nBlockAlign;
    uint16 wBitsPerSample;
    uint32 cbSize;
};

struct cGZXAHeader {  // guess
    char mMagic[4];
    uint32 mDataSize;
};

class cIGZString;

class cIGZSndDataSource : public cIGZUnknown {
public:
    virtual void SetSource(cIGZPersistDBSerialRecord* record) = 0;
    virtual bool SetPath(const char* path) = 0;                     // guess
    virtual bool GetPath(cIGZString& path) = 0;                     // guess
    virtual bool Open() = 0;
    virtual bool Close() = 0;
    virtual bool IsOpen() = 0;
    virtual uint32 GetSize() = 0;
    virtual uint32 ReadPart(uint8* out, long size) = 0;
    virtual bool Rewind() = 0;                                      // guess
    virtual cGZWaveFormat* GetWaveFormat() = 0;
    virtual bool DataIsValid() = 0;
    virtual bool SetDataIsValid(bool valid) = 0;
    virtual uint32 GetPosition() = 0;                               // guess
    virtual bool SetPosition(unsigned long position) = 0;
};

class cGZSndSegmentDataSourceXA : public cIGZSndDataSource {
public:
    cGZSndSegmentDataSourceXA();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetSource(cIGZPersistDBSerialRecord* record);
    virtual bool SetPath(const char* path);
    virtual bool GetPath(cIGZString& path);
    virtual bool Open();
    virtual bool Close();
    virtual bool IsOpen();
    virtual uint32 GetSize();
    virtual uint32 ReadPart(uint8* out, long size);
    virtual bool Rewind();
    virtual cGZWaveFormat* GetWaveFormat();
    virtual bool DataIsValid();
    virtual bool SetDataIsValid(bool valid);
    virtual uint32 GetPosition();
    virtual bool SetPosition(unsigned long position);
    virtual ~cGZSndSegmentDataSourceXA();
    virtual bool Lock(uint8** data, uint32* size);
    virtual bool Unlock();
    virtual bool IsLocked();

    void Decompress(uint8* out, long size);  // guess

    uint32 mRefCount;                                    // 0x04  guess
    uint8 mUnknown08[0x10];                              // 0x08
    uint32 mUnknown18;                                   // 0x18  guess
    uint32 mUnknown1c;                                   // 0x1c  guess
    uint32 mUnknown20;                                   // 0x20  guess
    cRZAutoRefCount<cIGZPersistDBSerialRecord> mRecord;  // 0x24  guess
    cGZWaveFormat mFormat;                               // 0x28  guess
    bool mbOpen;                                         // 0x3c  guess
    uint32 mPosition;                                    // 0x40  guess
    uint8* mpData;                                       // 0x44  guess
    uint32 mLockCount;                                   // 0x48  guess
    bool mbDataIsValid;                                  // 0x4c  guess
    bool mbDataIsValidSet;                               // 0x4d  guess
    uint32 mRecordSize;                                  // 0x50  guess
    uint32 mUnknown54;                                   // 0x54  guess
    uint32 mUnknown58;                                   // 0x58
    cGZXAHeader mHeader;                                 // 0x5c  guess
    uint32 mError;                                       // 0x64  guess
    uint32 mRemaining;                                   // 0x68  guess
    uint8 mBuffer[0xfdc - 0x6c];                         // 0x6c  guess
};

cGZSndSegmentDataSourceXA::~cGZSndSegmentDataSourceXA() {}

// guess: stands in for the constructor, so the vtable is emitted here
cGZSndSegmentDataSourceXA::cGZSndSegmentDataSourceXA() {}

bool cGZSndSegmentDataSourceXA::Open() {
    if (mbOpen) {
        if (mPosition == 0) return true;
        mRecord->SeekAbsolute(0);
    }
    mbOpen = true;
    if (!mRecord->GetFieldVoid(&mHeader, sizeof(mHeader))) {
        mError = 4;
        return false;
    }
    if (mHeader.mMagic[0] != 'X' || mHeader.mMagic[1] != 'A') {
        mError = 3;
        return false;
    }
    cGZPCMFormat format;
    if (!mRecord->GetFieldVoid(&format, sizeof(format))) {
        mError = 4;
        return false;
    }
    if (format.wFormatTag != 1) {
        mError = 3;
        return false;
    }
    mFormat.wFormatTag = format.wFormatTag;
    mFormat.nChannels = format.nChannels;
    mFormat.nSamplesPerSec = format.nSamplesPerSec;
    mFormat.nAvgBytesPerSec = format.nAvgBytesPerSec;
    mFormat.nBlockAlign = format.nBlockAlign;
    mFormat.wBitsPerSample = format.wBitsPerSample;
    mFormat.cbSize = 0;
    mRemaining = mHeader.mDataSize;
    mUnknown54 = 0x18;
    mRecordSize = mRecord->GetSize();
    mPosition = 0;
    mUnknown18 = 0xf00;
    mUnknown1c = 0;
    mUnknown20 = 0;
    return true;
}

bool cGZSndSegmentDataSourceXA::Close() {
    if (IsLocked()) Unlock();
    if (mRecord) {
        mRecord->AsIGZPersistDBRecord()->Close();
        mRecord = 0;
        mbOpen = false;
    }
    return true;
}

uint32 cGZSndSegmentDataSourceXA::ReadPart(uint8* out, long size) {
    if (mPosition + size > mHeader.mDataSize) size = mHeader.mDataSize - mPosition;
    if (size <= 0) return 0;
    if (IsLocked())
        memmove(out, mpData + mPosition, size);
    else
        Decompress(out, size);
    mPosition += size;
    return size;
}

bool cGZSndSegmentDataSourceXA::DataIsValid() {
    if (mbDataIsValid) return true;
    if (mbDataIsValidSet) return false;
    SetDataIsValid(Open());
    return mbDataIsValid;
}

bool cGZSndSegmentDataSourceXA::SetDataIsValid(bool valid) {
    mbDataIsValid = valid;
    mbDataIsValidSet = true;
    return true;
}

bool cGZSndSegmentDataSourceXA::Lock(uint8** data, uint32* size) {
    mLockCount++;
    if (mLockCount == 1) {
        mpData = new uint8[mHeader.mDataSize];
        if (!mpData) return false;
        if (!Open()) {
            Unlock();
            return false;
        }
        if (!mRecord->GetFieldVoid(mpData, mHeader.mDataSize)) {
            Unlock();
            return false;
        }
        Close();
    }
    *data = mpData;
    *size = mHeader.mDataSize;
    return true;
}

bool cGZSndSegmentDataSourceXA::Unlock() {
    if (--mLockCount == 0) {
        delete[] mpData;
        mpData = 0;
    }
    return true;
}

bool cGZSndSegmentDataSourceXA::IsLocked() {
    return mLockCount != 0;
}
