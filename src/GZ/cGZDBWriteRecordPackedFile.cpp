// cGZDBWriteRecordPackedFile: a record being written, in memory or in a temporary file.
#include <string.h>
#include <algorithm>
#include <vector>
#include "cRZString.h"

bool GetTemporaryFileName(cIGZString& name, const char* directory);  // guess
bool DeleteTreeFile(cIGZString& path);                               // guess

class cRZFastAllocator {  // guess
public:
    void* Allocate(uint32 size, uint32 flags);
    void Free(void* ptr);
};

extern cRZFastAllocator gFastAllocator;  // guess

class cIGZFile : public cIGZUnknown {
public:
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
    virtual void File17();
    virtual void File18();
    virtual void File19();
    virtual void File20();
    virtual void File21();
    virtual void File22();
    virtual void File23();
    virtual void File24();
    virtual cIGZString* GetPath() const;  // guess
    virtual void File26();
    virtual void File27();
    virtual void File28();
    virtual void File29();
    virtual void File30();
    virtual void File31();
    virtual void File32();
};

class cRZFile : public cIGZFile {
public:
    cRZFile(const cRZString& path);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZFile();

    char mData[0x98];  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {
public:
    virtual void Serial03();
    virtual void Serial04();
    virtual void Serial05();
    virtual void Serial06();
    virtual void Serial07();
    virtual void Serial08();
    virtual void Serial09();
    virtual void Serial10();
    virtual void Serial11();
    virtual void Serial12();
    virtual void Serial13();
    virtual void Serial14();
    virtual void Serial15();
    virtual void Serial16();
    virtual void Serial17();
    virtual void Serial18();
    virtual void Serial19();
    virtual void Serial20();
    virtual void Serial21();
    virtual void Serial22();
    virtual void Serial23();
    virtual void Serial24();
    virtual void Serial25();
    virtual void Serial26();
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual void Serial28();
    virtual void Serial29();
    virtual void Serial30();
    virtual void Serial31();
    virtual void Serial32();
    virtual void Serial33();
    virtual void Serial34();
    virtual void Serial35();
    virtual void Serial36();
    virtual void Serial37();
    virtual void Serial38();
    virtual void Serial39();
    virtual void Serial40();
    virtual void Serial41();
    virtual void Serial42();
    virtual void Serial43();
    virtual void Serial44();
    virtual void Serial45();
    virtual void Serial46();
    virtual void Serial47();
    virtual void Serial48();
    virtual void Serial49();
    virtual void Serial50();
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual uint32 GetSize();                // guess
    virtual bool SetSize(uint32 size);       // guess
    virtual uint32 GetPosition();            // guess
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SeekRelative(long offset);      // guess
    virtual void Serial57();
    virtual void Serial58();
    virtual void Serial59();
    virtual void Serial60();
    virtual void Serial61();
};

class cIGZPersistDBSegment : public cIGZUnknown {};  // guess: opaque
struct cGZPersistResourceKey;

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual const uint32* GetKey();  // guess
    virtual void Record04();
    virtual uint32 GetAccessFlags();  // guess
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual void Record10();
    virtual void Record11();
    virtual void Record12();
    virtual void Record13();
    virtual void Record14();
    virtual bool QuerySegment(uint32 id, void** out);        // guess
    virtual void SetSegment(cIGZPersistDBSegment* segment);  // guess
    virtual void Record17();
    virtual void Record18();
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

class cIGZDBSegmentPackedFile : public cIGZUnknown {  // guess
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Segment05();
    virtual void Segment06();
    virtual void Segment07();
    virtual void Segment08();
    virtual void Segment09();
    virtual void Segment10();
    virtual void Segment11();
    virtual void Segment12();
    virtual void Segment13();
    virtual void Segment14();
    virtual void Segment15();
    virtual void Segment16();
    virtual void Segment17();
    virtual void Segment18();
    virtual void Segment19();
    virtual void Segment20();
    virtual void Segment21();
    virtual void Segment22();
    virtual void Segment23();
    virtual void Segment24();
    virtual void Segment25();
    virtual void Segment26();
    virtual void Segment27();
    virtual void Segment28();
    virtual void Segment29();
    virtual void Segment30();
    virtual void Segment31();
    virtual void Segment32();
    virtual void Segment33();
    virtual void Segment34();
    virtual void Segment35();
    virtual void Segment36();
    virtual void Segment37();
    virtual void Segment38();
    virtual void Segment39();
    virtual void Segment40();
    virtual void Segment41();
    virtual void Segment42();
    virtual void Segment43();
    virtual void Segment44();
    virtual void Segment45();
    virtual void Segment46();
    virtual void Segment47();
    virtual void Segment48();
    virtual void Segment49();
    virtual void Segment50();
    virtual void Segment51();
    virtual void Segment52();
    virtual void Segment53();
    virtual void Segment54();
    virtual void Segment55();
    virtual bool ReadFileSpan(void* buffer, uint32 position, uint32 size);   // guess
    virtual void Segment57();
    virtual bool WriteFileSpan(void* buffer, uint32 position, uint32 size);  // guess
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
    void** AsPPVoid() { return reinterpret_cast<void**>(&mPtr); }

