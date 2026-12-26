// cTSWinProcFamilyTree: the family tree window.
#include <list>
#include <unordered_map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

struct cRZRect {  // guess
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual cRZRect* GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void SetArea(int left, int top, int right, int bottom);  // guess
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
};

// Owning pointer for a local interface reference.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSCursor : public cIGZUnknown {  // guess
public:
    virtual void Cursor03();
    virtual void Cursor04();
    virtual void SetActive(bool active);  // guess
};

class cITSCursorManager : public cIGZUnknown {  // guess
public:
    virtual void CursorManager03();
    virtual void CursorManager04();
    virtual void CursorManager05();
    virtual void CursorManager06();
    virtual void CursorManager07();
    virtual void CursorManager08();
    virtual cITSCursor* SetCursor(int id);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgr04();
    virtual void WinMgr05();
    virtual void WinMgr06();
    virtual void WinMgr07();
    virtual void WinMgr08();
    virtual void WinMgr09();
    virtual void WinMgr10();
    virtual void WinMgr11();
    virtual void WinMgr12();
    virtual void WinMgr13();
    virtual void WinMgr14();
    virtual void WinMgr15();
    virtual void WinMgr16();
    virtual void WinMgr17();
    virtual void WinMgr18();
    virtual void WinMgr19();
    virtual void WinMgr20();
    virtual void WinMgr21();
    virtual void WinMgr22();
    virtual void WinMgr23();
    virtual void WinMgr24();
    virtual void WinMgr25();
    virtual void WinMgr26();
    virtual void WinMgr27();
    virtual void WinMgr28();
    virtual void WinMgr29();
    virtual void WinMgr30();
    virtual void WinMgr31();
    virtual void WinMgr32();
    virtual cITSCursorManager* GetCursorManager();  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cITSMessageMap : public cIGZUnknown {  // guess
public:
    virtual void MessageMap03();
    virtual void MessageMap04();
    virtual void AddHandler(uint32 id, void* handler, void* context);  // guess
};

class cTSFamilyTreeMessageMap {  // guess
public:
    cTSFamilyTreeMessageMap();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Map03();
    virtual void Map04();
    virtual void AddHandler(uint32 id, void* handler, void* context);  // guess
    uint32 mUnknown04[9];                                              // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcFamilyTree : public cIGZUnknown {  // guess
public:
    virtual void Tree03();                                    // guess
    virtual bool SetCurrentSim(long sim) = 0;                 // guess
    virtual void Tree05();                                    // guess
    virtual void SetupFamilyTree() = 0;                       // guess
    virtual void Reset() = 0;                                 // guess
    virtual void SetDragFlag(bool drag, cIGZWin* window) = 0;  // guess
};

class cTSFamilyTreeSim {  // guess
public:
    cTSFamilyTreeSim();
    ~cTSFamilyTreeSim();
    uint32 mUnknown00[14];  // guess
};

class cTSWinProcFamilyTree : public cRZWinProc4, public cITSWinProcFamilyTree {
public:
    typedef bool (cRZWinProc4::*cButtonHandler)(cIGZWin* window, uint32 id);  // guess

    virtual ~cTSWinProcFamilyTree();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool SetCurrentSim(long sim);                                     // guess
    virtual void Reset();                                                     // guess
    virtual void SetDragFlag(bool drag, cIGZWin* window);                     // guess

    bool SelectSim(long sim);                                 // guess
    bool HandleButtonExit(cIGZWin* window, uint32 id);        // guess
    bool HandleButtonSave(cIGZWin* window, uint32 id);        // guess
    void AddButtonHandler(uint32 id, cButtonHandler handler);  // guess
    void SendMsg(cIGZWin* window, uint32 a, uint32 b, uint32 c, uint32 d);  // guess

    static void OnMessageA();  // guess
    static void OnMessageB();  // guess
    static void OnMessageC();  // guess
    static void OnMessageD();  // guess
    static void OnMessageE();  // guess
    static void OnMessageF();  // guess
    static void OnMessageG();  // guess

