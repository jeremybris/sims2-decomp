#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZXmlWriter : public cIGZUnknown {
public:
    virtual bool WriteXmlHeader() = 0;
    virtual bool BeginElement(const char* name) = 0;
    virtual bool EndElement(const char* name) = 0;
    virtual bool BeginProcessingInstruction(const char* name) = 0;
    virtual bool EndProcessingInstruction() = 0;
    virtual bool AppendAttribute(const char* name, const char* value) = 0;
    virtual bool WriteCharData(const char* text) = 0;
    virtual bool WriteCDATA(const char* text) = 0;
    virtual bool WriteComment(const char* text) = 0;
};

class cGZXmlWriter : public cIGZXmlWriter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool WriteXmlHeader();
    virtual bool BeginElement(const char* name);
    virtual bool EndElement(const char* name);
    virtual bool BeginProcessingInstruction(const char* name);
    virtual bool EndProcessingInstruction();
    virtual bool AppendAttribute(const char* name, const char* value);
    virtual bool WriteCharData(const char* text);
    virtual bool WriteCDATA(const char* text);
    virtual bool WriteComment(const char* text);
    virtual bool Write(const char* data, uint32 length);  // guess

    char mUnknown04[0x14];  // guess
};

class cIGZXmlBufferWriter : public cIGZUnknown {
public:
    virtual void Buffer03() = 0;              // guess
    virtual const char* GetBuffer() = 0;      // guess
    virtual uint32 GetBufferLength() = 0;     // guess
};

class cGZXmlBufferWriter : public cGZXmlWriter, public cIGZXmlBufferWriter {
public:
    cGZXmlBufferWriter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(const char* data, uint32 length);
    virtual ~cGZXmlBufferWriter();
    virtual void Buffer03();
    virtual const char* GetBuffer();
    virtual uint32 GetBufferLength();

    cRZString mBuffer;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZXmlBufferWriter::cGZXmlBufferWriter() {}

bool cGZXmlBufferWriter::QueryInterface(uint32 id, void** out) {
    if (id == 0xed50b6ac) {
        *out = static_cast<cIGZXmlBufferWriter*>(this);
        AddRef();
        return true;
    }
    return cGZXmlWriter::QueryInterface(id, out);
}

// Not matching yet
bool cGZXmlBufferWriter::Write(const char* data, uint32 length) {
    mBuffer.append(cRZString(data, length));
    return true;
}

const char* cGZXmlBufferWriter::GetBuffer() {
    return mBuffer.ToChar();
}

uint32 cGZXmlBufferWriter::GetBufferLength() {
    return mBuffer.Strlen();
}
