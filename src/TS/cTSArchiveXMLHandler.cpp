// cTSArchiveXMLHandler: reads an archive description from XML.
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZExpatContentHandler : public cIGZUnknown {
public:
    virtual bool HandleStartElement(const char* name, const char** attributes, unsigned long a, unsigned long b);
    virtual bool HandleEndElement(const char* name);
    virtual bool HandleCharData(const char* text, unsigned long length);
};

class cIGZExpatCommentHandler : public cIGZUnknown {};
class cIGZExpatDefaultHandler : public cIGZUnknown {};
class cIGZExpatDtdHandler : public cIGZUnknown {};
class cIGZExpatExternalEntityReferenceHandler : public cIGZUnknown {};
class cIGZExpatProcessingInstructionHandler : public cIGZUnknown {};

class cTSArchiveXMLHandler : public cIGZExpatContentHandler,
                             public cIGZExpatCommentHandler,
                             public cIGZExpatDefaultHandler,
                             public cIGZExpatDtdHandler,
                             public cIGZExpatExternalEntityReferenceHandler,
                             public cIGZExpatProcessingInstructionHandler {
public:
    struct ParseContext {  // guess
        ParseContext(unsigned long token, const char** attributes);
        ~ParseContext();

        unsigned long mType;  // guess
        cRZString mText;      // guess
        char mUnknown24[8];   // guess
    };

    cTSArchiveXMLHandler();  // guess
    virtual ~cTSArchiveXMLHandler();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleStartElement(const char* name, const char** attributes, unsigned long a, unsigned long b);
    virtual bool HandleCharData(const char* text, unsigned long length);

    unsigned long GetToken(const char* name);

    uint32 mRefCount;                  // guess
    char mUnknown1C[8];                // guess
    std::vector<ParseContext> mStack;  // guess
    char mUnknown30[0x120 - 0x30];     // guess
};

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cTSArchiveXMLHandler::cTSArchiveXMLHandler() {}

bool cTSArchiveXMLHandler::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x6b6b9cad:
        *out = static_cast<cIGZExpatProcessingInstructionHandler*>(this);
        break;
    case 0x6b6b9ca9:
        *out = static_cast<cIGZExpatCommentHandler*>(this);
        break;
    case 0x6b6b9ca6:
        *out = static_cast<cIGZExpatDefaultHandler*>(this);
        break;
    case 0x4b6b9ca3:
        *out = static_cast<cIGZExpatDtdHandler*>(this);
        break;
    case 0x4b6b9c9f:
        *out = static_cast<cIGZExpatExternalEntityReferenceHandler*>(this);
        break;
    case 0x4b6b9c9b:
    case 1:
        *out = static_cast<cIGZExpatContentHandler*>(this);
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSArchiveXMLHandler::HandleStartElement(const char* name, const char** attributes, unsigned long a,
                                              unsigned long b) {
    unsigned long token = GetToken(name);
    mStack.push_back(ParseContext(token, attributes));
    return true;
}

bool cTSArchiveXMLHandler::HandleCharData(const char* text, unsigned long length) {
    if (!mStack.empty()) {
        ParseContext& context = mStack.back();
        switch (context.mType) {
        case 0:
        case 1:
        case 6:
        case 16:
            break;
        default:
            context.mText.append(cRZString(text, length));
            break;
        }
    }
    return true;
}
