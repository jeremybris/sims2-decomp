// cTSWinProcPOVFamilyTree: the family tree seen from one sim's point of view.
#include <unordered_map>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

struct cRZRect {  // guess
    int mLeft;
    int mTop;
    int mRight;
    int mBottom;
};

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void Button03();
    virtual void Button04();
    virtual void Button05();
    virtual void Check();  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);             // guess
    virtual cIGZWin* GetChildByIDRecursive(uint32 id);    // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();   // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();    // guess
    virtual int GetTop();     // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual cRZRect& GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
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
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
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
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZCursor : public cIGZUnknown {  // guess
public:
    virtual void Cursor03();
    virtual void Cursor04();
    virtual void SetVisible(int visible);  // guess
};

class cIGZCursorSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual cIGZCursor* GetCursor(uint32 id);  // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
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
    virtual cIGZCursorSet* GetCursorSet();  // guess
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

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    void Load(cIGZWin* window);  // guess
    bool HasKey(const char* name);
    int GetInt(const char* name, int defaultValue);
    void Reset();
    uint32 mData[9];  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcPOVFamilyTree : public cIGZUnknown {  // guess
public:
    virtual cRZWinProc4* AsIGZWinProc() = 0;                 // guess
    virtual void SetCurrentSim(long id) = 0;                 // guess
    virtual void Initialize(cIGZWin* window, long id) = 0;   // guess
};

class cTSWinProcPOVFamilyTree : public cRZWinProc4, public cITSWinProcPOVFamilyTree {
public:
    typedef void (cRZWinProc4::*ButtonHandler)(cIGZWin* window, uint32 id);  // guess

    cTSWinProcPOVFamilyTree();
    virtual ~cTSWinProcPOVFamilyTree();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual cRZWinProc4* AsIGZWinProc();
    virtual void SetCurrentSim(long id);
    virtual void Initialize(cIGZWin* window, long id);

    bool SelectSim(long id);                                  // guess
    void HandleButtonExit(cIGZWin* window, uint32 id);        // guess
    void AddButtonHandler(uint32 id, ButtonHandler handler);  // guess
    __forceinline void CenterWindow();                        // guess

    cRZRect mArea;                                        // guess
    cIGZWin* mWindow;                                     // guess
    cIGZWin* mRoot;                                       // guess
    cRZString mName;                                      // guess
    std::unordered_map<uint32, ButtonHandler> mHandlers;  // guess
    long mSimID;                                          // guess
    uint32 mUnknown68[6];                                 // guess
    cRZAutoRefCount<cIGZWin> mTree;                       // guess
    std::unordered_map<long, long> mSims;                 // guess
    uint32 mUnknowna4[2];                                 // guess
    int mVerticalSpacing;                                 // guess
    int mAncestorLevels;                                  // guess
    int mDescendantLevels;                                // guess
    cUIParams mParams;                                    // guess
};

__forceinline void cTSWinProcPOVFamilyTree::CenterWindow() {
    cWinMgrRef winMgr;
    cIGZWin* main = winMgr->GetMainWindow();
    main->GetArea();
    int x = (main->GetWidth() - mWindow->GetWidth()) / 2;
    int y = (main->GetHeight() - mWindow->GetHeight()) / 2;
    if (x != mWindow->GetLeft() || y != mWindow->GetTop()) mWindow->Move(x, y);
}

cTSWinProcPOVFamilyTree::cTSWinProcPOVFamilyTree() {}  // guess

bool cTSWinProcPOVFamilyTree::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xccd9b4e0) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPOVFamilyTree*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPOVFamilyTree::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa2bf8acd:
        CenterWindow();
        break;
    case 0x4b42dcc7: {
        long delta = message.mData3;
        if (message.mData2 == 0xd29fea8) {
            mTree->Move(mTree->GetLeft(), -delta);
            mTree->Invalidate();
            return true;
        } else if (message.mData2 == 0x2d29fec7) {
            mTree->Move(-delta, mTree->GetTop());
            mTree->Invalidate();
            return true;
        }
        break;
    }
    case 0x11:
        return true;
    case 5:
        if (message.mData1 == 0x1b) {
            HandleButtonExit(window, 0);
            return true;
        }
        break;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcPOVFamilyTree::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mParams.Load(window);
        mVerticalSpacing = 45;
        mAncestorLevels = 2;
        mDescendantLevels = 2;
        if (mParams.HasKey("kVerticalSpacing")) mVerticalSpacing = mParams.GetInt("kVerticalSpacing", 0);
        if (mParams.HasKey("kNumLevelsRecurseAncestors")) {
            mAncestorLevels = mParams.GetInt("kNumLevelsRecurseAncestors", 0);
        }
        if (mParams.HasKey("kNumLevelsRecurseDescendants")) {
            mDescendantLevels = mParams.GetInt("kNumLevelsRecurseDescendants", 0);
        }
        mWindow->SetFlag(0x20, true);
        if (!mRoot) mRoot = mWindow;
        cRefHolder<cIGZWin> label(mWindow->GetChildByID(0xecacd249));
        if (label) static_cast<cIGZString&>(mName) = label->GetCaption();
        SelectSim(mSimID);
        AddButtonHandler(0xcc33de1f,
                         static_cast<ButtonHandler>(&cTSWinProcPOVFamilyTree::HandleButtonExit));
        CenterWindow();
    }
    return true;
}

bool cTSWinProcPOVFamilyTree::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mRoot = 0;
    mTree = 0;
    mSims.clear();
    mHandlers.clear();
    mParams.Reset();
    return true;
}

bool cTSWinProcPOVFamilyTree::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (mWindow) {
        uint32 id = message.mData2;
        std::unordered_map<uint32, ButtonHandler>::iterator it = mHandlers.find(id);
        if (it != mHandlers.end()) {
            ButtonHandler handler = it->second;
            cWinMgrRef()->GetCursorSet()->GetCursor(0xf)->SetVisible(1);
            (this->*handler)(window, id);
            cWinMgrRef()->GetCursorSet()->GetCursor(1)->SetVisible(1);
            return true;
        }
        if (id == 3) {
            cIGZWin* child = mWindow->GetChildByIDRecursive(0xda1f074);
            if (child) {
                cRZAutoRefCount<cIGZWinButton> button;
                if (child->GetChildAsRecursive(3, 0x8810, reinterpret_cast<void**>(button.AsPPObj()))) {
                    button->Check();
                }
            }
        } else {
            SelectSim(id);
        }
    }
    return false;
}

void cTSWinProcPOVFamilyTree::SetCurrentSim(long id) {
    SelectSim(id);
}

void cTSWinProcPOVFamilyTree::Initialize(cIGZWin* window, long id) {
    if (window) {
        mRoot = window;
        mArea = window->GetArea();
    }
    mSimID = id;
}
