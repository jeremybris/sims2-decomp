// cTSWinProcUITool: the developer tool that shows the window hierarchy.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual cIGZWin* GetParent();  // guess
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
    virtual bool IsDescendant(cIGZWin* window);  // guess
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual bool IsChild(cIGZWin* window);  // guess
    virtual void BringToFront();  // guess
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
    virtual cIGZWin* GetWindowAt(long x, long y);  // guess
    virtual void Win49();
    virtual void Win50();
    virtual long GetLeft();  // guess
    virtual long GetTop();  // guess
    virtual long GetWidth();  // guess
    virtual long GetHeight();  // guess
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
    virtual void Move(long x, long y);  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
};

class cIGZWinTreeView : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetNodeExpanded(uint32 node, bool expanded);  // guess
    virtual void Tree05();
    virtual void Tree06();
    virtual void Tree07();
    virtual void Tree08();
    virtual void Tree09();
    virtual void Tree10();
    virtual void Tree11();
    virtual void Tree12();
    virtual void Tree13();
    virtual void Tree14();
    virtual void Tree15();
    virtual void Tree16();
    virtual void Tree17();
    virtual void Tree18();
    virtual void Tree19();
    virtual void Tree20();
    virtual void Tree21();
    virtual void Tree22();
    virtual void Tree23();
    virtual void Tree24();
    virtual void Tree25();
    virtual void Tree26();
    virtual void Tree27();
    virtual void Tree28();
    virtual void Tree29();
    virtual void Tree30();
    virtual void Tree31();
    virtual void Tree32();
    virtual void Tree33();
    virtual void Tree34();
    virtual void Tree35();
    virtual void Tree36();
    virtual void Tree37();
    virtual void Tree38();
    virtual void Tree39();
    virtual void Tree40();
    virtual void Tree41();
    virtual void Tree42();
    virtual void Tree43();
    virtual void Tree44();
    virtual void Tree45();
    virtual void Tree46();
    virtual void Tree47();
    virtual void Tree48();
    virtual void Tree49();
    virtual bool GetNodeData(uint32 node, cIGZString& name, void** data);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void SetToggleState(int state, bool on);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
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
    virtual void GetCursorPosition(cIGZWin* window, long* x, long* y);  // guess
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual void DrawHighlight(cIGZWin* window);  // guess
    virtual bool IsDrawing();  // guess
};

class cServiceRef {  // guess
public:
    ~cServiceRef();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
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
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcUITool : public cIGZUnknown {};  // guess

class cUIToolNames {  // guess
public:
    ~cUIToolNames();
    uint32 mData[11];  // guess
};

class cTSWinProcUITool : public cRZWinProc4, public cITSWinProcUITool {
public:
    cTSWinProcUITool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    void BookmarkWindow(cIGZWin* window);    // guess
    void OpenTreeToWindow(cIGZWin* window);  // guess
    void SetCurrentWindow(cIGZWin* window);  // guess
    void Refresh();                          // guess

    cIGZWin* mRoot;                                  // guess
    cIGZWin* mCurrentWindow;                         // guess
    long mCurrentLeft;                               // guess
    long mCurrentTop;                                // guess
    cRZString mSearchText;                           // guess
    bool mbTracking;                                 // guess
    bool mbDrawing;                                  // guess
    cRZAutoRefCount<cIGZWinTreeView> mWindowTree;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;         // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown48;         // guess
    cRZAutoRefCount<cIGZWinTreeView> mBookmarkTree;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown50;         // guess
    uint32 mUnknown54[13];                           // guess
    cUIToolNames mNames;                             // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcUITool::cTSWinProcUITool() {}  // guess

bool cTSWinProcUITool::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xebaffbc1) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcUITool*>(this);
    AddRef();
    return true;
}

