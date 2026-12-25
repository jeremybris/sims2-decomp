#include <algorithm>
#include <string>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZWinHTML;
class cGZWinHTML;
struct cGZMessage {  // guess
    uint32 mType;
    cIGZWinHTML* mUnknown04;
    void* mUnknown08;
    long mUnknown0C;
};

struct cRZSize {  // guess
    long mWidth;
    long mHeight;
};

class cRZRect {  // guess
public:
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
    bool operator==(const cRZRect& other) const;
    bool IsEmpty() const;  // guess
};

class cIGZCursor : public cIGZUnknown {};  // guess

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr3();
    virtual void Mgr4();
    virtual void Mgr5();
    virtual void Mgr6();
    virtual void Mgr7();
    virtual void Mgr8();
    virtual void Mgr9();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWinMgr* GetWindowManager();  // guess
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21(long value);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64(long, long, long, long);
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual long Win78();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& caption);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120(long, long, long);  // guess
    virtual long Win121(long, long, long);  // guess
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual bool Win134(long, long);
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual bool Win165(long event, long id);  // guess
    virtual void Win166();
    virtual bool SendNotification(cIGZWin* target, cGZMessage& message);  // guess
    virtual void PostMessageToWindow(cIGZWin* target, uint32 type, long data1, long data2, long data3);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 AddRef();
    virtual uint32 Release();
    bool IsVisible();

    virtual void Extra169(cIGZWin* target, cGZMessage& message);  // guess
    virtual void Extra170();  // guess
    virtual void Extra171();  // guess
    virtual void Extra172();  // guess
    virtual void Extra173();  // guess

    virtual void Win120(long, long, long);  // guess

    char mUnknown04[0x30];
    cRZRect mUnknown34;  // guess
    char mUnknown44[0x14];
    cIGZWin* mUnknown58;  // guess
    cIGZWin* mParent;  // guess
    char mUnknown60[0x24];
    uint32 mUnknown84;
    char mUnknown88[0x40];
    cRZRect mArea;  // guess
    char mUnknownD8[0x20];
};

class cRZURL {
public:
    cRZURL(const cRZString& url);
    ~cRZURL();
    cRZURL& operator=(const cRZURL& other);
    const cRZString& GetURLString() const;
    void SetRelative(const cRZString& url, const cRZURL& base);  // guess

    char mUnknown00[0x12c];
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();  // guess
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

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZWWWSystem : public cIGZUnknown {
public:
    virtual void WWW03();
    virtual void WWW04();
    virtual void WWW05();
    virtual void WWW06();
    virtual void WWW07();
    virtual void WWW08();
    virtual void WWW09();
    virtual void WWW10();
    virtual void WWW11();
    virtual void WWW12();
    virtual void WWW13();
    virtual void WWW14();
    virtual void WWW15();
    virtual void WWW16();
    virtual void WWW17();
    virtual uint32 LoadDocument(cRZURL& url, cIGZMessageTarget2* target, long preference, void* customData, bool unknown);
    virtual void WWW19();
    virtual void WWW20();
    virtual void WWW21();
    virtual void WWW22();
    virtual void WWW23();
    virtual bool CancelDocumentLoadRequest(uint32 jobID);
};

struct cHTMLElement {  // guess
    char mUnknown00[9];
    bool mbHasPosition;
    cRZRect mRect;
};

struct cHTMLDrawContext {  // guess
    void Prepare();  // guess

    cIGZWin* mWindow;
    uint32 mUnknown04;
    uint32 mUnknown08;
};

class cHTMLLayout {  // guess
public:
    virtual void Layout00();
    virtual void Layout01();
    virtual void Layout02();
    virtual void CalculateSize(cHTMLDrawContext* context);  // guess
    virtual void Position();  // guess
    virtual void Layout05();  // guess
    virtual void Layout06();  // guess
    virtual long Layout07(long, long, long);  // guess

    char mUnknown04[5];
    bool mUnknown09;  // guess
    char mUnknown0A[0xA];
    long mWidth;
    long mHeight;
};

class cHTMLSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual const char* Data();  // guess
    virtual uint32 Length();  // guess
};

