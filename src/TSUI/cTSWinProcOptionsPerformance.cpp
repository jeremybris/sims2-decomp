// cTSWinProcOptionsPanelPerformance: the performance page of the options dialog.
#include <stdio.h>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZColor {  // guess
    cRZColor() {}
    cRZColor(uint32 value) : mValue(value) {}
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    cRZColor& operator=(const cRZColor& other) {
        mValue = other.mValue;
        return *this;
    }
    uint32 mValue;  // guess
};

class cIGZWin;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual void IGZWin_11();
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void IGZWin_20();
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual cIGZWin* GetChildWindowDeep(uint32 id);  // guess
    virtual cIGZWin* GetChildWindow(uint32 id);  // guess
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual void IGZWin_43();
    virtual void IGZWin_44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void IGZWin_46();
    virtual void IGZWin_47();
    virtual void IGZWin_48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
    virtual void IGZWin_51();
    virtual void IGZWin_52();
    virtual void IGZWin_53();
    virtual void IGZWin_54();
    virtual void IGZWin_55();
    virtual void IGZWin_56();
    virtual void IGZWin_57();
    virtual void IGZWin_58();
    virtual void IGZWin_59();
    virtual void IGZWin_60();
    virtual void IGZWin_61();
    virtual void IGZWin_62();
    virtual void IGZWin_63();
    virtual void IGZWin_64();
    virtual void IGZWin_65();
    virtual void IGZWin_66();
    virtual void IGZWin_67();
    virtual void IGZWin_68();
    virtual void IGZWin_69();
    virtual void IGZWin_70();
    virtual void IGZWin_71();
    virtual void IGZWin_72();
    virtual void IGZWin_73();
    virtual void IGZWin_74();
    virtual void IGZWin_75();
    virtual void IGZWin_76();
    virtual void IGZWin_77();
    virtual void IGZWin_78();
    virtual void IGZWin_79();
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZWinSlider : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void IGZWinSlider_4();
    virtual void IGZWinSlider_5();
    virtual void SetValue(int value, int update);  // guess
    virtual void IGZWinSlider_7();
    virtual void IGZWinSlider_8();
    virtual void SetMinimum(int value, int update);  // guess
    virtual void IGZWinSlider_10();
    virtual void SetMaximum(int value, int update);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void IGZWinButton_3();
    virtual void IGZWinButton_4();
    virtual void SetChecked(int update, int checked);  // guess
};

class cIGZWinBtnGroup : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void IGZBuffer_3();
    virtual void IGZBuffer_4();
    virtual void IGZBuffer_5();
    virtual void IGZBuffer_6();
    virtual void IGZBuffer_7();
    virtual void IGZBuffer_8();
    virtual int Width();  // guess
    virtual int Height();  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetVisibleRows(int rows);  // guess
    virtual void SetRowHeight(int height);  // guess
    virtual void SetProc(cIGZUnknown* proc);  // guess
    virtual void SetUnknown1C(int value);  // guess
    virtual void IGZWinListBox_8();
    virtual void IGZWinListBox_9();
    virtual void IGZWinListBox_10();
    virtual void IGZWinListBox_11();
    virtual int GetRowHeight();  // guess
    virtual void AddColumn(int width);  // guess
    virtual int GetRowCount();  // guess
    virtual void IGZWinListBox_15();
    virtual void IGZWinListBox_16();
    virtual void IGZWinListBox_17();
    virtual void IGZWinListBox_18();
    virtual void IGZWinListBox_19();
    virtual void IGZWinListBox_20();
    virtual void IGZWinListBox_21();
    virtual void IGZWinListBox_22();
    virtual void IGZWinListBox_23();
    virtual void IGZWinListBox_24();
    virtual void IGZWinListBox_25();
    virtual void SetUnknown68(int value);  // guess
    virtual void IGZWinListBox_27();
    virtual void IGZWinListBox_28();
    virtual void IGZWinListBox_29();
    virtual void IGZWinListBox_30();
    virtual void IGZWinListBox_31();
    virtual void GetText(int row, int column, cIGZString& out);  // guess
    virtual void IGZWinListBox_33();
    virtual void IGZWinListBox_34();
    virtual void IGZWinListBox_35();
    virtual void IGZWinListBox_36();
    virtual void IGZWinListBox_37();
    virtual void SetUnknown98(int a, int b);  // guess
    virtual void IGZWinListBox_39();
    virtual void IGZWinListBox_40();
    virtual void IGZWinListBox_41();
    virtual void IGZWinListBox_42();
    virtual void IGZWinListBox_43();
    virtual void IGZWinListBox_44();
    virtual void IGZWinListBox_45();
    virtual void IGZWinListBox_46();
    virtual void IGZWinListBox_47();
    virtual void SetColor(cRZColor color, int index);  // guess
    virtual void IGZWinListBox_49();
    virtual void IGZWinListBox_50();
    virtual void IGZWinListBox_51();
    virtual void SetImages(int a, int b, int c, cIGZBuffer* d, cIGZBuffer* e, int f);  // guess
};

