// cTSWinProcRequiredText: a text field that must be filled in, showing a prompt until the user types.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual uint32 GetID();  // guess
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
    virtual cIGZString& GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void SetNotificationTarget(cIGZWin* target);  // guess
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
    virtual void AddMessageFilter(cIGZUnknown* filter);  // guess
    virtual void RemoveMessageFilter(cIGZUnknown* filter);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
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
    virtual void Invalidate();  // guess
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual int GetTextColor();  // guess
    virtual void SetTextColor(int color);  // guess
    virtual int GetBackColor();  // guess
    virtual void SetBackColor(int color);  // guess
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
    virtual void SetNotification(uint32 flag);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcRequiredText : public cIGZUnknown {  // guess
public:
    virtual void SetBlinkTime(uint32 onTime, uint32 offTime) = 0;  // guess
    virtual void Reset() = 0;                                      // guess
    virtual void GetText(cIGZString& text) = 0;                    // guess
    virtual void SetText(const cIGZString& text) = 0;              // guess
    virtual bool GetTextEditWin(uint32 iid, void** out) = 0;       // guess
    virtual bool HasText() = 0;                                    // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;  // guess
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    void Reset();                                    // guess
    bool Load(cIGZWin* window, uint32 id);           // guess
    bool HasKey(const char* name);                   // guess
    int GetInt(const char* name, int defaultValue);  // guess
    uint32 mUnknown00[9];                            // guess
};

struct cUIStringRef {  // guess
    cUIStringRef() : mData0(0), mData1(0), mData2(0), mData3(0) {}
    uint32 mData0;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cUIString : public cRZString {  // guess
public:
    cUIString(const cUIStringRef& ref);  // guess
    uint32 mUnknown20[5];                // guess
};

bool GetWindowString(cIGZWin* window, uint32 id, cUIStringRef& out);  // guess

class cTSWinProcRequiredText : public cRZWinProc4, public cITSWinProcRequiredText, public cIGZWinMessageFilter {
public:
    cTSWinProcRequiredText();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcRequiredText();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void SetBlinkTime(uint32 onTime, uint32 offTime);
    virtual void Reset();
    virtual void GetText(cIGZString& text);
    virtual void SetText(const cIGZString& text);
    virtual bool GetTextEditWin(uint32 iid, void** out);
    virtual bool HasText();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    bool mUnknown10;                             // guess
    bool mHasText;                               // guess
    uint32 mBlinkOnTime;                         // guess
    uint32 mBlinkOffTime;                        // guess
    uint32 mUnknown1c;                           // guess
    int mTextColor;                              // guess
    int mBackColor;                              // guess
    cRZString mPrompt;                           // guess
    cUIParams mParams;                           // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cRZAutoRefCount<cIGZWinTextEdit> mTextEdit;  // guess
    uint32 mUnknown74;                           // guess
};

cTSWinProcRequiredText::cTSWinProcRequiredText() {}  // guess

cTSWinProcRequiredText::~cTSWinProcRequiredText() {}

bool cTSWinProcRequiredText::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xecc9de0f) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRequiredText*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcRequiredText::onAttach(cIGZWin* window, const cGZMessage& message) {
    bool result = false;
    mWindow = window;
    cIGZWin* dialog = mWindow;
    if (dialog) {
        mParams.Load(dialog, dialog->GetID());
        if (mParams.HasKey("kBlinkOnTime")) mBlinkOnTime = mParams.GetInt("kBlinkOnTime", 0);
        if (mParams.HasKey("kBlinkOffTime")) mBlinkOffTime = mParams.GetInt("kBlinkOffTime", 0);
        cIGZWin* parent = mWindow;
        if (mTextEdit) {
            cIGZWinTextEdit* old = mTextEdit;
            mTextEdit.mPtr = 0;
            old->Release();
        }
        parent->GetChildAs(1, 0x231a1c57, (void**)&mTextEdit.mPtr);
        if (mTextEdit) {
            mTextColor = mTextEdit->GetTextColor();
            mBackColor = mTextEdit->GetBackColor();
            mTextEdit->SetTextColor(-1);
            mTextEdit->SetBackColor(0);
            mPrompt = mTextEdit->AsIGZWin()->GetCaption();
            cUIStringRef ref;
            if (GetWindowString(mTextEdit->AsIGZWin(), 0xb31771a, ref)) {
                mPrompt = cUIString(ref);
                mTextEdit->AsIGZWin()->SetCaption(mPrompt);
            }
            mTextEdit->SetNotification(0x800);
            mTextEdit->SetNotification(0x20000);
            mTextEdit->SetNotification(0x8000);
            mTextEdit->AsIGZWin()->SetNotificationTarget(mWindow);
            mTextEdit->AsIGZWin()->AddMessageFilter(static_cast<cIGZWinMessageFilter*>(this));
            result = true;
        }
    }
    return result;
}

bool cTSWinProcRequiredText::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mUnknown74 = 0;
    if (mTextEdit) mTextEdit->AsIGZWin()->RemoveMessageFilter(static_cast<cIGZWinMessageFilter*>(this));
    mTextEdit = 0;
    mParams.Reset();
    return true;
}

void cTSWinProcRequiredText::SetBlinkTime(uint32 onTime, uint32 offTime) {
    mBlinkOnTime = onTime;
    mBlinkOffTime = offTime;
}

void cTSWinProcRequiredText::Reset() {
    if (mTextEdit) {
        mHasText = false;
        mTextEdit->SetTextColor(-1);
        mTextEdit->SetBackColor(0);
        mTextEdit->AsIGZWin()->SetCaption(mPrompt);
        mTextEdit->Invalidate();
    }
}

void cTSWinProcRequiredText::GetText(cIGZString& text) {
    if (mTextEdit) text = mTextEdit->AsIGZWin()->GetCaption();
}

void cTSWinProcRequiredText::SetText(const cIGZString& text) {
    if (mTextEdit) {
        if (!mTextEdit->AsIGZWin()->GetCaption().IsEqual(text, true)) {
            mTextEdit->SetTextColor(mTextColor);
            mTextEdit->SetBackColor(mBackColor);
            mTextEdit->AsIGZWin()->SetCaption(text);
            mHasText = true;
        }
    }
}

bool cTSWinProcRequiredText::GetTextEditWin(uint32 iid, void** out) {
    return mTextEdit && mTextEdit->QueryInterface(iid, out);
}

bool cTSWinProcRequiredText::HasText() {
    return mTextEdit && mHasText && mTextEdit->AsIGZWin()->GetCaption().Strlen();
}

bool cTSWinProcRequiredText::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 7 || message.mType == 5) {
        if (window && window == mTextEdit->AsIGZWin() && !mHasText) {
            mHasText = true;
            mTextEdit->AsIGZWin()->SetCaption(cRZString());
            mTextEdit->SetTextColor(mTextColor);
            mTextEdit->SetBackColor(mBackColor);
        }
    } else if (message.mType == 0x10) {
        if (window && window == mTextEdit->AsIGZWin()) {
            cRZString text(mTextEdit->AsIGZWin()->GetCaption());
            text.Trim();
            mTextEdit->AsIGZWin()->SetCaption(text);
        }
    }
    return false;
}
