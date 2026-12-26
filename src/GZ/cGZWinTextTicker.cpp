#include <list>
#include "cRZString.h"

struct cGZMessage;

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;

    long Width() const { return mRight - mLeft; }
    long Height() const { return mBottom - mTop; }
};

struct cGZBufferColorType {  // guess
    cGZBufferColorType(long type) : mType(type), mBits(GetBits(type)) {}
    cGZBufferColorType(const cGZBufferColorType& other) : mType(other.mType), mBits(other.mBits) {}
    long GetBits(long type);  // guess

    long mType;  // guess
    long mBits;  // guess
};

class cIGZFont : public cIGZUnknown {
public:
    virtual void Font03(); virtual void Font04(); virtual void Font05(); virtual void Font06();  // guess
    virtual void Font07(); virtual void Font08(); virtual void Font09(); virtual void Font10();  // guess
    virtual void Font11(); virtual void Font12(); virtual void Font13(); virtual void Font14();  // guess
    virtual void Font15(); virtual void Font16(); virtual void Font17(); virtual void Font18();  // guess
    virtual void Font19(); virtual void Font20(); virtual void Font21(); virtual void Font22();  // guess
    virtual void Font23(); virtual void Font24(); virtual void Font25(); virtual void Font26();  // guess
    virtual void Font27(); virtual void Font28(); virtual void Font29(); virtual void Font30();  // guess
    virtual void Font31(); virtual void Font32(); virtual void Font33(); virtual void Font34();  // guess
    virtual void Font35(); virtual void Font36();                                                // guess
    virtual long GetHeight(long first, long second);                                             // guess
    virtual void Font38(); virtual void Font39(); virtual void Font40(); virtual void Font41();  // guess
    virtual void Font42(); virtual void Font43(); virtual void Font44(); virtual void Font45();  // guess
    virtual void Font46(); virtual void Font47(); virtual void Font48();                         // guess
    virtual long GetStringWidth(const char* text, uint32 length);                                // guess
};

class cIGZFontSys : public cIGZUnknown {
public:
    virtual void FontSys03(); virtual void FontSys04(); virtual void FontSys05(); virtual void FontSys06();  // guess
    virtual void FontSys07(); virtual void FontSys08(); virtual void FontSys09(); virtual void FontSys10();  // guess
    virtual void FontSys11(); virtual void FontSys12(); virtual void FontSys13(); virtual void FontSys14();  // guess
    virtual void FontSys15(); virtual void FontSys16(); virtual void FontSys17(); virtual void FontSys18();  // guess
    virtual void FontSys19(); virtual void FontSys20(); virtual void FontSys21(); virtual void FontSys22();  // guess
    virtual void FontSys23(); virtual void FontSys24(); virtual void FontSys25(); virtual void FontSys26();  // guess
    virtual void FontSys27(); virtual void FontSys28(); virtual void FontSys29(); virtual void FontSys30();  // guess
    virtual void FontSys31();                                                                                // guess
    virtual cIGZFont* GetFont(uint32 id);                                                                    // guess
};

cIGZFontSys* GZFontSys();
int GetInputMethodType();

class cIGZBuffer : public cIGZUnknown {
public:
    virtual bool Init(long width, long height, cGZBufferColorType colorType);  // guess
    virtual void Buffer04(); virtual void Buffer05();                          // guess
    virtual bool Lock(uint32 flags);                                           // guess
    virtual bool Unlock(uint32 flags);                                         // guess
    virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10(); virtual void Buffer11();  // guess
    virtual void Buffer12(); virtual void Buffer13(); virtual void Buffer14(); virtual void Buffer15();  // guess
    virtual void Buffer16(); virtual void Buffer17();                                                    // guess
    virtual void Fill(uint32 color, const cRZRect* area);                                                // guess
    virtual void Buffer19(); virtual void Buffer20(); virtual void Buffer21(); virtual void Buffer22();  // guess
    virtual void SetFont(cIGZFont* font);                                                                // guess
};

class cIGZCursor;

class cIGZCursorSource : public cIGZUnknown {
public:
    virtual void Cursor03(); virtual void Cursor04(); virtual void Cursor05();  // guess
    virtual void Cursor06(); virtual void Cursor07(); virtual void Cursor08();  // guess
    virtual cIGZCursor* GetCursor(uint32 id);                                   // guess
};

class cRZStopwatch {
public:
    void Restart();

