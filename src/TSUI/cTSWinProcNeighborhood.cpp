// cTSWinProcNeighborhood: the window procedure of the neighborhood view.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 mType;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();  // guess
    virtual void Win04();  // guess
    virtual void Win05();  // guess
    virtual void Win06();  // guess
    virtual void Win07();  // guess
    virtual void Win08();  // guess
    virtual void Win09();  // guess
    virtual void Win10();  // guess
    virtual void Win11();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual uint32 GetW();  // guess
    virtual uint32 GetH();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Move(long x, long y);  // guess
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
};

cITSUIRoot* GetUIRoot();

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess

class cRZRefCount {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess
};

class cTSWinProcNeighborhood : public cIGZWinProc, public cIGZMessageTarget2, public cRZRefCount {
public:
    cTSWinProcNeighborhood();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    void UpdateUnknown1();                  // guess
    void UpdateUnknown2(cIGZWin* window);  // guess
};

uint32 cTSWinProcNeighborhood::AddRef() {
    return cRZRefCount::AddRef();
}

uint32 cTSWinProcNeighborhood::Release() {
    return cRZRefCount::Release();
}

bool cTSWinProcNeighborhood::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa2bf8ad6:
        UpdateUnknown1();
        break;
    case 0xa2bf8ad5:
        UpdateUnknown2(window);
        break;
    case 0xa2bf8ad3: {
        cIGZWin* bottom = window->GetChildWindowFromID(0x4be6ed7d);
        if (bottom) bottom->Move(0, window->GetH() - bottom->GetH());
        cIGZWin* right = window->GetChildWindowFromID(0x4be6ed80);
        if (right) {
            uint32 width = GetUIRoot()->GetMainWindow()->GetW();
            right->Move((width - right->GetW()) / 2, 0);
        }
        break;
    }
    default:
        return false;
    }
    return true;
}
