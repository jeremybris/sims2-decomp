// cGZXmlFileWriter: XML writer that sends its output to a file.
#include "cRZAutoRefCount.h"

class cIGZFile : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void File06();
    virtual void File07();
    virtual void File08();
    virtual void File09();
    virtual void File10();
    virtual void File11();
    virtual void File12();
    virtual void File13();
    virtual void File14();
    virtual void File15();
    virtual bool Write(const void* data, uint32 size);  // guess
};

class cIGZXmlWriter : public cIGZUnknown {};

class cIGZXmlFileWriter : public cIGZUnknown {
public:
    virtual void SetOutputFile(cIGZFile* file, bool flag);  // guess
};

class cGZXmlWriter : public cIGZXmlWriter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Writer03();  // guess
    virtual void Writer04();  // guess
    virtual void Writer05();  // guess
    virtual void Writer06();  // guess
    virtual void Writer07();  // guess
    virtual void Writer08();  // guess
    virtual void Writer09();  // guess
    virtual void Writer10();  // guess
    virtual void Writer11();  // guess
    virtual bool WriteData(const void* data, uint32 size);  // guess

    uint32 mUnknown4;  // guess
    bool mbOwnsOutput;  // guess
    char mData[0xf];  // guess
};

class cGZXmlFileWriter : public cGZXmlWriter, public cIGZXmlFileWriter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool WriteData(const void* data, uint32 size);
    virtual void SetOutputFile(cIGZFile* file, bool flag);

    cRZAutoRefCount<cIGZFile> mFile;  // guess
};

bool cGZXmlWriter::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0x8c0f3d0d:  // guess: cIGZXmlWriter
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cGZXmlFileWriter::QueryInterface(uint32 id, void** out) {
    if (id != 0x2c7ea02c)  // guess: cIGZXmlFileWriter
        return cGZXmlWriter::QueryInterface(id, out);
    *out = static_cast<cIGZXmlFileWriter*>(this);
    AddRef();
    return true;
}

bool cGZXmlFileWriter::WriteData(const void* data, uint32 size) {
    return mFile->Write(data, size);
}

void cGZXmlFileWriter::SetOutputFile(cIGZFile* file, bool flag) {
    mFile = file;
    mbOwnsOutput = flag;
}