class cHTMLDocument : public cIGZUnknown {  // guess
public:
    cHTMLDocument();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Detach();  // guess
    bool Init(cGZWinHTML* owner, cIGZWWWSystem* system, const cRZString& url,
              const cRZString& proportional, const cRZString& fixed);  // guess
    virtual void Document03();
    virtual cHTMLSource* GetSource();  // guess
    virtual void Document05(const cRZString& data);  // guess
    virtual void Document06();
    virtual void Document07();
    virtual void Document08();
    virtual void Document09();
    virtual void Document10();
    virtual void Document11();
    virtual void Document12();
    virtual cHTMLLayout* GetLayout();  // guess
    virtual cHTMLElement* FindAnchor(const cIGZString& name);  // guess
    virtual bool IsLayoutValid();  // guess
    virtual void SetLayoutValid(bool valid);  // guess
    virtual void Document17();
    virtual void StopLoading();  // guess

    char mUnknownData[0x248];  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual void Buffer09();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
};

class cIGZWinScrollBar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();  // guess
    virtual void Bar04();
    virtual void SetPosition(long position);  // guess
    virtual long Bar06();  // guess
    virtual void Bar07(long low, long high);  // guess
    virtual void Bar08();
    virtual void Bar09();
    virtual void Bar10();
    virtual void Bar11();
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual void Bar15(long step, long page);  // guess
    virtual void Bar16();
    virtual void SetImage(const cRZRect& area, cIGZBuffer* buffer, long unknown);  // guess
};

struct cHTTPPage {  // guess
    char mUnknown00[0x98];
    std::string mRedirect;
};

struct HTTPResponse {  // guess
    uint32 mUnknown00;
    long mStatus;
    char mUnknown08[0x10];
    cHTTPPage* mPage;
};

struct cWWWJob {  // guess
    uint32 mID;
    char mUnknown04[0x38];
    std::string mData;
    uint32 mClientJobID;
    HTTPResponse* mResponse;
};

// guess: cRZString constructed from a std::string.
class cRZStdString : public cRZString {  // guess: out-of-line constructor from std::string
public:
    cRZStdString(const std::string& text);
};

cRZString* ExchangePointer(cRZString** target, cRZString* value);  // guess
cHTMLDocument* ExchangePointer(cHTMLDocument** target, cHTMLDocument* value);  // guess

class cIGZWinHTML : public cIGZUnknown {
public:
    virtual void HTML03();
    virtual bool SetWWWSystem(cIGZWWWSystem* system);
    virtual long GetLoadStatus();  // guess
    virtual void GetScrollPosition(long& x, long& y);
    virtual void SetScrollPosition(long x, long y);
    virtual bool GetAnchorPosition(const cIGZString& name, cRZRect& area);
    virtual bool ScrollToAnchor(const cIGZString& name);
    virtual void GetDocumentSize(cRZSize& size);
    virtual bool SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& area);
    virtual bool SetScrollBarImageHorizontal(cIGZBuffer* buffer, const cRZRect& area);
    virtual bool GetScrollBarImageVertical(cIGZBuffer*& buffer, cRZRect& area);
    virtual bool GetScrollBarImageHorizontal(cIGZBuffer*& buffer, cRZRect& area);
    virtual bool GetURL(cRZString& url);
    virtual bool GetNewURL(cRZString& url);
    virtual bool SetURL(const cRZString& url, bool reload);
    virtual bool SetURL(const cRZURL& url, bool reload);
    virtual bool SetBaseURL(const cRZString& url);
    virtual bool SetRelativeURL(const cRZString& url);
    virtual bool GetDocument(std::string& data);
    virtual bool SetDocument(const std::string& data, const cRZString& url);
    virtual void SetMissingImage(const cIGZString& name);  // guess
    virtual bool CancelCurrentLoadRequest();
    virtual bool DoLinkJump(const cIGZString& url);
    virtual void SetFlag(long flag);
    virtual void SetFlags(long flags);
    virtual void ClearFlag(long flag);
    virtual bool IsFlagSet(long flag);
    virtual long GetFlags();
    virtual void GetGutters(long& left, long& top, long& right, long& bottom);
    virtual void SetGutters(long left, long top, long right, long bottom);
    virtual void SetTextSizeTable(const unsigned long* sizes);
    virtual void SetTypefaces(const cIGZString& proportional, const cIGZString& fixed);
};

