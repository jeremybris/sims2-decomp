#include <new>

#include "cRZString.h"

class cTSSimulator;

template <class T>
class cDlgPtr {  // guess
public:
    cDlgPtr() : mPtr(0) {}
    cDlgPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cDlgPtr() {
        if (mPtr) mPtr->Release();
    }
    cDlgPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }

    T* mPtr;
};

class cIGZMessage2 : public cIGZUnknown {
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void Msg05();
    virtual void Msg06();
    virtual void Msg07();
    virtual bool HasData1();  // guess
    virtual uint32 GetData1();  // guess
    virtual void Msg10();
    virtual void Msg11();
    virtual void Msg12();
    virtual void Msg13();
    virtual uint32 GetData3();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTerrainMessageRegistration {
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);

    uint32 mData[2];
};

class cIGZWinParent : public cIGZUnknown {  // guess
public:
    virtual void Parent03();
    virtual void Parent04();
    virtual void Parent05();
    virtual void Parent06();
    virtual void Parent07();
    virtual void Parent08();
    virtual void Parent09();
    virtual void Parent10();
    virtual void Parent11();
    virtual void Parent12();
    virtual void Parent13();
    virtual void Parent14();
    virtual void Parent15();
    virtual void Parent16();
    virtual void Parent17();
    virtual void Parent18();
    virtual void Parent19();
    virtual void Parent20();
    virtual void Parent21();
    virtual void Parent22();
    virtual void Parent23();
    virtual void Parent24();
    virtual void Parent25();
    virtual void Parent26();
    virtual void Parent27();
    virtual void Parent28();
    virtual void Parent29();
    virtual void Parent30();
    virtual void Parent31();
    virtual void Parent32();
    virtual void Parent33();
    virtual void Parent34();
    virtual void Parent35();
    virtual void Parent36();
    virtual void Parent37();
    virtual void Parent38();
    virtual void Parent39();
    virtual void Parent40();
    virtual void Parent41();
    virtual void RemoveChild(class cIGZWin* child);  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual class cIGZWinParent* GetParentWindow();  // guess
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual int GetResult();  // guess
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
    virtual void Show();  // guess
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
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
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
    virtual void SetUnknownState(int value);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetModal(bool value);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual void Edit05();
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
    virtual void SetMaxLength(uint32 length);  // guess
    virtual void Edit34();
    virtual void SetSelectionLength(uint32 length);  // guess
};

class cITSUIDialogResource : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();  // guess
    virtual void GetText(uint32 id, cIGZString& text);  // guess
    virtual void SetImage(const cIGZString& key, uint32 id);  // guess
    virtual void Res06();
    virtual void Res07();
    virtual void SetText(const cIGZString& text, uint32 id);  // guess
    virtual void SetFilter(bool (*filter)(uint32), uint32 id);  // guess
    virtual void Res10();
    virtual void Res11();
    virtual void Res12();
    virtual void Res13();
    virtual void Res14();
    virtual void Res15();
    virtual void Res16();
    virtual void SetTitle(const cIGZString& title);  // guess
};

bool DefaultTextFilter(uint32 character);  // guess

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classId, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, int index, uint32 group, uint32 language);  // guess

    int mExtra[5];
};

class cTSSimulatorMode {
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Pause();  // guess
    virtual void Resume();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSSimulatorEvent : public cIGZUnknown {  // guess
public:
    virtual void SetParameter(uint32 id, uint32 value);  // guess
    virtual void Post();  // guess
};

class cITSDialogFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual void Factory05();
    virtual void Factory06();
    virtual void ShowDialog(int button, long* result);  // guess
};

class cITSDialogSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
    virtual void Source10();
    virtual void Source11();
    virtual cITSDialogFactory* GetFactory();  // guess
};
cITSDialogSource* GetDialogSource();  // guess

class cRZBoolValue {  // guess
public:
    cRZBoolValue() : mValue(true) {}
    ~cRZBoolValue() {}
    virtual void Value00();

    bool mValue;
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();

    int mData[6];
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void Settings04();
    virtual void Settings05();
    virtual void Settings06();
    virtual void Settings07();
    virtual void Settings08();
    virtual void GetValue(const cRZSettingKey& key, cRZBoolValue& value);  // guess
};

class cServiceRef {
public:
    cServiceRef();
    ~cServiceRef() { Release(); }
    void Release();
    cITSSettings* mPtr;
};

