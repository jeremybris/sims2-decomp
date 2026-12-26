#include <list>
#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

struct cGZMessage;

union cRZColor {  // guess
    uint32 mValue;
    uint8 mBytes[4];
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic3();
    virtual void Graphic4();
    virtual void Graphic5();
    virtual void Graphic6();
    virtual void Graphic7();
    virtual void Graphic8();
    virtual void Graphic9();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual void Graphic30();
    virtual void Graphic31();
    virtual void Graphic32();
    virtual void Graphic33();
    virtual uint32 MakeColor(uint8 r, uint8 g, uint8 b);  // guess
    virtual void Graphic35();
    virtual void SplitColor(uint32 color, long& r, long& g, long& b);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cIGZWin : public cIGZMessageTarget {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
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
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, uint32 value);  // guess
    virtual void Win84(uint32 value);
    virtual void Win85();
    virtual bool Win86();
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
    virtual void Invalidate();  // guess
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113(bool enabled);
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119(uint32 color);
    virtual void Win120(long r, long g, long b);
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
    virtual bool DispatchChildMessage(cGZMessage& message);
    virtual bool DefaultDoMessage(cGZMessage& message);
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
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual void Win84(uint32 value);
    virtual void Win119(uint32 color);
    virtual void Win120(long r, long g, long b);
    virtual ~cGZWin();

    virtual bool DispatchChildMessage(cGZMessage& message);

    void Refresh();
    uint32 GetWinFillColor();
    bool IsVisible();
    void SetInitializationFlag(bool enabled);  // guess

private:
    char mUnknown04[8];
    uint32 mRefCount;  // guess
    char mUnknown10[0x90];
    std::list<cRZAutoRefCount<cIGZWinMessageFilter>> mMessageFilters;  // guess
    char mUnknownA8[8];
    bool mbDispatchingMessage;  // guess
    char mUnknownB1[0x37];
    uint32 mFlags;  // guess
    char mUnknownEC[8];
    cRZColor mFillColor;  // guess
};

uint32 cGZWin::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    ++mRefCount;
    delete this;
    return 0;
}

bool cGZWin::DoMessage(cGZMessage& message) {
    if (DispatchChildMessage(message)) {
        return true;
    }
    return DefaultDoMessage(message);
}

bool cGZWin::Init() {
    if (!IsVisible()) {
        SetInitializationFlag(true);
        if ((mFlags & 0x10001) == 0x10001) {
            Win113(true);
        }
        Win109();
    }
    return true;
}

void cGZWin::Win84(uint32 value) {
    SetFlag(1, value);
}

void cGZWin::Win119(uint32 color) {
    long r, g, b;
    GetGraphicSystem()->SplitColor(color, r, g, b);
    Win120(r, g, b);
}

void cGZWin::Win120(long r, long g, long b) {
    mFillColor.mValue = ((uint8(r) << 8 | uint8(g)) << 8) | uint8(b);
}

uint32 cGZWin::GetWinFillColor() {
    return GetGraphicSystem()->MakeColor(mFillColor.mBytes[2], mFillColor.mBytes[1],
                                        mFillColor.mBytes[0]);
}

bool cGZWin::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe98b2f57:
        *out = static_cast<cIGZMessageTarget*>(this);
        static_cast<cIGZMessageTarget*>(this)->AddRef();
        return true;
    case 1:
    case 0x22ba0121:
        *out = static_cast<cIGZWin*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

bool cGZWin::DispatchChildMessage(cGZMessage& message) {
    bool wasDispatching = mbDispatchingMessage;
    auto it = mMessageFilters.begin();
    mbDispatchingMessage = true;
    bool handled = false;
    while (!handled && it != mMessageFilters.end()) {
        handled |= (*it)->DoMessage(this, message);
        ++it;
    }
    mbDispatchingMessage = wasDispatching;
    return handled;
}

void cGZWin::Refresh() {
    cIGZWin* window = this;
    if (window->Win86()) {
        while ((window = window->GetParent())) {
            window->Invalidate();
            if (window->GetFlag(0x8000000) || !window->GetFlag(1)) {
                break;
            }
        }
    }
}