class cGZWinHTML : public cGZWin, public cIGZWinHTML, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);

    virtual bool SetWWWSystem(cIGZWWWSystem* system);
    virtual long GetLoadStatus();
    virtual void GetScrollPosition(long& x, long& y);
    virtual void SetScrollPosition(long x, long y);
    virtual bool GetAnchorPosition(const cIGZString& name, cRZRect& area);
    virtual bool ScrollToAnchor(const cIGZString& name);
    virtual void GetDocumentSize(cRZSize& size);
    virtual bool SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& area);
    virtual bool SetScrollBarImageHorizontal(cIGZBuffer* buffer, const cRZRect& area);
    virtual bool GetScrollBarImageVertical(cIGZBuffer*& buffer, cRZRect& area);
    virtual bool GetScrollBarImageHorizontal(cIGZBuffer*& buffer, cRZRect& area);
    virtual bool GetURL(cRZString& url);
    virtual bool GetNewURL(cRZString& url);
    virtual bool SetURL(const cRZString& url, bool reload);
    virtual bool SetURL(const cRZURL& url, bool reload);
    virtual bool SetBaseURL(const cRZString& url);
    virtual bool SetRelativeURL(const cRZString& url);
    virtual bool GetDocument(std::string& data);
    virtual bool SetDocument(const std::string& data, const cRZString& url);
    virtual void SetMissingImage(const cIGZString& name);
    virtual bool CancelCurrentLoadRequest();
    virtual bool DoLinkJump(const cIGZString& url);
    virtual void SetFlag(long flag);
    virtual void SetFlags(long flags);
    virtual void ClearFlag(long flag);
    virtual bool IsFlagSet(long flag);
    virtual void GetGutters(long& left, long& top, long& right, long& bottom);
    virtual void SetGutters(long left, long top, long right, long bottom);
    virtual void SetTextSizeTable(const unsigned long* sizes);
    virtual void SetTypefaces(const cIGZString& proportional, const cIGZString& fixed);
    virtual void Win64(long, long, long, long);  // guess
    virtual void Win120(long, long, long);  // guess
    virtual bool Win165(long event, long id);  // guess

    unsigned char InternalSetDocument(const std::string& data, const cRZString& url, bool unknown);
    bool InternalParseNewDocument();  // guess
    void SetHTMLPaintArea();  // guess
    void NotifyLayoutChanged();  // guess
    void SetScrollBarSizes(bool update);  // guess
    void Refresh();  // guess
    void RefreshScrollBars();  // guess
    void RemoveScrollBars(bool vertical, bool horizontal);  // guess
    bool HitTestElement(long element, long x, long y);  // guess

    cHTMLDrawContext mContext;       // guess
    cRZRect mPaintArea;              // guess
    cRZRect mScrollArea;             // guess
    char mUnknown12C[0x10];
    long mUnknown13C;                // guess
    char mUnknown140[0x2c];
    cHTMLDocument* mDocument;        // guess
    cHTMLDocument* mNewDocument;  // guess
    cRZString* mPendingData;  // guess: swapped with an atomic exchange
    char mUnknown178[0x10];
    cIGZCursor* mLinkCursor;         // guess
    cIGZCursor* mArrowCursor;        // guess
    cRZString mMissingImage;         // guess
    long mFlags;                     // guess
    long mGutterLeft;                // guess
    long mGutterTop;                 // guess
    long mGutterRight;               // guess
    long mGutterBottom;              // guess
    char mUnknown1C4[0x10];
    cIGZWinScrollBar* mVerticalBar;  // guess
    cIGZWinScrollBar* mHorizontalBar;  // guess
    cIGZBuffer* mVerticalImage;      // guess
    cIGZBuffer* mHorizontalImage;    // guess
    cRZRect mVerticalImageArea;      // guess
    cRZRect mHorizontalImageArea;    // guess
    char mUnknown204[4];
    cIGZUnknown* mImageCache;        // guess
    char mUnknown20C[4];
    unsigned long mTextSizes[7];     // guess
    cRZURL mBaseURL;                 // guess
    cRZURL mURL;                     // guess
    cRZURL mNewURL;                  // guess
    cIGZWWWSystem* mWWWSystem;       // guess
    long mLoadStatus;                // guess
    uint32 mJobID;                   // guess
    cRZString mProportionalTypeface;  // guess
    cRZString mFixedTypeface;        // guess
};

bool cGZWinHTML::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 1:
    case 0x4a11fd4a:
        *out = static_cast<cIGZWinHTML*>(this);
        break;
    case 0x22ba0121:
        *out = static_cast<cIGZWin*>(this);
        break;
    default:
        return cGZWin::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cGZWinHTML::SetWWWSystem(cIGZWWWSystem* system) {
    if (mWWWSystem != system) {
        if (system) system->AddRef();
        if (mWWWSystem) mWWWSystem->Release();
        mWWWSystem = system;
    }
    return true;
}