    char mData[0x18];  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6(); virtual void Win7(); virtual void Win8(); virtual void Win9();  // guess
    virtual void Win10(); virtual void Win11(); virtual void Win12(); virtual void Win13();  // guess
    virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();  // guess
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21();  // guess
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();  // guess
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29();  // guess
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33();  // guess
    virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();  // guess
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41();  // guess
    virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();  // guess
    virtual void Win46(); virtual void Win47(); virtual void Win48();  // guess
    virtual long GetW();  // guess
    virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53();  // guess
    virtual void Win54(); virtual void Win55(); virtual void Win56(); virtual void Win57();  // guess
    virtual void Win58(); virtual void Win59(); virtual void Win60();  // guess
    virtual void SetHeight(long height);  // guess
    virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65();  // guess
    virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69();  // guess
    virtual void Win70(); virtual void Win71(); virtual void Win72(); virtual void Win73();  // guess
    virtual void Win74(); virtual void Win75(); virtual void Win76(); virtual void Win77();  // guess
    virtual void Win78(); virtual void Win79(); virtual void Win80(); virtual void Win81();  // guess
    virtual void Win82(); virtual void Win83(); virtual void Win84(); virtual void Win85();  // guess
    virtual void Win86(); virtual void Win87(); virtual void Win88(); virtual void Win89();  // guess
    virtual void Win90(); virtual void Win91(); virtual void Win92(); virtual void Win93();  // guess
    virtual void Win94(); virtual void Win95(); virtual void Win96(); virtual void Win97();  // guess
    virtual void SetCursor(cIGZCursor* cursor, long flags);  // guess
    virtual void Win99(); virtual void Win100(); virtual void Win101(); virtual void Win102();  // guess
    virtual void Win103(); virtual void Win104(); virtual void Win105(); virtual void Win106();  // guess
    virtual void Win107(); virtual void Win108(); virtual void Win109(); virtual void Win110();  // guess
    virtual void Win111(); virtual void Win112(); virtual void Win113(); virtual void Win114();  // guess
    virtual void Win115();  // guess
    virtual uint32 GetFillColor();  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();
    cIGZCursorSource* GetCursorSource();

    char mUnknown04[0x30];  // guess
    cRZRect mArea;          // 0x34  guess
    char mUnknown44[0xb4];  // guess
};

struct TickerMessage {
    TickerMessage(uint32 id, cIGZString* text, cIGZFont* font, uint32 color, uint32 backColor, uint32 speed,
                  void (*unknownCallback)(uint32, void*), void* unknownData, const cGZMessage* message,
                  void (*callback)(uint32, void*), void* data);  // guess
    virtual ~TickerMessage();

    uint32 mID;            // 0x04  guess
    uint32 mSpeed;         // 0x08  guess
    cIGZString* mpText;    // 0x0c  guess
    cIGZFont* mpFont;      // 0x10  guess
    long mStart;           // 0x14  guess
    uint32 mUnknown18;     // guess
    long mEnd;             // 0x1c  guess
    uint32 mUnknown20;     // guess
    uint32 mColor;         // 0x24  guess
    uint32 mBackColor;     // 0x28  guess
    char mUnknown2C[0x20];  // guess
};

class cIGZWinTextTicker : public cIGZUnknown {
public:
    virtual uint32 AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                              void (*callback)(uint32, void*), void* data);  // guess
    virtual uint32 AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                              const cGZMessage* message);  // guess
    virtual bool RemoveMessage(uint32 id);                 // guess
    virtual bool ClearQueue();                             // guess
    virtual bool SetFont(cIGZFont* font);                  // guess
    virtual void Ticker08(); virtual void Ticker09(); virtual void Ticker10();  // guess
    virtual void Ticker11(); virtual void Ticker12();                           // guess
    virtual void advanceMessage();
    virtual void AddMessageInternal(TickerMessage* message);
};

class cGZWinTextTicker : public cIGZWinTextTicker, public cGZWin {
public:
    cGZWinTextTicker();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                              void (*callback)(uint32, void*), void* data);
    virtual uint32 AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                              const cGZMessage* message);
    virtual bool RemoveMessage(uint32 id);
    virtual bool ClearQueue();
    virtual bool SetFont(cIGZFont* font);
    virtual void advanceMessage();
    virtual void AddMessageInternal(TickerMessage* message);

    uint32 GetNextMessageID();  // guess

    uint32 mUnknownFC;                               // guess
    cRZStopwatch mStopwatch;                         // 0x100  guess
    uint32 mUnknown118;                              // guess
    cIGZBuffer* mpBuffer;                            // 0x11c  guess
    uint32 mScrollSpeed;                             // 0x120  guess
    int mInputMethod;                                // 0x124  guess
    std::list<TickerMessage*>::iterator mCurrent;    // 0x128  guess
    uint32 mUnknown12C;                              // guess
    uint32 mNextID;                                  // 0x130  guess
    cIGZFont* mpFont;                                // 0x134  guess
    cIGZFont* mpCurrentFont;                         // 0x138  guess
    uint32 mColor;                                   // 0x13c  guess
    uint32 mBackColor;                               // 0x140  guess
    std::list<TickerMessage*> mShown;                // 0x144  guess
    std::list<TickerMessage*> mQueue;                // 0x14c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinTextTicker::cGZWinTextTicker() {}

