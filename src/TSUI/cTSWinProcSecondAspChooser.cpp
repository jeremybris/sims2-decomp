// cTSWinProcSecondaryAspirationChooser: the dialog for picking a second aspiration.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cRZRect {  // guess
    cRZRect(long l, long t, long r, long b) : left(l), top(t), right(r), bottom(b) {}
    bool operator==(const cRZRect& other) const;
    long left, top, right, bottom;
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
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetWidth();    // guess
    virtual long GetTop();      // guess
    virtual void Win51();
    virtual void Win52();
    virtual long GetLeft();     // guess
    virtual long GetHeight();   // guess
    virtual void Win55();
    virtual cRZRect& GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
    virtual void SetArea(const cRZRect& area);      // guess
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
    virtual void ConvertPoint(cIGZWin* target, long& x, long& y);  // guess
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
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

class cITSTimer : public cIGZUnknown {  // guess
public:
    virtual uint32 GetTime();  // guess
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
    virtual void Wants10();
    virtual void SetData(int field, uint16 value, int flag);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual void Hood26();
    virtual void Hood27();
    virtual void Hood28();
    virtual void Hood29();
    virtual void Hood30();
    virtual bool IsLoaded();  // guess
};

class cIGZPropertySet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual bool GetBool(const cIGZString& name);  // guess
};

class cIGZServiceManager {  // guess
public:
    virtual void Service00();
    virtual void Service01();
    virtual void Service02();
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual void Service09();
    virtual void Service10();
    virtual void Service11();
    virtual void Service12();
    virtual void Service13();
    virtual void Service14();
    virtual void Service15();
    virtual void Service16();
    virtual void Service17();
    virtual void Service18();
    virtual void Service19();
    virtual void Service20();
    virtual cIGZPropertySet* GetProperties();  // guess
};

class cTSSlideAnimation {  // guess
public:
    void Update(uint32 elapsed);  // guess
    void SetTarget(float target) {  // guess
        mTarget = target;
        if (!mbStarted) {
            mValue = target;
            mbStarted = true;
        }
    }
    uint32 mUnknown00[4];         // guess
    float mValue;                 // guess
    float mTarget;                // guess
    bool mbStarted;               // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cIGZServiceManager* GetServiceManager();
void SetRadioButtons(cIGZWin* window, unsigned int first, int count, unsigned long selected);
void SetSecondaryAspiration(cITSWantSimulator* simulator, uint16 aspiration);  // guess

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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual uint32 GetScriptID();                                        // guess
    virtual bool OnButtonPressed(uint32 id);
    virtual bool OnOk();
    virtual bool OnCancel();                                             // guess
    uint32 mUnknown08[3];                                                // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {};  // guess

class cITSWinProcSecondaryAspirationChooser : public cIGZUnknown {};  // guess
class cIGZWinMessageFilter : public cIGZUnknown {};                   // guess

class cTSWinProcSecondaryAspirationChooser : public cTSWinProcBaseUIDialog,
                                             public cITSWinProcSecondaryAspirationChooser,
                                             public cIGZWinMessageFilter {
public:
    cTSWinProcSecondaryAspirationChooser();
    virtual ~cTSWinProcSecondaryAspirationChooser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual uint32 GetScriptID();
    virtual bool OnButtonPressed(uint32 id);
    virtual bool OnOk();

    void SetupAnimation();  // guess
    void UpdateSelection();  // guess
    void UpdateDescription();  // guess

    cRZAutoRefCount<cIGZWin> mDialog;                // 0x1c  guess
    uint32 mUnknown20[5];                            // guess
    cRZAutoRefCount<cIGZWin> mPanel;                 // 0x34  guess
    uint32 mPerson;                                  // guess
    cRZAutoRefCount<cITSWantSimulator> mSimulator;   // 0x3c  guess
    uint32 mUnknown40[4];                            // guess
    short mPrimary;                                  // 0x50  guess
    short mSecondary;                                // 0x52  guess
    uint32 mUnknown54;                               // guess
    int mState;                                      // 0x58  guess
    cTSSlideAnimation mSlide;                        // 0x5c  guess
    cRZAutoRefCount<cITSTimer> mTimer;               // 0x78  guess
    uint32 mLastTime;                                // 0x7c  guess
    uint32 mUnknown80[2];                            // guess
    uint32 mTimeout;                                 // 0x88  guess
    uint32 mTimeoutStart;                            // 0x8c  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcSecondaryAspirationChooser::cTSWinProcSecondaryAspirationChooser() {}

cTSWinProcSecondaryAspirationChooser::~cTSWinProcSecondaryAspirationChooser() {}  // guess

bool cTSWinProcSecondaryAspirationChooser::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x93f25999) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSecondaryAspirationChooser*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSecondaryAspirationChooser::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cRZWinProc4::onCommand(window, message);
    return OnButtonPressed(message.mData2);
}

// Not matching yet
bool cTSWinProcSecondaryAspirationChooser::onTick(cIGZWin* window) {
    if (mTimer && mPanel) {
        uint32 time = mTimer->GetTime();
        if (mPrimary) {
            switch (mState) {
            case 0:
                SetupAnimation();
                mState = 2;
                break;
            case 1:
                mSlide.SetTarget(0);
                break;
            case 2:
                mSlide.SetTarget(mPanel->GetParentWindow()->GetWidth() - mPanel->GetWidth());
                break;
            }
        }
        mSlide.Update(time - mLastTime);
        float position = mSlide.mValue;
        cRZRect area(position, 0, position + mPanel->GetWidth(), mPanel->GetHeight());
        const cRZRect& current = mPanel->GetArea();
        if (!(current == area)) {
            mPanel->SetArea(area);
            mPanel->Invalidate();
            long x = mPanel->GetLeft();
            long y = mPanel->GetHeight();
            mPanel->ConvertPoint(mDialog, x, y);
            long width = mDialog->GetWidth();
            if (x > mDialog->GetLeft()) width += x - mDialog->GetLeft();
            mDialog->SetSize(width, mDialog->GetTop());
        }
        mLastTime = time;
        if (GetNeighborhoodSystem()->IsLoaded()) {
            cIGZPropertySet* properties = GetServiceManager()->GetProperties();
            uint32& start = mTimeoutStart;
            bool enabled = start && properties->GetBool(cRZString("autoTimeoutDialogs"));
            if (enabled && time - start > mTimeout) {
                start = 0;
                return OnCancel();
            }
        }
    }
    return true;
}

uint32 cTSWinProcSecondaryAspirationChooser::GetScriptID() {
    return 0xbb40007;
}

bool cTSWinProcSecondaryAspirationChooser::OnButtonPressed(uint32 id) {
    switch (id) {
    default:
        if ((id & 0xcdc0000) == 0xcdc0000) {
            int flag = 1 << (id - 1);
            if (mPerson) {
                if (mPrimary == flag || mSecondary == flag) {
                    int state = mState;
                    mState = 1;
                    if (state != 2) mState = 2;
                } else {
                    mState = 0;
                    mSecondary = flag;
                }
            }
            SetRadioButtons(mDialog, 0xcdc0001, 9, id);
        }
        UpdateSelection();
        UpdateDescription();
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    case 0xa001:
        OnCancel();
        return true;
    case 0xa000:
        OnOk();
        return true;
    }
}

bool cTSWinProcSecondaryAspirationChooser::OnOk() {
    mSimulator->SetData(0x2e, mPrimary | mSecondary, 1);
    SetSecondaryAspiration(mSimulator, mSecondary);
    return cTSWinProcBaseDialog::OnOk();
}
