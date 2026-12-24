#include <deque>
#include <stack>
#include "cRZString.h"

// Expat (statically linked C library).
struct XML_ParserStruct;
typedef XML_ParserStruct* XML_Parser;
extern "C" {
int XML_SetEncoding(XML_Parser parser, const char* encoding);
int XML_SetBase(XML_Parser parser, const char* base);
const char* XML_GetBase(XML_Parser parser);
int XML_Parse(XML_Parser parser, const char* text, int length, int isFinal);
int XML_ParseBuffer(XML_Parser parser, int length, int isFinal);
void* XML_GetBuffer(XML_Parser parser, int length);
int XML_GetErrorCode(XML_Parser parser);
const char* XML_ErrorString(int code);
long XML_GetCurrentByteIndex(XML_Parser parser);
int XML_GetCurrentByteCount(XML_Parser parser);
int XML_GetCurrentLineNumber(XML_Parser parser);
int XML_GetCurrentColumnNumber(XML_Parser parser);
void XML_ParserFree(XML_Parser parser);
}

class cIGZExpatContentHandler : public cIGZUnknown {};
class cIGZExpatDtdHandler : public cIGZUnknown {};
class cIGZExpatCommentHandler : public cIGZUnknown {};
class cIGZExpatProcessingInstructionHandler : public cIGZUnknown {};
class cIGZExpatExternalEntityReferenceHandler : public cIGZUnknown {};
class cIGZExpatDefaultHandler : public cIGZUnknown {};