long cGZWinHTML::GetLoadStatus() {
    return mLoadStatus;
}

void cGZWinHTML::GetScrollPosition(long& x, long& y) {
    x = mScrollArea.mLeft;
    y = mScrollArea.mTop;
}

void cGZWinHTML::SetScrollPosition(long x, long y) {
    cRZSize size;
    GetDocumentSize(size);
    long oldX, oldY;
    GetScrollPosition(oldX, oldY);
    long width = mScrollArea.mRight - mScrollArea.mLeft;
    long height = mScrollArea.mBottom - mScrollArea.mTop;
    cHTMLLayout* layout = mDocument->GetLayout();
    x = std::max(0L, std::min(x, layout->mWidth - width));
    y = std::max(0L, std::min(y, layout->mHeight - height));
    if (oldX != x || oldY != y) {
        cRZRect* area = &mScrollArea;
        area->mLeft = x;
        area->mRight = x + width;
        area->mTop = y;
        area->mBottom = y + height;
        if (mHorizontalBar) mHorizontalBar->SetPosition(x);
        if (mVerticalBar) mVerticalBar->SetPosition(y);
        Invalidate();
    }
}

bool cGZWinHTML::GetAnchorPosition(const cIGZString& name, cRZRect& area) {
    cHTMLElement* element = mDocument->FindAnchor(name);
    if (element && element->mbHasPosition) {
        area = element->mRect;
        return true;
    }
    return false;
}

bool cGZWinHTML::ScrollToAnchor(const cIGZString& name) {
    cHTMLElement* element = mDocument->FindAnchor(name);
    if (element && element->mbHasPosition) {
        long width = mArea.mRight - mGutterRight - mGutterLeft - mArea.mLeft;
        long height = mArea.mBottom - mGutterBottom - mGutterTop - mArea.mTop;
        long x, y;
        GetScrollPosition(x, y);
        if (element->mRect.mRight > x + width) x += element->mRect.mLeft - element->mRect.mRight + width;
        if (element->mRect.mLeft < x) x = element->mRect.mLeft;
        if (element->mRect.mBottom > y + height) y += element->mRect.mTop - element->mRect.mBottom + height;
        if (element->mRect.mTop < y) y = element->mRect.mTop;
        SetScrollPosition(x, y);
        return true;
    }
    return false;
}

bool cGZWinHTML::GetScrollBarImageVertical(cIGZBuffer*& buffer, cRZRect& area) {
    buffer = mVerticalImage;
    area = mVerticalImageArea;
    return buffer != 0;
}

bool cGZWinHTML::GetScrollBarImageHorizontal(cIGZBuffer*& buffer, cRZRect& area) {
    buffer = mHorizontalImage;
    area = mHorizontalImageArea;
    return buffer != 0;
}

bool cGZWinHTML::GetURL(cRZString& url) {
    url = mURL.GetURLString();
    return !url.empty();
}

bool cGZWinHTML::GetNewURL(cRZString& url) {
    url = mNewURL.GetURLString();
    return !url.empty();
}

bool cGZWinHTML::SetURL(const cRZString& url, bool reload) {
    cRZURL newURL(url);
    return SetURL(newURL, reload);
}

bool cGZWinHTML::SetBaseURL(const cRZString& url) {
    cRZURL newURL(url);
    mBaseURL = newURL;
    return true;
}

bool cGZWinHTML::SetRelativeURL(const cRZString& url) {
    cRZString fullURL;
    fullURL = mURL.GetURLString();
    fullURL.append(url);
    return SetURL(fullURL, false);
}

bool cGZWinHTML::GetDocument(std::string& data) {
    if (!mDocument) return false;
    cHTMLSource* source = mDocument->GetSource();
    data.assign(source->Data(), source->Length());
    return true;
}

bool cGZWinHTML::SetDocument(const std::string& data, const cRZString& url) {
    CancelCurrentLoadRequest();
    return InternalSetDocument(data, url, true);
}

// Not matching yet
void cGZWinHTML::Refresh() {
    cGZMessage message;
    message.mUnknown08 = 0;
    message.mUnknown0C = 0;
    cIGZWinHTML* self = static_cast<cIGZWinHTML*>(this);
    message.mType = 0xe4a85d93;
    message.mUnknown04 = self;
    Extra169(mParent, message);
}

