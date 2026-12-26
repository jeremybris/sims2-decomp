// cTSWinProcEditCustomPlaylistDialog: the dialog for choosing the tracks of a custom playlist.
#include <string>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cIGZWin;
class cRZWinProc4;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZColor {  // guess
public:
    uint32 mValue;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual cIGZWin* GetParent();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void MoveToFront(cIGZWin* child);  // guess
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin44();
    virtual void ZWin45();
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();  // guess
    virtual void ZWin50();
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void Window03();
    virtual void Window04();
    virtual void Window05();
    virtual void Window06();
    virtual void Window07();
    virtual cIGZWin* GetWindow(int index);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetState(bool state);  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void SetColumnWidth(int width);  // guess
};

class cITSWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual cIGZUnknown* GetFont(int id);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    cITSWinFactory* operator->() const { return mPtr; }
    operator cITSWinFactory*() const { return mPtr; }
    cITSWinFactory* mPtr;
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
    virtual uint32 GetLength();  // guess
    virtual void SetText(cIGZString* text, int flags);  // guess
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
    virtual void SetSelection(int start, int end);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr03();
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
    virtual void SetFocus(cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSMusicPlayer : public cIGZUnknown {  // guess
public:
    virtual void Music03();
    virtual void Music04();
    virtual void Music05();
    virtual void Music06();
    virtual void Music07();
    virtual void Music08();
    virtual void Music09();
    virtual void Music10();
    virtual void Music11();
    virtual void Music12();
    virtual void Music13();
    virtual void Music14();
    virtual void Music15();
    virtual void Music16();
    virtual void Music17();
    virtual void Music18();
    virtual void Music19();
    virtual void Music20();
    virtual void Music21();
    virtual void Music22();
    virtual void Music23();
    virtual void Music24();
    virtual void Music25();
    virtual void Music26();
    virtual void Music27();
    virtual void Music28();
    virtual void Music29();
    virtual void Music30();
    virtual void Music31();
    virtual void Music32();
    virtual void Music33();
    virtual void Music34();
    virtual void Music35();
    virtual void Music36();
    virtual void Music37();
    virtual void Music38();
    virtual void Music39();
    virtual void Music40();
    virtual void Music41();
    virtual void Music42();
    virtual void Music43();
    virtual void Music44();
    virtual void Music45();
    virtual void Music46();
    virtual void Music47();
    virtual void Music48();
    virtual void Music49();
    virtual void Music50();
    virtual void SetGroupEnabled(int group, bool enabled);  // guess
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    virtual ~cVariantBool() {}
    bool mValue;  // guess
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;  // guess
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings04();
    virtual void Settings08();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings10();
    virtual void Settings14();
    virtual void Settings18();
    virtual void Settings1c();
    virtual void Settings20();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

class cMusicPlayerRef : public cServiceRef {  // guess
public:
    cMusicPlayerRef();
    ~cMusicPlayerRef();
    cITSMusicPlayer* operator->() const { return mPtr; }
    operator cITSMusicPlayer*() const { return mPtr; }
    cITSMusicPlayer* mPtr;
};

class cUIParams {  // guess
public:
    bool Load(cIGZWin* window, uint32 id);             // guess
    int GetInt(const char* name, int defaultValue);    // guess
    void GetColor(const char* name, cRZColor& color);  // guess
    uint32 mUnknown00[9];                              // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);  // guess

extern uint32 kEditPlaylistScriptID;  // guess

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

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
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
    uint32 mRefCount;                      // guess
};

class cITSWinProcEditCustomPlaylistDialog : public cIGZUnknown {};  // guess

class cTSWinProcEditCustomPlaylistDialog : public cRZWinProc4,
                                           public cITSWinProcEditCustomPlaylistDialog,
                                           public cIGZMessageTarget2 {
public:
    cTSWinProcEditCustomPlaylistDialog();
    virtual ~cTSWinProcEditCustomPlaylistDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool Show(cIGZDialogWindow** dialog);                        // guess
    virtual bool DoMessage(cIGZMessage2* message);                       // guess

    bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess
    bool OnListCommand(cIGZWin* window, const cGZMessage& message);         // guess
    bool IsNameValid(cIGZWinTextEdit* edit);                                // guess
    void LoadPlaylist();                                                    // guess
    void SetupControls();                                                   // guess
    void SetupButtons();                                                    // guess
    void UpdateTracks();                                                    // guess
    void UpdateGenres();                                                    // guess
    void UpdateSelection();                                                 // guess
    void UpdateButtons();                                                   // guess
    void OnClose();                                                         // guess
    void SavePlaylist();                                                    // guess
    void RemoveTrack();                                                     // guess
    void ImportTrack();                                                     // guess
    void AddTrack();                                                        // guess
    void AddAllTracks();                                                    // guess
    void RemoveAllTracks();                                                 // guess
    void PreviewTrack();                                                    // guess
    void OnMusicGroup();                                                    // guess
    void OnOtherKey(const cGZMessage& message);                             // guess
    void SelectTrack(uint32 id);                                            // guess
    void SelectGenre(uint32 id);                                            // guess
    void StopPreview(int flag);                                             // guess
    bool OnTrackCommand(uint32 a, uint32 b, uint32 c);                      // guess

    cRZAutoRefCount<cIGZWin> mWindow;          // guess
    cIGZWinButton* mNameButton;                // guess
    uint32 mUnknown18[2];                      // guess
    cRZAutoRefCount<cIGZWinButton> mOkButton;  // guess
    uint32 mUnknown24[2];                      // guess
    cWinPtr<cIGZWinButton> mAddButton;         // guess
    cWinPtr<cIGZWinButton> mRemoveButton;      // guess
    uint32 mUnknown34[6];                      // guess
    cWinPtr<cIListBox> mListBox;               // guess
    uint32 mUnknown50[3];                      // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;        // guess
    uint32 mUnknown60[21];                     // guess
    cRZAutoRefCount<cIGZUnknown> mIconB4;      // guess
    cRZAutoRefCount<cIGZUnknown> mIconB8;      // guess
    cRZAutoRefCount<cIGZUnknown> mIconBC;      // guess
    uint32 mUnknownC0;                         // guess
    cRZAutoRefCount<cIGZString> mName;         // guess
    uint32 mUnknownC8[17];                     // guess
    uint32 mSelected;                          // guess
    uint32 mUnknown110[2];                     // guess
};

// Not matching yet
cTSWinProcEditCustomPlaylistDialog::~cTSWinProcEditCustomPlaylistDialog() {}

bool cTSWinProcEditCustomPlaylistDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb3c6a7d7) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcEditCustomPlaylistDialog*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcEditCustomPlaylistDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    case 0x9b1552d8: {
        bool valid = IsNameValid(mNameEdit);
        if (mNameButton) mNameButton->AsIGZWin()->SetFlag(2, valid);
        break;
    }
    case 0x11: {
        if (cIGZWinTextEdit* edit = mNameEdit) {
            cWinMgrRef()->SetFocus(edit->AsIGZWin());
            mNameEdit->SetSelection(0, mNameEdit->GetLength());
        }
        break;
    }
    }
    return true;
}

bool cTSWinProcEditCustomPlaylistDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    LoadPlaylist();
    SetupControls();
    SetupButtons();
    mOkButton->AsIGZWin()->SetFlag(2, false);
    if (GetAndConfigureDefaultListBox(0x6000, 0xac17ce2e, mListBox.AsPPVoid())) {
        mListBox->SetColumnWidth(3);
        mListBox->SetColumnWidth(mListBox->AsIGZWin()->GetWidth() - 0x21);
        mListBox->SetColumnWidth(0xf);
        mListBox->SetColumnWidth(0xf);
    }
    UpdateTracks();
    UpdateGenres();
    UpdateSelection();
    UpdateButtons();
    if (mName && mNameEdit && !mName->IsEmpty()) mNameEdit->SetText(mName, 0);
    return true;
}

bool cTSWinProcEditCustomPlaylistDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mListBox = 0;
    mIconB4 = 0;
    mIconB8 = 0;
    mIconBC = 0;
    mName = 0;
    return true;
}

bool cTSWinProcEditCustomPlaylistDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0x6ced9114: {
        StopPreview(1);
        cMusicPlayerRef music;
        if (music) {
            cSettingsRef settings;
            cVariantBool enabled(false);
            {
                cRZSettingKey key("SoundMasterGroupMusicEnabled");
                settings->GetSetting(key, enabled);
            }
            if (!enabled.mValue) {
                cMusicPlayerRef player;
                {
                    cVariantBool value(true);
                    player->SetGroupEnabled(4, value.mValue);
                }
                {
                    cRZSettingKey key("SoundMasterGroupMusicEnabled");
                    cVariantBool value(true);
                    settings->SetSetting(key, value);
                }
            }
            OnTrackCommand(message.mData2, message.mData3, message.mData2);
        }
        return true;
    }
    case 0x287259f6:
        return OnButton(window, message);
    case 0x1949781a:
        return OnListCommand(window, message);
    case 0xd12745b:
        SelectTrack(message.mData2);
        return true;
    }
}

bool cTSWinProcEditCustomPlaylistDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    case 0x2ee:
        OnClose();
        return true;
    case 0x2dd:
        mRemoveButton->SetState(false);
        SelectTrack(mSelected);
        break;
    case 0x2cc:
        mAddButton->SetState(false);
        ImportTrack();
        break;
    case 0x2bb:
        AddAllTracks();
        return true;
    case 0x2aa:
        RemoveAllTracks();
        return true;
    case 0x2ff:
        PreviewTrack();
        return true;
    default:
        break;
    case 0xec80057a:
        RemoveTrack();
        UpdateButtons();
        return true;
    case 0xa6002:
        OnMusicGroup();
    case 0xa6003:
        SavePlaylist();
        return true;
    case 0x2000:
        AddTrack();
        UpdateButtons();
        return true;
    }
    OnOtherKey(message);
    return false;
}

bool cTSWinProcEditCustomPlaylistDialog::Show(cIGZDialogWindow** dialog) {
    if (dialog && LoadWindow(kEditPlaylistScriptID, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog), 1) && *dialog) {
        cIGZWin* window = (*dialog)->GetWindow(0);
        if (window) {
            if (window->GetParent()) window->GetParent()->MoveToFront(window);
            cRZAutoRefCount<cIGZWin> win;
            if (window->QueryInterface(0x5386d516, reinterpret_cast<void**>(win.AsPPObj()))) return win->SetWinProc(this);
        }
    }
    return false;
}

bool cTSWinProcEditCustomPlaylistDialog::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj())) && standard->GetType() == 0x8ca297e2) {
        SavePlaylist();
        return true;
    }
    return false;
}