    T* mPtr;  // guess
};

class cGZDBRecordPackedFile : public cGZPersistDBSerialRecord {  // guess
public:
    virtual void DoPostClose();  // guess
    virtual void SetError(bool error);  // guess
    char mUnknown40[0xc];  // guess
};

class cGZDBWriteRecordPackedFile : public cGZDBRecordPackedFile {
public:
    cGZDBWriteRecordPackedFile();
    virtual bool SetFieldVoid(const void* data, uint32 size);
    virtual uint32 GetSize();
    virtual bool SetSize(uint32 size);
    virtual bool SeekRelative(long offset);
    virtual void DoPostClose();
    virtual bool WriteRecordToParent(unsigned long position, unsigned long size);  // guess

    std::vector<unsigned char> mData;  // 0x4c  guess
    uint32 mPosition;                  // 0x58  guess
    cRZFile* mpFile;                   // 0x5c  guess
    bool mbTriedFile;                  // 0x60  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZDBWriteRecordPackedFile::cGZDBWriteRecordPackedFile() {}

// Not matching yet (callee-saved registers are pushed earlier than in the game)
bool cGZDBWriteRecordPackedFile::SetFieldVoid(const void* data, uint32 size) {
    bool result = false;
    if (GetAccessFlags()) {
        if (mpFile)
            return mpFile->Write(data, size);
        uint32 newPosition = mPosition + size;
        if (static_cast<int>(newPosition) >= 2000000 && !mbTriedFile) {
            {
                cRZString name;
                mbTriedFile = true;
                name.Sprintf("Record_%08x_", *GetKey());
                if (GetTemporaryFileName(name, 0)) {
                    mpFile = new cRZFile(name);
                    if (mpFile->Open(3, 3, 1)
                        && (mpFile->SeekToPosition(0), mpFile->SetLength(0),
                            mpFile->Write(&mData[0], mData.size()))) {
                        mpFile->Write(data, size);
                        mData.resize(0);
                        mPosition = 0;
                        result = true;
                    } else {
                        if (mpFile->IsOpen())
                            mpFile->Close();
                        DeleteTreeFile(*mpFile->GetPath());
                        delete mpFile;
                        mpFile = 0;
                    }
                }
            }
        }
        if (!mpFile) {
            if (mPosition == mData.size() && size < 0x40) {
                for (uint32 i = 0; i < size; i++)
                    mData.push_back(static_cast<const char*>(data)[i]);
            } else {
                if (newPosition > mData.size())
                    mData.resize(mPosition + size, 0);
                memmove(&mData[0] + mPosition, data, size);
            }
            mPosition += size;
            return true;
        }
    }
    return result;
}

uint32 cGZDBWriteRecordPackedFile::GetSize() {
    if (GetAccessFlags()) {
        if (mpFile)
            return mpFile->Length();
        return mData.size();
    }
    return 0;
}

bool cGZDBWriteRecordPackedFile::SetSize(uint32 size) {
    if (GetAccessFlags()) {
        if (mpFile)
            return mpFile->SetLength(size);
        mData.resize(size);
        return true;
    }
    return false;
}

bool cGZDBWriteRecordPackedFile::SeekRelative(long offset) {
    __int64 position = static_cast<__int64>(GetPosition()) + offset;
    if (position >= 0)
        return SeekAbsolute(static_cast<uint32>(position));
    return false;
}

void cGZDBWriteRecordPackedFile::DoPostClose() {
    SetModeBits(0);
    SetSegment(0);
    if (mpFile) {
        if (mpFile->IsOpen()) {
            mpFile->Close();
            DeleteTreeFile(*mpFile->GetPath());
        }
        delete mpFile;
        mpFile = 0;
    }
    mData.clear();
    mPosition = 0;
    mbTriedFile = false;
}

bool cGZDBWriteRecordPackedFile::WriteRecordToParent(unsigned long position, unsigned long size) {
    bool result = false;
    if (GetAccessFlags()) {
        cRZRecordRef<cIGZPersistDBSegment> segment;
        if (QuerySegment(0x656b8f0c, segment.AsPPVoid())) {
            cGZDBSegmentPackedFile* file
                = static_cast<cGZDBSegmentPackedFile*>(static_cast<cGZPersistDBSegment*>(segment.mPtr));
            if (mpFile) {
                uint32 savedPosition = mpFile->Position();
                uint32 offset = 0;
                uint32 filePosition = position;
                char* buffer = static_cast<char*>(gFastAllocator.Allocate(0x4000, 0));
                mpFile->SeekToPosition(0);
                result = true;
                while (offset < size && result) {
                    uint32 count = offset + 0x4000 <= size ? 0x4000 : size - offset;
                    result = mpFile->Read(buffer, count);
                    if (result) {
                        result = file->WriteFileSpan(buffer, filePosition, count);
                        offset += count;
                        filePosition += count;
                    }
                }
                if (buffer)
                    gFastAllocator.Free(buffer);
                mpFile->SeekToPosition(savedPosition);
            } else {
                uint32 count = size > mData.size() ? mData.size() : size;
                result = file->WriteFileSpan(&mData[0], position, count);
            }
        }
    }
    return result;
}