bool cTSWinProcUITool::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
        case 0x287259f6:
            return onBtnClickedID(window, message);
        case 0x8710e10:
            if (mBookmarkTree && mBookmarkTree->AsIGZWin()->GetID() == message.mData2) {
                uint32 node = message.mData3;
                cRZString name;
                void* data = 0;
                cIGZWin* target;
                if (mBookmarkTree->GetNodeData(node, name, &data) && (target = static_cast<cIGZWin*>(data)) != 0 &&
                    window->GetMainWindow()->IsDescendant(target))
                    mBookmarkTree->SetNodeExpanded(node, true);
            }
            return true;
        case 0x8710e0f:
            if (mBookmarkTree && mBookmarkTree->AsIGZWin()->GetID() == message.mData2) {
                uint32 node = message.mData3;
                cRZString name;
                void* data = 0;
                cIGZWin* target;
                if (mBookmarkTree->GetNodeData(node, name, &data) && (target = static_cast<cIGZWin*>(data)) != 0 &&
                    window->GetMainWindow()->IsDescendant(target)) {
                    OpenTreeToWindow(target);
                    SetCurrentWindow(target);
                }
            }
            return true;
    }
    return false;
}

// Not matching yet
bool cTSWinProcUITool::onKeyDown(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
        case 'V':
            if (mCurrentWindow) {
                mCurrentWindow->SetFlag(1, !mCurrentWindow->GetFlag(1));
                Refresh();
                return true;
            }
            break;
        case 'T':
            if (message.mData2 & 4) {
                mbTracking = !mbTracking;
                cRZAutoRefCount<cIGZWinButton> button;
                if (mRoot && mRoot->GetChildAs(0xcf, 0x8810, (void**)button.AsPPObj()))
                    button->SetToggleState(1, mbTracking);
                return true;
            }
            break;
        case 'P':
            if (mCurrentWindow) {
                mCurrentWindow->SetFlag(0x10000, !mCurrentWindow->GetFlag(0x10000));
                Refresh();
                return true;
            }
            break;
        case 'E':
            if (mCurrentWindow) {
                mCurrentWindow->SetFlag(2, !mCurrentWindow->GetFlag(2));
                Refresh();
                return true;
            }
            break;
        case 'B':
            if (message.mData2 & 4) {
                BookmarkWindow(mCurrentWindow);
                return true;
            }
            if (mCurrentWindow) {
                mCurrentWindow->SetFlag(4, !mCurrentWindow->GetFlag(4));
                Refresh();
                return true;
            }
            break;
    }
    return cRZWinProc4::onKeyDown(window, message);
}

bool cTSWinProcUITool::onTick(cIGZWin* window) {
    if (mRoot && mRoot->IsVisible()) {
        cWinMgrRef winMgr;
        mRoot->SetFlag(0x800, true);
        mRoot->BringToFront();
        mRoot->SetFlag(0x800, false);
        if (mRoot->GetTop() < 0) mRoot->Move(mRoot->GetLeft(), 0);
        if (mRoot->GetTop() >= mRoot->GetParent()->GetHeight())
            mRoot->Move(mRoot->GetLeft(), mRoot->GetParent()->GetHeight() - 10);
        if (mRoot->GetLeft() < 0) mRoot->Move(0, mRoot->GetTop());
        if (mRoot->GetLeft() >= mRoot->GetParent()->GetWidth())
            mRoot->Move(mRoot->GetParent()->GetWidth() - 10, mRoot->GetTop());
        if (winMgr->IsDrawing() && !mbDrawing && !mRoot->GetFlag(0x1000)) {
            mbDrawing = true;
            winMgr->DrawHighlight(mRoot);
            mbDrawing = false;
        }
        if (mbTracking) {
            long x;
            long y;
            winMgr->GetCursorPosition(winMgr->GetMainWindow(), &x, &y);
            cIGZWin* target = winMgr->GetMainWindow()->GetWindowAt(x, y);
            if (target && target != mCurrentWindow && mRoot != target && !mRoot->IsChild(target)) {
                OpenTreeToWindow(target);
                SetCurrentWindow(target);
            }
        }
    }
    return true;
}
