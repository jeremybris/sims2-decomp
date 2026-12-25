// cTSWinProcNeighborhoodImport: the dialog that imports a city terrain as a neighborhood.
#include <string>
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
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZBuffer : public cIGZUnknown {};  // guess
class cTSWinProcNeighborhoodImport;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual uint32 GetCaptionID(uint32 key);  // guess
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual cIGZWin* GetParent();  // guess
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual void IGZWin_38();
    virtual void IGZWin_39();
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
    virtual void Move(int x, int y);  // guess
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
    virtual void Enable(bool enable);  // guess
    virtual void Disable();  // guess
};

class cIGZWinElement : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZBuffer* buffer);  // guess
    virtual void IGZWinElement_5();
    virtual void IGZWinElement_6();
    virtual void IGZWinElement_7();
    virtual cIGZWin* GetContent();  // guess
    virtual void Refresh();  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void ControlSet_3();
    virtual void ControlSet_4();
    virtual void ControlSet_5();
    virtual void ControlSet_6();
    virtual void ControlSet_7();
    virtual cIGZWin* GetWindow(int index);  // guess
};

class cIGZWinDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog_3();
    virtual void Dialog_4();
    virtual void Dialog_5();
    virtual void Dialog_6();
    virtual bool SetProc(cIGZUnknown* proc);  // guess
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
    virtual uint32 GetRowHeight();  // guess
    virtual void IGZWinListBox_13();
    virtual void IGZWinListBox_14();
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
    virtual void IGZWinListBox_26();
    virtual void IGZWinListBox_27();
    virtual void IGZWinListBox_28();
    virtual void IGZWinListBox_29();
    virtual void IGZWinListBox_30();
    virtual void IGZWinListBox_31();
    virtual bool GetText(int row, int column, cIGZString& out);  // guess
    virtual void IGZWinListBox_33();
    virtual void IGZWinListBox_34();
    virtual void IGZWinListBox_35();
    virtual void IGZWinListBox_36();
    virtual void IGZWinListBox_37();
    virtual void IGZWinListBox_38();
    virtual void IGZWinListBox_39();
    virtual void IGZWinListBox_40();
    virtual void SelectRow(int row, bool a, bool b, int c);  // guess
    virtual void IGZWinListBox_42();
    virtual int GetSelection();  // guess
    virtual void IGZWinListBox_44();
    virtual void IGZWinListBox_45();
    virtual void IGZWinListBox_46();
    virtual void IGZWinListBox_47();
    virtual void SetTextColor(cRZColor color, int index);  // guess
    virtual void SetHighlightColor(cRZColor color, int index);  // guess
    virtual void SetBackColor(cRZColor color, int index);  // guess
    virtual void SetBorderColor(cRZColor color, int index);  // guess
    virtual void SetImages(int a, int b, int c, cIGZBuffer* d, cIGZBuffer* e, int f);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void IGZWinMgr_4();
    virtual void IGZWinMgr_5();
    virtual void IGZWinMgr_6();
    virtual void IGZWinMgr_7();
    virtual void IGZWinMgr_8();
    virtual void IGZWinMgr_9();
    virtual void IGZWinMgr_10();
    virtual void IGZWinMgr_11();
    virtual void IGZWinMgr_12();
    virtual void IGZWinMgr_13();
    virtual void IGZWinMgr_14();
    virtual void IGZWinMgr_15();
    virtual void IGZWinMgr_16();
    virtual void IGZWinMgr_17();
    virtual void IGZWinMgr_18();
    virtual void IGZWinMgr_19();
    virtual void IGZWinMgr_20();
    virtual void IGZWinMgr_21();
    virtual void IGZWinMgr_22();
    virtual void IGZWinMgr_23();
    virtual void IGZWinMgr_24();
    virtual void IGZWinMgr_25();
    virtual void IGZWinMgr_26();
    virtual void IGZWinMgr_27();
    virtual void IGZWinMgr_28();
    virtual void IGZWinMgr_29();
    virtual void IGZWinMgr_30();
    virtual void IGZWinMgr_31();
    virtual void IGZWinMgr_32();
    virtual void IGZWinMgr_33();
    virtual void IGZWinMgr_34();
    virtual void IGZWinMgr_35();
    virtual void IGZWinMgr_36();
    virtual void IGZWinMgr_37();
    virtual void IGZWinMgr_38();
    virtual void IGZWinMgr_39();
    virtual void IGZWinMgr_40();
    virtual void IGZWinMgr_41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void MessageSink_3();
    virtual void MessageSink_4();
    virtual void MessageSink_5();
    virtual void MessageSink_6();
    virtual void MessageSink_7();
    virtual void MessageSink_8();
    virtual void MessageSink_9();
    virtual void MessageSink_10();
    virtual void MessageSink_11();
    virtual void MessageSink_12();
    virtual void MessageSink_13();
    virtual void MessageSink_14();
    virtual void MessageSink_15();
    virtual void MessageSink_16();
    virtual void MessageSink_17();
    virtual void MessageSink_18();
    virtual void MessageSink_19();
    virtual void MessageSink_20();
    virtual void MessageSink_21();
    virtual void MessageSink_22();
    virtual void MessageSink_23();
    virtual void MessageSink_24();
    virtual void MessageSink_25();
    virtual void MessageSink_26();
    virtual void MessageSink_27();
    virtual void MessageSink_28();
    virtual void MessageSink_29();
    virtual void MessageSink_30();
    virtual void MessageSink_31();
    virtual void MessageSink_32();
    virtual void MessageSink_33();
    virtual void MessageSink_34();
    virtual void MessageSink_35();
    virtual void MessageSink_36();
    virtual void MessageSink_37();
    virtual void SetFocus(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();

class cServiceRef {
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    void Load(uint32 captionID);  // guess
    int GetInt(const char* name, int defaultValue);  // guess
    uint32 mUnknown00[9];  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cBufferRef {  // guess
public:
    cBufferRef() : mPtr(0) {}
    ~cBufferRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZBuffer** AsPPObj() {
        if (mPtr) {
            cIGZBuffer* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    cIGZBuffer* mPtr;
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);
void LoadResourceString(uint32 id, cIGZString& out, int a, int b, int c);
void SetWindowCaption(cIGZWin* window, uint32 id, const cIGZString& caption);  // guess
uint32 GetNeighborhoodCount();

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
    virtual void ProcUnknown_8();
    virtual void ProcUnknown_9();
    virtual void ProcUnknown_10();
    virtual void ProcUnknown_11();
    virtual void ProcUnknown_12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_14();
    virtual void ProcUnknown_15();
    virtual void ProcUnknown_16();
    virtual void ProcUnknown_17();
    virtual void ProcUnknown_18();
    virtual void ProcUnknown_19();
    virtual void ProcUnknown_20();
    virtual void ProcUnknown_21();
    virtual void ProcUnknown_22();
    virtual void ProcUnknown_23();
    virtual void ProcUnknown_24();

    int mRefCount;
};

class cITSWinProcNeighborhoodImport : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls, uint32 type, uint32 index) = 0;  // guess
    virtual int Show() = 0;  // guess
    virtual bool GetNewNeighborhoodName(cIGZString* name) = 0;  // guess
    virtual void GetNewNeighborhoodDescription(cIGZString* description) = 0;  // guess
    virtual void GetNewTerrainType(cIGZString* type) = 0;  // guess
    virtual void Import_8() = 0;
    virtual void GetSC4FilePathForImport(cIGZString* path) = 0;  // guess
    virtual void Import_10() = 0;
    virtual void RecalcLayout() = 0;  // guess
};

class cTSWinProcNeighborhoodImport : public cRZWinProc4, public cITSWinProcNeighborhoodImport {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcNeighborhoodImport();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess

    virtual bool Initialize(cIGZScriptableControlSet** controls, uint32 type, uint32 index);
    virtual int Show();
    virtual bool GetNewNeighborhoodName(cIGZString* name);
    virtual void GetNewNeighborhoodDescription(cIGZString* description);
    virtual void GetNewTerrainType(cIGZString* type);
    virtual void GetSC4FilePathForImport(cIGZString* path);
    virtual void RecalcLayout();

    void SetFilePath(const std::string& path) {  // guess
        static_cast<std::string&>(mName) = path;
    }
    bool RetrievePreGeneratedThumbnail(const cIGZString& name, cIGZBuffer** buffer, bool create);  // guess
    void ShowNameAndDescrDialog();  // guess
    void UpdateTerrainListBox();  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    cRZAutoRefCount<cIGZWinElement> mButton;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown14;  // guess
    bool mShowing;  // guess
    cRZAutoRefCount<cIGZWinListBox> mList;  // guess
    cRZAutoRefCount<cIGZUnknown> mListProc;  // guess
    cRZAutoRefCount<cIGZBuffer> mImage24;  // guess
    cRZAutoRefCount<cIGZBuffer> mImage28;  // guess
    cRZAutoRefCount<cIGZBuffer> mImage2C;  // guess
    cRZAutoRefCount<cIGZBuffer> mDefaultThumbnail;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown34;  // guess
    cRZAutoRefCount<cIGZWinElement> mPreview;  // guess
    cRZAutoRefCount<cIGZWinElement> mContent;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown40;  // guess
    char mUnknown44[0x54 - 0x44];  // guess
    cRZColor mColor54;  // guess
    cRZColor mColor58;  // guess
    cRZColor mColor5C;  // guess
    cRZColor mColor60;  // guess
    int mRowHeight;  // guess
    char mUnknown68[0x8c - 0x68];  // guess
    cRZString mName;  // guess
    cRZString mBaseName;  // guess
    cRZString mDescription;  // guess
    cRZString mTerrainType;  // guess
    cRZString mSC4Path;  // guess
    cRZString mTitleFormat;  // guess
    uint32 mType;  // guess
};

// Not matching yet
cTSWinProcNeighborhoodImport::~cTSWinProcNeighborhoodImport() {}

bool cTSWinProcNeighborhoodImport::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 4) {
        if (message.mData1 == 0x1b) {
            ReleaseManageExtra(window, 0);
            return true;
        }
        if (message.mData1 == 0xd) {
            if (mList->GetSelection() != -1) {
                cGZMessage click = {3, 0x287259f6, 0xc2, 1};
                return onBtnClickedID(window, click);
            }
            return false;
        }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcNeighborhoodImport::onDetach(cIGZWin* window, const cGZMessage& message) {
    mButton = 0;
    mUnknown14 = 0;
    mList = 0;
    mListProc = 0;
    mImage24 = 0;
    mImage28 = 0;
    mImage2C = 0;
    mDefaultThumbnail = 0;
    mPreview = 0;
    mUnknown34 = 0;
    if (mContent) {
        window->RemoveChild(mContent->GetContent());
        mContent = 0;
    }
    mUnknown40 = 0;
    mDialog = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcNeighborhoodImport::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (mList && message.mData2 == 0x4000) {
            if (GetGZMessageSink()) GetGZMessageSink()->SetFocus(mDialog);
            if (mList->GetSelection() != -1) {
                cRZString name;
                if (mList->GetText(mList->GetSelection(), 1, name)) {
                    cRZString folder;
                    LoadResourceString(0x6d9b87bc, folder, 1, 0, -1);
                    SetFilePath(folder + name);
                    if (mButton) mButton->AsIGZWin()->SetFlag(2, true);
                    if (mPreview) {
                        cBufferRef thumbnail;
                        static_cast<cIGZString&>(name) = *name.Erase(name.Strlen() - 4, 4);
                        static_cast<std::string&>(mBaseName) = name;
                        RetrievePreGeneratedThumbnail(name, thumbnail.AsPPObj(), true);
                        if (thumbnail.mPtr)
                            mPreview->SetImage(thumbnail.mPtr);
                        else
                            mPreview->SetImage(mDefaultThumbnail);
                        mPreview->AsIGZWin()->Enable(true);
                    }
                }
            } else {
                if (mButton) mButton->AsIGZWin()->SetFlag(2, false);
                if (mPreview) mPreview->AsIGZWin()->Disable();
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodImport::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xc2:
            ShowNameAndDescrDialog();
            return true;
        case 0xc3:
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}

bool cTSWinProcNeighborhoodImport::GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out) {
    if (mDialog) {
        cRZAutoRefCount<cIGZWinListBox> list;
        if (mDialog->GetChildAs(id, 0xac17ce2e, (void**)list.AsPPObj())) {
            list->SetProc(mListProc);
            list->SetRowHeight(mRowHeight);
            list->SetVisibleRows(list->AsIGZWin()->GetH() / list->GetRowHeight());
            list->SetUnknown1C(1);
            if (mImage28 && mImage24 && mImage2C)
                list->SetImages(1, 0, 0, mImage24, mImage2C, 3);
            list->SetTextColor(mColor54, 1);
            list->SetHighlightColor(mColor58, 1);
            list->SetBackColor(mColor5C, 1);
            list->SetBorderColor(mColor60, 1);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}

bool cTSWinProcNeighborhoodImport::Initialize(cIGZScriptableControlSet** controls, uint32 type,
                                              uint32 index) {
    if (controls) {
        cUIParams params;
        cRZAutoRefCount<cIGZWin> window;
        if (LoadWindow(0xcc870a1b, 0, 0, (cIGZUnknown**)window.AsPPObj(), 1))
            params.Load(window->GetCaptionID(0xf08722aa));
        mType = type;
        if (GetNeighborhoodCount() == 10 && (type == 6 || type == 7)) type = 5;
        cRZString key;
        key.Sprintf("Script_%d_%d", type, index);
        uint32 script = params.GetInt(key.c_str(), 1);
        if (!script) script = 0x49001023;
        if (LoadWindow(script, 0, 0, (cIGZUnknown**)controls, 1) && *controls) {
            cIGZWin* child = (*controls)->GetWindow(0);
            if (child) {
                if (child->GetParent()) child->GetParent()->ChildRemove(child);
                cRZAutoRefCount<cIGZWinDialog> dialog;
                if (child->QueryInterface(0x5386d516, (void**)dialog.AsPPObj()))
                    return dialog->SetProc(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return false;
}

// Not matching yet
int cTSWinProcNeighborhoodImport::Show() {
    if (mDialog && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            mShowing = true;
            if (winMgr->GetMainWindow()) {
                mDialog->Move((winMgr->GetMainWindow()->GetW() - mDialog->GetW()) / 2,
                              (winMgr->GetMainWindow()->GetH() - mDialog->GetH()) / 2);
            }
            if (mPreview) mPreview->AsIGZWin()->Disable();
            if ((mType == 5 || mType == 6 || mType == 7) && !mTitleFormat.empty()) {
                cRZString title;
                if (mType == 5) {
                    cTSResourceString text(0xdd, 0x16, 0x7f3a262a, 0x2026960b);
                    const cIGZString& format = mTitleFormat;
                    title.Sprintf(format.ToChar(), text.ToChar());
                } else if (mType == 6) {
                    cTSResourceString text(0xdd, 0x18, 0x7f3a262a, 0x2026960b);
                    const cIGZString& format = mTitleFormat;
                    title.Sprintf(format.ToChar(), text.ToChar());
                } else if (mType == 7) {
                    cTSResourceString text(0xdd, 0x17, 0x7f3a262a, 0x2026960b);
                    const cIGZString& format = mTitleFormat;
                    title.Sprintf(format.ToChar(), text.ToChar());
                }
                SetWindowCaption(mDialog, 0x100b, title);
            }
            UpdateTerrainListBox();
            if (mList) mList->SelectRow(0, true, true, 0);
            int result = winMgr->DoModal(mDialog);
            mShowing = false;
            return result;
        }
    }
    mShowing = false;
    return 0;
}

bool cTSWinProcNeighborhoodImport::GetNewNeighborhoodName(cIGZString* name) {
    name->Copy(mName);
    return name->Strlen() != 0;
}

void cTSWinProcNeighborhoodImport::GetNewNeighborhoodDescription(cIGZString* description) {
    description->Copy(mDescription);
}

void cTSWinProcNeighborhoodImport::GetNewTerrainType(cIGZString* type) {
    type->Copy(mTerrainType);
}

void cTSWinProcNeighborhoodImport::GetSC4FilePathForImport(cIGZString* path) {
    path->Copy(mSC4Path);
}

// Not matching yet
void cTSWinProcNeighborhoodImport::RecalcLayout() {
    if (mShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr && winMgr->GetMainWindow()) {
            mDialog->Move((winMgr->GetMainWindow()->GetW() - mDialog->GetW()) / 2,
                          (winMgr->GetMainWindow()->GetH() - mDialog->GetH()) / 2);
        }
        if (mContent) mContent->Refresh();
    }
}