class cITSUIScreen {  // guess
public:
    virtual void Screen00();
    virtual void Screen01();
    virtual void Screen02();
    virtual void Screen03();
    virtual void Screen04();
    virtual void Screen05();
    virtual void Screen06();
    virtual void Screen07();
    virtual void Screen08();
    virtual void Screen09();
    virtual void Screen10();
    virtual void Screen11();
    virtual void Screen12();
    virtual void Screen13();
    virtual void Screen14();
    virtual void Screen15();
    virtual void Screen16();
    virtual void Screen17();
    virtual void Screen18();
    virtual void AddWindow(cIGZWin* window);  // guess
};

class cITSUIRoot {  // guess
public:
    virtual void Root00();
    virtual void Root01();
    virtual void Root02();
    virtual cITSUIScreen* GetScreen();  // guess
    virtual void Root04();
    virtual void Root05();
    virtual void Root06();
    virtual void Root07();
    virtual void Root08();
    virtual void Root09();
    virtual void Root10();
    virtual void Root11();
    virtual void Root12();
    virtual void Root13();
    virtual void Root14();
    virtual void Root15();
    virtual void Root16();
    virtual void Root17();
    virtual void Root18();
    virtual void Root19();
    virtual void Root20();
    virtual void Root21();
    virtual void Root22();
    virtual void Root23();
    virtual void Root24();
    virtual void Root25();
    virtual void Root26();
    virtual void Root27();
    virtual void Root28();
    virtual void Root29();
    virtual void Root30();
    virtual void Root31();
    virtual void Root32();
    virtual void Root33();
    virtual void Root34();
    virtual void Root35();
    virtual void Root36();
    virtual void Root37();
    virtual void RemoveWindow(cIGZWin* window);  // guess
};
cITSUIRoot* GetUIRoot();  // guess

bool LoadWindow(uint32 id, int flags, cIGZUnknown* resource, cIGZUnknown** out, int unknown);  // guess

class cIGZWinResource : public cIGZUnknown {  // guess
public:
    virtual void WinRes03();
    virtual void WinRes04();
    virtual void WinRes05();
    virtual void WinRes06();
    virtual void WinRes07();
    virtual cIGZWin* GetWindow(int index);  // guess
};

// Dialog interfaces, as far as this class uses them.
class cITSUIBrowser : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZUnknown** out);  // guess
    virtual void Show();  // guess
};

class cITSUIObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZUnknown** out);  // guess
    virtual void* GetElm(void* value);  // guess
};

class cITSUIDialog : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZUnknown** out);  // guess
};

class cITSUIContentDialog : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZUnknown** out);  // guess
    virtual void Content04();
    virtual void Content05();
    virtual void Content06();
    virtual cIGZUnknown* GetContent();  // guess
};

class cITSUIContent : public cIGZUnknown {  // guess
public:
    virtual void Item03();
    virtual void Item04();
    virtual void Item05();
    virtual void Item06();
    virtual void Select(int index);  // guess
};

class cITSUICollectionDialog : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZUnknown** out, bool value);  // guess
};

class cITSUIPopup : public cIGZUnknown {  // guess
public:
    virtual void Start();  // guess
};

class cITSUIClearLotDialog : public cIGZUnknown {  // guess
public:
    virtual int GetState();  // guess
    virtual uint32 GetID();  // guess
    virtual void SetEnabled(bool value);  // guess
    virtual void Close();  // guess
    virtual void Update(uint32 value, bool flag);  // guess
};

class cITSUIIntroDialog : public cIGZUnknown {  // guess
public:
    virtual int GetChoice();  // guess
};

template <int N>
class cDlgPart {  // guess
public:
    virtual void Part();

    char mData[N - 4];
};

class cDlgCommon : public cIGZUnknown {  // guess
public:
    cDlgCommon();
    void Load();  // guess

    int mData[4];
};

class cUIBrowserDialog : public cDlgPart<8>, public cITSUIBrowser {  // guess
public:
    cUIBrowserDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[28];
};

class cUIObjectDialog : public cDlgPart<8>, public cITSUIObjectDialog {  // guess
public:
    cUIObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[32];
};

class cUIDialog11 : public cDlgPart<8>, public cITSUIDialog {  // guess
public:
    cUIDialog11();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[32];
};

class cUIDialog12 : public cDlgPart<8>, public cITSUIDialog {  // guess
public:
    cUIDialog12();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[56];
};

