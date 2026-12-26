#include "cGZWinIMEWindows.h"

struct cGZIMECompositionStringData {
    const wchar_t* mText;       // guess
    const unsigned char* mAttributes;  // guess
    uint32 mLength;             // guess
    uint32 mCursor;             // guess
    uint32 mLanguage;           // guess
};

int ConvertStringEncoding(const void* text, uint32 length, int encoding, cIGZString& out);  // guess
uint32 GetNextCharacterLength(const char* text, uint32 length, int inputType);             // guess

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
        Edit82(0x200);
        ClearFlag(0x10);
        ClearFlag(1);
        mbUnknown298 = true;
        ClearFlag(0x1000);
        SetTextGutterX(0);
        SetTextGutterY(0);
        if (!mpFont) {
            cWinFactoryRef factory;
            if (factory.mPtr) SetFont(factory->GetFont(0x68963c4c));
        }
        cGZWinTextEdit::Init();
        mRenderer = mpWinMgr->GetWin37();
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

void cGZWinIMEComposition::GetTextBuffer(char* buffer, uint32& length) {
    cGZWinTextEdit::GetText(buffer, length);
}

void cGZWinIMEComposition::GetTextString(cIGZString& text) {
    cGZWinTextEdit::GetText(text);
}

const char* cGZWinIMEComposition::GetTextPointer() {
    return mText.c_str();
}

void cGZWinIMEComposition::SetCompositionFlag(long flag) {
    if (!(mCompositionFlags & flag)) Edit83(mCompositionFlags | flag);
}

void cGZWinIMEComposition::SetCompositionFlags(long flags) {
    long oldFlags = mCompositionFlags;
    if (flags != oldFlags) {
        mCompositionFlags = flags;
        if (IsVisible() && ((oldFlags ^ flags) & 1)) {
            if (mCompositionFlags & 1) cGZWinTextEdit::Edit82(0x10);
            else cGZWinTextEdit::ClearFlag(0x10);
        }
    }
}

void cGZWinIMEComposition::ClearCompositionFlag(long flag) {
    if (mCompositionFlags & flag) Edit83(mCompositionFlags & ~flag);
}

bool cGZWinIMEComposition::IsCompositionFlagSet(long flag) {
    return (mCompositionFlags & flag) != 0;
}

long cGZWinIMEComposition::GetCompositionFlags() {
    return mCompositionFlags;
}

// Not matching yet
void cGZWinIMEComposition::SetWindowPosition() {
    if (mRenderer) {
        if (mRendererService) {
            cIGZFont* font = TextEdit()->GetFont();
            if (font) SetFont(font);
            uint32 line, column;
            TextEdit()->Edit75(line, column);
            long x, y;
            TextEdit()->Edit66(line, column, x, y);
            if (x > Renderer()->GetW()) x = Renderer()->GetW();
            if (y > Renderer()->GetH()) y = Renderer()->GetH();
            Renderer()->ConvertCoordinates(mParent, x, y);
            Window().SetPosition(x, y);
        } else {
            long left = 2, top = 2;
            Renderer()->ConvertCoordinates(mParent, left, top);
            Window().SetPosition(left, top);
        }
    } else {
        Window().SetPosition(2, 2);
    }
    Composition20();
    if (mLanguage != 0x14) Window().SetH(Window().GetH() + 2);
}

void cGZWinIMEComposition::SetWindowColors() {
    SetCompositionFontColor(0, Window().MakeColor(0, 0, 0));
    SetCompositionFontColor(1, Window().MakeColor(255, 255, 255));
    SetCompositionFontColor(2, Window().MakeColor(0, 0, 0));
    SetCompositionFontColor(3, Window().MakeColor(255, 255, 255));
    SetCompositionFontColor(4, Window().MakeColor(0, 0, 0));
    SetCompositionFontColor(5, Window().MakeColor(255, 255, 255));
    SetCompositionFontColor(6, Window().MakeColor(255, 0, 0));
    SetCompositionFontColor(7, Window().MakeColor(128, 128, 128));
    mBackgroundColor = Window().MakeColor(255, 255, 255);
    mTextColor = Window().MakeColor(0, 0, 0);
    mSelectedTextColor = Window().MakeColor(0, 0, 0);
    mConvertedColor = Window().MakeColor(192, 0, 0);
    Window().SetFillColor(Window().MakeColor(255, 255, 255));
    if (mRendererService) {
        uint32 color;
        static_cast<cIGZWinTextEdit*>(mRendererService.mPtr)->GetCompositionFontColor(0, color);
        SetFontColorEntry(0, color);
        mTextColor = color;
        mSelectedTextColor = color;
        static_cast<cIGZWinTextEdit*>(mRendererService.mPtr)->GetCompositionFontColor(1, color);
        SetFontColorEntry(1, color);
        mBackgroundColor = color;
        static_cast<cIGZWinTextEdit*>(mRendererService.mPtr)->GetCompositionFontColor(2, color);
        SetFontColorEntry(2, color);
        static_cast<cIGZWinTextEdit*>(mRendererService.mPtr)->GetCompositionFontColor(3, color);
        SetFontColorEntry(3, color);
        static_cast<cIGZWinTextEdit*>(mRendererService.mPtr)->GetCompositionFontColor(4, color);
        SetFontColorEntry(4, color);
        static_cast<cIGZWinTextEdit*>(mRendererService.mPtr)->GetCompositionFontColor(5, color);
        SetFontColorEntry(5, color);
        Window().SetFillColor(Renderer()->GetFillColor());
    }
    if (mLanguage == 0x14) {
        uint32 color;
        Edit().GetCompositionFontColor(4, color);
        SetFontColorEntry(0, color);
        color = GetHighlightFillColor();
        SetFontColorEntry(1, color);
        Window().SetFillColor(color);
    }
}

void cGZWinIMEComposition::SetCompositionString(cGZIMECompositionStringData* data) {
    if (data) {
        if (data->mText) {
            std::wstring wideText(data->mText, data->mLength);
            cRZString text;
            ConvertStringEncoding(wideText.data(), wideText.size(), 16, text);
            long width = mpFont->GetStringWidth(text.data(), text.size()) + mTextGutterX * 2 + 4;
            Window().SetW(width);
            Edit().SetText(text, false);
        }
        if (data->mAttributes) {
            mAttributes.resize(data->mLength);
            for (uint32 i = 0; i < data->mLength; i++) {
                mAttributes[i] = data->mAttributes[i];
                if (mAttributes[i] >= 4) mAttributes[i] = 0;
            }
        }
        SetCompositionCaretPosition(data);
    }
}

void cGZWinIMEComposition::SetCompositionCaretPosition(cGZIMECompositionStringData* data) {
    if (data) {
        uint32 index = 0;
        for (uint32 i = 0; i < data->mCursor; i++)
            index += GetNextCharacterLength(mText.data() + index, mText.size() - index, -2);
        Edit72(index);
    }
}

// Not matching yet
bool cGZWinIMEComposition::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 4:
        if (mRenderer) return Renderer()->DoMessage(message);
        break;
    case 0x2ac44c14:
        SetCompositionCaretPosition((cGZIMECompositionStringData*)message.mData1);
        break;
    case 0x2ac44c1a: {
        cGZIMECompositionStringData* data = (cGZIMECompositionStringData*)message.mData1;
        SetCompositionString(data);
        if (mLanguage != data->mLanguage) {
            mLanguage = data->mLanguage;
            SetWindowColors();
        }
        break;
    }
    case 0x2ac44c1b:
        SetWindowPosition();
        break;
    }
    return cGZWin::DoMessage(message);
}
