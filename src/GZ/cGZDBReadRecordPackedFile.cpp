#include <string.h>
#include <algorithm>
#include "IGZUnknown.h"

void FastFree(void* ptr);      // guess

class cIGZPersistDBSegment;

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void Serial03(); virtual void Serial04(); virtual void Serial05(); virtual void Serial06();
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
    virtual void Serial52(); virtual void Serial53(); virtual void Serial54();
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SeekRelative(long offset);      // guess
    virtual void Serial57(); virtual void Serial58(); virtual void Serial59(); virtual void Serial60();
    virtual void Serial61();
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void Record03();
    virtual void Record04();
    virtual uint32 GetAccessFlags();  // guess
    virtual void Record06(); virtual void Record07(); virtual void Record08(); virtual void Record09();
    virtual void Record10(); virtual void Record11(); virtual void Record12(); virtual void Record13();
    virtual void Record14();
    virtual bool QuerySegment(uint32 id, void** out);      // guess
    virtual void SetSegment(cIGZPersistDBSegment* segment);  // guess
    virtual void Record17(); virtual void Record18();
};

class cGZPersistDBRecord : public cIGZPersistDBRecord {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistDBRecord();
    virtual void SetModeBits(uint32 flags);  // guess

    uint16 mRefCount;        // guess
    char mRecordData[0x14];  // guess
};

class cRZOStream : public cIGZUnknown {
public:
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

class cIGZPersistDBSegment : public cIGZUnknown {};  // guess: opaque

class cIGZDBSegmentPackedFile : public cIGZUnknown {  // guess
public:
    virtual void Segment03(); virtual void Segment04(); virtual void Segment05(); virtual void Segment06();
    virtual void Segment07(); virtual void Segment08(); virtual void Segment09(); virtual void Segment10();
    virtual void Segment11(); virtual void Segment12(); virtual void Segment13(); virtual void Segment14();
    virtual void Segment15(); virtual void Segment16(); virtual void Segment17(); virtual void Segment18();
    virtual void Segment19(); virtual void Segment20(); virtual void Segment21(); virtual void Segment22();
    virtual void Segment23(); virtual void Segment24(); virtual void Segment25(); virtual void Segment26();
    virtual void Segment27(); virtual void Segment28(); virtual void Segment29(); virtual void Segment30();
    virtual void Segment31(); virtual void Segment32(); virtual void Segment33(); virtual void Segment34();
    virtual void Segment35(); virtual void Segment36(); virtual void Segment37(); virtual void Segment38();
    virtual void Segment39(); virtual void Segment40(); virtual void Segment41(); virtual void Segment42();
    virtual void Segment43(); virtual void Segment44(); virtual void Segment45(); virtual void Segment46();
    virtual void Segment47(); virtual void Segment48(); virtual void Segment49(); virtual void Segment50();
    virtual void Segment51(); virtual void Segment52(); virtual void Segment53(); virtual void Segment54();
    virtual void Segment55();
    virtual bool ReadFileSpan(void* buffer, uint32 position, uint32 size);  // guess
};

class cGZPersistDBSegment : public cIGZPersistDBSegment {};  // guess

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile, public cGZPersistDBSegment {};  // guess

template <class T>
class cRZRecordRef {  // guess
public:
    cRZRecordRef() : mPtr(0) {}
    ~cRZRecordRef() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    void** AsPPVoid() { return reinterpret_cast<void**>(&mPtr); }

    T* mPtr;  // guess
};

class cGZDBRecordPackedFile : public cGZPersistDBSerialRecord {  // guess
public:
    virtual void DoPostClose();         // guess
    virtual void SetError(bool error);  // guess
};

class cGZDBReadRecordPackedFile : public cGZDBRecordPackedFile {
public:
    virtual ~cGZDBReadRecordPackedFile();
    static void operator delete(void* ptr) { FastFree(ptr); }

    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual bool SeekRelative(long offset);
    virtual void DoPostClose();                                              // guess
    virtual void SetError(bool error);
    virtual bool ReadFileSpan(void* buffer, uint32 position, uint32 size);  // guess
    virtual bool ReadBufferSpan(void* buffer, uint32 size);                 // guess
    virtual uint32 BytesInBuffer();                                         // guess

    char mUnknown40[0xc];  // guess
    uint32 mOffset;        // 0x4c  guess
    uint32 mPosition;      // 0x50  guess
    uint32 mLength;        // 0x54  guess
    uint32 mBufferStart;   // 0x58  guess
    uint32 mBufferCount;   // 0x5c  guess
    char mBuffer[0x1000];  // 0x60  guess
};

// Not matching yet
bool cGZDBReadRecordPackedFile::GetFieldVoid(void* data, uint32 size) {
    if (GetAccessFlags() && mPosition + size <= mLength) {
        uint32 buffered = BytesInBuffer();
        if (size > buffered + 0x1000) {
            if (ReadBufferSpan(data, buffered)) {
                size -= buffered;
                if (ReadFileSpan(static_cast<char*>(data) + buffered, mOffset + mPosition, size)) {
                    mPosition += size;
                    return true;
                }
            }
            return false;
        }
        return ReadBufferSpan(data, size);
    }
    SetError(true);
    return false;
}

bool cGZDBReadRecordPackedFile::SetFieldVoid(const void* data, uint32 size) {
    if (GetAccessFlags())
        GetAccessFlags();
    return false;
}

bool cGZDBReadRecordPackedFile::SeekRelative(long offset) {
    if (GetAccessFlags()) {
        uint32 position = mPosition + offset;
        if (position < mLength) {
            mPosition = position;
            return true;
        }
    }
    return false;
}

void cGZDBReadRecordPackedFile::DoPostClose() {
    SetModeBits(0);
    SetSegment(0);
    mPosition = 0;
}

bool cGZDBReadRecordPackedFile::ReadFileSpan(void* buffer, uint32 position, uint32 size) {
    cRZRecordRef<cIGZPersistDBSegment> segment;
    if (QuerySegment(0x656b8f0c, segment.AsPPVoid())) {
        cGZDBSegmentPackedFile* file
            = static_cast<cGZDBSegmentPackedFile*>(static_cast<cGZPersistDBSegment*>(segment.mPtr));
        if (file->ReadFileSpan(buffer, position, size))
            return true;
    }
    SetError(true);
    return false;
}

bool cGZDBReadRecordPackedFile::ReadBufferSpan(void* buffer, uint32 size) {
    while (size) {
        if (mPosition < mBufferStart || mPosition >= mBufferStart + 0x1000) {
            uint32 count = std::min<uint32>(mLength - mPosition, 0x1000);
            if (!ReadFileSpan(mBuffer, mOffset + mPosition, count)) {
                mBufferStart = 0xffffffff;
                SetError(true);
                return false;
            }
            mBufferCount = count;
            mBufferStart = mPosition;
        }
        uint32 offset = mPosition - mBufferStart;
        uint32 count = std::min(size, mBufferCount - offset);
        memmove(buffer, mBuffer + offset, count);
        mPosition += count;
        buffer = static_cast<char*>(buffer) + count;
        size -= count;
    }
    return true;
}

uint32 cGZDBReadRecordPackedFile::BytesInBuffer() {
    if (mBufferCount && mPosition >= mBufferStart && mPosition < mBufferStart + mBufferCount)
        return mBufferStart - mPosition + mBufferCount;
    return 0;
}

cGZDBReadRecordPackedFile::~cGZDBReadRecordPackedFile() {}