class cUIContentDialog : public cDlgPart<12>, public cITSUIContentDialog {  // guess
public:
    cUIContentDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[280];
};

class cUIDialog14 : public cDlgPart<8>, public cITSUIDialog {  // guess
public:
    cUIDialog14();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[40];
};

class cUICollectionDialog : public cDlgPart<352>, public cITSUICollectionDialog {  // guess
public:
    cUICollectionDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[44];
};

class cUIDialog18 : public cDlgPart<8>, public cITSUIDialog {  // guess
public:
    cUIDialog18();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[16];
};

class cUIPopupDialog : public cDlgPart<8>, public cITSUIPopup {  // guess
public:
    cUIPopupDialog(uint32 id);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[40];
};

class cUIDialog21 : public cDlgPart<8>, public cITSUIDialog {  // guess
public:
    cUIDialog21();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[180];
};

class cUIDialog22 : public cDlgPart<8>, public cITSUIDialog {  // guess
public:
    cUIDialog22();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[152];
};

class cUIIntroDialog : public cDlgPart<8>, public cITSUIIntroDialog {  // guess
public:
    cUIIntroDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mRest[12];
};

class cUISortDialog16 : public cDlgCommon, public cDlgPart<60>, public cITSUIDialog {  // guess
public:
    cUISortDialog16();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mRest[36];
};

class cUISortDialog17 : public cDlgCommon, public cDlgPart<60>, public cITSUIDialog {  // guess
public:
    cUISortDialog17();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mRest[36];
};

class cUIClearLotDialog : public cDlgCommon, public cDlgPart<228>, public cITSUIClearLotDialog {  // guess
public:
    cUIClearLotDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    bool SetLot(uint32 id);  // guess

    char mRest[16];
};

class cUITargetDialog : public cDlgCommon, public cITSUIDialog {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(cIGZUnknown** out);

    cDlgPtr<cIGZUnknown> mTarget;
};

class cITSUIService : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

class cITSUIDialogManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void ShowUIBrowser();  // guess
    virtual void* GetObjectDialogElm(void* value);  // guess
    virtual void ShowDialog06();  // guess
    virtual long ShowSims2IntroDialog(bool force);  // guess
    virtual void ShowNameSimDialog(const cIGZString& title, cIGZString& name);  // guess
    virtual void ShowRequiredTextDialog(const cIGZString& title, cIGZString& text, uint32 maxLength, bool (*filter)(uint32));  // guess
    virtual void Manager10();
    virtual cITSUIDialog* GetDialog11();  // guess
    virtual cITSUIDialog* GetDialog12();  // guess
    virtual cITSUIContentDialog* GetContentDialog();  // guess
    virtual cITSUIDialog* GetDialog14();  // guess
    virtual cITSUICollectionDialog* GetCollectionDialog(bool value);  // guess
    virtual cITSUIDialog* GetDialog16();  // guess
    virtual cITSUIDialog* GetDialog17();  // guess
    virtual cITSUIDialog* GetDialog18();  // guess
    virtual cITSUIPopup* CreateScriptedProgressDialog(uint32 flags);  // guess
    virtual cITSUIPopup* GetPopupDialog20();  // guess
    virtual cITSUIDialog* CreateDialog21();  // guess
    virtual cITSUIDialog* CreateDialog22();  // guess
    virtual cITSUIDialog* GetTargetDialog();  // guess
    virtual cITSUIClearLotDialog* GetClearLotDialog(uint32 id);  // guess
};