class cWinProcFactory : public cIGZUnknown {  // guess
public:
    virtual void WinProcFactory_3();
    virtual void WinProcFactory_4();
    virtual cIGZUnknown* CreateProc(uint32 id);  // guess
};

class cITSDisplayModes : public cIGZUnknown {  // guess
public:
    virtual void ITSDisplayModes_3();
    virtual void ITSDisplayModes_4();
    virtual void ITSDisplayModes_5();
    virtual void ITSDisplayModes_6();
    virtual void ITSDisplayModes_7();
    virtual void ITSDisplayModes_8();
    virtual void ITSDisplayModes_9();
    virtual void ITSDisplayModes_10();
    virtual void ITSDisplayModes_11();
    virtual void ITSDisplayModes_12();
    virtual void ITSDisplayModes_13();
    virtual void ITSDisplayModes_14();
    virtual void ITSDisplayModes_15();
    virtual void ITSDisplayModes_16();
    virtual void ITSDisplayModes_17();
    virtual int GetMaxAASamples(int windowed, int a, int b);  // guess
};

class cITSGraphicsDevice : public cIGZUnknown {  // guess
public:
    virtual void ITSGraphicsDevice_3();
    virtual void ITSGraphicsDevice_4();
    virtual void ITSGraphicsDevice_5();
    virtual void ITSGraphicsDevice_6();
    virtual void ITSGraphicsDevice_7();
    virtual void ITSGraphicsDevice_8();
    virtual void ITSGraphicsDevice_9();
    virtual void ITSGraphicsDevice_10();
    virtual void ITSGraphicsDevice_11();
    virtual void ITSGraphicsDevice_12();
    virtual void ITSGraphicsDevice_13();
    virtual void ITSGraphicsDevice_14();
    virtual void ITSGraphicsDevice_15();
    virtual cITSDisplayModes* GetDisplayModes();  // guess
    virtual void ITSGraphicsDevice_17();
    virtual void ITSGraphicsDevice_18();
    virtual void ITSGraphicsDevice_19();
    virtual void ITSGraphicsDevice_20();
    virtual void ITSGraphicsDevice_21();
    virtual void ITSGraphicsDevice_22();
    virtual void ITSGraphicsDevice_23();
    virtual void ITSGraphicsDevice_24();
    virtual void ITSGraphicsDevice_25();
    virtual void ITSGraphicsDevice_26();
    virtual void ITSGraphicsDevice_27();
    virtual void ITSGraphicsDevice_28();
    virtual void ITSGraphicsDevice_29();
    virtual void ITSGraphicsDevice_30();
    virtual void ITSGraphicsDevice_31();
    virtual void ITSGraphicsDevice_32();
    virtual void ITSGraphicsDevice_33();
    virtual void ITSGraphicsDevice_34();
    virtual void ITSGraphicsDevice_35();
    virtual void ITSGraphicsDevice_36();
    virtual bool IsWindowed();  // guess
};

class cIGZGraphicSystem2 : public cIGZUnknown {  // guess
public:
    virtual void IGZGraphicSystem2_3();
    virtual void IGZGraphicSystem2_4();
    virtual void IGZGraphicSystem2_5();
    virtual int GetFormat(int bits, int a, int r, int g, int b);  // guess
};

class cITSUIRootWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();  // guess
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void ITSUIRoot_4();
    virtual void ITSUIRoot_5();
    virtual void ITSUIRoot_6();
    virtual void ITSUIRoot_7();
    virtual void ITSUIRoot_8();
    virtual void ITSUIRoot_9();
    virtual void ITSUIRoot_10();
    virtual void ITSUIRoot_11();
    virtual void ITSUIRoot_12();
    virtual void ITSUIRoot_13();
    virtual void ITSUIRoot_14();
    virtual void ITSUIRoot_15();
    virtual void ITSUIRoot_16();
    virtual void ITSUIRoot_17();
    virtual void ITSUIRoot_18();
    virtual void ITSUIRoot_19();
    virtual void ITSUIRoot_20();
    virtual void ITSUIRoot_21();
    virtual void ITSUIRoot_22();
    virtual void ITSUIRoot_23();
    virtual void ITSUIRoot_24();
    virtual void ITSUIRoot_25();
    virtual void ITSUIRoot_26();
    virtual void ITSUIRoot_27();
    virtual void ITSUIRoot_28();
    virtual void ITSUIRoot_29();
    virtual void ITSUIRoot_30();
    virtual void ITSUIRoot_31();
    virtual void ITSUIRoot_32();
    virtual void ITSUIRoot_33();
    virtual void ITSUIRoot_34();
    virtual void ITSUIRoot_35();
    virtual void ITSUIRoot_36();
    virtual void ITSUIRoot_37();
    virtual void Invalidate(cIGZWin* window);  // guess
};

class cITSDisplayInfo : public cIGZUnknown {  // guess
public:
    virtual void ITSDisplayInfo_3();
    virtual void ITSDisplayInfo_4();
    virtual uint32 GetVendorID();  // guess
};

class cITSOptions : public cIGZUnknown {  // guess
public:
    virtual void ITSOptions_3();
    virtual void ITSOptions_4();
    virtual void ITSOptions_5();
    virtual void ITSOptions_6();
    virtual void ITSOptions_7();
    virtual void ITSOptions_8();
    virtual void ITSOptions_9();
    virtual void ITSOptions_10();
    virtual void ITSOptions_11();
    virtual void ITSOptions_12();
    virtual void SetOption(uint32 key, int value);  // guess
    virtual void ITSOptions_14();
    virtual void ITSOptions_15();
    virtual void GetOption(uint32 key, uint32& value);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void ITSNeighborhoodSystem_3();
    virtual void ITSNeighborhoodSystem_4();
    virtual void ITSNeighborhoodSystem_5();
    virtual void ITSNeighborhoodSystem_6();
    virtual void ITSNeighborhoodSystem_7();
    virtual void ITSNeighborhoodSystem_8();
    virtual void ITSNeighborhoodSystem_9();
    virtual void ITSNeighborhoodSystem_10();
    virtual void ITSNeighborhoodSystem_11();
    virtual void ITSNeighborhoodSystem_12();
    virtual void ITSNeighborhoodSystem_13();
    virtual void ITSNeighborhoodSystem_14();
    virtual void ITSNeighborhoodSystem_15();
    virtual void ITSNeighborhoodSystem_16();
    virtual void ITSNeighborhoodSystem_17();
    virtual void ITSNeighborhoodSystem_18();
    virtual void ITSNeighborhoodSystem_19();
    virtual void ITSNeighborhoodSystem_20();
    virtual cITSOptions* GetOptions();  // guess
    virtual void ITSNeighborhoodSystem_22();
    virtual cITSDisplayInfo* GetDisplay();  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void TSMessageServer_3();
    virtual void TSMessageServer_4();
    virtual void AddNotification(cIGZUnknown* target, uint32 id);  // guess
    virtual void RemoveNotification(cIGZUnknown* target, uint32 id);  // guess
};

class cITSUIRoot;
cITSUIRoot* GetUIRoot();
cITSNeighborhoodSystem* GetNeighborhoodSystem();
cTSMessageServer* GetMessageServer();
cIGZGraphicSystem2* GetGraphicSystem();  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
void ReleaseManageExtra(cIGZUnknown* window, int flags);
bool LoadBuffer(uint32 instance, uint32 type, void** out, uint32 iid);  // guess

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual ~cPropertyUint32() {}
    uint32 mValue;
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();

    char mData[24];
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

class cServiceRef {
public:
    void Release();
};

class cCatalogPrefsRef : public cServiceRef {  // guess
public:
    cCatalogPrefsRef();
    ~cCatalogPrefsRef();
    cITSSettings* mPtr;
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    cWinProcFactory* mPtr;
};

