// cGZSndSegmentWavDataSource: WAV data read from a record of a segment file.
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

struct cGZWaveFormat {  // guess
    uint16 wFormatTag;
    uint16 nChannels;
    uint32 nSamplesPerSec;
    uint32 nAvgBytesPerSec;
    uint16 nBlockAlign;
    uint16 wBitsPerSample;
    uint32 cbSize;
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

class cGZSndSegmentWavDataSource : public cIGZSndDataSource {
public:
    cGZSndSegmentWavDataSource();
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
    virtual ~cGZSndSegmentWavDataSource();
    virtual bool Shutdown();
    virtual bool Lock(uint8** data, unsigned long* size);
    virtual bool Unlock();

    bool FindChunk(unsigned long id, unsigned long& size);

    uint32 mRefCount;                                    // 0x04  guess
    uint32 mLockCount;                                   // 0x08  guess
    cRZAutoRefCount<cIGZPersistDBSerialRecord> mRecord;  // 0x0c  guess
    bool mbDataIsValid;                                  // 0x10  guess
    bool mbDataIsValidSet;                               // 0x11  guess
    unsigned long mDataSize;                             // 0x14  guess
    uint32 mPosition;                                    // 0x18  guess
    cGZWaveFormat mFormat;                               // 0x1c  guess
    bool mbOpen;                                         // 0x30  guess
    uint8* mpData;                                       // 0x34  guess
};

cGZSndSegmentWavDataSource::~cGZSndSegmentWavDataSource() {}

// guess: stands in for the constructor, so the vtable is emitted here
cGZSndSegmentWavDataSource::cGZSndSegmentWavDataSource() {}

bool cGZSndSegmentWavDataSource::Open() {
    if (mbOpen) {
        if (mPosition == 0) return true;
        mRecord->SeekAbsolute(0);
    }
    mbOpen = true;
    unsigned long size;
    if (FindChunk(0x20746d66, size)) {
        mRecord->GetFieldVoid(&mFormat, size);
        mFormat.cbSize = 0;
        if (FindChunk(0x61746164, mDataSize)) {
            if (mDataSize == 0) {
                cIGZPersistDBSerialRecord* record = mRecord;
                uint32 start = record->GetPosition();
                mDataSize = record->GetSize() - start;
            }
            mPosition = 0;
            return true;
        }
    }
    return false;
}

bool cGZSndSegmentWavDataSource::Close() {
    if (mRecord) {
        mRecord->AsIGZPersistDBRecord()->Close();
        mRecord = 0;
        mbOpen = false;
    }
    return true;
}

uint32 cGZSndSegmentWavDataSource::ReadPart(uint8* out, long size) {
    if (!mbOpen && !Open()) return 0;
    uint32 available = mDataSize - mPosition;
    uint32 count = available < (uint32)size ? available : size;
    if (mLockCount)
        memmove(out, mpData + mPosition, count);
    else
        mRecord->GetFieldVoid(out, count);
    mPosition += count;
    return count;
}

bool cGZSndSegmentWavDataSource::Rewind() {
    mPosition = 0;
    SetPosition(0);
    return true;
}

bool cGZSndSegmentWavDataSource::DataIsValid() {
    if (mbDataIsValid) return true;
    if (mbDataIsValidSet) return false;
    SetDataIsValid(Open());
    return mbDataIsValid;
}

bool cGZSndSegmentWavDataSource::SetDataIsValid(bool valid) {
    mbDataIsValid = valid;
    mbDataIsValidSet = true;
    return true;
}

bool cGZSndSegmentWavDataSource::SetPosition(unsigned long position) {
    mPosition = position;
    if (mRecord) return mRecord->SeekAbsolute(position);
    return false;
}

bool cGZSndSegmentWavDataSource::Shutdown() {
    Close();
    if (mLockCount) {
        delete[] mpData;
        mpData = 0;
        mLockCount = 0;
    }
    return true;
}

bool cGZSndSegmentWavDataSource::Lock(uint8** data, unsigned long* size) {
    mLockCount++;
    if (mLockCount == 1) {
        mpData = new uint8[mDataSize];
        if (!mpData) return false;
    }
    *data = mpData;
    return true;
}

bool cGZSndSegmentWavDataSource::Unlock() {
    if (--mLockCount == 0) {
        delete[] mpData;
        mpData = 0;
    }
    return true;
}
