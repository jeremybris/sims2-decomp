// cTSWinProcSetAspirationDialog: the dialog in which a sim picks an aspiration.
#include <list>
#include <string>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

struct cRZRect {  // guess
    cRZRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
    bool operator==(const cRZRect& other) const;
    long left, top, right, bottom;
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
class cRZAllocator {  // guess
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

typedef std::vector<uint32, cRZAllocator<uint32> > tValueList;
typedef std::list<uint32, cRZAllocator<uint32> > tWantList;

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int value);  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual int GetTotalHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual int GetRight();  // guess
    virtual int GetHeight();  // guess
    virtual void Win55();
    virtual cRZRect& GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
    virtual void SetArea(const cRZRect& area);  // guess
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
    virtual void ConvertPoint(cIGZWin* target, int& x, int& y);  // guess
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cITSWinToggle : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSTimer : public cIGZUnknown {  // guess
public:
    virtual uint32 GetTime();  // guess
};

class cITSWinSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17();
    virtual void Selector18();
    virtual void Selector19();
    virtual void Selector20();
    virtual void Selector21();
    virtual void Selector22();
    virtual void Selector23();
    virtual void Selector24();
    virtual void SetValue(int value);  // guess
    virtual void Selector26();
    virtual void Selector27();
    virtual void Selector28();
    virtual int GetValue();  // guess
};

class cITSWinAspirationList : public cIGZUnknown {  // guess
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
    virtual void List41();
    virtual void List42();
    virtual void List43();
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void List48();
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void List52();
    virtual void List53();
    virtual int GetSelection();  // guess
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual void Person11();
    virtual void Person12();
    virtual void Person13();
    virtual void Person14();
    virtual int GetID();  // guess
    virtual uint16 GetData(int field);  // guess
    virtual void SetData(int field, int value);  // guess
};

class cITSWantSimulator : public cIGZUnknown {  // guess
public:
    virtual void Wants03();
    virtual void Wants04();
    virtual void Wants05();
    virtual void Wants06();
    virtual void Wants07();
    virtual void Wants08();
    virtual void Wants09();
    virtual uint16 GetWantTree(int field, int count, tValueList& out);  // guess
    virtual void SetData(int field, uint16 value, int flag);  // guess
};

class cITSWantManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual void Manager33();
    virtual void Manager34();
    virtual void Manager35();
    virtual void Manager36();
    virtual void Manager37();
    virtual void Manager38();
    virtual void Manager39();
    virtual void Manager40();
    virtual void Manager41();
    virtual void Manager42();
    virtual cITSWantSimulator* GetSimulator(int id);  // guess
};

class cITSWantTable : public cIGZUnknown {  // guess
public:
    virtual void Table03();
    virtual void Table04();
    virtual void Table05();
    virtual void Table06();
    virtual void SetTree(int field, uint16 value);  // guess
    virtual void Table08();
    virtual cIGZUnknown* GetWant(int index);  // guess
    virtual void AddWant(cIGZUnknown* want, bool wanted, int& a, int& b, int& c);  // guess
};

class cITSObjectSelectorInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03();
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void Info17();
    virtual void Info18();
    virtual void Info19();
    virtual void Info20();
    virtual void Info21();
    virtual void Info22();
    virtual void Info23();
    virtual void Info24();
    virtual void Info25();
    virtual void Info26();
    virtual void Info27();
    virtual void Info28();
    virtual void Info29();
    virtual void Info30();
    virtual void Info31();
    virtual void Info32();
    virtual void Info33();
    virtual void Info34();
    virtual void Info35();
    virtual void Info36();
    virtual void Info37();
    virtual void Info38();
    virtual void Info39();
    virtual void Info40();
    virtual void Info41();
    virtual void Info42();
    virtual void Info43();
    virtual void Info44();
    virtual void Info45();
    virtual void Info46();
    virtual short GetID();  // guess
};

class cITSSelectedObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual cITSObjectSelectorInfo* GetSelector();  // guess
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual short GetNumber();  // guess
};

class cITSSelectionHolder : public cIGZUnknown {  // guess
public:
    virtual void Holder03();
    virtual void Holder04();
    virtual void Holder05();
    virtual void Holder06();
    virtual void Holder07();
    virtual void Holder08();
    virtual cITSSelectedObject* GetSelected();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual cITSSelectionHolder* GetSelection();  // guess
    virtual void Neighborhood16();
    virtual void Neighborhood17();
    virtual void Neighborhood18();
    virtual cITSWantTable* GetWantTable();  // guess
    virtual void Neighborhood20();
    virtual void Neighborhood21();
    virtual void Neighborhood22();
    virtual void Neighborhood23();
    virtual void Neighborhood24();
    virtual void Neighborhood25();
    virtual cITSWantManager* GetWantManager();  // guess
    virtual void Neighborhood27();
    virtual void Neighborhood28();
    virtual void Neighborhood29();
    virtual void Neighborhood30();
    virtual bool IsRunning();  // guess
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cTSWantSelectionWindow : public cIGZUnknown {  // guess
public:
    cTSWantSelectionWindow();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Selection03();
    virtual void Selection04();
    virtual void Selection05();
    virtual void Selection06();
    virtual void Selection07();
    virtual void Selection08();
    virtual void Selection09();
    virtual void Selection10();
    virtual void Selection11();
    virtual void Selection12();
    virtual void Selection13();
    virtual void Selection14();
    virtual void Selection15();
    virtual void Selection16();
    virtual void Selection17();
    virtual void Selection18();
    virtual void Selection19();
    virtual void Selection20();
    virtual void Selection21();
    virtual void Selection22();
    virtual void Selection23();
    virtual void Selection24();
    virtual void Selection25();
    virtual void Selection26();
    virtual void Selection27();
    virtual void Selection28();
    virtual void Selection29();
    virtual void Selection30();
    virtual void Selection31();
    virtual void Selection32();
    virtual void Selection33();
    virtual void Selection34();
    virtual void Selection35();
    virtual void Selection36();
    virtual void Selection37();
    virtual void Selection38();
    virtual void Selection39();
    virtual void Selection40();
    virtual void Selection41();
    virtual void Selection42();
    virtual void Selection43();
    virtual void Selection44();
    virtual void Selection45();
    virtual void Init(int selection, tWantList& wants);  // guess
    virtual int GetResult();  // guess

    char mData[0x16c];  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetObjectID(int id);  // guess
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void SetFlag(int value);  // guess
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message20();
    virtual void SetValue(int value);  // guess

    char mData[0x28];  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Post(cTSWantMessage* message);  // guess
};

class cIGZPreferences : public cIGZUnknown {  // guess
public:
    virtual void Prefs03();
    virtual void Prefs04();
    virtual void Prefs05();
    virtual void Prefs06();
    virtual void Prefs07();
    virtual void Prefs08();
    virtual bool GetBool(const cIGZString& name);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Services03();
    virtual void Services04();
    virtual void Services05();
    virtual void Services06();
    virtual void Services07();
    virtual void Services08();
    virtual void Services09();
    virtual void Services10();
    virtual void Services11();
    virtual void Services12();
    virtual void Services13();
    virtual void Services14();
    virtual void Services15();
    virtual void Services16();
    virtual void Services17();
    virtual void Services18();
    virtual void Services19();
    virtual void Services20();
    virtual cIGZPreferences* GetPreferences();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cIGZServiceManager* GetServiceManager();  // guess
cTSMessageServer* GetMessageServer();
bool LoadWindow(unsigned int id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int manage);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess
void SetRadioButtons(cIGZWin* window, unsigned int first, int count, unsigned int selected);
void ClearAspirationData(cITSWantSimulator* simulator);  // guess
short GetAspirationBit(uint16 aspiration);  // guess

class cAnimation {  // guess
public:
    void Advance(uint32 time);  // guess
    uint32 mData[4];
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage* message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage* message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);  // guess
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
    uint32 mRefCount;
};

class cITSWinProcSetAspirationDialog : public cIGZUnknown {  // guess
public:
    virtual void Aspiration03();
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
};

class cTSWinProcSetAspirationDialog : public cRZWinProc4,
                                      public cITSWinProcSetAspirationDialog,
                                      public cITSObjectDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcSetAspirationDialog();
    virtual bool Shutdown(cIGZWin* window, cGZMessage* message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool onBtnClickedID(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool Show();                        // guess
    virtual bool OnOk();                        // guess
    virtual bool OnCancel();                    // guess
    virtual bool OnChangeTurnOnOff(int index);  // guess
    virtual bool Validate();                    // guess
    virtual void InitTurnOnOffPanel();          // guess
    virtual void RefreshInfoPanel();            // guess

    cRZAutoRefCount<cIGZWin> mWindow;                 // guess
    cRZAutoRefCount<cITSWinToggle> mOkButton;         // guess
    cRZAutoRefCount<cIGZWin> mPanel;                  // guess
    uint32 mUnknown1C;                                // guess
    cRZAutoRefCount<cITSTimer> mTimer;                // guess
    cAnimation mAnimation;                            // guess
    float mScrollStart;                               // guess
    float mScrollTarget;                              // guess
    bool mScrollStarted;                              // guess
    uint32 mLastTime;                                 // guess
    int mScrollState;                                 // guess
    uint32 mUnknown48;                                // guess
    cRZAutoRefCount<cITSSimDescription> mPerson;              // guess
    int mSelected;                                    // guess
    int mOriginal;                                    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown58;          // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown5C;          // guess
    cRZAutoRefCount<cITSWinSelector> mSelectors[3];   // guess
    uint32 mUnknown6C[6];                             // guess
    uint32 mTimeout;                                  // guess
    uint32 mStartTime;                                // guess
    uint32 mWindowID;                                 // guess
    bool mRequireSelection;                           // guess
    int mStatus;                                      // guess
    uint32 mUnknown98[2];                             // guess
    cRZAutoRefCount<cITSWinAspirationList> mList;     // guess
};

cTSWinProcSetAspirationDialog::~cTSWinProcSetAspirationDialog() {}

bool cTSWinProcSetAspirationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6d9ba4a8:
        *out = static_cast<cITSWinProcSetAspirationDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcSetAspirationDialog::Shutdown(cIGZWin* window, cGZMessage* message) {
    mWindow = 0;
    mOkButton = 0;
    mPerson = 0;
    mTimer = 0;
    mPanel = 0;
    mUnknown58 = 0;
    mUnknown5C = 0;
    for (int i = 0; i < 3; i++) mSelectors[i] = 0;
    return true;
}

bool cTSWinProcSetAspirationDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0xafa46eb4:
        return OnChangeTurnOnOff(message.data);
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return cRZWinProc4::onCommand(window, message);
}

// Not matching yet
bool cTSWinProcSetAspirationDialog::onTick(cIGZWin* window) {
    if (mTimer && mPanel) {
        uint32 time = mTimer->GetTime();
        if (mSelected) {
            switch (mScrollState) {
            case 2: {
                mScrollTarget = static_cast<float>(mPanel->GetParent()->GetWidth() - mPanel->GetWidth());
                if (!mScrollStarted) {
                    mScrollStart = mScrollTarget;
                    mScrollStarted = true;
                }
                break;
            }
            case 1:
                mScrollTarget = 0;
                if (!mScrollStarted) {
                    mScrollStart = 0;
                    mScrollStarted = true;
                }
                break;
            case 0:
                InitTurnOnOffPanel();
                mScrollState = 2;
                break;
            }
        }

        mAnimation.Advance(time - mLastTime);
        float left = mScrollStart;
        cRZRect area(static_cast<long>(left), 0, static_cast<long>(mPanel->GetWidth() + left), mPanel->GetHeight());
        const cRZRect& current = mPanel->GetArea();
        if (!(current == area)) {
            mPanel->SetArea(area);
            mPanel->Invalidate();
            int x = mPanel->GetRight();
            int y = mPanel->GetHeight();
            mPanel->ConvertPoint(mWindow, x, y);
            int width = mWindow->GetWidth();
            if (x > mWindow->GetRight()) width += x - mWindow->GetRight();
            mWindow->SetSize(width, mWindow->GetTotalHeight());
        }
        mLastTime = time;

        if (GetNeighborhoodSystem()->IsRunning()) {
            cIGZPreferences* preferences = GetServiceManager()->GetPreferences();
            if (mStartTime && preferences->GetBool(cRZString("autoTimeoutDialogs"))) {
                if (time - mStartTime > mTimeout) {
                    mStartTime = 0;
                    mSelected = GetAspirationBit(mPerson->GetData(0x46));
                    mPerson->SetData(0x2e, static_cast<uint16>(mSelected));
                    OnOk();
                }
            }
        }
    }
    return true;
}

bool cTSWinProcSetAspirationDialog::onBtnClickedID(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.data) {
        case 0x8002:
            return OnChangeTurnOnOff(0);
        case 0x9002:
            return OnChangeTurnOnOff(1);
        case 0xa002:
            return OnChangeTurnOnOff(2);
        case 0xa000:
            return OnOk();
        case 0xa001:
            return OnCancel();
        default:
            if ((message.data & 0xcdc0000) == 0xcdc0000) {
                int aspiration = 1 << (message.data - 1);
                if (mPerson) {
                    if (mSelected != aspiration) {
                        mSelected = aspiration;
                        mPerson->SetData(0x2e, static_cast<uint16>(aspiration));
                        mScrollState = 0;
                    } else {
                        int state = mScrollState;
                        mScrollState = 1;
                        if (state != 2) mScrollState = 2;
                    }
                    Validate();
                }
                SetRadioButtons(mWindow, 0xcdc0001, 9, message.data);
            }
            break;
        }
    }
    return false;
}

bool cTSWinProcSetAspirationDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZWin> window;
        if (LoadWindow(mWindowID, 0, 0, reinterpret_cast<cIGZUnknown**>(window.AsPPObj()), 1) && window) {
            window->SetVisible(0);
            cIGZWin* child = window->GetChild(0);
            if (child) {
                if (child->GetParent()) child->GetParent()->RemoveChild(child);
                cRZAutoRefCount<cITSWantDialog> dialog;
                if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                    result = dialog->Attach(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return result;
}

// Not matching yet
bool cTSWinProcSetAspirationDialog::OnOk() {
    if (mWindow) {
        if (mList) {
            int selection = mList->GetSelection();
            cITSWantTable* table = GetNeighborhoodSystem()->GetWantTable();
            if (selection) {
                cITSWantManager* manager = GetNeighborhoodSystem()->GetWantManager();
                if (mPerson && manager) {
                    cITSWantSimulator* simulator = manager->GetSimulator(mPerson->GetID());
                    if (simulator) {
                        int value;
                        if (mSelected == mOriginal) {
                            ClearAspirationData(simulator);
                            value = static_cast<uint16>(mSelected);
                        } else {
                            value = static_cast<uint16>(mOriginal | mSelected);
                        }
                        simulator->SetData(0x2e, value, 1);

                        int turnOn0 = 0, turnOn1 = 0, turnOn2 = 0;
                        int turnOff0 = 0, turnOff1 = 0, turnOff2 = 0;
                        for (int i = 0; i < 3; i++) {
                            cITSWinSelector* selector = mSelectors[i];
                            bool wanted = i < 2;
                            if (selector) {
                                int index = selector->GetValue();
                                if (index >= 0) {
                                    cIGZUnknown* want = table->GetWant(index);
                                    if (want)
                                        table->AddWant(want, wanted, i < 2 ? turnOn0 : turnOff0,
                                                       i < 2 ? turnOn1 : turnOff1, i < 2 ? turnOn2 : turnOff2);
                                }
                            }
                        }
                        simulator->SetData(0xb6, turnOn0, 1);
                        simulator->SetData(0xb7, turnOn1, 1);
                        simulator->SetData(0xc9, turnOn2, 1);
                        simulator->SetData(0xb8, turnOff0, 1);
                        simulator->SetData(0xb9, turnOff1, 1);
                        simulator->SetData(0xca, turnOff2, 1);
                    }
                }

                cRefHolder<cTSWantMessage> message(new cTSWantMessage);
                message->SetType(0x93);
                int number = 0;
                int id = 0;
                cITSSelectedObject* object = GetNeighborhoodSystem()->GetSelection()->GetSelected();
                if (object) {
                    id = static_cast<short>(object->GetSelector()->GetID());
                    number = object->GetNumber();
                }
                message->SetObjectID(id);
                message->SetFlag(1);
                message->SetValue(number);
                GetMessageServer()->Post(message);
            }
        }
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcSetAspirationDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcSetAspirationDialog::OnChangeTurnOnOff(int index) {
    if (GetNeighborhoodSystem() && mPerson && GetNeighborhoodSystem()->GetWantTable()) {
        cITSWantManager* manager = GetNeighborhoodSystem()->GetWantManager();
        if (manager->GetSimulator(mPerson->GetID())) {
            cITSWantTable* table = GetNeighborhoodSystem()->GetWantTable();
            int selection = mSelectors[index]->GetValue();
            cRefHolder<cTSWantSelectionWindow> window(new cTSWantSelectionWindow);
            tWantList wants;
            for (int i = 0; i < 3; i++) wants.push_back(mSelectors[i]->GetValue());
            window->Init(selection, wants);
            int result = window->GetResult();
            cIGZUnknown* want = table->GetWant(result);
            if (want) mSelectors[index]->SetValue(reinterpret_cast<int>(want));
            Validate();
        }
    }
    return true;
}

bool cTSWinProcSetAspirationDialog::Validate() {
    bool result = true;
    for (int i = 0; i < 3; i++) {
        if (mSelectors[i]) result &= mSelectors[i]->GetValue() >= 0;
    }
    if (mRequireSelection) result &= mSelected != 0 && mSelected != 0x40 && mSelected != 0x100;
    if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, result);
    return result;
}

// Not matching yet
void cTSWinProcSetAspirationDialog::RefreshInfoPanel() {
    if (GetNeighborhoodSystem() && mPerson && GetNeighborhoodSystem()->GetWantTable()) {
        cITSWantManager* manager = GetNeighborhoodSystem()->GetWantManager();
        cITSWantSimulator* simulator = manager->GetSimulator(mPerson->GetID());
        if (simulator) {
            cITSWantTable* table = GetNeighborhoodSystem()->GetWantTable();
            tValueList turnOns;
            tValueList turnOffs;
            table->SetTree(0xb6, simulator->GetWantTree(0xb6, 1, turnOns));
            table->SetTree(0xb7, simulator->GetWantTree(0xb7, 1, turnOns));
            table->SetTree(0xc9, simulator->GetWantTree(0xc9, 1, turnOns));
            table->SetTree(0xb8, simulator->GetWantTree(0xb8, 1, turnOffs));
            table->SetTree(0xb9, simulator->GetWantTree(0xb9, 1, turnOffs));
            table->SetTree(0xca, simulator->GetWantTree(0xca, 1, turnOffs));
            for (int i = 0; i < 3; i++) {
                int value = 0;
                if (i < 2) {
                    if (i < turnOns.size()) value = turnOns[i];
                } else {
                    if (i - 2 < turnOffs.size()) value = turnOffs[i - 2];
                }
                if (mSelectors[i]) mSelectors[i]->SetValue(value);
            }
        }
    }
}
