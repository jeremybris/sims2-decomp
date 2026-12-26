// cTSWinProcOptionsPanelGameplay: the gameplay page of the options dialog.
#include <string>
#include "cRZAutoRefCount.h"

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

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
};

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr& operator=(T* other);
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cITSNeighborhood {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual uint32 GetType();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSSimulatorMode {  // guess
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
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual bool GetKissingPoints();  // guess
    virtual void SetKissingPoints(bool value);  // guess
};
cTSPersonGlobals* GetPersonGlobals();

class cITSGameplayDialog : public cIGZUnknown {  // guess
public:
    cITSGameplayDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual void Dialog12();
    virtual void Dialog13();
    virtual void Dialog14();
    virtual void Dialog15();
    virtual void Dialog16();
    virtual void Dialog17();
    virtual void Dialog18();
    virtual void Dialog19();
    virtual void Dialog20();
    virtual void Dialog21();
    virtual void Dialog22();
    virtual void Dialog23();
    virtual void Dialog24();
    virtual void Dialog25();
    virtual void Initialize();  // guess
    virtual void SetVisible(bool visible);  // guess
    uint32 mUnknown04[32];  // guess
};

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

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual ~cPropertyUint32() {}
    uint32 mValue;  // guess
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name) : mName(name) {}
    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;  // guess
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
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

bool IsExpansionInstalled(uint32 mask);  // guess
bool CheckWindowChild(cIGZWin* window, uint32 id);  // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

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
    virtual void Proc13();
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

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel() = 0;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void RefreshPanel();                                        // guess

    uint32 mUnknown10[6];  // guess
};

class cITSWinProcOptionsPanelGameplay : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelGameplay : public cTSWinProcOptionsSubPanel,
                                       public cITSWinProcOptionsPanelGameplay {
public:
    cTSWinProcOptionsPanelGameplay();
    virtual ~cTSWinProcOptionsPanelGameplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual void RefreshPanel();                                              // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void RestoreDefaults();                                           // guess

    void ShowKissingPointsDialog();  // guess
    void ShowOtherDialog();          // guess

    cAutoPtr<cIGZWin> mDialogWindow;  // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcOptionsPanelGameplay::cTSWinProcOptionsPanelGameplay() {}

bool cTSWinProcOptionsPanelGameplay::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xc980b95) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelGameplay*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcOptionsPanelGameplay::onAttach(cIGZWin* window, const cGZMessage& message) {
    mDialogWindow = window;
    cITSNeighborhood* neighborhood = GetNeighborhoodSystem()->GetCurrentNeighborhood();
    if (neighborhood) {
        bool locked = false;
        switch (neighborhood->GetType()) {
        case 0xc18059a:
        case 0xabea28c7:
        case 0xcbea28f9:
        case 0xcc18134a:
            locked = true;
            break;
        }
        if (GetSimulatorMode()->GetMode() == 1) locked = true;
        UpdateThumbnailButton(mDialogWindow, 0xedfa25b0, locked, 0);
        UpdateThumbnailButton(mDialogWindow, 0xedfa259b, !locked, 0);
        if (!locked) {
            SetButtonEnabled(mDialogWindow, 0xdfa25c6, false);
            SetButtonEnabled(mDialogWindow, 0x2dfa25d9, true);
        }
        cSettingsRef settings;
        cVariantBool useShaders(false);
        {
            cRZSettingKey key("useShaders");
            settings->GetSetting(key, useShaders);
        }
        cPropertyUint32 version(0);
        {
            cRZSettingKey key("hwMajorPSVersion");
            settings->GetSetting(key, version);
        }
        UpdateThumbnailButton(mDialogWindow, 0xab, useShaders.mValue && version.mValue > 1, 0);
    }
    UpdateThumbnailButton(mDialogWindow, 0x719a685f, false, 0);
    return cTSWinProcOptionsSubPanel::onAttach(window, message);
}

bool cTSWinProcOptionsPanelGameplay::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialogWindow = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

bool cTSWinProcOptionsPanelGameplay::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    case 0xcdfa2884: {
        SetButtonEnabled(mDialogWindow, 0xcdfa287f, false);
        SetButtonEnabled(mDialogWindow, 0xcdfa2884, true);
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetKissingPoints(false);
        return true;
    }
    case 0xcdfa287f: {
        SetButtonEnabled(mDialogWindow, 0xcdfa287f, true);
        SetButtonEnabled(mDialogWindow, 0xcdfa2884, false);
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetKissingPoints(true);
        return true;
    }
    case 0xaabbccdd:
        RestoreDefaults();
        return true;
    case 0x719a685f:
        ShowKissingPointsDialog();
        return true;
    case 0x2fbc027e: {
        cRefHolder<cITSGameplayDialog> dialog(new cITSGameplayDialog);
        if (dialog) {
            dialog->Initialize();
            dialog->SetVisible(true);
        }
        return true;
    }
    case 0x2ef28a86:
        ShowOtherDialog();
        return true;
    default:
        return false;
    }
}

void cTSWinProcOptionsPanelGameplay::RefreshPanel() {
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (globals) {
        bool enabled = globals->GetKissingPoints();
        SetButtonEnabled(mDialogWindow, 0xcdfa287f, enabled);
        SetButtonEnabled(mDialogWindow, 0xcdfa2884, !enabled);
    }
    if (!IsExpansionInstalled(0x80) && CheckWindowChild(mDialogWindow, 0xab)) {
        cRZAutoRefCount<cIGZWin> button;
        if (mDialogWindow->GetChildAsRecursive(0xab, 0x22ba0121, reinterpret_cast<void**>(button.AsPPObj())) && button) {
            SetWindowVisible(button, 0, false);
            SetWindowVisible(button, 1, false);
            SetWindowVisible(button, 2, false);
        }
    }
    cTSWinProcOptionsSubPanel::RefreshPanel();
}