class cRZStopwatch {  // guess
public:
    void Stop();
    char mData[0x20];
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message2_3();
    virtual uint32 GetType();  // guess
};

extern const uint32 kOption1288;  // guess
extern const uint32 kOption1270;  // guess
extern const uint32 kOption127C;  // guess
extern const uint32 kOption1284;  // guess
extern const uint32 kOption1274;  // guess
extern const uint32 kOption128C;  // guess
extern const uint32 kOption1290;  // guess
extern const uint32 kOption1280;  // guess
extern const uint32 kOption1278;  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 a, uint32 b, uint32 c);  // guess
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanelSettings() = 0;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTSWinProcOptionsSubPanel : public cRZWinProc4, public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void RefreshPanelSettings();

    char mSubPanelData[0x28 - 0x10];  // guess
};

class cITSWinProcOptionsPanelPerformance : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelPerformance : public cTSWinProcOptionsSubPanel,
                                          public cITSWinProcOptionsPanelPerformance {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcOptionsPanelPerformance();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ToggleButton(uint32 id);  // guess
    virtual void RefreshPanel();  // guess
    virtual void SetOptionByButtonID(uint32 id);  // guess
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 procID, uint32 extraHeight,
                                               uint32 iid, void** out);  // guess
    virtual void Performance_30();
    virtual void CreateScreenSizeListBox();  // guess
    virtual void CreateRefreshRateListBox();  // guess
    virtual void FillRefreshRateListBox();  // guess
    virtual void UpdateAASlider();  // guess

    void ScreenSizeChanged();  // guess
    bool RestoreDefaultsWithoutApplying();  // guess
    void EnableShadowOption(bool enable);  // guess
    void ApplyChanges();  // guess
    void SetAntialiasingQuality(uint32 quality);  // guess

    char mUnknown2C[0x34];  // guess
    uint32 mWidth;  // guess
    uint32 mHeight;  // guess
    uint32 mUnknown68;  // guess
    uint32 mRefreshRate;  // guess
    uint32 mUnknown70;  // guess
    cITSGraphicsDevice* mDevice;  // guess
    bool mChanged;  // guess
    cRZAutoRefCount<cIGZBuffer> mImage7C;  // guess
    uint32 mUnknown80;  // guess
    cRZAutoRefCount<cIGZBuffer> mImage84;  // guess
    cRZAutoRefCount<cIGZBuffer> mImage88;  // guess
    cRZAutoRefCount<cIGZWinListBox> mScreenSizes;  // guess
    cRZAutoRefCount<cIGZWinListBox> mRefreshRates;  // guess
    cRZAutoRefCount<cIGZWinSlider> mAASlider;  // guess
    cRZAutoRefCount<cIGZWinBtnGroup> mRefreshGroup;  // guess
    cRZColor mColor9C;  // guess
    cRZColor mColorA0;  // guess
    cRZColor mColorA4;  // guess
    cRZColor mColorA8;  // guess
    cRZColor mColorAC;  // guess
    cRZStopwatch mStopwatch;  // guess
    uint32 mVendorID;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    char mUnknownD8[0xf0 - 0xd8];  // guess
};

// Not matching yet
cTSWinProcOptionsPanelPerformance::~cTSWinProcOptionsPanelPerformance() {}

bool cTSWinProcOptionsPanelPerformance::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6c9809ee:
        *out = static_cast<cITSWinProcOptionsPanelPerformance*>(this);
        AddRef();
        return true;
    }
    return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
}

bool cTSWinProcOptionsPanelPerformance::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xa2bf8acd) return cRZWinProc4::DoWinProcMessage(window, message);
    ScreenSizeChanged();
    return true;
}

