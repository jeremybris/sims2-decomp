// cGZSndSegmentDataSourceUTalk: UTalk speech data read from a record of a segment file.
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
    virtual uint32 GetSize();  // guess
};

struct cGZUTalkDecoder {  // guess
    char mUnknown000[0x684];  // guess
    long mSamples[0x1b0];     // guess
};

void UTalkDecodeFrame(cGZUTalkDecoder* decoder);                  // guess
void UTalkStartDecoder(uint8* data, cGZUTalkDecoder* decoder);    // guess

struct cGZWaveFormat;
class cIGZString;

class cIGZSndDataSource : public cIGZUnknown {
public:
    virtual void SetSource(cIGZPersistDBSerialRecord* record) = 0;
    virtual bool SetPath(const char* path) = 0;       // guess
    virtual bool GetPath(cIGZString& path) = 0;       // guess
    virtual bool Open() = 0;
    virtual bool Close() = 0;
    virtual bool IsOpen() = 0;
    virtual uint32 GetSize() = 0;
    virtual uint32 ReadPart(uint8* out, long size) = 0;
    virtual bool Rewind() = 0;                        // guess
    virtual cGZWaveFormat* GetWaveFormat() = 0;
    virtual bool DataIsValid() = 0;
    virtual bool SetDataIsValid(bool valid) = 0;
    virtual uint32 GetPosition() = 0;                 // guess
    virtual bool SetPosition(unsigned long position) = 0;
};

class cGZSndSegmentDataSourceUTalk : public cIGZSndDataSource {
public:
    cGZSndSegmentDataSourceUTalk();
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
    virtual ~cGZSndSegmentDataSourceUTalk();
    virtual bool Lock(uint8** data, unsigned long* size);
    virtual bool Unlock();
    virtual bool IsLocked();  // guess

    bool OpenRecords();
    void CloseRecords();  // guess

    uint32 mRefCount;                                    // 0x04  guess
    cRZAutoRefCount<cIGZPersistDBSerialRecord> mRecord;  // 0x08  guess
    char mUnknown0C[0x14];                               // 0x0c
    uint32 mReadPosition;                                // 0x20  guess
    uint8* mpLockData;                                   // 0x24  guess
    uint32 mLockCount;                                   // 0x28  guess
    uint8* mpData;                                       // 0x2c  guess
    uint32 mDataSize;                                    // 0x30  guess
    uint32 mUnknown34;                                   // 0x34  guess
    uint32 mPosition;                                    // 0x38  guess
    bool mbDataIsValid;                                  // 0x3c  guess
    bool mbDataIsValidSet;                               // 0x3d  guess
    char mUnknown3E[0xa];                                // 0x3e
    bool mbEndOfData;                                    // 0x48  guess
    cGZUTalkDecoder mDecoder;                            // 0x4c  guess
};

// Not matching yet (stands in for the constructor, so the vtable is emitted here)
cGZSndSegmentDataSourceUTalk::cGZSndSegmentDataSourceUTalk() {}  // guess

uint32 cGZSndSegmentDataSourceUTalk::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        Close();
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZSndSegmentDataSourceUTalk::Open() {
    mUnknown34 = 0;
    if (OpenRecords()) {
        mpData = new uint8[mDataSize];
        if (!mpData) {
            CloseRecords();
            return false;
        }
        mRecord->GetFieldVoid(mpData, mDataSize);
        UTalkStartDecoder(mpData, &mDecoder);
        mReadPosition = 0;
        SetDataIsValid(true);
    }
    return mDataSize != 0;
}

bool cGZSndSegmentDataSourceUTalk::Close() {
    if (IsLocked())
        Unlock();
    if (mpData) {
        delete[] mpData;
        mpData = 0;
    }
    CloseRecords();
    if (mRecord) {
        mRecord->AsIGZPersistDBRecord()->Close();
        mRecord = 0;
    }
    return true;
}

// Not matching yet
uint32 cGZSndSegmentDataSourceUTalk::ReadPart(uint8* out, long size) {
    long requested = size;
    bool complete = true;
    if (!mbEndOfData) {
        try {
            short* samples = (short*)out;
            while (size) {
                UTalkDecodeFrame(&mDecoder);
                for (uint32 i = 0; i < 0x1b0; i++) {
                    long sample = mDecoder.mSamples[i] & 0x1ffff;
                    if (sample >= 0x8000 && sample <= 0x17fff) {
                        mbEndOfData = true;
                        complete = false;
                        sample = 0;
                    }
                    *samples++ = (short)sample;
                    size--;
                    if (--size == 0 || mbEndOfData)
                        break;
                }
                if (mbEndOfData)
                    break;
            }
        } catch (...) {
            mbEndOfData = true;
        }
    }
    if (mbEndOfData)
        memset(out, 0, requested);
    mPosition += size;
    return requested - size;
}

bool cGZSndSegmentDataSourceUTalk::DataIsValid() {
    if (!mbDataIsValidSet) {
        SetDataIsValid(OpenRecords());
        CloseRecords();
    }
    return mbDataIsValid;
}

bool cGZSndSegmentDataSourceUTalk::SetDataIsValid(bool valid) {
    mbDataIsValid = valid;
    mbDataIsValidSet = true;
    return true;
}

bool cGZSndSegmentDataSourceUTalk::Lock(uint8** data, unsigned long* size) {
    if (++mLockCount == 1) {
        if (!Open()) {
            Unlock();
            return false;
        }
        mpLockData = new uint8[GetSize()];
        if (!mpLockData)
            return false;
        if (!mRecord->GetFieldVoid(mpLockData, mRecord->GetSize())) {
            Unlock();
            return false;
        }
        Close();
    }
    *data = mpLockData;
    *size = mRecord->GetSize();
    return true;
}

bool cGZSndSegmentDataSourceUTalk::Unlock() {
    if (--mLockCount == 0) {
        delete[] mpLockData;
        mpLockData = 0;
    }
    return true;
}
