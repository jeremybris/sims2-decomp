// cTSWinTextNotification: a notification that shows a title and a text.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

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
    virtual const cIGZString& GetCaption();  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

// The bases are declared only as far as the vtable slots and the sizes need.
class cGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    uint32 mUnknown04[61];  // guess
};

class cITSWinNotification : public cIGZUnknown {};  // guess

class cTSWinNotification : public cGZWin, public cITSWinNotification {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();

    uint32 mUnknownFc[20];  // guess
};

class cITSWinTextNotification : public cIGZUnknown {  // guess
public:
    virtual cITSWinNotification* AsITSWinNotification();  // guess
    virtual void Initialize();                            // guess
    virtual void GetText(cIGZString& text);               // guess
};

class cTSWinTextNotification : public cTSWinNotification, public cITSWinTextNotification {
public:
    cTSWinTextNotification();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual cITSWinNotification* AsITSWinNotification();
    virtual void GetText(cIGZString& text);

    uint32 mUnknown150[16];                   // guess
    cRZAutoRefCount<cIGZUnknown> mObject;     // guess
    cRZAutoRefCount<cIGZUnknown> mSelector;   // guess
    cRZAutoRefCount<cIGZUnknown> mButton;     // guess
    cRZAutoRefCount<cIGZUnknown> mThumbnail;  // guess
    cRZAutoRefCount<cIGZUnknown> mIconProc;   // guess
    cRZAutoRefCount<cIGZUnknown> mIcon;       // guess
    cRZAutoRefCount<cIGZWinText> mTitle;      // guess
    cRZAutoRefCount<cIGZWinText> mText;       // guess
    cRZAutoRefCount<cIGZUnknown> mImages[8];  // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinTextNotification::cTSWinTextNotification() {}  // guess

bool cTSWinTextNotification::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6bc5f56d) return cTSWinNotification::QueryInterface(id, out);
    *out = static_cast<cITSWinTextNotification*>(this);
    AddRef();
    return true;
}

bool cTSWinTextNotification::Shutdown() {
    mObject = 0;
    mSelector = 0;
    mThumbnail = 0;
    mButton = 0;
    mIcon = 0;
    mIconProc = 0;
    mTitle = 0;
    mText = 0;
    mImages[0] = 0;
    mImages[1] = 0;
    mImages[2] = 0;
    mImages[3] = 0;
    mImages[4] = 0;
    mImages[5] = 0;
    mImages[6] = 0;
    mImages[7] = 0;
    return cTSWinNotification::Shutdown();
}

cITSWinNotification* cTSWinTextNotification::AsITSWinNotification() {
    return this;
}

void cTSWinTextNotification::GetText(cIGZString& text) {
    if (mTitle) text = mTitle->AsIGZWin()->GetCaption();
    if (mText) text.Append(mText->AsIGZWin()->GetCaption());
}