// Not matching yet
bool cTSWinProcOptionsPanelPerformance::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    mVendorID = GetNeighborhoodSystem()->GetDisplay()->GetVendorID();
    if (mImage84.mPtr) {
        cIGZBuffer* old = mImage84.mPtr;
        mImage84.mPtr = 0;
        old->Release();
    }
    LoadBuffer(0xe9f50520, 0x20732180, (void**)&mImage84.mPtr, 0x499db772);
    if (mImage7C.mPtr) {
        cIGZBuffer* old = mImage7C.mPtr;
        mImage7C.mPtr = 0;
        old->Release();
    }
    LoadBuffer(0xe9f50525, 0x20732180, (void**)&mImage7C.mPtr, 0x499db772);
    if (mImage88.mPtr) {
        cIGZBuffer* old = mImage88.mPtr;
        mImage88.mPtr = 0;
        old->Release();
    }
    LoadBuffer(0xac76e169, 0x20732180, (void**)&mImage88.mPtr, 0x499db772);
    mWindow->GetChildAs(0xecd97afe, 0x4b42da53, (void**)mAASlider.AsPPObj());
    mWindow->GetChildAs(0xad7faa35, 0x8810, (void**)mRefreshGroup.AsPPObj());
    bool shadows = true;
    if (mVendorID == 0xc18059a || mVendorID == 0xabea28c7 || mVendorID == 0xcbea28f9 ||
        mVendorID == 0xcc18134a) {
        shadows = false;
    }
    EnableShadowOption(shadows);
    mColor9C = cRZColor(0xff050671);
    mColorA0 = cRZColor(0xff050671);
    mColorA4 = cRZColor(0xffccd6ff);
    mColorA8 = cRZColor(0xff545569);
    mColorAC = cRZColor(0xff99a0b7);
    CreateScreenSizeListBox();
    CreateRefreshRateListBox();
    GetMessageServer()->AddNotification(static_cast<cIGZMessageTarget2*>(this), 0x6ca03a36);
    GetMessageServer()->AddNotification(static_cast<cIGZMessageTarget2*>(this), 0x6ca03a37);
    return cTSWinProcOptionsSubPanel::onAttach(window, message);
}

bool cTSWinProcOptionsPanelPerformance::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    GetMessageServer()->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0x6ca03a36);
    GetMessageServer()->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0x6ca03a37);
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

// Not matching yet
bool cTSWinProcOptionsPanelPerformance::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0xccccec8d: {
        mStopwatch.Stop();
        cITSUIRoot* root = GetUIRoot();
        cRZAutoRefCount<cIGZWin> dialog;
        if (root) dialog = root->GetMainWindow()->GetChildWindowDeep(0x4ccca352);
        ReleaseManageExtra(dialog, 0);
        mChanged = true;
        return true;
    }
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (message.mData2 == 0x35) {
            int row = message.mData3;
            cRZString text;
            mScreenSizes->GetText(row, 1, text);
            sscanf(text.c_str(), "%ux%u", &mWidth, &mHeight);
            FillRefreshRateListBox();
            if (!mDevice->IsWindowed()) {
                if (mRefreshRates) mRefreshRates->SetUnknown68(1);
                mRefreshGroup->AsIGZWin()->SetFlag(2, 0);
            } else {
                mRefreshGroup->AsIGZWin()->SetFlag(2, 1);
            }
        } else if (message.mData2 == 0x45 && mDevice->IsWindowed()) {
            int row = message.mData3;
            cRZString text;
            mRefreshRates->GetText(row, 1, text);
            sscanf(text.c_str(), "%u", &mRefreshRate);
        }
        GetUIRoot()->Invalidate(mWindow);
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWinProcOptionsPanelPerformance::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 == 0xaabbccdd) {
        RefreshPanel();
    } else if (message.mData2 == 0x2d1a5296) {
        RestoreDefaultsWithoutApplying();
    } else {
        ToggleButton(message.mData2);
        return false;
    }
    return true;
}

// Not matching yet
void cTSWinProcOptionsPanelPerformance::ToggleButton(uint32 id) {
    if (mWindow) {
        cRZAutoRefCount<cIGZWinButton> button;
        if (mWindow->GetChildAs(id, 0x8810, (void**)button.AsPPObj())) {
            button->SetChecked(1, 1);
            for (int other = (id & 0xfffffff0) + 1, i = 1; i < 5; i++, other++) {
                if (other != id) {
                    cRZAutoRefCount<cIGZWinButton> otherButton;
                    if (!mWindow->GetChildAs(other, 0x8810, (void**)otherButton.AsPPObj())) return;
                    otherButton->SetChecked(1, 0);
                }
            }
        }
    }
}