    cRZRect mArea;                  // guess
    cIGZWin* mWindow;               // guess
    cIGZWin* mView;                 // guess
    cIGZWin* mOwner;                // guess
    cRZString mUnknown28;           // guess
    std::unordered_map<uint32, cButtonHandler> mButtonHandlers;  // guess
    bool mUnknown68;                // guess
    bool mUnknown69;                // guess
    bool mUnknown6a;                // guess
    bool mDragFlag;                 // guess
    long mCurrentSim;               // guess
    std::unordered_map<long, cTSFamilyTreeSim> mSims;  // guess
    std::list<cRZRect> mLines;      // guess
    uint32 mUnknown98[2];           // guess
    cRZAutoRefCount<cTSFamilyTreeMessageMap> mMessageMap;  // guess
};

cTSWinProcFamilyTree::~cTSWinProcFamilyTree() {}

bool cTSWinProcFamilyTree::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcc33787f) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcFamilyTree*>(this);
    AddRef();
    return true;
}

bool cTSWinProcFamilyTree::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->HideWindow();
        if (!mView) mView = mWindow;
        mView->SetVisible(true);
        AddButtonHandler(0xcc33de0b, static_cast<cButtonHandler>(&cTSWinProcFamilyTree::HandleButtonExit));
        AddButtonHandler(0xcc33de1f, static_cast<cButtonHandler>(&cTSWinProcFamilyTree::HandleButtonSave));
        mMessageMap = new cTSFamilyTreeMessageMap;
        mMessageMap->AddHandler(0xac0fe76d, &OnMessageA, this);
        mMessageMap->AddHandler(0x8c085f48, &OnMessageB, this);
        mMessageMap->AddHandler(0x8c0a1fcc, &OnMessageC, this);
        mMessageMap->AddHandler(0xac085f47, &OnMessageD, this);
        mMessageMap->AddHandler(0xac085f43, &OnMessageE, this);
        mMessageMap->AddHandler(0x6c085f45, &OnMessageF, this);
        mMessageMap->AddHandler(0x13, &OnMessageG, this);
        mMessageMap->AddHandler(0x14, &OnMessageG, this);
        SetupFamilyTree();
        cWinMgrRef winMgr;
        cIGZWin* main = winMgr->GetMainWindow();
        cRZRect area = *main->GetArea();
        int x = (main->GetWidth() - mWindow->GetWidth()) / 2;
        int y = (main->GetHeight() - mWindow->GetHeight()) / 2;
        if (x != mWindow->GetLeft() || y != mWindow->GetTop()) mWindow->Move(x, y);
        cRefLocal<cIGZWin> child(mWindow->GetChildByID(0xbf9cb8a));
        if (child)
            child->SetArea(-mWindow->GetLeft(), -mWindow->GetTop(), area.mRight - area.mLeft - mWindow->GetLeft(),
                           area.mBottom - area.mTop - mWindow->GetTop());
    }
    return true;
}

bool cTSWinProcFamilyTree::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mView = 0;
    mSims.clear();
    mButtonHandlers.clear();
    mLines.clear();
    mMessageMap = 0;
    return true;
}

bool cTSWinProcFamilyTree::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x8e1e4027:
        SetupFamilyTree();
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

bool cTSWinProcFamilyTree::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (mWindow) {
        uint32 id = message.mData2;
        std::unordered_map<uint32, cButtonHandler>::iterator it = mButtonHandlers.find(id);
        if (it != mButtonHandlers.end()) {
            cButtonHandler handler = it->second;
            cWinMgrRef()->GetCursorManager()->SetCursor(0xf)->SetActive(true);
            (this->*handler)(window, id);
            cWinMgrRef()->GetCursorManager()->SetCursor(1)->SetActive(true);
            return true;
        }
        if (SelectSim(id)) {
            if (mOwner) SendMsg(mOwner, 3, 0x8c33a412, mCurrentSim, 0);
            return true;
        }
    }
    return false;
}

bool cTSWinProcFamilyTree::SetCurrentSim(long sim) {
    return SelectSim(sim);
}

void cTSWinProcFamilyTree::Reset() {
    mCurrentSim = -1;
    mSims.clear();
}

void cTSWinProcFamilyTree::SetDragFlag(bool drag, cIGZWin* window) {
    mDragFlag = drag;
    if (window) window->SetFlag(2, !drag);
}