bool cGZWinTextTicker::QueryInterface(uint32 id, void** out) {
    if (id != 0x32f0b3c)
        return cGZWin::QueryInterface(id, out);
    if (!out)
        return false;
    *out = this;
    AddRef();
    return true;
}

uint32 cGZWinTextTicker::AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                                    const cGZMessage* message) {
    if (!mpFont)
        return 0;
    TickerMessage* ticker = new TickerMessage(GetNextMessageID(), text, mpFont, color, backColor, speed, 0, 0,
                                              message, 0, 0);
    mQueue.push_back(ticker);
    return ticker->mID;
}

uint32 cGZWinTextTicker::AddMessage(cIGZString* text, uint32 color, uint32 backColor, uint32 speed,
                                    void (*callback)(uint32, void*), void* data) {
    if (!mpFont)
        return 0;
    TickerMessage* ticker = new TickerMessage(GetNextMessageID(), text, mpFont, color, backColor, speed, 0, 0,
                                              0, callback, data);
    mQueue.push_back(ticker);
    return ticker->mID;
}

bool cGZWinTextTicker::RemoveMessage(uint32 id) {
    for (std::list<TickerMessage*>::iterator it = mQueue.begin(); it != mQueue.end(); ++it) {
        TickerMessage* message = *it;
        if (message->mID == id) {
            mQueue.erase(it);
            delete message;
            return true;
        }
    }
    return false;
}

bool cGZWinTextTicker::ClearQueue() {
    while (!mQueue.empty()) {
        delete mQueue.front();
        mQueue.pop_front();
    }
    while (!mShown.empty()) {
        delete mShown.front();
        mShown.pop_front();
    }
    if (mpBuffer && mpBuffer->Lock(0x8001)) {
        mpBuffer->Fill(GetFillColor(), 0);
        mpBuffer->Unlock(0x8001);
    }
    return true;
}

bool cGZWinTextTicker::SetFont(cIGZFont* font) {
    if (font)
        font->AddRef();
    if (mpFont)
        mpFont->Release();
    mpFont = font;
    return true;
}

void cGZWinTextTicker::advanceMessage() {
    if (!mQueue.empty()) {
        TickerMessage* message = mQueue.front();
        mQueue.erase(mQueue.begin());
        AddMessageInternal(message);
    }
}

void cGZWinTextTicker::AddMessageInternal(TickerMessage* message) {
    if (message) {
        message->mStart = GetW() + 20;
        message->mEnd = GetW() + 20 + mpFont->GetStringWidth(message->mpText->Data(), message->mpText->Strlen());
        mShown.push_back(message);
        if (!mpCurrentFont) {
            mpCurrentFont = message->mpFont;
            mScrollSpeed = message->mSpeed;
            mColor = message->mColor;
            mBackColor = message->mBackColor;
        }
    }
}

bool cGZWinTextTicker::Init() {
    if (IsVisible())
        return true;
    mUnknown118 = 0;
    mStopwatch.Restart();
    SetHeight(mpFont->GetHeight(0, 0));
    if (!mpBuffer->Init(mArea.Width(), mArea.Height(), cGZBufferColorType(3)))
        return false;
    mpBuffer->SetFont(GZFontSys()->GetFont(0x8963f6c));
    if (mpBuffer->Lock(0x8001)) {
        mpBuffer->Fill(GetFillColor(), 0);
        mpBuffer->Unlock(0x8001);
    }
    mCurrent = mShown.end();
    SetCursor(GetCursorSource()->GetCursor(0x12), 0);
    mInputMethod = GetInputMethodType();
    return cGZWin::Init();
}

bool cGZWinTextTicker::Shutdown() {
    ClearQueue();
    while (!mShown.empty()) {
        delete mShown.front();
        mShown.pop_front();
    }
    if (mpFont) {
        mpFont->Release();
        mpFont = 0;
    }
    if (mpBuffer) {
        mpBuffer->Release();
        mpBuffer = 0;
    }
    return cGZWin::Shutdown();
}