void cTSWinProcOptionsPanelPerformance::RefreshPanel() {
    cITSOptions* options = GetNeighborhoodSystem()->GetOptions();
    uint32 value = 0;
    options->GetOption(kOption1288, value);
    if (value == 0) ToggleButton(0x22);
    else if (value == 1) ToggleButton(0x21);
    options->GetOption(kOption1270, value);
    if (value == 1) ToggleButton(0x41);
    else if (value == 2) ToggleButton(0x42);
    else if (value == 3) ToggleButton(0x43);
    options->GetOption(kOption127C, value);
    if (value == 1) ToggleButton(0x51);
    else if (value == 2) ToggleButton(0x52);
    else if (value == 3) ToggleButton(0x53);
    options->GetOption(kOption1284, value);
    if (value == 1) ToggleButton(0x81);
    else if (value == 2) ToggleButton(0x82);
    else if (value == 3) ToggleButton(0x83);
    options->GetOption(kOption1274, value);
    if (value == 2) ToggleButton(0x61);
    else if (value == 3) ToggleButton(0x62);
    options->GetOption(kOption128C, value);
    if (value == 0) ToggleButton(0xa1);
    else if (value == 1) ToggleButton(0xa2);
    options->GetOption(kOption1290, value);
    if (value == 0) ToggleButton(0xc1);
    else if (value == 1) ToggleButton(0xc2);
    options->GetOption(kOption1280, value);
    if (value == 0) ToggleButton(0x71);
    else if (value == 1) ToggleButton(0x72);
    options->GetOption(kOption1278, value);
    if (value == 1) ToggleButton(0x91);
    else if (value == 2) ToggleButton(0x92);
    else if (value == 3) ToggleButton(0x93);
    cCatalogPrefsRef prefs;
    cVariantBool aspect(true);
    if (prefs.mPtr) {
        {
            cRZSettingKey key("usePixelAspectRatio");
            prefs.mPtr->GetSetting(key, aspect);
        }
        if (aspect.mValue == true) ToggleButton(0x11);
        else if (aspect.mValue == false) ToggleButton(0x12);
    }
    if (mAASlider) mAASlider->SetValue(0, 0);
}

void cTSWinProcOptionsPanelPerformance::SetOptionByButtonID(uint32 id) {
    cITSOptions* options = GetNeighborhoodSystem()->GetOptions();
    if (options) {
        cCatalogPrefsRef prefs;
        if (prefs.mPtr) {
            switch (id) {
            case 0x11: {
                cRZSettingKey key("usePixelAspectRatio");
                cVariantBool aspect(true);
                prefs.mPtr->SetSetting(key, aspect);
                break;
            }
            case 0x12: {
                cRZSettingKey key("usePixelAspectRatio");
                cVariantBool aspect(false);
                prefs.mPtr->SetSetting(key, aspect);
                break;
            }
            case 0x21: options->SetOption(kOption1288, 1); break;
            case 0x22: options->SetOption(kOption1288, 0); break;
            case 0x41: options->SetOption(kOption1270, 1); break;
            case 0x42: options->SetOption(kOption1270, 2); break;
            case 0x43: options->SetOption(kOption1270, 3); break;
            case 0x51: options->SetOption(kOption127C, 1); break;
            case 0x52: options->SetOption(kOption127C, 2); break;
            case 0x53: options->SetOption(kOption127C, 3); break;
            case 0x61: options->SetOption(kOption1274, 2); break;
            case 0x62: options->SetOption(kOption1274, 3); break;
            case 0x71: options->SetOption(kOption1280, 0); break;
            case 0x72: options->SetOption(kOption1280, 1); break;
            case 0x81: options->SetOption(kOption1284, 1); break;
            case 0x82: options->SetOption(kOption1284, 2); break;
            case 0x83: options->SetOption(kOption1284, 3); break;
            case 0x91: options->SetOption(kOption1278, 1); break;
            case 0x92: options->SetOption(kOption1278, 2); break;
            case 0x93: options->SetOption(kOption1278, 3); break;
            case 0xa1: options->SetOption(kOption128C, 0); break;
            case 0xa2: options->SetOption(kOption128C, 1); break;
            case 0xc1: options->SetOption(kOption1290, 0); break;
            case 0xc2: options->SetOption(kOption1290, 1); break;
            }
            ApplyChanges();
        }
    }
}

