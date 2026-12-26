// cTSWinProcCustomObjectDialog: the dialog for picking a custom object.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cTSWinProcCustomObjectDialog;

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Destroy();  // guess
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetHidden(bool hidden);  // guess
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
    virtual bool RemoveChild(cIGZWin* child);  // guess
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
    virtual void Win64();
    virtual void Win65();
    virtual void SetPosition(int x, int y);  // guess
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
    virtual void Win84();
    virtual void RemoveFocus();  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual void List03();
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual bool GetItemData(int index, uint32* data);  // guess
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void List41();
    virtual void List42();
    virtual int GetSelection();  // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Proc03();
    virtual void Proc04();
    virtual void Proc05();
    virtual void Proc06();
    virtual bool SetProc(cTSWinProcCustomObjectDialog* proc);  // guess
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
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef() { Release(); }
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    bool mValue;  // guess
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

class cRZSettingKey : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZSettingKey(const char* name);
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual bool SetProperty(const cRZSettingKey& key, const cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef() { Release(); }
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    cRZString FileName();  // guess
    char mData[0xa0];      // guess
};

class cUIParams {  // guess
public:
    ~cUIParams();
    uint32 mData[9];  // guess
};

struct cCustomObjectEntry {  // guess
    std::string mPath;              // guess
    bool mIsCustom;                 // guess
    std::vector<uint32> mMissing1;  // guess
    std::vector<uint32> mMissing2;  // guess
    std::vector<uint32> mMissing3;  // guess
    std::vector<uint32> mCustom;    // guess
    std::vector<uint32> mErrors;    // guess
};

void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected);  // guess
void ReleaseManageExtra(cIGZUnknown* obj, int value);                             // guess
bool LoadWindow(uint32 id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int show);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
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

class cTSWinProcCustomObjectDialog : public cRZWinProc4 {
public:
    virtual ~cTSWinProcCustomObjectDialog() throw();
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool Configure();                                                      // guess
    virtual int Show(bool force);                                                  // guess
    virtual void GetCustomObjectInfo(uint32 index, cRZString& title, bool& custom);  // guess

    void SelectItem(uint32 id);  // guess
    bool HasEntries();           // guess

    bool mShowing;                                // guess
    cWinPtr<cIGZWin> mWindow;                     // guess
    cWinPtr<cIGZWin> mContainer;                  // guess
    std::vector<cCustomObjectEntry> mEntries;     // guess
    cWinPtr<cIListBox> mList;                     // guess
    uint32 mUnknown24[10];                        // guess
    cWinPtr<cIGZUnknown> mHolder4C;               // guess
    cWinPtr<cIGZUnknown> mHolder50;               // guess
    cWinPtr<cIGZUnknown> mHolder54;               // guess
    cWinPtr<cIGZUnknown> mHolder58;               // guess
    cWinPtr<cIGZUnknown> mHolder5C;               // guess
    cUIParams mParams;                            // guess
};

// Not matching yet
cTSWinProcCustomObjectDialog::~cTSWinProcCustomObjectDialog() throw() {}

bool cTSWinProcCustomObjectDialog::Shutdown(void* a, void* b) {
    mWindow = 0;
    mContainer = 0;
    mList = 0;
    mHolder50 = 0;
    mHolder4C = 0;
    mHolder54 = 0;
    mHolder58 = 0;
    mHolder5C = 0;
    return true;
}

bool cTSWinProcCustomObjectDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a: {
        uint32 id = 0;
        if (message.mData2 == 0x4000 && mList->GetSelection() != -1) {
            mList->GetItemData(mList->GetSelection(), &id);
        }
        SelectItem(id);
        return true;
    }
    }
    return false;
}

// Not matching yet
bool cTSWinProcCustomObjectDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 10:
            ReleaseManageExtra(window, 0);
            return true;
        case 2: {
            SetRadioButtons(mWindow, 1, 2, 2);
            cSettingsRef settings;
            cRZSettingKey key("disableCustomObjects");
            cVariantBool value(false);
            settings->SetProperty(key, value);
            return true;
        }
        case 1: {
            SetRadioButtons(mWindow, 1, 2, 1);
            cSettingsRef settings;
            cRZSettingKey key("disableCustomObjects");
            cVariantBool value(true);
            settings->SetProperty(key, value);
            return true;
        }
        }
    }
    return false;
}

bool cTSWinProcCustomObjectDialog::Configure() {
    if (LoadWindow(-14, 0, 0, (cIGZUnknown**)mContainer.AsPPObj(), 1) && mContainer) {
        mContainer->SetHidden(false);
        cIGZWin* child = mContainer->GetChild(0);
        if (child) {
            if (child->GetParent()) child->GetParent()->RemoveChild(child);
            cWinPtr<cIGZWinProcOwner> owner;
            if (child->QueryInterface(0x5386d516, owner.AsPPVoid())) return owner->SetProc(this);
        }
    }
    return false;
}

// Not matching yet
int cTSWinProcCustomObjectDialog::Show(bool force) {
    if (mWindow && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            if (!HasEntries() && !force) {
                mWindow->Destroy();
            } else {
                if (winMgr->GetMainWindow()) {
                    mWindow->SetPosition((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                                         (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
                }
                mShowing = true;
                int result = winMgr->DoModal(mWindow);
                mWindow->RemoveFocus();
                mShowing = false;
                mWindow->Destroy();
                return result;
            }
        }
    }
    mShowing = false;
    return 0;
}

void cTSWinProcCustomObjectDialog::GetCustomObjectInfo(uint32 index, cRZString& title, bool& custom) {
    custom = false;
    if (index < mEntries.size()) {
        cCustomObjectEntry& entry = mEntries[index];
        cRZPath path(entry.mPath.c_str());
        title = path.FileName();
        bool incomplete = entry.mErrors.empty() &&
                          (!entry.mMissing3.empty() || !entry.mMissing1.empty() || !entry.mMissing2.empty());
        if (!entry.mCustom.empty() || entry.mIsCustom || incomplete) custom = true;
    }
}
