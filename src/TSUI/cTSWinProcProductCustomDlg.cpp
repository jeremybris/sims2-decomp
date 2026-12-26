// cTSWinProcProductCustomizationDialog: recolouring a product in the design tool.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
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

typedef bool (*tWindowCallback)(cIGZWin* window, uint32 id, void* data);  // guess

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
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void BringChildToFront(cIGZWin* child);  // guess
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
    virtual bool EnumChildren(uint32 iid, tWindowCallback callback, void* data);  // guess
    virtual cIGZWin* FindChild(uint32 id);                                        // guess
    virtual cIGZWin* GetChildWindowFromID(uint32 id);                             // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);           // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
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
    virtual void Select(long start, long end);      // guess
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(int value);             // guess
    virtual void BringToFront();                    // guess
    virtual bool IsVisible();                       // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void Edit47();
    virtual void Edit48();
    virtual long GetTextLength();  // guess
    virtual void SetText(const cIGZString& text, int flags);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Select(long start, long end);  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03();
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
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual cIGZWin* GetFocus();             // guess
    virtual void SetFocus(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);
bool CollectTabbedWindows(cIGZWin* window, uint32 id, void* data);  // guess

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
};

class cITSModalDialog : public cIGZUnknown {  // guess
public:
    virtual void Modal03();
    virtual void Modal04();
    virtual void Modal05();
    virtual void Modal06();
    virtual bool DoModal(class cRZWinProc4* owner);  // guess
};

class cIGZControlSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetParent(int parent);     // guess
};

struct cTabSearch {  // guess
    cTabSearch() : mIndex(-1), mIID(0x22ba0121), mFocus(0) {}
    int mIndex;                      // guess
    uint32 mIID;                     // guess
    cIGZWin* mFocus;                 // guess
    std::vector<cIGZWin*> mWindows;  // guess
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
    uint32 mRefCount;                      // guess
};

struct cNeighborRef {  // guess
    uint32 mID;        // guess
};

class cITSMaterialFilter : public cIGZUnknown {  // guess
public:
    virtual void Filter03();
    virtual void Filter04();
    virtual void Filter05();
    virtual void Filter06();
    virtual void Filter07();
    virtual void Filter08();
    virtual void Filter09();
    virtual void Filter10();
    virtual bool Accepts(uint32 id);  // guess
};

class cITSWinProcProductCustomizationDialog : public cITSObjectDialog {};  // guess

void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);

class cTSWinProcProductCustomizationDialog : public cRZWinProc4,
                                             public cITSWinProcProductCustomizationDialog {
public:
    cTSWinProcProductCustomizationDialog();
    virtual ~cTSWinProcProductCustomizationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoModal();  // guess

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    void ApplyMaterialChanges();

    short mUnknown0c;                       // guess
    bool mbChanged;                         // guess
    uint32 mUnknown10[2];                   // guess
    cRZAutoRefCount<cIGZWin> mWindow;       // guess
    cRZAutoRefCount<cIGZUnknown> mObject;   // guess
    cRZAutoRefCount<cIGZWinTextEdit> mEdit;  // guess
    cRZAutoRefCount<cIGZUnknown> mSelector;  // guess
    uint32 mUnknown28[2];                   // guess
    std::vector<cNeighborRef> mMaterials;   // guess
    uint32 mUnknown3c[3];                   // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcProductCustomizationDialog::cTSWinProcProductCustomizationDialog() {}

cTSWinProcProductCustomizationDialog::~cTSWinProcProductCustomizationDialog() {}  // guess

bool cTSWinProcProductCustomizationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x797ea13 && id != 0x706b65d2) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcProductCustomizationDialog*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcProductCustomizationDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        if (mEdit && window == mWindow) {
            GetGZMessageSink()->SetFocus(mEdit->AsIGZWin());
            mEdit->Select(0, mEdit->GetTextLength());
            return true;
        }
        // fall through
    case 0x6ddac4a9: {
        cWinPtr<cITSMaterialFilter> filter;
        cIGZUnknown* source = reinterpret_cast<cIGZUnknown*>(message.mData1);
        if (source && source->QueryInterface(0x4c697e55, filter.AsPPVoid())) {
            for (std::vector<cNeighborRef>::iterator it = mMaterials.begin(); it != mMaterials.end();) {
                if (filter->Accepts(it->mID)) {
                    it = mMaterials.erase(it);
                    mbChanged = false;
                } else {
                    ++it;
                }
            }
        }
        return true;
    }
    case 0x1a: {
        const int* key = reinterpret_cast<const int*>(message.mData3);
        if (key && key[0] == 5 && key[1] == 9 && key[2] == 0) {
            cTabSearch search;
            search.mFocus = GetGZMessageSink()->GetFocus();
            search.mIID = 0x231a1c57;
            if (mWindow) mWindow->EnumChildren(0x22ba0121, CollectTabbedWindows, &search);
            if (search.mIndex >= 0) {
                int index = search.mIndex;
                if (!index) index = search.mWindows.size();
                cIGZWin* next = search.mWindows[index - 1];
                GetGZMessageSink()->SetFocus(next);
                cWinPtr<cIGZWinTextEdit> edit;
                if (next->QueryInterface(0x231a1c57, edit.AsPPVoid())) edit->Select(0, edit->GetTextLength());
                return true;
            }
        }
        break;
    }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcProductCustomizationDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mObject = 0;
    mEdit = 0;
    mSelector = 0;
    return true;
}

bool cTSWinProcProductCustomizationDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0xec58ba86:
        SetWindowVisible(window, 0xa6002, true);
        ApplyMaterialChanges();
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
}

bool cTSWinProcProductCustomizationDialog::DoModal() {
    if (!mWindow) {
        cWinPtr<cIGZControlSet> root;
        if (LoadWindow(0xabba2000, 0, 0, reinterpret_cast<cIGZUnknown**>(&root.mPtr), 1)) {
            if (root) {
                root->SetParent(0);
                cIGZWin* window = root->GetWindow(0);
                if (window) {
                    if (window->GetParentWindow()) window->GetParentWindow()->BringChildToFront(window);
                    cWinPtr<cITSModalDialog> dialog;
                    if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) return dialog->DoModal(this);
                }
            }
            return true;
        }
        return false;
    }
    return true;
}