bool cGZWinHTML::CancelCurrentLoadRequest() {
    bool result = true;
    if (mLoadStatus == 1) {
        if (mJobID) {
            mWWWSystem->CancelDocumentLoadRequest(mJobID);
            mJobID = 0;
        } else {
            result = false;
        }
        mLoadStatus = 0;
        cGZMessage message;
        message.mUnknown08 = 0;
        cIGZWinHTML* self = static_cast<cIGZWinHTML*>(this);
        message.mType = 0xe4a85d8f;
        message.mUnknown0C = 1;
        message.mUnknown04 = self;
        SendNotification(mParent, message);
    }
    return result;
}

// Not matching yet
bool cGZWinHTML::SetScrollBarImageHorizontal(cIGZBuffer* buffer, const cRZRect& area) {
    if (buffer) buffer->AddRef();
    if (mHorizontalImage) mHorizontalImage->Release();
    mHorizontalImage = buffer;
    mHorizontalImageArea = area;
    if (buffer) {
        cIGZWinScrollBar* bar = mHorizontalBar;
        if (bar) {
            if (mHorizontalImageArea.IsEmpty())
                mHorizontalBar->SetImage(buffer->GetArea(), buffer, 0);
            else
                mHorizontalBar->SetImage(mHorizontalImageArea, buffer, 0);
        }
    }
    return true;
}

// Not matching yet
bool cGZWinHTML::SetScrollBarImageVertical(cIGZBuffer* buffer, const cRZRect& area) {
    if (buffer) buffer->AddRef();
    if (mVerticalImage) mVerticalImage->Release();
    mVerticalImage = buffer;
    mVerticalImageArea = area;
    if (buffer) {
        cIGZWinScrollBar*& bar = mVerticalBar;
        if (bar) {
            bar->SetImage(mVerticalImageArea.IsEmpty() ? buffer->GetArea() : mVerticalImageArea, buffer, 0);
        }
    }
    return true;
}

void cGZWinHTML::RemoveScrollBars(bool vertical, bool horizontal) {
    bool removed = false;
    if (vertical && mVerticalBar) {
        removed = true;
        Win21((long)mVerticalBar->GetWindow());
        mVerticalBar->Release();
        mVerticalBar = 0;
    }
    if (horizontal && mHorizontalBar) {
        Win21((long)mHorizontalBar->GetWindow());
        mHorizontalBar->Release();
        mHorizontalBar = 0;
        removed = true;
    }
    if (removed) NotifyLayoutChanged();
}

bool cGZWinHTML::HitTestElement(long element, long x, long y) {
    if (!mDocument) return false;
    cHTMLLayout* layout = mDocument->GetLayout();
    if (!layout) return false;
    if (!layout->mUnknown09) return false;
    if (!Win134(x, y)) return false;
    long offsetX = mScrollArea.mLeft - mPaintArea.mLeft + x;
    long offsetY = mScrollArea.mTop - mPaintArea.mTop + y;
    return layout->Layout07(element, offsetX, offsetY) == 2;
}

// Not matching yet
void cGZWinHTML::SetScrollBarSizes(bool update) {
    if (!mDocument) return;
    if (!mDocument->GetLayout()) return;
    cHTMLLayout* layout = mDocument->GetLayout();
    cIGZWinScrollBar*& bar = mVerticalBar;
    if (bar) {
        if (update) {
            long height = mScrollArea.mBottom - mScrollArea.mTop;
            bar->Bar07(0, std::max(layout->mHeight - height, 0L));
            bar->Bar15(layout->mHeight / 20, layout->mHeight / height + 1);
        }
        bar->SetPosition(mScrollArea.mTop);
    }
    if (mHorizontalBar) {
        if (update) {
            long width = mScrollArea.mRight - mScrollArea.mLeft;
            bar->Bar07(0, std::max(layout->mWidth - width, 0L));
            bar->Bar15(layout->mWidth / 15, layout->mWidth / width + 1);
        }
        bar->SetPosition(mScrollArea.mLeft);
    }
}

