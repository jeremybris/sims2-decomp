// cTSWinProcNeighborhoodLearn: the tutorial list of a neighborhood.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZColor {  // guess
    cRZColor() {}
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZBuffer;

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
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();           // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetVisibleRows(uint32 rows);  // guess
    virtual void SetStyle(uint32 style);  // guess
    virtual void SetFont(cIGZUnknown* font);  // guess
    virtual void SetSorting(bool sorting);  // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetRowHeight();  // guess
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
    virtual void List30();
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
    virtual void SetSelection(int index, bool a, bool b, int c);  // guess
    virtual void List42();
    virtual int GetSelection();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetColorC0(cRZColor color, int index);  // guess
    virtual void SetColorC4(cRZColor color, int index);  // guess
    virtual void SetColorC8(cRZColor color, int index);  // guess
    virtual void SetColorCC(cRZColor color, int index);  // guess
    virtual void SetColors(bool a, int b, cIGZUnknown* c, cIGZUnknown* d, cIGZUnknown* e, int f);  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual void Text03();
    virtual void Text04();
    virtual void Text05();
    virtual void Text06();
    virtual void Text07();
    virtual void Text08();
    virtual void Text09();
    virtual void Text10();
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void Text16();
    virtual void Text17();
    virtual void Text18();
    virtual void Text19();
    virtual void Text20();
    virtual void Text21();
    virtual void Text22();
    virtual void Text23();
    virtual void Text24();
    virtual void Text25();
    virtual void Text26();
    virtual void Text27();
    virtual void Text28();
    virtual void Text29();
    virtual void Text30();
    virtual void Text31();
    virtual void Text32();
    virtual void Text33();
    virtual void Text34();
    virtual void Text35();
    virtual void Text36();
    virtual void Text37();
    virtual void Text38();
    virtual void Text39();
    virtual void Text40();
    virtual void Text41();
    virtual void Text42();
    virtual void Text43();
    virtual void Text44();
    virtual void Text45();
    virtual void Text46();
    virtual void GetCaption(cIGZString& text);  // guess
    virtual void Text48();
    virtual void Text49();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Text51();
    virtual void Text52();
    virtual void Text53();
    virtual void Text54();
    virtual void Text55();
    virtual void Text56();
    virtual void SetSelection(uint32 start, uint32 end, bool scroll);  // guess
};

class cITSTutorialEpisode : public cIGZUnknown {  // guess
public:
    virtual void Episode03();
    virtual void Episode04();
    virtual void Episode05();
    virtual void Episode06();
    virtual void Episode07();
    virtual void Episode08();
    virtual void Episode09();
    virtual void Episode10();
    virtual void Episode11();
    virtual void Episode12();
    virtual void Episode13();
    virtual void Episode14();
    virtual const cIGZString& GetDescription(int index);  // guess
    virtual void Episode16();
    virtual void Episode17();
    virtual cIGZBuffer* GetImage();  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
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
    virtual void Sink37();
    virtual void SetFocusWindow(cIGZWin* window);  // guess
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

cIGZMessageSink* GetGZMessageSink();

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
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
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;                                                         // guess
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
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Counted reference that can be kept in a container.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    cRefHolder& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

typedef std::vector<cRefHolder<cITSTutorialEpisode> > cEpisodeList;  // guess

class cITSWinProcNeighborhoodLearn : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZWin** window) = 0;  // guess
    virtual int Show() = 0;                         // guess
    virtual void Learn05();                         // guess
    virtual void Learn06();                         // guess
    virtual void RecalcLayout() = 0;                // guess
};

class cTSWinProcNeighborhoodLearn : public cRZWinProc4, public cITSWinProcNeighborhoodLearn {
public:
    cTSWinProcNeighborhoodLearn();
    virtual ~cTSWinProcNeighborhoodLearn();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess
    virtual bool Initialize(cIGZWin** window);
    virtual int Show();
    virtual void RecalcLayout();

    void LoadTutorialsAndFillListBoxes();  // guess

    cWinPtr<cIGZWin> mWindow;                   // guess
    cWinPtr<cIGZWinButton> mButton;             // guess
    bool mbShowing;                             // guess
    cWinPtr<cIGZWinListBox> mFirstList;         // guess
    cWinPtr<cIGZWinListBox> mSecondList;        // guess
    cWinPtr<cIGZUnknown> mFont;                 // guess
    cWinPtr<cIGZUnknown> mColorA;               // guess
    cWinPtr<cIGZUnknown> mColorB;               // guess
    cWinPtr<cIGZUnknown> mColorC;               // guess
    uint32 mUnknown30[4];                       // guess
    cRZColor mColorD;                           // guess
    cRZColor mColorE;                           // guess
    cRZColor mColorF;                           // guess
    cRZColor mColorG;                           // guess
    uint32 mListStyle;                          // guess
    uint32 mUnknown54[9];                       // guess
    cEpisodeList mFirstEpisodes;                // guess
    cEpisodeList mSecondEpisodes;               // guess
    cWinPtr<cIGZUnknown> mUnknown90;            // guess
    cWinPtr<cIGZWinBMP> mPreview;               // guess
    cWinPtr<cIGZWinText> mDescription;          // guess
    cRefHolder<cITSTutorialEpisode> mSelected;  // guess
    uint32 mUnknowna0;                          // guess
};

