#include <algorithm>
#include <string>
#include <vector>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual void Message13();
    virtual void* GetVoid2();  // guess
    virtual void Message15();
    virtual void Message16();
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void* GetVoid1();  // guess
};

class cTSWantMessage : public cIGZMessage2 {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x28];
};

template <class T>
class cHTMLRef {  // guess
public:
    cHTMLRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cHTMLRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Server04();
    virtual void Server05();
    virtual void Server06();
    virtual void MessagePost(cIGZMessage2* message, cIGZMessageTarget2* target);  // guess
};

class cGZWinHTML {  // guess
public:
    void Refresh();  // guess
#define W(n) virtual void Win##n##0(); virtual void Win##n##1(); virtual void Win##n##2(); virtual void Win##n##3(); \
    virtual void Win##n##4(); virtual void Win##n##5(); virtual void Win##n##6(); virtual void Win##n##7(); \
    virtual void Win##n##8(); virtual void Win##n##9();
    W(0) W(1) W(2) W(3) W(4) W(5) W(6) W(7) W(8) W(9)
#undef W
    virtual void Win100(); virtual void Win101(); virtual void Win102(); virtual void Win103(); virtual void Win104();
    virtual void Invalidate();  // guess
};

struct cHTMLTag {  // guess
    cRZString mName;  // guess
    uint32 mUnknown20[4];  // guess
    bool mbUnknown30;  // guess
    bool mbUnknown31;  // guess
};

struct cHTMLAnchor {  // guess
    char mUnknown00[0x30];
    cIGZString* mName;  // guess
};

class cHTMLLayoutText;

class cHTMLLayoutRoot {  // guess
public:
    cHTMLLayoutRoot(long a, long b, long c);
    virtual ~cHTMLLayoutRoot();
    virtual void AddChild(cHTMLLayoutText* child);  // guess
    char mData[0x44];
};

class cHTMLDocument;

class cHTMLLayoutText {  // guess
public:
    cHTMLLayoutText(cHTMLDocument* document, cRZString& text, cHTMLTag& tag, uint32 unknown);
    char mData[0x70];
};

bool IsSpaceAt(const cRZString& text, unsigned long position);                    // guess
unsigned long NextPosition(const cRZString& text, unsigned long position);  // guess

class cIHTMLDocument : public cIGZUnknown {
public:
    virtual ~cIHTMLDocument() {}
    virtual cRZString& GetBaseURL() = 0;  // guess
    virtual void SetBaseURL(const cRZString& url) = 0;
    virtual int GetFontSizeTable(unsigned long* sizes, int count) = 0;
    virtual void SetFontSizeTable(const unsigned long* sizes, int count) = 0;
    virtual bool Reparse() = 0;  // guess
    virtual void SetOriginalBaseURL(const cRZString& url) = 0;  // guess
    virtual bool Doc10() = 0;
    virtual bool ParseHTMLDocument() = 0;  // guess
    virtual bool ParseTextDocument() = 0;  // guess
    virtual void Doc13() = 0;
    virtual cHTMLAnchor* FindAnchor(const cIGZString& name) = 0;
    virtual void Doc15() = 0;
    virtual void SetLayoutValid(bool valid) = 0;  // guess
    virtual void Doc17() = 0;
    virtual void Doc18() = 0;
    virtual void InvalidateLayout() = 0;  // guess
    virtual void InvalidateVisual() = 0;  // guess
    virtual unsigned long GetColor21() = 0;  // guess
    virtual unsigned long GetColor22() = 0;  // guess
    virtual void Doc23() = 0;
    virtual void Doc24() = 0;
    virtual void Doc25() = 0;
    virtual void GetDefaultVariableWidthFontInfo(cRZString& name, unsigned long& size) = 0;
    virtual void GetDefaultFixedWidthFontInfo(cRZString& name, unsigned long& size) = 0;
};

class cHTMLImageSource {  // guess
public:
    virtual void ResourceHasBeenDownloaded(const void* job) = 0;
};