bool cGZWinHTML::Win165(long event, long id) {
    if (event == 0x887113a3) {
        if (mVerticalBar && id == mVerticalBar->GetWindow()->Win78()) {
            long height = mScrollArea.mBottom - mScrollArea.mTop;
            long top = mVerticalBar->Bar06();
            mScrollArea.mTop = top;
            mScrollArea.mBottom = top + height;
            Invalidate();
        } else if (mHorizontalBar && id == mHorizontalBar->GetWindow()->Win78()) {
            long width = mScrollArea.mRight - mScrollArea.mLeft;
            long left = mHorizontalBar->Bar06();
            mScrollArea.mLeft = left;
            mScrollArea.mRight = left + width;
            Invalidate();
        }
    }
    return true;
}

// Not matching yet
bool cGZWinHTML::Shutdown() {
    if (IsVisible()) {
        CancelCurrentLoadRequest();
        if (mImageCache) {
            mImageCache->Release();
            mImageCache = 0;
        }
        if (mWWWSystem) {
            mWWWSystem->Release();
            mWWWSystem = 0;
        }
        if (mLinkCursor) {
            mLinkCursor->Release();
            mLinkCursor = 0;
        }
        if (mArrowCursor) {
            mArrowCursor->Release();
            mArrowCursor = 0;
        }
        if (mDocument) {
            mDocument->Detach();
            mDocument->Release();
            mDocument = 0;
        }
        if (mNewDocument) {
            mNewDocument->Detach();
            mNewDocument->Release();
            mNewDocument = 0;
        }
        if (mPendingData) {
            mPendingData->Release();
            mPendingData = 0;
        }
        if (mVerticalBar) {
            mVerticalBar->Release();
            mVerticalBar = 0;
        }
        if (mHorizontalBar) {
            mHorizontalBar->Release();
            mHorizontalBar = 0;
        }
        if (mVerticalImage) {
            mVerticalImage->Release();
            mVerticalImage = 0;
        }
        if (mHorizontalImage) {
            mHorizontalImage->Release();
            mHorizontalImage = 0;
        }
        return cGZWin::Shutdown();
    }
    return true;
}

unsigned char cGZWinHTML::InternalSetDocument(const std::string& data, const cRZString& url, bool unknown) {
    cHTMLDocument* doc = new cHTMLDocument;
    doc->AddRef();
    doc->Init(this, mWWWSystem, url, mProportionalTypeface, mProportionalTypeface);
    doc->Document05(cRZString(data));
    cHTMLDocument* old = ExchangePointer(&mNewDocument, doc);
    if (old) {
        old->Detach();
        old->Release();
    }
    if (unknown) {
        return InternalParseNewDocument();
    }
    cGZMessage message;
    message.mType = 0xedf504f4;
    message.mUnknown04 = 0;
    message.mUnknown08 = 0;
    message.mUnknown0C = 0;
    Extra169(this, message);
    return true;
}

bool cGZWinHTML::DoLinkJump(const cIGZString& url) {
    cRZString* str = new cRZString(url);
    if (str) str->AddRef();
    cGZMessage message;
    message.mUnknown0C = 0;
    cIGZWinHTML* self = static_cast<cIGZWinHTML*>(this);
    message.mType = 0xe4a85d91;
    message.mUnknown08 = str;
    message.mUnknown04 = self;
    bool result = SendNotification(mParent, message);
    if (result && (mFlags & 0x20)) {
        SetURL(*str, false);
    }
    if (str) str->Release();
    return result;
}

void cGZWinHTML::GetDocumentSize(cRZSize& size) {
    if (!mDocument) return;
    cHTMLLayout* layout = mDocument->GetLayout();
    if (layout) {
        if (!mDocument->IsLayoutValid()) {
            mContext.Prepare();
            layout->CalculateSize(&mContext);
            layout->Position();
            mDocument->SetLayoutValid(true);
            RefreshScrollBars();
        }
        size.mWidth = layout->mWidth;
        size.mHeight = layout->mHeight;
    } else {
        size.mHeight = 0;
        size.mWidth = 0;
    }
}

void cGZWinHTML::Win120(long a, long b, long c) {
    cGZWin::Win120(a, b, c);
    mUnknown13C = Win121(a, b, c);
}

// Not matching yet
void cGZWinHTML::Win64(long a, long b, long c, long d) {
    long oldHeight = mArea.mBottom - mArea.mTop;
    long oldRight = mArea.mRight;
    long oldLeft = mArea.mLeft;
    cIGZWin::Win64(a, b, c, d);
    SetHTMLPaintArea();
    long oldWidth = oldRight - oldLeft;
    long newWidth = mArea.mRight - mArea.mLeft;
    long newHeight = mArea.mBottom - mArea.mTop;
    if (oldWidth == newWidth && oldHeight == newHeight) {
        if (mUnknown58) mUnknown58->Invalidate();
    } else {
        NotifyLayoutChanged();
    }
}

