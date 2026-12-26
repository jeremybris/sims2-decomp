#include <string.h>

#include "IGZUnknown.h"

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
    enum eState {  // guess
        kStateContent = 0,
        kStateElementTag = 1,
        kStateProcessingInstruction = 2,
        kStateCData = 3
    };

    ~cGZXmlWriter();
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

    bool CloseCurrentElement();
    bool WriteIndent();
    bool WriteEscapedString(const char* text);

    uint32 mRefCount;    // 0x04  guess
    bool mbUnknown8;     // 0x08  guess
    bool mbInline;       // 0x09  guess
    int mState;          // 0x0c  guess
    int mDepth;          // 0x10  guess
    uint32 mUnknown14;   // 0x14  guess
};

uint32 cGZXmlWriter::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cGZXmlWriter::WriteXmlHeader() {
    if (BeginProcessingInstruction("xml") && AppendAttribute("version", "1.0")
        && AppendAttribute("encoding", "UTF-8")) {
        if (!EndProcessingInstruction())
            return false;
        return true;
    }
    return false;
}

bool cGZXmlWriter::BeginElement(const char* name) {
    if (CloseCurrentElement() && WriteIndent() && Write("<", 1) && Write(name, strlen(name))) {
        mDepth++;
        mState = kStateElementTag;
        mbInline = true;
        return true;
    }
    return false;
}

bool cGZXmlWriter::EndElement(const char* name) {
    mDepth--;
    switch (mState) {
    case kStateCData:
        CloseCurrentElement();
    case kStateContent:
        if (!mbInline && !WriteIndent())
            return false;
        mbInline = false;
        return Write("</", 2) && Write(name, strlen(name)) && Write(">", 1);
    case kStateElementTag:
        mState = kStateContent;
        mbInline = false;
        return Write("/>", 2);
    case kStateProcessingInstruction:
    default:
        return false;
    }
}

bool cGZXmlWriter::BeginProcessingInstruction(const char* name) {
    if (CloseCurrentElement() && Write("<?", 2) && Write(name, strlen(name))) {
        mbInline = false;
        mState = kStateProcessingInstruction;
        return true;
    }
    return false;
}

// Not matching yet
bool cGZXmlWriter::EndProcessingInstruction() {
    mbInline = false;
    switch (mState) {
    case kStateProcessingInstruction:
        mState = kStateContent;
        return Write("?>", 2);
    case kStateContent:
    case kStateElementTag:
        mState = kStateContent;
        break;
    case kStateCData:
        return false;
    }
    return false;
}

bool cGZXmlWriter::AppendAttribute(const char* name, const char* value) {
    if (mState != kStateElementTag && mState != kStateProcessingInstruction)
        return false;
    return Write(" ", 1) && Write(name, strlen(name)) && Write("=\"", 2) && WriteEscapedString(value)
        && Write("\"", 1);
}

bool cGZXmlWriter::WriteCharData(const char* text) {
    if (CloseCurrentElement()) {
        if (!WriteEscapedString(text))
            return false;
        return true;
    }
    return false;
}

bool cGZXmlWriter::WriteCDATA(const char* text) {
    if (mState != kStateCData) {
        if (!CloseCurrentElement() || !Write("<![CDATA[", 9))
            return false;
        mState = kStateCData;
    }
    return Write(text, strlen(text));
}

bool cGZXmlWriter::WriteComment(const char* text) {
    const char* start = text;
    if (!CloseCurrentElement() || !Write("<!-- ", 5))
        return false;
    while (*text) {
        if (*text++ == '-') {
            if (start < text && !Write(start, text - start + 1))
                return false;
            while (*text == '-')
                text++;
        }
    }
    if (start < text && !Write(start, text - start))
        return false;
    return Write(" -->", 4) ? true : false;
}