class cHTMLDocument : public cIHTMLDocument, public cIGZMessageTarget2, public cHTMLImageSource {
public:
    cHTMLDocument();
    virtual ~cHTMLDocument();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cRZString& GetBaseURL();
    virtual void SetBaseURL(const cRZString& url);
    virtual int GetFontSizeTable(unsigned long* sizes, int count);
    virtual void SetFontSizeTable(const unsigned long* sizes, int count);
    virtual bool Reparse();
    virtual void SetOriginalBaseURL(const cRZString& url);
    virtual bool Doc10();
    virtual bool ParseHTMLDocument();
    virtual bool ParseTextDocument();
    virtual void Doc13();
    virtual cHTMLAnchor* FindAnchor(const cIGZString& name);
    virtual void Doc15();
    virtual void SetLayoutValid(bool valid);
    virtual void Doc17();
    virtual void Doc18();
    virtual void InvalidateLayout();
    virtual void InvalidateVisual();
    virtual unsigned long GetColor21();
    virtual unsigned long GetColor22();
    virtual void Doc23();
    virtual void Doc24();
    virtual void Doc25();
    virtual void GetDefaultVariableWidthFontInfo(cRZString& name, unsigned long& size);
    virtual void GetDefaultFixedWidthFontInfo(cRZString& name, unsigned long& size);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void ResourceHasBeenDownloaded(const void* job);

    void AbortAllImageRequests();                // guess
    void ResetDocument();                        // guess
    void SetParseState(long state);              // guess
    bool ParseSGMLDocument();                    // guess
    void BuildLayout(cRZString& url, cHTMLLayoutRoot* root);  // guess
    void InitTagList();                          // guess
    void FinishLayout();                         // guess
    void ImageLoaded(void* data);                 // guess

    static unsigned long sColor21;  // guess
    static unsigned long sColor22;  // guess
    static unsigned long sColor23;  // guess

    uint32 mUnknown0c;                       // guess
    uint32 mUnknown10;                       // guess
    cHTMLLayoutRoot* mRoot;                  // guess
    uint32 mUnknown18;                       // guess
    long mRefCount;                          // guess
    char mUnknown20[9];                      // guess
    bool mbLayoutValid;                      // guess
    cGZWinHTML* mWindow;                     // guess
    char mUnknown30[0x10];                   // guess
    cRZString mVariableFontName;             // guess
    unsigned long mVariableFontSize;         // guess
    cRZString mFixedFontName;                // guess
    unsigned long mFixedFontSize;            // guess
    char mUnknown88[0x80];                   // guess
    std::vector<cHTMLAnchor*> mAnchors;      // guess
    char mUnknown114[0x20];                  // guess
    long mDocumentType;                      // guess
    char mUnknown138[0x24];                  // guess
    std::string mText;                       // guess
    char mUnknown174[0x2c];                  // guess
    cHTMLTag mCurrentTag;                    // guess
    uint32 mUnknown1d4;                      // guess
    std::vector<cHTMLTag> mTagList;          // guess
    char mUnknown1e4[0x18];                  // guess
    cRZString mBaseURL;                      // guess
    unsigned long mPosition;                 // guess
    char mUnknown220[0xc];                   // guess
    unsigned long mFontSizes[7];             // guess
    cIGZMessageServer2* mMessageServer;      // guess
};

bool cHTMLDocument::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe0eca23a:
        *out = this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIHTMLDocument*>(this));
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cHTMLDocument::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

cRZString& cHTMLDocument::GetBaseURL() {
    return mBaseURL;
}

void cHTMLDocument::SetBaseURL(const cRZString& url) {
    static_cast<std::string&>(mBaseURL) = url;
}

int cHTMLDocument::GetFontSizeTable(unsigned long* sizes, int count) {
    int n = std::min(count, 7);
    std::copy(mFontSizes, mFontSizes + n, sizes);
    std::fill(sizes + n, sizes + count, 0ul);
    return n;
}

