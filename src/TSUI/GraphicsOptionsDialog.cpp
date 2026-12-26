// cTSWinProcGraphicsOptionsDialog: the dialog listing the advanced graphics options.
#include <list>
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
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
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual bool ChildDelete(cIGZWin* child);  // guess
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
    virtual void Win83();
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cIGZWinOptionButton : public cIGZUnknown {  // guess
public:
    virtual void Button03();
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void Button09();
    virtual bool IsToggled();  // guess
};

class cIGZWinOptionSlider : public cIGZUnknown {  // guess
public:
    virtual void Slider03();
    virtual uint32 GetValue();              // guess
    virtual void SetValue(uint32 value);    // guess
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

class cIGZScriptedWindow : public cIGZUnknown {  // guess
public:
    virtual void Scripted03();
    virtual void Scripted04();
    virtual void Scripted05();
    virtual void Scripted06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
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
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual void DoModal(cIGZWin* window);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* mPtr;
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);
bool LoadWindow(uint32 id, int flags, cIGZUnknown* resource, cIGZUnknown** out, int unknown);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);
void FindFiles(uint32 type, std::list<std::string, cRZAllocator<std::string> >* files, int a, int b,
               int c);  // guess

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

typedef void (*tIniEntryCallback)(const cRZString& name, const cRZString& value, void* context);  // guess
void AddDialogEntry(const cRZString& name, const cRZString& value, void* context);                // guess

class cRZIniFile {
public:
    cRZIniFile();
    virtual ~cRZIniFile();
    virtual const cRZString& GetPath() const;
    virtual void SetPath(const cRZString& path);
    virtual bool EnumEntries(const cRZString& section, tIniEntryCallback callback, void* context);

    char mData[0x3c];  // guess
};

struct cGraphicsOption {  // guess
    char mName[0x24];  // guess
    uint32 mID;        // guess
    bool mToggled;     // guess
    uint32 mValue;     // guess
    bool mChanged;     // guess
};

class cITSWinProcGraphicsOptionsDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZWin** window);  // guess
    virtual void Show();                        // guess
};

class cTSWinProcGraphicsOptionsDialog : public cRZWinProc4, public cITSWinProcGraphicsOptionsDialog {
public:
    cTSWinProcGraphicsOptionsDialog();
    virtual ~cTSWinProcGraphicsOptionsDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);     // guess
    virtual bool onSliderChangedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZWin** window);
    virtual void Show();

    void RefreshOptions();  // guess
    void ApplyChanges();    // guess

    std::vector<cGraphicsOption> mOptions;  // guess
    cIGZWin* mWindow;                       // guess
    bool mShowing;                          // guess
    cWinRef<cIGZUnknown> mScript;           // guess
    cWinRef<cIGZUnknown> mStrings;          // guess
};

cTSWinProcGraphicsOptionsDialog::cTSWinProcGraphicsOptionsDialog() {}  // guess

bool cTSWinProcGraphicsOptionsDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xebf081cb) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcGraphicsOptionsDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcGraphicsOptionsDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa2bf8ad3:
        if (mWindow) {
            cIGZWin* child = mWindow->GetChildByID(0xc000);
            if (child) {
                child->SetArea(window->GetWidth() + (-10 - child->GetWidth()),
                               window->GetHeight() + (-10 - child->GetHeight()),
                               window->GetWidth() - 10, window->GetHeight() - 10);
            }
        }
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

// Not matching yet
bool cTSWinProcGraphicsOptionsDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    GetUIResource(0x1005, 0x20732180, mScript.AsPPVoid(), 0x499db772);
    GetUIResource(0xcbf33422, 0x20732180, mStrings.AsPPVoid(), 0x499db772);
    cRZString path;
    std::list<std::string, cRZAllocator<std::string> > files;
    FindFiles(0xac4f294e, &files, 1, 0, -1);
    for (std::list<std::string, cRZAllocator<std::string> >::iterator it = files.begin(); it != files.end(); ++it) {
        path.assign(it->c_str());
        if (cRZFile::FileExists(path)) {
            {
                cRZIniFile ini;
                ini.SetPath(path);
                ini.EnumEntries(cRZString("DialogEntries"), AddDialogEntry, this);
            }
            RefreshOptions();
            return true;
        }
    }
    return false;
}

bool cTSWinProcGraphicsOptionsDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return true;
}

bool cTSWinProcGraphicsOptionsDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x887113a4:
        return onSliderChangedID(window, message);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

// Not matching yet
bool cTSWinProcGraphicsOptionsDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        uint32 id = message.mData2;
        if (id >= 0xb000) {
            uint32 index = id - 0xb000;
            if (index < mOptions.size()) {
                cGraphicsOption& option = mOptions[index];
                if (option.mID == id) {
                    cWinRef<cIGZWinOptionButton> button;
                    if (mWindow->GetChildAs(option.mID, 0x8810, button.AsPPVoid())) {
                        option.mToggled = button->IsToggled();
                        option.mChanged = true;
                    }
                    return true;
                }
            }
        }
        switch (id) {
        case 0xa002:
            ApplyChanges();
            return true;
        case 0xa000:
            ApplyChanges();
        case 0xa001:
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cTSWinProcGraphicsOptionsDialog::onSliderChangedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        uint32 id = message.mData2;
        if (id >= 0xb000) {
            uint32 index = id - 0xb000;
            if (index < mOptions.size()) {
                cGraphicsOption& option = mOptions[index];
                uint32& value = option.mValue;
                if (option.mID == id) {
                    cWinRef<cIGZWinOptionSlider> slider;
                    if (mWindow->GetChildAs(option.mID, 0x21325207, slider.AsPPVoid())) {
                        value = slider->GetValue();
                        option.mChanged = true;
                        slider->SetValue(value + 1);
                        slider->SetValue(value);
                    }
                    return true;
                }
            }
        }
    }
    return false;
}

bool cTSWinProcGraphicsOptionsDialog::Initialize(cIGZWin** window) {
    if (window && LoadWindow(0x49060f00, 0, 0, reinterpret_cast<cIGZUnknown**>(window), 1)) {
        if (*window) {
            cIGZWin* dialog = (*window)->GetChild(0);
            if (dialog) {
                if (dialog->GetParentWindow()) dialog->GetParentWindow()->ChildRemove(dialog);
                cWinRef<cIGZScriptedWindow> scripted;
                if (dialog->QueryInterface(0x5386d516, scripted.AsPPVoid()) && scripted->SetWinProc(this)) {
                    cWinMgrRef winMgr;
                    if (winMgr.mPtr && winMgr.mPtr->GetMainWindow()) {
                        dialog->Move((winMgr.mPtr->GetMainWindow()->GetWidth() - dialog->GetWidth()) / 2,
                                     (winMgr.mPtr->GetMainWindow()->GetHeight() - dialog->GetHeight()) / 2);
                    }
                    return true;
                }
            }
        }
    }
    return false;
}

void cTSWinProcGraphicsOptionsDialog::Show() {
    if (mWindow && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            mShowing = true;
            RefreshOptions();
            winMgr.mPtr->DoModal(mWindow);
            mShowing = false;
        }
    }
}

cTSWinProcGraphicsOptionsDialog::~cTSWinProcGraphicsOptionsDialog() throw() {}  // guess
