// cGZDBRecordBitmapRes: reads a bitmap resource of a module as a record.
#include <windows.h>
#include <string.h>
#include "IGZUnknown.h"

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

class cGZDBRecordBitmapRes : public cGZPersistDBSerialRecord {
public:
    cGZDBRecordBitmapRes();
    virtual bool GetFieldVoid(void* data, uint32 size);
    virtual uint32 GetSize();
    virtual bool Init(HINSTANCE instance, unsigned long id);  // guess
    virtual bool ReadSize(uint32* size);                      // guess
    virtual bool SkipBytes(unsigned long count);

    uint32 mUnknown40;  // guess
    char* mpData;       // 0x44  guess
    uint32 mSize;       // 0x48  guess
    uint32 mPosition;   // 0x4c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZDBRecordBitmapRes::cGZDBRecordBitmapRes() {}

bool cGZDBRecordBitmapRes::GetFieldVoid(void* data, uint32 size) {
    if (mpData && mPosition + size <= mSize) {
        memmove(data, mpData + mPosition, size);
        mPosition += size;
        return true;
    }
    return false;
}

uint32 cGZDBRecordBitmapRes::GetSize() {
    if (mpData)
        return mSize;
    return 0;
}

bool cGZDBRecordBitmapRes::Init(HINSTANCE instance, unsigned long id) {
    if (mpData)
        return false;
    bool result = false;
    HRSRC resource = FindResourceA(instance, MAKEINTRESOURCEA(id), MAKEINTRESOURCEA(2));
    if (resource) {
        mSize = SizeofResource(instance, resource);
        if (mSize) {
            HGLOBAL handle = LoadResource(instance, resource);
            if (handle) {
                mSize += sizeof(BITMAPFILEHEADER);
                mpData = new char[mSize];
                if (mpData) {
                    BITMAPFILEHEADER* header = reinterpret_cast<BITMAPFILEHEADER*>(mpData);
                    header->bfType = 0x4d42;
                    header->bfSize = mSize;
                    header->bfReserved1 = 0;
                    header->bfReserved2 = 0;
                    header->bfOffBits = 0x36;
                    const void* bytes = LockResource(handle);
                    memmove(mpData + sizeof(BITMAPFILEHEADER), bytes, mSize - sizeof(BITMAPFILEHEADER));
                    result = true;
                }
            }
        }
    }
    return result;
}

bool cGZDBRecordBitmapRes::ReadSize(uint32* size) {
    *size = GetSize();
    return true;
}

bool cGZDBRecordBitmapRes::SkipBytes(unsigned long count) {
    if (!mpData)
        return false;
    mPosition += count;
    return true;
}