void cHTMLDocument::SetFontSizeTable(const unsigned long* sizes, int count) {
    std::copy(sizes, sizes + std::min(count, 7), mFontSizes);
    mFixedFontSize = mVariableFontSize = mFontSizes[3];
}

bool cHTMLDocument::Reparse() {
    mPosition = 0;
    ResetDocument();
    SetParseState(0);
    switch (mDocumentType) {
    case 2:
        return Doc10();
    case 4:
        return ParseSGMLDocument();
    case 1:
    default:
        mText.erase(0);
        mPosition = 0;
        return ParseTextDocument();
    }
}

void cHTMLDocument::SetOriginalBaseURL(const cRZString& url) {
    SetBaseURL(url);
    Reparse();
}

bool cHTMLDocument::ParseHTMLDocument() {
    AbortAllImageRequests();
    ResetDocument();
    SetParseState(0);
    if (mDocumentType != 4)
        return false;
    return ParseSGMLDocument();
}

bool cHTMLDocument::ParseTextDocument() {
    delete mRoot;
    mRoot = new cHTMLLayoutRoot(sColor21, sColor22, sColor23);
    InitTagList();
    mCurrentTag.mbUnknown30 = true;
    BuildLayout(mBaseURL, mRoot);
    mPosition = mBaseURL.size();
    FinishLayout();
    return true;
}

void cHTMLDocument::InitTagList() {
    mTagList.push_back(mCurrentTag);
}

cHTMLAnchor* cHTMLDocument::FindAnchor(const cIGZString& name) {
    for (cHTMLAnchor* anchor : mAnchors) {
        if (anchor->mName->IsEqual(&name, true))
            return anchor;
    }
    return 0;
}

void cHTMLDocument::SetLayoutValid(bool valid) {
    mbLayoutValid = valid;
}

void cHTMLDocument::InvalidateLayout() {
    cHTMLRef<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xae0b7b00);
    mMessageServer->MessagePost(message, this);
}

void cHTMLDocument::InvalidateVisual() {
    cHTMLRef<cTSWantMessage> message(new cTSWantMessage);
    message->SetType(0xae0b7b01);
    mMessageServer->MessagePost(message, this);
}

unsigned long cHTMLDocument::GetColor21() {
    return sColor23;
}

unsigned long cHTMLDocument::GetColor22() {
    return sColor22;
}

void cHTMLDocument::GetDefaultVariableWidthFontInfo(cRZString& name, unsigned long& size) {
    static_cast<std::string&>(name) = mVariableFontName;
    size = mVariableFontSize;
}

void cHTMLDocument::GetDefaultFixedWidthFontInfo(cRZString& name, unsigned long& size) {
    static_cast<std::string&>(name) = mFixedFontName;
    size = mFixedFontSize;
}

bool cHTMLDocument::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xae0b7b01:
        SetLayoutValid(false);
        InvalidateLayout();
        if (mWindow)
            mWindow->Refresh();
        return true;
    case 0xae0b7b00:
        if (mWindow)
            mWindow->Invalidate();
        return true;
    case 0x75758483: {
        message->GetVoid2();
        void* data = message->GetVoid1();
        ImageLoaded(data);
        return true;
    }
    }
    return false;
}

cHTMLDocument::cHTMLDocument() {}  // Not matching yet

cHTMLDocument::~cHTMLDocument() {}  // Not matching yet

void cHTMLDocument::AbortAllImageRequests() {
    while (IsSpaceAt(mBaseURL, mPosition))
        mPosition = NextPosition(mBaseURL, mPosition);
}

void cHTMLDocument::BuildLayout(cRZString& url, cHTMLLayoutRoot* root) {
    root->AddChild(new cHTMLLayoutText(this, url, mCurrentTag, mUnknown1d4));
}

void cHTMLDocument::FinishLayout() {
    if (!mTagList.empty()) {
        mCurrentTag = mTagList.back();
        mTagList.pop_back();
    }
}
