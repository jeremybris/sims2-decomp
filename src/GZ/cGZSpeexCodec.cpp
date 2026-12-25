#include <string.h>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// Zeroes or fills memory through the engine's wrapper around memset.
void* RZMemset(void* data, unsigned char value, uint32 size);  // guess

class cIGZIStream : public cIGZUnknown {};
class cIGZOStream : public cIGZUnknown {};

class cIGZStreamedRecord : public cIGZUnknown {  // guess
public:
    virtual void StreamUnknown03();  // guess
    virtual void StreamUnknown04();  // guess
    virtual void StreamUnknown05();  // guess
    virtual void Close();            // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual cIGZStreamedRecord* AsStreamedRecord();  // guess
    virtual void Serial04(); virtual void Serial05(); virtual void Serial06(); virtual void Serial07();  // guess
    virtual void Serial08(); virtual void Serial09(); virtual void Serial10(); virtual void Serial11();  // guess
    virtual void Serial12(); virtual void Serial13(); virtual void Serial14(); virtual void Serial15();  // guess
    virtual void Serial16(); virtual void Serial17(); virtual void Serial18(); virtual void Serial19();  // guess
    virtual void Serial20(); virtual void Serial21(); virtual void Serial22(); virtual void Serial23();  // guess
    virtual void Serial24(); virtual void Serial25(); virtual void Serial26(); virtual void Serial27();  // guess
    virtual void Serial28(); virtual void Serial29(); virtual void Serial30(); virtual void Serial31();  // guess
    virtual void Serial32(); virtual void Serial33(); virtual void Serial34(); virtual void Serial35();  // guess
    virtual void Serial36(); virtual void Serial37(); virtual void Serial38(); virtual void Serial39();  // guess
    virtual void Serial40(); virtual void Serial41(); virtual void Serial42(); virtual void Serial43();  // guess
    virtual void Serial44(); virtual void Serial45(); virtual void Serial46(); virtual void Serial47();  // guess
    virtual void Serial48(); virtual void Serial49(); virtual void Serial50(); virtual void Serial51();  // guess
    virtual void Serial52(); virtual void Serial53(); virtual void Serial54();                          // guess
    virtual bool SetPosition(uint32 position);  // guess
};

// The few Speex declarations the codec needs.
struct SpeexMode {
    const void* mode;
    void* query;
    const char* modeName;
    int modeID;
};

struct SpeexBits {
    char* chars;
    int nbBits;
    int charPtr;
    int bitPtr;
    int owner;
    int overflow;
    int buf_size;
    int reserved1;
    void* reserved2;
};

extern "C" {
extern const SpeexMode speex_nb_mode;   // guess
extern const SpeexMode speex_wb_mode;   // guess
extern const SpeexMode speex_uwb_mode;  // guess
void* speex_encoder_init(const SpeexMode* mode);             // guess
void speex_encoder_destroy(void* state);                     // guess
int speex_encoder_ctl(void* state, int request, void* ptr);  // guess
void* speex_decoder_init(const SpeexMode* mode);             // guess
void speex_decoder_destroy(void* state);                     // guess
void speex_bits_init(SpeexBits* bits);                       // guess
void speex_bits_destroy(SpeexBits* bits);                    // guess
}

struct cGZWaveFormat {  // guess
    uint16 wFormatTag;
    uint16 nChannels;
    uint32 nSamplesPerSec;
    uint32 nAvgBytesPerSec;
    uint16 nBlockAlign;
    uint16 wBitsPerSample;
    uint16 cbSize;
};

class cIGZSpeexCodec : public cIGZUnknown {
public:
    enum eSpeexMode { kNarrowBand, kWideBand, kUltraWideBand };  // guess: enumerator names

    virtual bool Init();      // guess: slot
    virtual bool Shutdown();  // guess: slot
    virtual bool EncodeBegin(cIGZOStream* stream, eSpeexMode mode, uint32 dataSize);
    virtual bool EncodeEnd(cIGZOStream* stream);
    virtual bool Write(cIGZOStream* stream, short* samples, uint32 count);
    virtual bool DecodeBegin(cIGZIStream* stream);
    virtual bool DecodeEnd();
    virtual bool Read(cIGZIStream* stream, short* samples, uint32& count);
    virtual void Speex11();  // guess
    virtual void Speex12();  // guess
    virtual void Speex13();  // guess
    virtual void Speex14();  // guess
    virtual void Speex15();  // guess
};

