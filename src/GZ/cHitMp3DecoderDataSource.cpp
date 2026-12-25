#include <stdlib.h>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

typedef unsigned char uint8;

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
    virtual void File15();  // guess
    virtual void File16();  // guess
    virtual void File17();  // guess
    virtual void File18();  // guess
    virtual void File19();  // guess
    virtual void File20();  // guess
    virtual void File21();  // guess
    virtual void File22();  // guess
    virtual void File23();  // guess
    virtual void File24();  // guess
    virtual void File25();  // guess
    virtual void File26();  // guess
    virtual void File27();  // guess
    virtual void File28();  // guess
    virtual void SetPath(const cIGZString& path);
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

    cRZFile();
    virtual ~cRZFile();

    uint32 mData[38];  // guess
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
    virtual void Serial48(); virtual void Serial49(); virtual void Serial50(); virtual void Serial51();
    virtual uint32 GetSize();                    // guess
    virtual void Serial53();
    virtual uint32 GetPosition();
    virtual bool SeekAbsolute(uint32 position);  // guess
};

// MPEG audio library.
class cMp3DecoderCore {  // guess
public:
    cMp3DecoderCore();
    void Decode(const uint8* data, uint32 size, int flags);      // guess
    uint32 Synthesize(short** output, uint32 mode);              // guess
    char mData[0x4a60];                                          // guess
};

class cHitMp3Decoder : public cMp3DecoderCore {  // guess
public:
    cHitMp3Decoder() { Reset(); }
    ~cHitMp3Decoder();
    static void* operator new(size_t size) { return malloc(size); }
    static void operator delete(void* data) { free(data); }
    void Reset();  // guess
};

struct sMp3FrameInfo {  // guess
    uint32 mbValid;      // guess
    uint32 mFrameSize;   // guess
    uint32 mMode;        // guess
    uint32 mChannels;    // guess
    uint32 mSampleRate;  // guess
    uint32 mBitRate;     // guess
};

void ParseMp3FrameHeader(const uint8* data, sMp3FrameInfo* info);  // guess
int GetId3TagSize(const uint8* data);                              // guess

struct cGZWaveFormat {  // guess
    __forceinline void Set(uint32 rate, uint16 channels, uint16 bits) {  // guess
        cbSize = 0;
        wBitsPerSample = bits;
        nChannels = channels;
        wFormatTag = 1;
        nBlockAlign = (uint16)(channels * (bits / 8));
        nSamplesPerSec = rate;
        nAvgBytesPerSec = rate * nBlockAlign;
    }
    uint16 wFormatTag;
    uint16 nChannels;
    uint32 nSamplesPerSec;
    uint32 nAvgBytesPerSec;
    uint16 nBlockAlign;
    uint16 wBitsPerSample;
    uint32 cbSize;
};

class cIGZSndDataSource : public cIGZUnknown {
public:
    virtual void SetRecord(cIGZPersistDBSerialRecord* record) = 0;  // guess
    virtual bool SetPath(const char* path) = 0;                     // guess
    virtual bool GetPath(cIGZString& path) = 0;                     // guess
    virtual bool Open() = 0;
    virtual bool Close() = 0;
    virtual bool IsOpen() = 0;
    virtual uint32 GetSize() = 0;
    virtual uint32 Read(short* out, int size) = 0;                  // guess
    virtual bool Rewind() = 0;                                      // guess
    virtual cGZWaveFormat* GetWaveFormat() = 0;
    virtual bool DataIsValid() = 0;
    virtual bool SetDataIsValid(bool valid) = 0;
    virtual uint32 GetPosition() = 0;                               // guess
    virtual bool SetPosition(uint32 position) = 0;                  // guess
};

