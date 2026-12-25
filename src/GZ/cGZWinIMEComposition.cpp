#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZFont : public cIGZUnknown {};  // guess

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
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual cIGZUnknown* GetRenderer();                // guess
    virtual void ReleaseRenderer(cIGZUnknown* renderer);  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage();  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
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
    virtual void Win21();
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
    virtual void Win64();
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
    virtual void Win78();
    virtual void SetID(uint32 id);                  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetWinFlag(long flag, long value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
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
    virtual void Win105();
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
    virtual void Win120();
    virtual void Win121();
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
    virtual void Win134();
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
    virtual void Win165();
    virtual void Win166();
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    bool IsVisible();
    bool IsOnTop();
    void BringToTop();
    void SendToBottom();

    cIGZWinMgr* mpWinMgr;  // 0x04  guess
    char mUnknown08[0xf0];  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {
public:
    virtual void Edit3();
    virtual void Edit4();
    virtual void Edit5();
    virtual void Edit6();
    virtual void Edit7();
    virtual void Edit8();
    virtual void Edit9();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void Edit47();
    virtual void Edit48();
    virtual void Edit49();
    virtual void Edit50();
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Edit81();
    virtual void SetFlag82(long flag);  // guess
    virtual void Edit83();
    virtual void SetFlag84(long flag);  // guess
    virtual void GetText();                                        // guess
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual void SetFontColorEntry(long which, uint32 color);             // guess
    virtual void SetCaretColor(const uint32& color);               // guess
    virtual void Edit90();                                         // guess
    virtual void Edit91();                                         // guess
    virtual void Edit92();                                         // guess
    virtual void Edit93();                                         // guess
    virtual void Edit95(uint32 value);
    virtual void Edit96(uint32 value);
    virtual void Edit97();                                         // guess
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetText();
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual void SetFontColorEntry(long which, uint32 color);             // guess
    virtual void SetCaretColor(const uint32& color);
    virtual void Edit90();
    virtual void Edit91();
    virtual void Edit92();
    virtual void Edit93();
    virtual void Edit95(uint32 value);
    virtual void Edit96(uint32 value);
    virtual void Edit97();

    char mUnknownFC[0xcc];   // guess
    uint32 mTextGutterX;     // 0x1c8  guess
    uint32 mTextGutterY;     // 0x1cc  guess
    char mUnknown1D0[0x40];  // guess
    cIGZFont* mpFont;        // 0x210  guess
    char mUnknown214[0x84];  // guess
    bool mbUnknown298;       // guess
    char mUnknown299[0x7b];  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cIGZWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory3();                  // guess
    virtual void Factory4();                  // guess
    virtual cIGZFont* GetFont(uint32 id);     // guess
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef() { Release(); }
    cIGZWinFactory* operator->() const { return static_cast<cIGZWinFactory*>(mPtr); }
};

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();                                               // guess
    virtual void Server04();                                               // guess
    virtual bool AddNotification(void* target, uint32 type);               // guess
    virtual bool RemoveNotification(void* target, uint32 type);            // guess
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
    cIGZMessageServer2* operator->() const { return static_cast<cIGZMessageServer2*>(mPtr); }
};

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cIGZUnknown* other);
    void** AsPPVoid() {
        if (mPtr) {
            cIGZUnknown* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    operator cIGZUnknown*() const { return mPtr; }
    cIGZUnknown* operator->() const { return mPtr; }
    cIGZUnknown* mPtr;  // guess
};

class cIGZWinIMEComposition : public cIGZUnknown {
public:
    virtual void Composition03();                                        // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetText();                                              // guess
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual bool SetCompositionFontColor(long which, uint32 color);
    virtual void SetCaretColor(const uint32& color);                     // guess
    virtual void SetCaretColorValue(uint32 color);                       // guess
    virtual void Composition12();                                        // guess
    virtual void Composition13();                                        // guess
    virtual void Composition14();                                        // guess
    virtual void Composition15();                                        // guess
    virtual uint32 GetTextGutterX();
    virtual void SetTextGutterX(uint32 gutter);
    virtual uint32 GetTextGutterY();
    virtual void SetTextGutterY(uint32 gutter);
    virtual void Composition20();                                        // guess
    virtual void Composition21();
    virtual void Composition22();
    virtual void Composition23();
    virtual void Composition24();
    virtual void Composition25();
    virtual void Composition26();
    virtual void Composition27();
    virtual void Composition28();
    virtual void Composition29();
    virtual void SetWindowPosition();                                    // guess
    virtual void SetWindowColors();

    uint32 mUnknown04;  // guess
};

class cGZWinIMEComposition : public cIGZWinIMEComposition, public cGZWinTextEdit {
public:
    cGZWinIMEComposition();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetText();
    virtual void SetFont(cIGZFont* font);
    virtual bool GetCompositionFontColor(long which, uint32& color);
    virtual bool SetCompositionFontColor(long which, uint32 color);
    virtual void SetCaretColor(const uint32& color);
    virtual void SetCaretColorValue(uint32 color);
    virtual void Composition12();
    virtual void Composition13();
    virtual void Composition14();
    virtual void Composition15();
    virtual uint32 GetTextGutterX();
    virtual void SetTextGutterX(uint32 gutter);
    virtual uint32 GetTextGutterY();
    virtual void SetTextGutterY(uint32 gutter);
    virtual void Composition20();

    uint32 mCompositionColors[8];       // 0x31c  guess
    cRendererHolder mRenderer;          // 0x33c  guess
    cRendererHolder mRendererService;   // 0x340  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinIMEComposition::cGZWinIMEComposition() {}

bool cGZWinIMEComposition::QueryInterface(uint32 id, void** out) {
    if (id == 0x2ac44a90) {
        *out = this;
        AddRef();
        return true;
    }
    return cGZWinTextEdit::QueryInterface(id, out);
}

uint32 cGZWinIMEComposition::AddRef() {
    return cGZWinTextEdit::AddRef();
}

uint32 cGZWinIMEComposition::Release() {
    return cGZWinTextEdit::Release();
}

bool cGZWinIMEComposition::Init() {
    if (!IsVisible()) {
        SetWinFlag(0x10000, 1);
        SetID(0xac57ece);
        SetFlag82(0x200);
        SetFlag84(0x10);
        SetFlag84(1);
        mbUnknown298 = true;
        SetFlag84(0x1000);
        SetTextGutterX(0);
        SetTextGutterY(0);
        if (!mpFont) {
            cWinFactoryRef factory;
            if (factory.mPtr) SetFont(factory->GetFont(0x68963c4c));
        }
        cGZWinTextEdit::Init();
        mRenderer = mpWinMgr->GetRenderer();
        if (mRenderer) mRenderer->QueryInterface(0x231a1c57, mRendererService.AsPPVoid());
        SetWindowColors();
        SetWindowPosition();
        BringToTop();
        cMessageServerRef server;
        if (server.mPtr) {
            server->AddNotification(static_cast<cGZWin*>(this), 0x2ac44c14);
            server->AddNotification(static_cast<cGZWin*>(this), 0x2ac44c1a);
            server->AddNotification(static_cast<cGZWin*>(this), 0x2ac44c1b);
        }
    }
    return true;
}

bool cGZWinIMEComposition::Shutdown() {
    if (IsVisible()) {
        if (IsOnTop()) SendToBottom();
        if (mRenderer.mPtr) {
            mpWinMgr->ReleaseRenderer(mRenderer.mPtr);
            mRenderer = 0;
        }
        mRendererService = 0;
        cMessageServerRef server;
        if (server.mPtr) {
            server->RemoveNotification(static_cast<cGZWin*>(this), 0x2ac44c14);
            server->RemoveNotification(static_cast<cGZWin*>(this), 0x2ac44c1a);
            server->RemoveNotification(static_cast<cGZWin*>(this), 0x2ac44c1b);
        }
    }
    return cGZWinTextEdit::Shutdown();
}

void cGZWinIMEComposition::GetText() {
    cGZWinTextEdit::GetText();
}

void cGZWinIMEComposition::SetFont(cIGZFont* font) {
    cGZWinTextEdit::SetFont(font);
}

bool cGZWinIMEComposition::GetCompositionFontColor(long which, uint32& color) {
    if (which < 8) return cGZWinTextEdit::GetCompositionFontColor(which, color);
    return false;
}

bool cGZWinIMEComposition::SetCompositionFontColor(long which, uint32 color) {
    if (which < 8) {
        cGZWinTextEdit::SetFontColorEntry(which, color);
        mCompositionColors[which] = color;
        return true;
    }
    return false;
}

void cGZWinIMEComposition::SetCaretColor(const uint32& color) {
    cGZWinTextEdit::SetCaretColor(color);
}

void cGZWinIMEComposition::SetCaretColorValue(uint32 color) {
    cGZWinTextEdit::SetCaretColor(color);
}

void cGZWinIMEComposition::Composition12() {
    cGZWinTextEdit::Edit90();
}

void cGZWinIMEComposition::Composition13() {
    cGZWinTextEdit::Edit91();
}

void cGZWinIMEComposition::Composition14() {
    cGZWinTextEdit::Edit92();
}

void cGZWinIMEComposition::Composition15() {
    cGZWinTextEdit::Edit93();
}

uint32 cGZWinIMEComposition::GetTextGutterX() {
    return mTextGutterX;
}

void cGZWinIMEComposition::SetTextGutterX(uint32 gutter) {
    cGZWinTextEdit::Edit95(gutter);
}

uint32 cGZWinIMEComposition::GetTextGutterY() {
    return mTextGutterY;
}

void cGZWinIMEComposition::SetTextGutterY(uint32 gutter) {
    cGZWinTextEdit::Edit96(gutter);
}

void cGZWinIMEComposition::Composition20() {
    cGZWinTextEdit::Edit97();
}