class cIGZSndDataSource : public cIGZUnknown {
public:
    virtual void Source03();  // guess
    virtual void Source04();  // guess
    virtual void Source05();  // guess
    virtual bool Open();
    virtual bool Close();
    virtual bool IsOpen();
    virtual uint32 GetSize();
    virtual uint32 ReadPart(unsigned char* buffer, uint32 size);
    virtual void Source11();  // guess
    virtual cGZWaveFormat* GetWaveFormat();
    virtual bool DataIsValid();
    virtual bool SetDataIsValid(bool valid);
};

// A stream reference that is released before being refilled by QueryInterface.
class cGZSpeexStreamRef {  // guess
public:
    ~cGZSpeexStreamRef() {
        if (mPtr)
            mPtr->Release();
    }
    operator cIGZIStream*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            cIGZIStream* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }

    cIGZIStream* mPtr;
};

class cGZSpeexCodec : public cIGZSpeexCodec, public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool EncodeBegin(cIGZOStream* stream, eSpeexMode mode, uint32 dataSize);
    virtual bool EncodeEnd(cIGZOStream* stream);
    virtual bool Write(cIGZOStream* stream, short* samples, uint32 count);
    virtual bool DecodeBegin(cIGZIStream* stream);
    virtual bool DecodeEnd();
    virtual bool Read(cIGZIStream* stream, short* samples, uint32& count);
    virtual ~cGZSpeexCodec();

    virtual bool Open();
    virtual bool Close();
    virtual bool IsOpen();
    virtual uint32 GetSize();
    virtual uint32 ReadPart(unsigned char* buffer, uint32 size);
    virtual cGZWaveFormat* GetWaveFormat();
    virtual bool DataIsValid();
    virtual bool SetDataIsValid(bool valid);

    bool WriteHeader(cIGZOStream* stream);
    bool WriteFrame(cIGZOStream* stream);
    bool ReadHeader(cIGZIStream* stream);
    bool ReadFrame(cIGZIStream* stream);

    uint32 mRefCount;                                   // 0x08  guess
    SpeexBits mBits;                                    // 0x0c  guess
    const SpeexMode* mMode;                             // 0x30  guess
    void* mEncoder;                                     // 0x34  guess
    bool mbEncoding;                                    // 0x38  guess
    uint32 mEncodedSize;                                // 0x3c  guess
    std::vector<char> mEncoded;                         // 0x40  guess
    void* mDecoder;                                     // 0x4c  guess
    bool mbDecoding;                                    // 0x50  guess
    uint32 mReadPosition;                               // 0x54  guess
    uint32 mDataSize;                                   // 0x58  guess
    std::vector<float> mInput;                          // 0x5c  guess
    std::vector<short> mOutput;                         // 0x68  guess
    uint32 mSampleCount;                                // 0x74  guess
    int mFrameSize;                                     // 0x78  guess
    cRZAutoRefCount<cIGZPersistDBSerialRecord> mSource;  // 0x7c  guess
    cGZSpeexStreamRef mStream;                          // 0x80  guess
    bool mbOpen;                                        // 0x84  guess
    cGZWaveFormat mFormat;                              // 0x88  guess
    bool mbDataIsValid;                                 // 0x9c  guess
    bool mbDataChecked;                                 // 0x9d  guess
};

cGZSpeexCodec::~cGZSpeexCodec() {}

bool cGZSpeexCodec::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x4d4df5aa:  // guess: cIGZSpeexCodec id
        *out = static_cast<cIGZSpeexCodec*>(this);
        AddRef();
        return true;
    case 1:
    case 0x3afd825f:  // guess: cIGZSndDataSource id
        *out = static_cast<cIGZSndDataSource*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZSpeexCodec::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cGZSpeexCodec::EncodeBegin(cIGZOStream* stream, eSpeexMode mode, uint32 dataSize) {
    if (!mbEncoding) {
        switch (mode) {
        case kNarrowBand:
            mMode = &speex_nb_mode;
            break;
        case kWideBand:
            mMode = &speex_wb_mode;
            break;
        case kUltraWideBand:
            mMode = &speex_uwb_mode;
            break;
        }
        mEncoder = speex_encoder_init(mMode);
        if (mEncoder) {
            mDataSize = dataSize;
            speex_encoder_ctl(mEncoder, 3, &mFrameSize);
            mInput.resize(mFrameSize);
            mSampleCount = 0;
            speex_bits_init(&mBits);
            mbEncoding = WriteHeader(stream);
            return mbEncoding;
        }
    }
    return false;
}