class cHitMp3DecoderDataSource : public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetRecord(cIGZPersistDBSerialRecord* record);
    virtual bool SetPath(const char* path);
    virtual bool GetPath(cIGZString& path);
    virtual bool Open();
    virtual bool Close();
    virtual bool IsOpen();
    virtual uint32 GetSize();
    virtual uint32 Read(short* out, int size);
    virtual bool Rewind();
    virtual cGZWaveFormat* GetWaveFormat();
    virtual bool DataIsValid();
    virtual bool SetDataIsValid(bool valid);
    virtual uint32 GetPosition();
    virtual bool SetPosition(uint32 position);
    virtual ~cHitMp3DecoderDataSource();
    virtual void Source18();  // guess
    virtual void Source19();  // guess
    virtual void Source20();  // guess
    virtual bool ReadInput(void* buffer, uint32 size);  // guess
    virtual bool FindFrame(sMp3FrameInfo* info);        // guess
    virtual void ClearDataIsValidSet();                 // guess

    uint32 mRefCount;                                        // 0x04    guess
    sMp3FrameInfo mFrame;                                    // 0x08    guess
    cRZFile mFile;                                           // 0x20    guess
    cHitMp3Decoder* mpDecoder;                               // 0xbc    guess
    short* mpLeft;                                           // 0xc0    guess
    short* mpRight;                                          // 0xc4    guess
    short* mpOutput[2];                                      // 0xc8    guess
    uint8 mInput[0x1000];                                    // 0xd0    guess
    uint32 mUnknown10d0;                                     // 0x10d0  guess
    int mTagSize;                                            // 0x10d4  guess
    uint32 mBuffered;                                        // 0x10d8  guess
    uint32 mSamplesRead;                                     // 0x10dc  guess
    uint32 mUnknown10e0;                                     // 0x10e0  guess
    short* mpReadLeft;                                       // 0x10e4  guess
    short* mpReadRight;                                      // 0x10e8  guess
    bool mbOpen;                                             // 0x10ec  guess
    uint32 mUnknown10f0[8];                                  // 0x10f0  guess
    bool mbDataIsValid;                                      // 0x1110  guess
    bool mbSynced;                                           // 0x1111  guess
    bool mbDataIsValidSet;                                   // 0x1112  guess
    cGZWaveFormat mFormat;                                   // 0x1114  guess
    uint32 mSize;                                            // 0x1128  guess
    cRZAutoRefCount<cIGZPersistDBSerialRecord> mRecord;      // 0x112c  guess
    cRZString mPath;                                         // 0x1130  guess
};

// Not matching yet
cHitMp3DecoderDataSource::~cHitMp3DecoderDataSource() {
    Close();
}

bool cHitMp3DecoderDataSource::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x3afd825f:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cHitMp3DecoderDataSource::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cHitMp3DecoderDataSource::SetRecord(cIGZPersistDBSerialRecord* record) {
    mRecord = record;
}

bool cHitMp3DecoderDataSource::SetPath(const char* path) {
    mPath.FromChar(path);
    return true;
}

bool cHitMp3DecoderDataSource::GetPath(cIGZString& path) {
    path.Copy(mPath);
    return true;
}

bool cHitMp3DecoderDataSource::Close() {
    if (mbOpen) {
        if (mpLeft) {
            free(mpLeft);
            mpLeft = 0;
        }
        if (mpRight) {
            free(mpRight);
            mpRight = 0;
        }
        if (mpDecoder) {
            delete mpDecoder;
            mpDecoder = 0;
        }
        mbOpen = false;
    }
    if (mFile.IsOpen())
        mFile.Close();
    if (mRecord) {
        mRecord->AsIGZPersistDBRecord()->Close();
        mRecord = 0;
    }
    return true;
}

bool cHitMp3DecoderDataSource::IsOpen() {
    return mbOpen;
}

uint32 cHitMp3DecoderDataSource::GetSize() {
    return mSize;
}