cTSWinProcNeighborhoodLearn::cTSWinProcNeighborhoodLearn() {}  // guess

bool cTSWinProcNeighborhoodLearn::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8d9a3516) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodLearn*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodLearn::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 4) return cRZWinProc4::DoWinProcMessage(window, message);
    {
        if (message.mData1 == 0x1b) {
            ReleaseManageExtra(window, 0);
        } else if (message.mData1 == 0xd) {
            if (mFirstList->GetSelection() != -1 || mSecondList->GetSelection() != -1) {
                cGZMessage clicked = {3, 0x287259f6, 0xc2, 1};
                return onBtnClickedID(window, clicked);
            }
        }
    }
    return true;
}

bool cTSWinProcNeighborhoodLearn::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mButton = 0;
    mFirstList = 0;
    mSecondList = 0;
    mFont = 0;
    mColorA = 0;
    mColorB = 0;
    mColorC = 0;
    mUnknown90 = 0;
    mDescription = 0;
    mPreview = 0;
    mSelected = 0;
    mFirstEpisodes.clear();
    mSecondEpisodes.clear();
    return cRZWinProc4::onDetach(window, message);
}

// Not matching yet
bool cTSWinProcNeighborhoodLearn::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a:
        if (mFirstList && mSecondList) {
            uint32 id = message.mData2;
            cEpisodeList episodes;
            cIGZWinListBox* list;
            if (id == mFirstList->AsIGZWin()->GetID()) {
                mSecondList->SetSelection(-1, true, false, 0);
                list = mFirstList;
                episodes = mFirstEpisodes;
            } else if (id == mSecondList->AsIGZWin()->GetID()) {
                mFirstList->SetSelection(-1, true, false, 0);
                list = mSecondList;
                episodes = mSecondEpisodes;
            }
            int index = list->GetSelection();
            if (mDescription) {
                cRZString text;
                mDescription->GetCaption(text);
                mDescription->SetSelection(0, text.Strlen(), false);
            }
            if (mPreview) mPreview->AsIGZWin()->HideWindow();
            if (index == -1) {
                if (mButton) mButton->AsIGZWin()->SetFlag(2, 0);
                mSelected = 0;
            } else {
                if (mButton) mButton->AsIGZWin()->SetFlag(2, 1);
                mSelected = episodes[index];
                if (mSelected) {
                    if (mDescription) mDescription->SetCaption(mSelected->GetDescription(0));
                    if (mPreview) {
                        mPreview->SetImage(mSelected->GetImage());
                        mPreview->AsIGZWin()->ShowWindow(1);
                    }
                }
            }
            GetGZMessageSink()->SetFocusWindow(mWindow);
            return true;
        }
        break;
    }
    return false;
}

bool cTSWinProcNeighborhoodLearn::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xc2:
            ReleaseManageExtra(window, 1);
            return true;
        case 0xc3:
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}

bool cTSWinProcNeighborhoodLearn::GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out) {
    if (mWindow) {
        cWinPtr<cIGZWinListBox> list;
        if (mWindow->GetChildAs(id, 0xac17ce2e, (void**)list.AsPPObj())) {
            list->SetFont(mFont);
            list->SetStyle(mListStyle);
            list->SetVisibleRows(list->AsIGZWin()->GetHeight() / list->GetRowHeight());
            list->SetSorting(true);
            if (mColorB && mColorA && mColorC) list->SetColors(true, 0, 0, mColorA, mColorC, 3);
            list->SetColorC0(mColorD, 1);
            list->SetColorC4(mColorE, 1);
            list->SetColorC8(mColorF, 1);
            list->SetColorCC(mColorG, 1);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}

bool cTSWinProcNeighborhoodLearn::Initialize(cIGZWin** window) {
    if (window && LoadWindow(0x49001022, 0, 0, reinterpret_cast<cIGZUnknown**>(window), 1) &&
        *window) {
        cIGZWin* child = (*window)->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

int cTSWinProcNeighborhoodLearn::Show() {
    if (mWindow && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            mbShowing = true;
            LoadTutorialsAndFillListBoxes();
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            int result = winMgr->DoModal(mWindow);
            mbShowing = false;
            return result;
        }
    }
    mbShowing = false;
    return 0;
}

void cTSWinProcNeighborhoodLearn::RecalcLayout() {
    if (mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            if (winMgr->GetMainWindow()) mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                          (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
        }
    }
}