class cTSUIDialogManager : public cTSUIService,
                           public cITSUIDialogManager,
                           public cIGZMessageTarget2 {
public:
    cTSUIDialogManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIDialogManager();

    virtual bool Init();
    virtual bool Shutdown();

    virtual void ShowUIBrowser();
    virtual void* GetObjectDialogElm(void* value);
    virtual void ShowDialog06();
    virtual long ShowSims2IntroDialog(bool force);
    virtual void ShowNameSimDialog(const cIGZString& title, cIGZString& name);
    virtual void ShowRequiredTextDialog(const cIGZString& title, cIGZString& text, uint32 maxLength, bool (*filter)(uint32));
    virtual cITSUIDialog* GetDialog11();
    virtual cITSUIDialog* GetDialog12();
    virtual cITSUIContentDialog* GetContentDialog();
    virtual cITSUIDialog* GetDialog14();
    virtual cITSUICollectionDialog* GetCollectionDialog(bool value);
    virtual cITSUIDialog* GetDialog16();
    virtual cITSUIDialog* GetDialog17();
    virtual cITSUIDialog* GetDialog18();
    virtual cITSUIPopup* CreateScriptedProgressDialog(uint32 flags);
    virtual cITSUIPopup* GetPopupDialog20();
    virtual cITSUIDialog* CreateDialog21();
    virtual cITSUIDialog* CreateDialog22();
    virtual cITSUIDialog* GetTargetDialog();
    virtual cITSUIClearLotDialog* GetClearLotDialog(uint32 id);

    virtual bool DoMessage(cIGZMessage2* message);

    cTerrainMessageRegistration mRegistration;
    cDlgPtr<cIGZUnknown> mUnknown18;
    cDlgPtr<cITSUIBrowser> mBrowser;
    cDlgPtr<cIGZUnknown> mBrowserWindow;
    cDlgPtr<cIGZWin> mWindow06;
    cDlgPtr<cIGZWinResource> mResource06;
    cDlgPtr<cITSUIObjectDialog> mObjectDialog;
    cDlgPtr<cIGZUnknown> mObjectDialogWindow;
    cDlgPtr<cITSUIDialog> mDialog11;
    cDlgPtr<cIGZUnknown> mDialog11Window;
    cDlgPtr<cITSUIDialog> mDialog12;
    cDlgPtr<cIGZUnknown> mDialog12Window;
    cDlgPtr<cITSUIContentDialog> mContentDialog;
    cDlgPtr<cIGZUnknown> mContentDialogWindow;
    cDlgPtr<cITSUIDialog> mDialog14;
    cDlgPtr<cIGZUnknown> mDialog14Window;
    cDlgPtr<cITSUICollectionDialog> mCollectionDialogs[2];
    cDlgPtr<cIGZUnknown> mCollectionWindows[2];
    cDlgPtr<cITSUIDialog> mDialog16;
    cDlgPtr<cITSUIDialog> mDialog17;
    cDlgPtr<cITSUIDialog> mDialog18;
    cDlgPtr<cIGZUnknown> mDialog18Window;
    cDlgPtr<cITSUIDialog> mTargetDialog;
    cDlgPtr<cITSUIClearLotDialog> mClearLotDialog;
    bool mbIntroShown;
};

cTSUIDialogManager::cTSUIDialogManager() {}

cTSUIDialogManager::~cTSUIDialogManager() {}

bool cTSUIDialogManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0x8c1a728f:
        *out = static_cast<cITSUIDialogManager*>(this);
        break;
    default:
        return cTSUIService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSUIDialogManager::Init() {
    mRegistration.Attach(this, 0);
    return true;
}

bool cTSUIDialogManager::Shutdown() {
    mUnknown18 = 0;
    mBrowser = 0;
    mBrowserWindow = 0;
    mObjectDialog = 0;
    mObjectDialogWindow = 0;
    mDialog11 = 0;
    mDialog11Window = 0;
    mContentDialog = 0;
    mContentDialogWindow = 0;
    mDialog14 = 0;
    mDialog14Window = 0;
    mWindow06 = 0;
    mResource06 = 0;
    mClearLotDialog = 0;
    for (int i = 0; i < 2; i++) {
        mCollectionDialogs[i] = 0;
        mCollectionWindows[i] = 0;
    }
    mDialog18 = 0;
    mDialog18Window = 0;
    mRegistration.RemoveAll(this, 0);
    return true;
}

void cTSUIDialogManager::ShowUIBrowser() {
    if (!mBrowser) {
        mBrowser = new cUIBrowserDialog;
        if (mBrowser) mBrowser->Init(mBrowserWindow.AsPPObj());
    }
    if (mBrowser) mBrowser->Show();
}

void* cTSUIDialogManager::GetObjectDialogElm(void* value) {
    if (!mObjectDialog) {
        mObjectDialog = new cUIObjectDialog;
        if (mObjectDialog) mObjectDialog->Init(mObjectDialogWindow.AsPPObj());
    }
    if (mObjectDialog) return mObjectDialog->GetElm(value);
    return 0;
}

cITSUIDialog* cTSUIDialogManager::GetDialog11() {
    if (!mDialog11) {
        mDialog11 = new cUIDialog11;
        if (mDialog11) mDialog11->Init(mDialog11Window.AsPPObj());
    }
    return mDialog11;
}

