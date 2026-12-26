// cGZWinTreeViewDrag: the window dragged while a tree view item is moved.
#include "IGZUnknown.h"

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;

    void Offset(long cursorX, long cursorY) {  // guess
        mLeft += cursorX;
        mTop += cursorY;
        mRight += cursorX;
        mBottom += cursorY;
    }
    void MoveTo(long cursorX, long cursorY) { Offset(cursorX - mLeft, cursorY - mTop); }  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr3();  // guess
    virtual void Mgr4();  // guess
    virtual void Mgr5();  // guess
    virtual void Mgr6();  // guess
    virtual void Mgr7();  // guess
    virtual void Mgr8();  // guess
    virtual void Mgr9();  // guess
    virtual void Mgr10();  // guess
    virtual void Mgr11();  // guess
    virtual void Mgr12();  // guess
    virtual void Mgr13();  // guess
    virtual void Mgr14();  // guess
    virtual void Mgr15();  // guess
    virtual void Mgr16();  // guess
    virtual void Mgr17();  // guess
    virtual void Mgr18();  // guess
    virtual void Mgr19();  // guess
    virtual void Mgr20();  // guess
    virtual void Mgr21();  // guess
    virtual void Mgr22();  // guess
    virtual void Mgr23();  // guess
    virtual void Mgr24();  // guess
    virtual void Mgr25();  // guess
    virtual void Mgr26();  // guess
    virtual void Mgr27();  // guess
    virtual void Mgr28();  // guess
    virtual void Mgr29();  // guess
    virtual void Mgr30();  // guess
    virtual void Mgr31();  // guess
    virtual void Mgr32();  // guess
    virtual void Mgr33();  // guess
    virtual void GetCursorPosition(long& cursorX, long& cursorY);  // guess
};

class cIGZWinParent : public cIGZUnknown {  // guess
public:
    virtual void Parent3();  // guess
    virtual void Parent4();  // guess
    virtual void Parent5();  // guess
    virtual void Parent6();  // guess
    virtual void Parent7();  // guess
    virtual void Parent8();  // guess
    virtual void Parent9();  // guess
    virtual void Parent10();  // guess
    virtual void Parent11();  // guess
    virtual void Parent12();  // guess
    virtual void Parent13();  // guess
    virtual void Parent14();  // guess
    virtual void Parent15();  // guess
    virtual void Parent16();  // guess
    virtual void Parent17();  // guess
    virtual void Parent18();  // guess
    virtual void Parent19();  // guess
    virtual void Parent20();  // guess
    virtual void Parent21();  // guess
    virtual void Parent22();  // guess
    virtual void Parent23();  // guess
    virtual void Parent24();  // guess
    virtual void Parent25();  // guess
    virtual void Parent26();  // guess
    virtual void Parent27();  // guess
    virtual void Parent28();  // guess
    virtual void Parent29();  // guess
    virtual void Parent30();  // guess
    virtual void Parent31();  // guess
    virtual void Parent32();  // guess
    virtual void Parent33();  // guess
    virtual void Parent34();  // guess
    virtual void Parent35();  // guess
    virtual void Parent36();  // guess
    virtual void Parent37();  // guess
    virtual void Parent38();  // guess
    virtual void Parent39();  // guess
    virtual void Parent40();  // guess
    virtual void Parent41();  // guess
    virtual void Parent42();  // guess
    virtual void Parent43();  // guess
    virtual void Parent44();  // guess
    virtual void Parent45();  // guess
    virtual void Parent46();  // guess
    virtual void Parent47();  // guess
    virtual void Parent48();  // guess
    virtual void Parent49();  // guess
    virtual void Parent50();  // guess
    virtual void Parent51();  // guess
    virtual void Parent52();  // guess
    virtual void Parent53();  // guess
    virtual void Parent54();  // guess
    virtual void Parent55();  // guess
    virtual void Parent56();  // guess
    virtual void Parent57();  // guess
    virtual void Parent58();  // guess
    virtual void Parent59();  // guess
    virtual void Parent60();  // guess
    virtual void Parent61();  // guess
    virtual void Parent62();  // guess
    virtual void Parent63();  // guess
    virtual void Parent64();  // guess
    virtual void Parent65();  // guess
    virtual void Parent66();  // guess
    virtual void Parent67();  // guess
    virtual void Parent68();  // guess
    virtual void Parent69();  // guess
    virtual void Parent70();  // guess
    virtual void Parent71();  // guess
    virtual void Parent72();  // guess
    virtual void Parent73();  // guess
    virtual void ScreenToWindow(long& cursorX, long& cursorY);  // guess
};

class cIGZWinTree : public cIGZUnknown {  // guess
public:
    virtual void Tree3();  // guess
    virtual void Tree4();  // guess
    virtual void Tree5();  // guess
    virtual void Tree6();  // guess
    virtual void Tree7();  // guess
    virtual void Tree8();  // guess
    virtual void Tree9();  // guess
    virtual void Tree10();  // guess
    virtual void Tree11();  // guess
    virtual const cRZRect& GetArea();  // guess
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win3();  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWinMgr* GetWindowManager();  // guess
    virtual void Win7();  // guess
    virtual void Win8();  // guess
    virtual void Win9();  // guess
    virtual void Win10();  // guess
    virtual cIGZWinParent* GetParentWindow();  // guess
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
    virtual void Win38();  // guess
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
    virtual void Win49();  // guess
    virtual void Win50();  // guess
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
    virtual void SetArea(const cRZRect& area);  // guess

    void BringToTop();
    void SendToBottom();

    char mWinData[0xf4];  // guess
};

class cGZWinTreeViewDrag : public cGZWin {
public:
    virtual bool Init();
    virtual bool Shutdown();

    char mUnknownF8[8];
    cIGZWinTree* mTree;  // guess
    long mOffsetX;       // guess
    long mOffsetY;       // guess
};

// Not matching yet
bool cGZWinTreeViewDrag::Init() {
    if (!cGZWin::Init()) return false;
    cRZRect area = mTree->GetArea();
    long cursorY;
    long cursorX;
    GetWindowManager()->GetCursorPosition(cursorX, cursorY);
    GetParentWindow()->ScreenToWindow(cursorX, cursorY);
    area.MoveTo(cursorX - mOffsetX, cursorY - mOffsetY);
    SetArea(area);
    BringToTop();
    return true;
}

bool cGZWinTreeViewDrag::Shutdown() {
    SendToBottom();
    return cGZWin::Shutdown();
}