// Owning pointer with copy support, as used by the handler stack.
template <class T>
class cRZExpatHandlerRef {  // guess
public:
    cRZExpatHandlerRef() : mPtr(0) {}
    cRZExpatHandlerRef(const cRZExpatHandlerRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZExpatHandlerRef() {
        if (mPtr) mPtr->Release();
    }
    cRZExpatHandlerRef& operator=(const cRZExpatHandlerRef& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    cRZExpatHandlerRef& operator=(T* other);
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZExpatXmlParser : public cIGZUnknown {
public:
    virtual bool Parse(const char* text, unsigned long length, bool isFinal) = 0;
    virtual void* GetBuffer(unsigned long length) = 0;
    virtual bool ParseBuffer(unsigned long length, bool isFinal) = 0;
    virtual bool SetEncoding(const cIGZString& encoding) = 0;
    virtual bool SetNamespacesEnabled(bool enabled) = 0;
    virtual bool SetContentHandler(cIGZExpatContentHandler* handler) = 0;                                  // guess
    virtual bool SetDtdHandler(cIGZExpatDtdHandler* handler) = 0;                                          // guess
    virtual bool SetCommentHandler(cIGZExpatCommentHandler* handler) = 0;                                  // guess
    virtual bool SetExternalEntityReferenceHandler(cIGZExpatExternalEntityReferenceHandler* handler) = 0;  // guess
    virtual bool SetProcessingInstructionHandler(cIGZExpatProcessingInstructionHandler* handler) = 0;      // guess
    virtual bool SetDefaultHandler(cIGZExpatDefaultHandler* handler) = 0;                                  // guess
    virtual void PushHandlers(const char* name) = 0;
    virtual void PopHandlers() = 0;
    virtual long ErrorCode() = 0;  // guess
    virtual bool GetErrorString(cIGZString& text, unsigned long code) = 0;
    virtual long CurrentByteIndex() = 0;     // guess
    virtual long CurrentByteCount() = 0;     // guess
    virtual long CurrentLineNumber() = 0;    // guess
    virtual long CurrentColumnNumber() = 0;  // guess
    virtual bool SetBase(const cIGZString& base) = 0;
    virtual bool GetBase(cIGZString& base) = 0;
};

class cGZExpatXmlParser : public cIGZExpatXmlParser {
public:
    struct tHandlers {  // guess
        cRZExpatHandlerRef<cIGZExpatContentHandler> mContent;  // guess
        cRZExpatHandlerRef<cIGZExpatDtdHandler> mDtd;  // guess
        cRZExpatHandlerRef<cIGZExpatCommentHandler> mComment;  // guess
        cRZExpatHandlerRef<cIGZExpatProcessingInstructionHandler> mProcessingInstruction;  // guess
        cRZExpatHandlerRef<cIGZExpatExternalEntityReferenceHandler> mExternalEntity;  // guess
        cRZExpatHandlerRef<cIGZExpatDefaultHandler> mDefault;  // guess
    };

    cGZExpatXmlParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Parse(const char* text, unsigned long length, bool isFinal);
    virtual void* GetBuffer(unsigned long length);
    virtual bool ParseBuffer(unsigned long length, bool isFinal);
    virtual bool SetEncoding(const cIGZString& encoding);
    virtual bool SetNamespacesEnabled(bool enabled);
    virtual bool SetContentHandler(cIGZExpatContentHandler* handler);
    virtual bool SetDtdHandler(cIGZExpatDtdHandler* handler);
    virtual bool SetCommentHandler(cIGZExpatCommentHandler* handler);
    virtual bool SetExternalEntityReferenceHandler(cIGZExpatExternalEntityReferenceHandler* handler);
    virtual bool SetProcessingInstructionHandler(cIGZExpatProcessingInstructionHandler* handler);
    virtual bool SetDefaultHandler(cIGZExpatDefaultHandler* handler);
    virtual void PushHandlers(const char* name);
    virtual void PopHandlers();
    virtual long ErrorCode();
    virtual bool GetErrorString(cIGZString& text, unsigned long code);
    virtual long CurrentByteIndex();
    virtual long CurrentByteCount();
    virtual long CurrentLineNumber();
    virtual long CurrentColumnNumber();
    virtual bool SetBase(const cIGZString& base);
    virtual bool GetBase(cIGZString& base);
    virtual ~cGZExpatXmlParser();

    bool CreateParser();
    void SaveErrorInfo();
    long TranslateError(long code);  // guess

    uint32 mRefCount;  // guess
    std::stack<tHandlers> mHandlerStack;  // guess
    cRZExpatHandlerRef<cIGZExpatContentHandler> mContentHandler;  // guess
    cRZExpatHandlerRef<cIGZExpatDtdHandler> mDtdHandler;  // guess
    cRZExpatHandlerRef<cIGZExpatCommentHandler> mCommentHandler;  // guess
    cRZExpatHandlerRef<cIGZExpatProcessingInstructionHandler> mProcessingInstructionHandler;  // guess
    cRZExpatHandlerRef<cIGZExpatExternalEntityReferenceHandler> mExternalEntityHandler;  // guess
    cRZExpatHandlerRef<cIGZExpatDefaultHandler> mDefaultHandler;  // guess
    XML_Parser mParser;  // guess
    uint32 mUnknown38;  // guess
    cRZString mBase;  // guess
    cRZString mEncoding;  // guess
    bool mNamespacesEnabled;  // guess
    long mErrorCode;  // guess
    long mByteIndex;  // guess
    long mByteCount;  // guess
    long mLineNumber;  // guess
    long mColumnNumber;  // guess
};

cGZExpatXmlParser::cGZExpatXmlParser() : mRefCount(0) {}  // guess

bool cGZExpatXmlParser::QueryInterface(uint32 id, void** out) {
    if (id == 0x6b6b01cd) {
        *out = static_cast<cIGZExpatXmlParser*>(this);
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZExpatXmlParser::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZExpatXmlParser::Parse(const char* text, unsigned long length, bool isFinal) {
    if (text && length) {
        if (mParser || CreateParser()) {
            XML_Parse(mParser, text, length, isFinal);
            int error = XML_GetErrorCode(mParser);
            if (error) SaveErrorInfo();
            if (isFinal || !error) {
                XML_ParserFree(mParser);
                mParser = 0;
            }
            return error == 0;
        }
    }
    return false;
}

void* cGZExpatXmlParser::GetBuffer(unsigned long length) {
    if (!mParser) CreateParser();
    return XML_GetBuffer(mParser, length);
}

bool cGZExpatXmlParser::ParseBuffer(unsigned long length, bool isFinal) {
    XML_ParseBuffer(mParser, length, isFinal);
    int error = XML_GetErrorCode(mParser);
    if (error) SaveErrorInfo();
    if (isFinal || !error) {
        XML_ParserFree(mParser);
        mParser = 0;
    }
    return error == 0;
}

bool cGZExpatXmlParser::SetEncoding(const cIGZString& encoding) {
    mEncoding.Copy(encoding);
    if (mParser) XML_SetEncoding(mParser, mEncoding.c_str());
    return true;
}

bool cGZExpatXmlParser::SetNamespacesEnabled(bool enabled) {
    if (!mParser) mNamespacesEnabled = enabled;
    return !mParser;
}

bool cGZExpatXmlParser::SetContentHandler(cIGZExpatContentHandler* handler) {
    mContentHandler = handler;
    return mContentHandler != 0;
}

bool cGZExpatXmlParser::SetDtdHandler(cIGZExpatDtdHandler* handler) {
    mDtdHandler = handler;
    return mDtdHandler != 0;
}

bool cGZExpatXmlParser::SetCommentHandler(cIGZExpatCommentHandler* handler) {
    mCommentHandler = handler;
    return mCommentHandler != 0;
}

bool cGZExpatXmlParser::SetExternalEntityReferenceHandler(cIGZExpatExternalEntityReferenceHandler* handler) {
    mExternalEntityHandler = handler;
    return mExternalEntityHandler != 0;
}

bool cGZExpatXmlParser::SetProcessingInstructionHandler(cIGZExpatProcessingInstructionHandler* handler) {
    mProcessingInstructionHandler = handler;
    return mProcessingInstructionHandler != 0;
}

bool cGZExpatXmlParser::SetDefaultHandler(cIGZExpatDefaultHandler* handler) {
    mDefaultHandler = handler;
    return mDefaultHandler != 0;
}

void cGZExpatXmlParser::PushHandlers(const char* name) {
    tHandlers handlers;
    handlers.mContent = mContentHandler;
    handlers.mDtd = mDtdHandler;
    handlers.mComment = mCommentHandler;
    handlers.mProcessingInstruction = mProcessingInstructionHandler;
    handlers.mExternalEntity = mExternalEntityHandler;
    handlers.mDefault = mDefaultHandler;
    mHandlerStack.push(handlers);
}

void cGZExpatXmlParser::PopHandlers() {
    tHandlers handlers = mHandlerStack.top();
    SetContentHandler(handlers.mContent);
    SetDtdHandler(handlers.mDtd);
    SetCommentHandler(handlers.mComment);
    SetProcessingInstructionHandler(handlers.mProcessingInstruction);
    SetExternalEntityReferenceHandler(handlers.mExternalEntity);
    SetDefaultHandler(mDefaultHandler);
    mHandlerStack.pop();
}

long cGZExpatXmlParser::ErrorCode() {
    if (mParser) mErrorCode = XML_GetErrorCode(mParser);
    return TranslateError(mErrorCode);
}

bool cGZExpatXmlParser::GetErrorString(cIGZString& text, unsigned long code) {
    const char* message = XML_ErrorString(code);
    if (message) text.FromChar(message);
    return message != 0;
}

long cGZExpatXmlParser::CurrentByteIndex() {
    if (mParser) mByteIndex = XML_GetCurrentByteIndex(mParser);
    return mByteIndex;
}

long cGZExpatXmlParser::CurrentByteCount() {
    if (mParser) mByteCount = XML_GetCurrentByteCount(mParser);
    return mByteCount;
}

long cGZExpatXmlParser::CurrentLineNumber() {
    if (mParser) mLineNumber = XML_GetCurrentLineNumber(mParser);
    return mLineNumber;
}

long cGZExpatXmlParser::CurrentColumnNumber() {
    if (mParser) mColumnNumber = XML_GetCurrentColumnNumber(mParser);
    return mColumnNumber;
}

bool cGZExpatXmlParser::SetBase(const cIGZString& base) {
    mBase.Copy(base);
    if (mParser) return XML_SetBase(mParser, mBase.c_str()) != 0;
    return true;
}

bool cGZExpatXmlParser::GetBase(cIGZString& base) {
    if (mParser) {
        const char* text = XML_GetBase(mParser);
        if (text) {
            mBase.FromChar(text);
        } else {
            mBase.clear();
        }
    } else {
        base.Copy(mBase);
    }
    return base.Strlen() != 0;
}
