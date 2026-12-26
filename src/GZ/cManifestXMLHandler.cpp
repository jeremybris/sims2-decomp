#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZExpatContentHandler : public cIGZUnknown {
public:
    virtual bool StartElement(const char* name, const char** attributes, void* a, void* b);  // guess
    virtual bool EndElement(const char* name);                                               // guess
    virtual bool Characters(const char* text, uint32 length);                                // guess
    virtual void Content06();
    virtual void Content07();
    virtual void Content08();
    virtual void Content09();
    virtual void Content10();
    virtual void Content11();
};

class cIGZExpatCommentHandler : public cIGZUnknown {};
class cIGZExpatDefaultHandler : public cIGZUnknown {};
class cIGZExpatDtdHandler : public cIGZUnknown {};
class cIGZExpatExternalEntityReferenceHandler : public cIGZUnknown {};
class cIGZExpatProcessingInstructionHandler : public cIGZUnknown {};

struct cManifestElement {  // guess
    cManifestElement(long type, const char** attributes);
    ~cManifestElement();

    long mType;       // guess
    cRZString mText;  // guess
    char mUnknown24[8];  // guess
};

class cManifestXMLHandler : public cIGZExpatContentHandler,
                            public cIGZExpatCommentHandler,
                            public cIGZExpatDefaultHandler,
                            public cIGZExpatDtdHandler,
                            public cIGZExpatExternalEntityReferenceHandler,
                            public cIGZExpatProcessingInstructionHandler {
public:
    cManifestXMLHandler();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool StartElement(const char* name, const char** attributes, void* a, void* b);
    virtual bool Characters(const char* text, uint32 length);
    virtual ~cManifestXMLHandler();

    long GetElementType(const char* name);  // guess

    uint32 mRefCount;                       // guess
    char mUnknown1C[8];                     // guess
    std::vector<cManifestElement> mStack;   // guess
    char mUnknown30[0x40];                  // guess
};

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cManifestXMLHandler::cManifestXMLHandler() {}

bool cManifestXMLHandler::QueryInterface(uint32 id, void** out) {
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

uint32 cManifestXMLHandler::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cManifestXMLHandler::StartElement(const char* name, const char** attributes, void* a, void* b) {
    long type = GetElementType(name);
    mStack.push_back(cManifestElement(type, attributes));
    return true;
}

// Not matching yet
bool cManifestXMLHandler::Characters(const char* text, uint32 length) {
    if (!mStack.empty()) {
        cManifestElement& element = mStack.back();
        switch (element.mType) {
        case 1:
        case 0:
            element.mText.append(cRZString(text, length));
            break;
        }
    }
    return true;
}