cITSUIDialog* cTSUIDialogManager::GetDialog12() {
    if (!mDialog12) {
        mDialog12 = new cUIDialog12;
        if (mDialog12) mDialog12->Init(mDialog12Window.AsPPObj());
    }
    return mDialog12;
}

cITSUIContentDialog* cTSUIDialogManager::GetContentDialog() {
    if (!mContentDialog) {
        mContentDialog = new cUIContentDialog;
        if (mContentDialog) mContentDialog->Init(mContentDialogWindow.AsPPObj());
    }
    return mContentDialog;
}

cITSUIDialog* cTSUIDialogManager::GetDialog14() {
    if (!mDialog14) {
        mDialog14 = new cUIDialog14;
        if (mDialog14) mDialog14->Init(mDialog14Window.AsPPObj());
    }
    return mDialog14;
}

cITSUIDialog* cTSUIDialogManager::GetDialog18() {
    if (!mDialog18) {
        mDialog18 = new cUIDialog18;
        if (mDialog18) mDialog18->Init(mDialog18Window.AsPPObj());
    }
    return mDialog18;
}

cITSUICollectionDialog* cTSUIDialogManager::GetCollectionDialog(bool value) {
    int index = value;
    if (!mCollectionDialogs[index]) {
        mCollectionDialogs[index] = new cUICollectionDialog;
        mCollectionDialogs[index]->Init(mCollectionWindows[index].AsPPObj(), value);
    }
    return mCollectionDialogs[index];
}

cITSUIDialog* cTSUIDialogManager::GetDialog16() {
    if (!mDialog16) {
        cDlgPtr<cUISortDialog16> dialog(new cUISortDialog16);
        dialog->Load();
        mDialog16 = dialog;
    }
    return mDialog16;
}

cITSUIDialog* cTSUIDialogManager::GetDialog17() {
    if (!mDialog17) {
        cDlgPtr<cUISortDialog17> dialog(new cUISortDialog17);
        dialog->Load();
        mDialog17 = dialog;
    }
    return mDialog17;
}

cITSUIPopup* cTSUIDialogManager::CreateScriptedProgressDialog(uint32 flags) {
    uint32 id = 0x49001055;
    if (flags & 8)
        id += 2;
    else if (flags & 0x10)
        id = 0x49001056;
    cUIPopupDialog* dialog = new cUIPopupDialog(id);
    if (dialog) dialog->Start();
    return dialog;
}

cITSUIPopup* cTSUIDialogManager::GetPopupDialog20() {
    cUIPopupDialog* dialog = new cUIPopupDialog(0x49065010);
    if (dialog) dialog->Start();
    return dialog;
}

cITSUIDialog* cTSUIDialogManager::CreateDialog21() {
    return new cUIDialog21;
}

cITSUIDialog* cTSUIDialogManager::CreateDialog22() {
    return new cUIDialog22;
}

// Not matching yet: the game inlines the implicit constructor.
cITSUIDialog* cTSUIDialogManager::GetTargetDialog() {
    if (!mTargetDialog) {
        cDlgPtr<cUITargetDialog> dialog(new cUITargetDialog());
        dialog->Load();
        mTargetDialog = dialog;
    }
    return mTargetDialog;
}

// Not matching yet: two vtable loads use a different register.
cITSUIClearLotDialog* cTSUIDialogManager::GetClearLotDialog(uint32 id) {
    if (mClearLotDialog) {
        if (mClearLotDialog->GetState() == 1) {
            if (mClearLotDialog->GetID() != id) return 0;
        }
    } else {
        cDlgPtr<cUIClearLotDialog> dialog(new cUIClearLotDialog);
        if (dialog->SetLot(id)) mClearLotDialog = dialog;
    }
    return mClearLotDialog;
}

void cTSUIDialogManager::ShowDialog06() {
    if (!mWindow06) {
        cDlgPtr<cIGZUnknown> resource;
        if (GetResourceFactory()->CreateInstance(0xebaffbbd, 0x22e85d8e, resource.AsPPVoid())) {
            if (LoadWindow(0x8baff56f, 0, resource, reinterpret_cast<cIGZUnknown**>(mResource06.AsPPObj()), 1))
                mWindow06 = mResource06->GetWindow(0);
        }
    }
    if (mWindow06) {
        cITSUIRoot* root = GetUIRoot();
        if (mWindow06->GetResult() == 0 && root && root->GetScreen())
            root->GetScreen()->AddWindow(mWindow06);
        mWindow06->SetModal(true);
        mWindow06->SetFlag(0x800, true);
        mWindow06->Show();
        mWindow06->SetFlag(0x800, false);
        if (root) root->RemoveWindow(mWindow06);
    }
}

