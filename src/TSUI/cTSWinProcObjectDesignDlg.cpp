// cTSWinProcObjectDesignDialog: the dialog for picking an object's materials.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
class cIGZCursor;
class cIGZWinMessageFilter;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetArea();  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // guess
    virtual void Win99();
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
    virtual void Win129();
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSMaterial : public cIGZUnknown {  // guess
public:
    virtual void Material03();
    virtual void Material04();
    virtual void Material05();
    virtual void Material06();
    virtual void Material07();
    virtual void Material08();
    virtual void Material09();
    virtual void Material10();
    virtual bool IsUsedBy(cIGZUnknown* material);  // guess
};

// An owned reference to one of the dialog's materials.
class cMaterialRef {  // guess
public:
    cMaterialRef(const cMaterialRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMaterialRef() {
        if (mPtr) mPtr->Release();
    }
    cMaterialRef& operator=(const cMaterialRef& other) {
        if (other.mPtr) other.mPtr->AddRef();
        if (mPtr) mPtr->Release();
        mPtr = other.mPtr;
        return *this;
    }
    operator cIGZUnknown*() const { return mPtr; }
    cIGZUnknown* mPtr;  // guess
};

// The selection interface of a material grid.
class cITSMaterialSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual cIGZWin* GetWindow();                  // guess
    virtual cIGZUnknown* GetSelectedMaterial();    // guess
};

class cTSWinProcGridBase {  // guess
public:
    virtual void Grid00();
    uint32 mUnknown04[87];  // guess
};

class cTSWinProcMaterialGrid : public cTSWinProcGridBase, public cITSMaterialSelector {  // guess
public:
    cTSWinProcMaterialGrid();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown164[9];  // guess
};

class cTSPIPDragProc {  // guess
public:
    cTSPIPDragProc();
    virtual void Unknown00();
    virtual void Release();  // guess
    virtual void AddRef();   // guess
    void SetWindow(cIGZWin* window);  // guess
    void SetHandle(cIGZWin* handle);  // guess
    char mData[0xc];  // guess
};

class cTSPIPDragProcRef {  // guess
public:
    cTSPIPDragProcRef(cTSPIPDragProc* proc) : mPtr(proc) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSPIPDragProcRef() {
        if (mPtr) mPtr->Release();
    }
    cTSPIPDragProc* operator->() const { return mPtr; }
    operator cTSPIPDragProc*() const { return mPtr; }
    cTSPIPDragProc* mPtr;
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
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

class cIGZWinProc : public cIGZUnknown {};  // guess

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cIGZScriptableControlSet : public cIGZWin {};  // guess

class cIGZCursorMgr {  // guess
public:
    virtual void CursorMgr00();
    virtual void CursorMgr01();
    virtual void CursorMgr02();
    virtual void CursorMgr03();
    virtual void CursorMgr04();
    virtual void CursorMgr05();
    virtual void CursorMgr06();
    virtual void CursorMgr07();
    virtual void CursorMgr08();
    virtual cIGZCursor* GetCursor(uint32 id);  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual cIGZCursorMgr* GetCursorMgr();  // guess
    virtual void GetCursorPosition(int& x, int& y);  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess

class cITSWinProcObjectDesignDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;  // guess
    virtual void Show04() = 0;                                         // guess
    virtual cIGZUnknown* GetSelectedMaterial1() = 0;                   // guess
    virtual cIGZUnknown* GetSelectedMaterial2() = 0;                   // guess
};

class cTSWinProcObjectDesignDialog : public cRZWinProc4, public cITSWinProcObjectDesignDialog {
public:
    cTSWinProcObjectDesignDialog();
    virtual ~cTSWinProcObjectDesignDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onTick(cIGZWin* window);                                 // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);         // guess
    virtual cIGZUnknown* GetSelectedMaterial1();                          // guess
    virtual cIGZUnknown* GetSelectedMaterial2();                          // guess

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    void ResetChanges();  // guess

    bool mbShowing;                                  // guess
    bool mbDragging;                                 // guess
    bool mbChanged;                                  // guess
    int mOffsetX;                                    // guess
    int mOffsetY;                                    // guess
    cRZAutoRefCount<cIGZWin> mWindow;                // guess
    cRZAutoRefCount<cIGZUnknown> mObject;            // guess
    cRZAutoRefCount<cITSMaterialSelector> mGrid1;    // guess
    cRZAutoRefCount<cITSMaterialSelector> mGrid2;    // guess
    std::vector<cMaterialRef> mMaterials;            // guess
};

// Not matching yet
cTSWinProcObjectDesignDialog::cTSWinProcObjectDesignDialog() {}  // guess

bool cTSWinProcObjectDesignDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xec606348) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcObjectDesignDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcObjectDesignDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x6ddac4a9) return cRZWinProc4::DoWinProcMessage(window, message);
    cRZAutoRefCount<cITSMaterial> material;
    cIGZUnknown* sender = reinterpret_cast<cIGZUnknown*>(message.mData1);
    if (sender && sender->QueryInterface(0x4c697e55, reinterpret_cast<void**>(material.AsPPObj()))) {
        for (std::vector<cMaterialRef>::iterator it = mMaterials.begin(); it != mMaterials.end();) {
            if (material->IsUsedBy(*it)) {
                it = mMaterials.erase(it);
                mbChanged = false;
            } else {
                ++it;
            }
        }
    }
    return true;
}

bool cTSWinProcObjectDesignDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->SetFlag(0x2000, true);
        cWinPtr<cIGZWin> gridWindow;
        if (mWindow->GetChildAs(0xa4000, 0x5386d516, gridWindow.AsPPVoid())) {
            mGrid1 = new cTSWinProcMaterialGrid;
            if (mGrid1) {
                cRZAutoRefCount<cIGZWinProc> proc;
                if (mGrid1->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(proc.AsPPObj())))
                    gridWindow->SetWinProc(proc);
            }
        }
        if (mWindow->GetChildAs(0xa5000, 0x5386d516, gridWindow.AsPPVoid())) {
            mGrid2 = new cTSWinProcMaterialGrid;
            if (mGrid2) {
                cRZAutoRefCount<cIGZWinProc> proc;
                if (mGrid2->QueryInterface(0x22e85d8e, reinterpret_cast<void**>(proc.AsPPObj())))
                    gridWindow->SetWinProc(proc);
            }
        }
        cTSPIPDragProcRef drag(new cTSPIPDragProc);
        if (drag) {
            drag->SetWindow(mWindow);
            cRZAutoRefCount<cIGZWinButton> handle;
            if (mWindow->GetChildAs(0xa7000, 0x8810, reinterpret_cast<void**>(handle.AsPPObj())))
                drag->SetHandle(handle->AsIGZWin());
        }
        return true;
    }
    return false;
}

bool cTSWinProcObjectDesignDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mObject = 0;
    return true;
}

// Not matching yet
bool cTSWinProcObjectDesignDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0xec58ba86:
        SetWindowVisible(window, 0xa6002, true);
        ResetChanges();
        break;
    case 0x287259f8:
        if (message.mData2 == 0xa7000) {
            if (message.mData3) {
                mbDragging = true;
                if (GetGZMessageSink() && mWindow) {
                    int x, y;
                    GetGZMessageSink()->GetCursorPosition(x, y);
                    mOffsetX = x - mWindow->GetLeft();
                    mOffsetY = y - mWindow->GetTop();
                }
            } else {
                mbDragging = false;
            }
            if (GetGZMessageSink() && mWindow) {
                cIGZCursorMgr* cursors = GetGZMessageSink()->GetCursorMgr();
                if (cursors) {
                    cIGZWin* handle = mWindow->GetChildByID(0xa7000);
                    if (handle) {
                        if (mbDragging)
                            handle->SetCursor(cursors->GetCursor(0x1a), true);
                        else
                            handle->SetCursor(cursors->GetCursor(0x19), true);
                    }
                }
            }
        }
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x2000:
        if (message.mData2 == 0xa7000) {
            if (GetGZMessageSink()->GetCursorMgr() && mWindow) {
                cIGZWin* handle = mWindow->GetChildByID(0xa7000);
                if (handle) handle->SetCursor(0, true);
            }
        }
        break;
    case 0x1000:
        if (message.mData2 == 0xa7000) {
            cIGZCursorMgr* cursors = GetGZMessageSink()->GetCursorMgr();
            if (cursors && mWindow) {
                cIGZWin* handle = mWindow->GetChildByID(0xa7000);
                if (handle) handle->SetCursor(cursors->GetCursor(0x19), true);
            }
        }
        break;
    default:
        return false;
    }
    return true;
}

// Not matching yet
bool cTSWinProcObjectDesignDialog::onTick(cIGZWin* window) {
    if (mWindow && mWindow->IsVisible() && mbDragging && GetGZMessageSink()) {
        int x, y;
        GetGZMessageSink()->GetCursorPosition(x, y);
        x -= mOffsetX;
        y -= mOffsetY;
        if (x != mWindow->GetLeft() || y != mWindow->GetTop()) {
            mWindow->Move(x, y);
            cIGZWin* screen = GetGZMessageSink()->GetMainWindow();
            if (screen) {
                if (mWindow->GetLeft() < 0)
                    mWindow->Move(screen->GetLeft(), mWindow->GetTop());
                else {
                    int right = screen->GetRight();
                    if (mWindow->GetRight() > right)
                        mWindow->Move(screen->GetRight() - mWindow->GetWidth(), mWindow->GetTop());
                }
                if (mWindow->GetTop() < 0)
                    mWindow->Move(mWindow->GetLeft(), screen->GetTop());
                else {
                    int bottom = screen->GetBottom();
                    if (mWindow->GetBottom() > bottom)
                        mWindow->Move(mWindow->GetLeft(), screen->GetBottom() - mWindow->GetHeight());
                }
            }
        }
    }
    return true;
}

bool cTSWinProcObjectDesignDialog::Initialize(cIGZScriptableControlSet** controls) {
    if (controls && LoadWindow(0x3c605f85, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1) && *controls) {
        cIGZWin* child = (*controls)->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

cIGZUnknown* cTSWinProcObjectDesignDialog::GetSelectedMaterial1() {
    if (mGrid1 && mGrid1->GetWindow() && mGrid1->GetWindow()->IsVisible()) return mGrid1->GetSelectedMaterial();
    return 0;
}

cIGZUnknown* cTSWinProcObjectDesignDialog::GetSelectedMaterial2() {
    if (mGrid2 && mGrid2->GetWindow() && mGrid2->GetWindow()->IsVisible()) return mGrid2->GetSelectedMaterial();
    return 0;
}

cTSWinProcObjectDesignDialog::~cTSWinProcObjectDesignDialog() throw() {}  // guess
