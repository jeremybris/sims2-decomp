// cGZExpatTester: a handler for every expat callback interface that only converts its arguments.
#include <ctype.h>
#include "cRZString.h"

// guess: class layout and most method names are inferred from behaviour and from the Mac version.

class cIGZExpatContentHandler : public cIGZUnknown {
public:
    virtual bool HandleStartElement(const char* name, const char** attributes, unsigned long count,
                                    unsigned long idIndex) = 0;
    virtual bool HandleEndElement(const char* name) = 0;                        // guess
    virtual bool HandleCharData(const char* data, unsigned long length) = 0;
    virtual bool HandleStartCdataSection() = 0;                                 // guess
    virtual bool HandleEndCdataSection() = 0;                                   // guess
    virtual bool HandleUnknownEncoding(void* data, const char* name, void* info) = 0;  // guess
    virtual bool HandleUnknown09() = 0;                                         // guess
    virtual bool HandleStartNamespaceDecl(const char* prefix, const char* uri) = 0;    // guess: slot
    virtual bool HandleEndNamespaceDecl(const char* prefix) = 0;                // guess
};
class cIGZExpatCommentHandler : public cIGZUnknown {};
class cIGZExpatDefaultHandler : public cIGZUnknown {
public:
    virtual bool HandleDefault(const char* data, unsigned long length) = 0;
};
class cIGZExpatDtdHandler : public cIGZUnknown {};
class cIGZExpatExternalEntityReferenceHandler : public cIGZUnknown {};
class cIGZExpatProcessingInstructionHandler : public cIGZUnknown {};

class cGZExpatTester : public cIGZExpatContentHandler,
                       public cIGZExpatCommentHandler,
                       public cIGZExpatDefaultHandler,
                       public cIGZExpatDtdHandler,
                       public cIGZExpatExternalEntityReferenceHandler,
                       public cIGZExpatProcessingInstructionHandler {
public:
    cGZExpatTester();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleStartElement(const char* name, const char** attributes, unsigned long count,
                                    unsigned long idIndex);
    virtual bool HandleCharData(const char* data, unsigned long length);
    virtual bool HandleStartNamespaceDecl(const char* prefix, const char* uri);
    virtual ~cGZExpatTester() {}
    virtual bool HandleDefault(const char* data, unsigned long length);

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZExpatTester::cGZExpatTester() : mRefCount(0) {}

bool cGZExpatTester::HandleStartElement(const char* name, const char** attributes, unsigned long count,
                                        unsigned long idIndex) {
    while (attributes && *attributes) {
        cRZString key(*attributes);
        attributes++;
        if (!attributes)
            return false;
        cRZString value(*attributes);
        attributes++;
    }
    return true;
}

bool cGZExpatTester::HandleCharData(const char* data, unsigned long length) {
    for (unsigned long i = 0; i < length; i++)
        isspace(data[i]);
    return true;
}

bool cGZExpatTester::HandleStartNamespaceDecl(const char* prefix, const char* uri) {
    cRZString prefixText(prefix);
    cRZString uriText(uri);
    return true;
}

bool cGZExpatTester::HandleDefault(const char* data, unsigned long length) {
    cRZString text;
    text.FromChar(data, length);
    return true;
}
