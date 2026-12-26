// cTSWinProcNeighborhoodSubPanel: base of the panels inside the neighborhood control panel.
#include "cRZAutoRefCount.h"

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
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess
};

class cITSWinProcNeighborhoodSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();               // guess
    virtual void SetOwner(cIGZWin* owner);     // guess
    virtual cIGZWin* GetOwner();               // guess
    virtual void SetVisible(bool visible);     // guess
    virtual bool IsVisible();                  // guess
};

class cTSWinProcNeighborhoodSubPanel : public cRZWinProc4, public cITSWinProcNeighborhoodSubPanel {
public:
    virtual void SetVisible(bool visible);
    virtual bool IsVisible();

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
};

void cTSWinProcNeighborhoodSubPanel::SetVisible(bool visible) {
    if (mWindow) mWindow->SetFlag(1, visible);
    if (visible) RefreshPanel();
}

bool cTSWinProcNeighborhoodSubPanel::IsVisible() {
    return mWindow ? mWindow->IsVisible() : false;
}