void cTSUIDialogManager::ShowNameSimDialog(const cIGZString& title, cIGZString& name) {
    ShowRequiredTextDialog(title, name, 0x12, DefaultTextFilter);
}

void cTSUIDialogManager::ShowRequiredTextDialog(const cIGZString& title, cIGZString& text, uint32 maxLength, bool (*filter)(uint32)) {
    cDlgPtr<cITSUIDialogResource> resource;
    if (GetResourceFactory()->CreateInstance(0x2797d85a, 0x2797d85a, resource.AsPPVoid())) {
        resource->GetWindow()->SetUnknownState(0);
        resource->SetText(text, 0xad35fa62);
        cDlgPtr<cIGZWinTextEdit> edit;
        if (resource->GetWindow()->GetChildAs(0xad35fa62, 0x231a1c57, edit.AsPPVoid())) {
            edit->SetMaxLength(maxLength);
            edit->SetSelectionLength(maxLength);
        }
        resource->SetTitle(title);
        resource->SetImage(cTSResourceString(0x8e, 1, 0x7fa7dc7c, 0x2026960b), 0x5301814a);
        resource->SetFilter(filter ? filter : DefaultTextFilter, 0x5301814a);
        resource->GetWindow()->GetParentWindow()->RemoveChild(resource->GetWindow());
        resource->GetText(0xad35fa62, text);
        resource->GetWindow()->Close();
    }
}

// Not matching yet: one exception state write more than the game around Release().
long cTSUIDialogManager::ShowSims2IntroDialog(bool force) {
    long result = 2;
    cITSDialogSource* source = GetDialogSource();
    if (source) {
        cITSDialogFactory* factory = source->GetFactory();
        cRZBoolValue show;
        if (!force) {
            cServiceRef settings;
            cRZSettingKey key("ShowTutorialWelcome");
            settings.mPtr->GetValue(key, show);
        }
        if (show.mValue && factory) {
            mbIntroShown = true;
            for (;;) {
                cDlgPtr<cITSUIIntroDialog> dialog(new cUIIntroDialog);
                switch (dialog->GetChoice()) {
                case 0xa3:
                    factory->ShowDialog(2, &result);
                    break;
                case 0xa2:
                    factory->ShowDialog(1, &result);
                    break;
                case 0xa1:
                    factory->ShowDialog(0, &result);
                    break;
                }
                if (result != 1) return result;
            }
        }
    }
    return result;
}

// Not matching yet: two exception state numbers are one lower than the game's.
bool cTSUIDialogManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    bool result = false;
    cDlgPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(&standard.mPtr))) {
        switch (standard->GetType()) {
        case 0xd1e593f4:
            if (mClearLotDialog) {
                uint32 value = standard->GetData1();
                bool flag = standard->GetData3() != 0;
                mClearLotDialog->Update(value, flag);
            }
            break;
        case 0xb1e593ed:
            if (mClearLotDialog) {
                mClearLotDialog->Close();
                mClearLotDialog = 0;
            }
            break;
        case 0xb1e593e6: {
            uint32 id = standard->GetData1();
            cITSUIClearLotDialog* dialog = GetClearLotDialog(id);
            if (dialog) {
                bool flag = standard->GetData3() != 0;
                dialog->SetEnabled(flag);
            }
            break;
        }
        case 0xad90f890: {
            cDlgPtr<cITSSimulatorEvent> event;
            if (GetResourceFactory()->CreateInstance(0xed90f2ec, 0xed90efeb, event.AsPPVoid())) {
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) mode->Pause();
                uint32 value = 1;
                if (standard->HasData1()) value = standard->GetData1();
                event->SetParameter(0xed90bf19, value);
                event->Post();
                if (mode) mode->Resume();
            }
            break;
        }
        case 0xc5:
            if (mContentDialog) {
                cDlgPtr<cITSUIContent> content;
                if (mContentDialog->GetContent()) {
                    if (mContentDialog->GetContent()->QueryInterface(0x5386d516, content.AsPPVoid()))
                        content->Select(0);
                }
                mContentDialog = 0;
                mContentDialogWindow = 0;
            }
            break;
        }
        result = true;
    }
    return result;
}