// Not matching yet
uint32 cHitMp3DecoderDataSource::Read(short* out, int size) {
    size /= mFormat.wBitsPerSample * mFormat.nChannels / 8;
    mSamplesRead = 0;
    while (mSamplesRead < mBuffered && mSamplesRead < (uint32)size) {
        *out++ = *mpReadLeft++;
        if (mFormat.nChannels != 1)
            *out++ = *mpReadRight++;
        mSamplesRead++;
    }
    uint32 total = mBuffered;
    while (mSamplesRead < (uint32)size) {
        if (!mbSynced && !FindFrame(&mFrame))
            break;
        if (!ReadInput(mInput, 4))
            break;
        ParseMp3FrameHeader(mInput, &mFrame);
        if (!mFrame.mbValid || !mFrame.mFrameSize)
            break;
        if (!ReadInput(mInput + 4, mFrame.mFrameSize - 4))
            break;
        mpDecoder->Decode(mInput, mFrame.mFrameSize, -1);
        mpOutput[0] = mpLeft;
        mpOutput[1] = mpRight;
        mBuffered = mpDecoder->Synthesize(mpOutput, mFrame.mMode);
        total += mBuffered;
        mpReadLeft = mpLeft;
        mpReadRight = mpRight;
        if (mFrame.mChannels == 1)
            mpReadRight = mpReadLeft;
        while (mpReadLeft < mpLeft + mBuffered && mSamplesRead < (uint32)size) {
            *out++ = *mpReadLeft++;
            if (mFrame.mChannels != 1)
                *out++ = *mpReadRight++;
            mSamplesRead++;
        }
    }
    mBuffered = total - mSamplesRead;
    mFormat.Set(mFrame.mSampleRate, (uint16)mFrame.mChannels, 16);
    return mFormat.nBlockAlign * mSamplesRead;
}

bool cHitMp3DecoderDataSource::Rewind() {
    mSamplesRead = 0;
    mBuffered = 0;
    if (mRecord) {
        mRecord->SeekAbsolute(0);
        if (!mRecord->GetFieldVoid(mInput, 10))
            return false;
        mTagSize = GetId3TagSize(mInput);
        if (mTagSize) {
            uint32 skipped;
            for (int i = 0; i < mTagSize - 10; i++)
                mRecord->GetFieldVoid(&skipped, 1);
        } else {
            mRecord->SeekAbsolute(0);
        }
        mbSynced = false;
        return true;
    } else {
        if (!mFile.IsOpen())
            return false;
        mFile.SeekToBegin();
        if (!mFile.Read(mInput, 10))
            return false;
        mTagSize = GetId3TagSize(mInput);
        if (mTagSize) {
            uint32 skipped;
            for (int i = 0; i < mTagSize - 10; i++)
                mFile.Read(&skipped, 1);
        } else {
            mFile.SeekToBegin();
        }
    }
    return true;
}

cGZWaveFormat* cHitMp3DecoderDataSource::GetWaveFormat() {
    return &mFormat;
}

bool cHitMp3DecoderDataSource::DataIsValid() {
    mbDataIsValid = Open();
    Rewind();
    return mbDataIsValid;
}

bool cHitMp3DecoderDataSource::SetDataIsValid(bool valid) {
    mbDataIsValid = valid;
    mbDataIsValidSet = true;
    return true;
}

uint32 cHitMp3DecoderDataSource::GetPosition() {
    return mRecord->GetPosition();
}

bool cHitMp3DecoderDataSource::SetPosition(uint32 position) {
    mbSynced = false;
    return mRecord->SeekAbsolute(position);
}

bool cHitMp3DecoderDataSource::ReadInput(void* buffer, uint32 size) {
    if (mRecord)
        return mRecord->GetFieldVoid(buffer, size);
    if (mFile.IsOpen())
        return mFile.Read(buffer, size);
    return false;
}

// Not matching yet
bool cHitMp3DecoderDataSource::FindFrame(sMp3FrameInfo* info) {
    uint32 position = GetPosition();
    int offset = 0;
    if (!ReadInput(mInput, 0x1000)) {
        SetPosition(position);
        return false;
    }
    uint8* data = mInput;
    uint8* end = data + 0xffc;
    for (int i = 0; i < 0xffc; i++, data++, offset++) {
        ParseMp3FrameHeader(data, info);
        if (info->mbValid && info->mFrameSize && data + info->mFrameSize < end) {
            sMp3FrameInfo next;
            ParseMp3FrameHeader(data + info->mFrameSize, &next);
            if (next.mbValid && next.mFrameSize) {
                SetPosition(position + offset);
                mbSynced = true;
                return true;
            }
        }
    }
    return false;
}

void cHitMp3DecoderDataSource::ClearDataIsValidSet() {
    mbDataIsValidSet = false;
}