void cGZWinHTML::SetMissingImage(const cIGZString& name) {
    static_cast<cIGZString&>(mMissingImage) = name;
}

void cGZWinHTML::SetFlag(long flag) {
    if (!(mFlags & flag)) SetFlags(mFlags | flag);
}

void cGZWinHTML::SetFlags(long flags) {
    if (flags != mFlags) mFlags = flags;
}

void cGZWinHTML::ClearFlag(long flag) {
    if (mFlags & flag) SetFlags(mFlags & ~flag);
}

bool cGZWinHTML::IsFlagSet(long flag) {
    return (mFlags & flag) != 0;
}

void cGZWinHTML::GetGutters(long& left, long& top, long& right, long& bottom) {
    left = mGutterLeft;
    top = mGutterTop;
    right = mGutterRight;
    bottom = mGutterBottom;
}

void cGZWinHTML::SetGutters(long left, long top, long right, long bottom) {
    mGutterLeft = left;
    mGutterTop = top;
    mGutterRight = right;
    mGutterBottom = bottom;
    SetHTMLPaintArea();
    NotifyLayoutChanged();
}

void cGZWinHTML::SetTextSizeTable(const unsigned long* sizes) {
    std::copy(sizes, sizes + 7, mTextSizes);
}

void cGZWinHTML::SetTypefaces(const cIGZString& proportional, const cIGZString& fixed) {
    static_cast<cIGZString&>(mProportionalTypeface) = proportional;
    static_cast<cIGZString&>(mFixedTypeface) = fixed;
}

// Not matching yet
bool cGZWinHTML::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0xedf504f4:
        InternalParseNewDocument();
        return true;
    case 0xedf504f5: {
        cRZString* pending = ExchangePointer(&mPendingData, 0);
        cRZString* str = new cRZString(mNewURL.GetURLString(), 0, -1);
        if (str) str->AddRef();
        bool sent;
        {
            cGZMessage notification;
            notification.mType = 0xe4a85d92;
            cIGZWinHTML* self = static_cast<cIGZWinHTML*>(this);
            notification.mUnknown04 = self;
            notification.mUnknown08 = str;
            notification.mUnknown0C = (long)message.mUnknown04;
            sent = SendNotification(mParent, notification);
        }
        if (sent) {
            if (str) str->Release();
        } else {
            if (str) str->Release();
            if (pending && !pending->empty()) {
                std::string data(pending->c_str());
                InternalSetDocument(data, mNewURL.GetURLString(), false);
            } else {
                cRZString error;
                error.Sprintf("An error occurred while processing your request.  Error code: %d\n\n", message.mUnknown0C);
                InternalSetDocument(error, mNewURL.GetURLString(), false);
            }
        }
        if (pending) pending->Release();
        return true;
    }
    default:
        return cGZWin::DoMessage(message);
    }
}

bool cGZWinHTML::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0x75758483) {

    void* update = message->GetVoid2();
    message->Message10();
    cWWWJob* job = (cWWWJob*)message->GetVoid1();
    if (update) {
        if (mLoadStatus == 1) {
            if (!job->mData.empty()) {
                const cRZString& url = mNewURL.GetURLString();
                if (!InternalSetDocument(job->mData, url, false)) return true;
            }
            if (mJobID == job->mID || mJobID == -1) mJobID = 0;
        }
    } else {
        if (mLoadStatus == 1) {
            mLoadStatus = mDocument ? 2 : 0;
            if (job->mID == mJobID || mJobID == -1) mJobID = 0;
        }
        HTTPResponse* response = job->mResponse;
        cHTTPPage* page = response->mPage;
        if (page && !page->mRedirect.empty()) {
            cRZString* old = ExchangePointer(&mPendingData, new cRZStdString(page->mRedirect));
            if (old) old->Release();
        }
        PostMessageToWindow(this, 0xedf504f5, response->mStatus, 0, 0);
    }
    return true;
    }
    return false;
}

void cGZWinHTML::NotifyLayoutChanged() {
    if (mDocument) {
        mDocument->SetLayoutValid(false);
        Invalidate();
        Refresh();
    }
}
