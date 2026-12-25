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

bool cHitMp3DecoderDataSource::Open() {
    uint32 value;
    if (!mRecord) {
        mFile.SetPath(mPath);
        if (!mFile.Open(1, 2, 1))
            return false;
    }
    ClearDataIsValidSet();
    if (!mbOpen) {
        mbOpen = true;
        if (mpDecoder) {
            delete mpDecoder;
            mpDecoder = 0;
        }
        mpDecoder = new cHitMp3Decoder;
        mpDecoder->Reset();
        mSamplesRead = 0;
        mBuffered = 0;
        mpLeft = (short*)malloc(0x2000);
        mpRight = (short*)malloc(0x2000);
        Rewind();
        if (!mbDataIsValidSet) {
            SetDataIsValid(Read((short*)&value, 4) != 0);
        }
        if (mbDataIsValid) {
            float bits = (float)(int)(mFrame.mBitRate << 10);
            uint32 length = mRecord ? mRecord->GetSize() : mFile.Length();
            mSize = (uint32)((float)(length * 8) / bits * mFormat.nAvgBytesPerSec);
        }
    }
    return mbDataIsValid;
}