// Not matching yet
bool cTSWinProcOptionsPanelPerformance::GetAndConfigureDefaultListBox(
    uint32 id, uint32 procID, uint32 extraHeight, uint32 iid, void** out) {
    if (mWindow) {
        cRZAutoRefCount<cIGZWinListBox> list;
        if (mWindow->GetChildAs(id, 0xac17ce2e, (void**)list.AsPPObj())) {
            cWinFactoryRef factory;
            if (factory.mPtr) {
                cIGZUnknown* proc = procID == 0 ? factory.mPtr->CreateProc(0x6c17c8fd)
                                                : factory.mPtr->CreateProc(procID);
                if (proc) list->SetProc(proc);
            }
            list->SetRowHeight(list->GetRowHeight() + extraHeight);
            list->SetVisibleRows((uint32)list->AsIGZWin()->GetH() / list->GetRowHeight());
            list->SetUnknown1C(1);
            list->SetImages(1, 0, 0, mImage7C, mImage84, 3);
            list->SetColor(mColorAC, 0);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}

void cTSWinProcOptionsPanelPerformance::CreateScreenSizeListBox() {
    if (mScreenSizes.mPtr) {
        cIGZWinListBox* old = mScreenSizes.mPtr;
        mScreenSizes.mPtr = 0;
        old->Release();
    }
    if (GetAndConfigureDefaultListBox(0x35, 0x4a80991c, 4, 0xac17ce2e, (void**)&mScreenSizes.mPtr)) {
        mScreenSizes->SetUnknown98(0, 1);
        if (mScreenSizes->GetRowCount() == 0) {
            int width = ((uint32)mImage88->Width() >> 2) + 4;
            mScreenSizes->AddColumn(width);
            mScreenSizes->AddColumn(mScreenSizes->AsIGZWin()->GetW() - width);
            if ((uint32)mScreenSizes->GetRowHeight() < (uint32)(mImage88->Height() + 2)) {
                mScreenSizes->SetRowHeight(mImage88->Height() + 2);
            }
        }
    }
}

void cTSWinProcOptionsPanelPerformance::CreateRefreshRateListBox() {
    if (mRefreshRates.mPtr) {
        cIGZWinListBox* old = mRefreshRates.mPtr;
        mRefreshRates.mPtr = 0;
        old->Release();
    }
    if (GetAndConfigureDefaultListBox(0x45, 0x4a80991c, 4, 0xac17ce2e, (void**)&mRefreshRates.mPtr)) {
        mRefreshRates->SetUnknown98(0, 1);
        if (mRefreshRates->GetRowCount() == 0) {
            int width = ((uint32)mImage88->Width() >> 2) + 4;
            mRefreshRates->AddColumn(width);
            mRefreshRates->AddColumn(mRefreshRates->AsIGZWin()->GetW() - width);
            if ((uint32)mRefreshRates->GetRowHeight() < (uint32)(mImage88->Height() + 2)) {
                mRefreshRates->SetRowHeight(mImage88->Height() + 2);
            }
        }
    }
}

void cTSWinProcOptionsPanelPerformance::UpdateAASlider() {
    int format = GetGraphicSystem()->GetFormat(0x20, 0, 8, 8, 8);
    int samples = mDevice->GetDisplayModes()->GetMaxAASamples(1, format, format) + 2;
    cCatalogPrefsRef prefs;
    cPropertyUint32 quality(0);
    {
        cRZSettingKey key("antialiasingQuality");
        prefs.mPtr->GetSetting(key, quality);
    }
    if (quality.mValue > (uint32)samples) SetAntialiasingQuality(0);
    mAASlider->SetMinimum(0, 0);
    mAASlider->SetMaximum(samples, 1);
    bool visible = samples > 1;
    SetWindowVisible(mWindow, 0xecd97afe, visible);
    SetWindowVisible(mWindow, 0xe10c538, visible);
    SetWindowVisible(mWindow, 0x2e10c541, visible);
    SetWindowVisible(mWindow, 0x2e10c53d, visible);
}

bool cTSWinProcOptionsPanelPerformance::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2> standard;
    if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
        switch (message->GetType()) {
        case 0x6ca03a36:
        case 0x6ca03a37:
            RefreshPanelSettings();
            return true;
        }
    }
    return cTSWinProcOptionsSubPanel::DoMessage(message);
}