bool cGZSpeexCodec::EncodeEnd(cIGZOStream* stream) {
    if (!mbEncoding)
        return false;
    WriteFrame(stream);
    mbEncoding = false;
    if (mEncoder) {
        speex_encoder_destroy(mEncoder);
        mEncoder = 0;
    }
    speex_bits_destroy(&mBits);
    return true;
}

bool cGZSpeexCodec::Write(cIGZOStream* stream, short* samples, uint32 count) {
    if (!mbEncoding)
        return false;
    for (; count; count--) {
        if (mSampleCount >= (uint32)mFrameSize) {
            WriteFrame(stream);
            mSampleCount = 0;
        }
        mInput[mSampleCount] = *samples++;
        mSampleCount++;
    }
    return true;
}

bool cGZSpeexCodec::DecodeBegin(cIGZIStream* stream) {
    if (mbDecoding)
        return true;
    if (ReadHeader(stream)) {
        mDecoder = speex_decoder_init(mMode);
        if (mDecoder) {
            mOutput.resize(mFrameSize);
            mSampleCount = 0;
            speex_bits_init(&mBits);
            mbDecoding = true;
            return true;
        }
    }
    return false;
}

bool cGZSpeexCodec::DecodeEnd() {
    if (mbDecoding) {
        mbDecoding = false;
        if (mDecoder) {
            speex_decoder_destroy(mDecoder);
            mDecoder = 0;
        }
        speex_bits_destroy(&mBits);
    }
    return true;
}

// Not matching yet
bool cGZSpeexCodec::Read(cIGZIStream* stream, short* samples, uint32& count) {
    uint32 remaining = count;
    count = 0;
    if (mbDecoding) {
        if (!remaining)
            return true;
        do {
            if (mSampleCount) {
                uint32 length = mSampleCount < remaining ? mSampleCount : remaining;
                memmove(samples + count, &mOutput[mReadPosition], length * 2);
                count += length;
                mReadPosition += length;
                mSampleCount -= length;
                remaining -= length;
                if (!remaining)
                    return true;
            }
        } while (ReadFrame(stream));
    }
    return false;
}

bool cGZSpeexCodec::Open() {
    if (mSource) {
        if (IsOpen()) {
            DecodeEnd();
            if (mSource)
                mSource->SetPosition(0);
            mbOpen = false;
        }
        mSource->QueryInterface(0x51b11bd, mStream.AsPPVoid());
        if (mStream && DecodeBegin(mStream)) {
            RZMemset(&mFormat, 0, sizeof(mFormat));
            mFormat.nChannels = 1;
            mFormat.nBlockAlign = 2;
            mFormat.wBitsPerSample = 16;
            switch (mMode->modeID) {
            case 0:
                mFormat.nSamplesPerSec = 8000;
                break;
            case 1:
                mFormat.nSamplesPerSec = 16000;
                break;
            case 2:
                mFormat.nSamplesPerSec = 32000;
                break;
            }
            mFormat.nAvgBytesPerSec = mFormat.nSamplesPerSec << 4;
            mbOpen = true;
            return true;
        }
    }
    return false;
}

bool cGZSpeexCodec::Close() {
    DecodeEnd();
    if (mSource)
        mSource->AsStreamedRecord()->Close();
    mbOpen = false;
    return true;
}

bool cGZSpeexCodec::IsOpen() {
    return mbOpen;
}

uint32 cGZSpeexCodec::GetSize() {
    if (IsOpen())
        return mDataSize;
    return 0;
}

uint32 cGZSpeexCodec::ReadPart(unsigned char* buffer, uint32 size) {
    if (IsOpen()) {
        uint32 count = size >> 1;
        Read(mStream, (short*)buffer, count);
        return count * 2;
    }
    return 0;
}

cGZWaveFormat* cGZSpeexCodec::GetWaveFormat() {
    return &mFormat;
}

bool cGZSpeexCodec::DataIsValid() {
    if (mbDataIsValid)
        return true;
    if (mbDataChecked)
        return false;
    SetDataIsValid(Open());
    return mbDataIsValid;
}

bool cGZSpeexCodec::SetDataIsValid(bool valid) {
    mbDataIsValid = valid;
    mbDataChecked = true;
    return true;
}
