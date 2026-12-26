#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win006(); virtual void Win007(); virtual void Win008(); virtual void Win009();
    virtual void Win010(); virtual void Win011(); virtual void Win012(); virtual void Win013();
    virtual void Win014(); virtual void Win015(); virtual void Win016(); virtual void Win017();
    virtual void Win018(); virtual void Win019(); virtual void Win020(); virtual void Win021();
    virtual void Win022(); virtual void Win023(); virtual void Win024(); virtual void Win025();
    virtual void Win026(); virtual void Win027(); virtual void Win028(); virtual void Win029();
    virtual void Win030(); virtual void Win031(); virtual void Win032(); virtual void Win033();
    virtual void Win034(); virtual void Win035(); virtual void Win036(); virtual void Win037();
    virtual void Win038(); virtual void Win039(); virtual void Win040(); virtual void Win041();
    virtual void Win042(); virtual void Win043(); virtual void Win044(); virtual void Win045();
    virtual void Win046(); virtual void Win047(); virtual void Win048(); virtual void Win049();
    virtual void Win050(); virtual void Win051(); virtual void Win052(); virtual void Win053();
    virtual void Win054(); virtual void Win055(); virtual void Win056(); virtual void Win057();
    virtual void Win058(); virtual void Win059(); virtual void Win060(); virtual void Win061();
    virtual void Win062(); virtual void Win063(); virtual void Win064(); virtual void Win065();
    virtual void Win066(); virtual void Win067(); virtual void Win068(); virtual void Win069();
    virtual void Win070(); virtual void Win071(); virtual void Win072(); virtual void Win073();
    virtual void Win074(); virtual void Win075(); virtual void Win076(); virtual void Win077();
    virtual void Win078(); virtual void Win079(); virtual void Win080(); virtual void Win081();
    virtual void Win082();
    virtual void SetFlag(long flag, bool value);  // guess
    virtual void Win084(); virtual void Win085(); virtual void Win086(); virtual void Win087();
    virtual void Win088(); virtual void Win089();
    virtual void SetCaption(const cIGZString& caption);  // guess
    virtual void Win091(); virtual void Win092(); virtual void Win093(); virtual void Win094();
    virtual void Win095(); virtual void Win096(); virtual void Win097(); virtual void Win098();
    virtual void Win099(); virtual void Win100(); virtual void Win101(); virtual void Win102();
    virtual void Win103(); virtual void Win104(); virtual void Win105(); virtual void Win106();
    virtual void Win107(); virtual void Win108(); virtual void Win109(); virtual void Win110();
    virtual void Win111(); virtual void Win112();
    virtual void Win113(long value);  // guess
    virtual void Win114(); virtual void Win115(); virtual void Win116(); virtual void Win117();
    virtual void Win118(); virtual void Win119(); virtual void Win120();
    virtual long DoModal(long a, long b, long c);  // guess
    virtual void Win122(); virtual void Win123(); virtual void Win124(); virtual void Win125();
    virtual void Win126(); virtual void Win127(); virtual void Win128(); virtual void Win129();
    virtual void Win130(); virtual void Win131(); virtual void Win132(); virtual void Win133();
    virtual void Win134(); virtual void Win135(); virtual void Win136(); virtual void Win137();
    virtual void Win138(); virtual void Win139(); virtual void Win140(); virtual void Win141();
    virtual void Win142(); virtual void Win143(); virtual void Win144(); virtual void Win145();
    virtual void Win146(); virtual void Win147(); virtual void Win148(); virtual void Win149();
    virtual void Win150(); virtual void Win151(); virtual void Win152(); virtual void Win153();
    virtual void Win154(); virtual void Win155(); virtual void Win156(); virtual void Win157();
    virtual void Win158(); virtual void Win159(); virtual void Win160(); virtual void Win161();
    virtual void Win162(); virtual void Win163(); virtual void Win164(); virtual void Win165();
    virtual void Win166(); virtual void Win167(); virtual void Win168(); virtual void Win169();
    virtual void Win170(); virtual void Win171(); virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    bool IsVisible();

    char mUnknown04[0xf4];  // guess
};

class cIGZWinDlg : public cIGZUnknown {  // guess
};

class cGZWinDlg : public cGZWin, public cIGZWinDlg {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cIGZWinMsgBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                                                             // guess
    virtual bool CreateDlg(const cIGZString& text, uint32 style);                            // guess
    virtual bool CreateMessageDlg(const cIGZString& title, const cIGZString& text, uint32 style);  // guess
    virtual bool DestroyDlg();                                                               // guess
    virtual void DoModalDlg(long a, long b, long c);                                         // guess
};

class cGZWinMsgBox : public cGZWinDlg, public cIGZWinMsgBox {
public:
    cGZWinMsgBox();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual cIGZWin* AsIGZWin();
    virtual bool CreateDlg(const cIGZString& text, uint32 style);
    virtual bool CreateMessageDlg(const cIGZString& title, const cIGZString& text, uint32 style);
    virtual bool DestroyDlg();
    virtual void DoModalDlg(long a, long b, long c);

    cRZString mText;          // guess
    uint32 mStyle;            // guess
    long mResult;             // guess
    cIGZUnknown* mpButton0;   // guess
    cIGZUnknown* mpButton1;   // guess
    cIGZUnknown* mpButton2;   // guess
    cIGZUnknown* mpButton3;   // guess
    long mUnknown138;         // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinMsgBox::cGZWinMsgBox() {}

bool cGZWinMsgBox::QueryInterface(uint32 id, void** out) {
    if (id != 0x57c)
        return cGZWinDlg::QueryInterface(id, out);
    *out = static_cast<cIGZWinMsgBox*>(this);
    AddRef();
    return true;
}

bool cGZWinMsgBox::Shutdown() {
    if (mpButton0) {
        mpButton0->Release();
        mpButton0 = 0;
    }
    if (mpButton1) {
        mpButton1->Release();
        mpButton1 = 0;
    }
    if (mpButton2) {
        mpButton2->Release();
        mpButton2 = 0;
    }
    if (mpButton3) {
        mpButton3->Release();
        mpButton3 = 0;
    }
    SetFlag(1, false);
    Win113(0);
    return cGZWin::Shutdown();
}

cIGZWin* cGZWinMsgBox::AsIGZWin() {
    return this;
}

bool cGZWinMsgBox::CreateDlg(const cIGZString& text, uint32 style) {
    static_cast<cIGZString&>(mText) = text;
    mStyle = style;
    mpButton0 = 0;
    mpButton1 = 0;
    mpButton2 = 0;
    mpButton3 = 0;
    mResult = 0;
    mUnknown138 = 0;
    return true;
}

bool cGZWinMsgBox::CreateMessageDlg(const cIGZString& title, const cIGZString& text, uint32 style) {
    static_cast<cIGZString&>(mText) = title;
    SetCaption(text);
    mStyle = style;
    mpButton0 = 0;
    mpButton1 = 0;
    mpButton2 = 0;
    mpButton3 = 0;
    mUnknown138 = 0;
    return true;
}

bool cGZWinMsgBox::DestroyDlg() {
    return Shutdown();
}

void cGZWinMsgBox::DoModalDlg(long a, long b, long c) {
    mResult = DoModal(a, b, c);
}
