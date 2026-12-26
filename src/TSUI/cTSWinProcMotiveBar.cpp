// cTSWinProcMotiveBar: one motive (need) bar of the selected sim.
#include <string>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 m0;     // guess
    uint32 type;   // guess
    uint32 data;   // guess
    uint32 data2;  // guess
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
    virtual void Win45();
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
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
};

class cIGZWinBar : public cIGZUnknown {  // guess
public:
    virtual void Bar03();
    virtual void Bar04();
    virtual void Bar05();
    virtual void Bar06();
    virtual void Bar07();
    virtual void Bar08();
    virtual void Bar09();
    virtual void Bar10();
    virtual void SetDelta(int delta);  // guess
    virtual void Bar12();
    virtual void Bar13();
    virtual void Bar14();
    virtual int GetValue();  // guess
    virtual void Bar16();
    virtual void Bar17();
    virtual void Bar18();
    virtual void Bar19();
    virtual void Bar20();
    virtual void Bar21();
    virtual bool IsReady();  // guess
};

class cITSSimObject {  // guess
public:
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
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
    virtual short GetObjectID();  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
    virtual void Person09();  // guess
    virtual short GetData(int index, int flags);  // guess
    virtual void SetData(int index, int value, bool notify);  // guess
    virtual void Person12();
    virtual void Person13();
    virtual void SetMotive(int index, float value);  // guess
};

// Owning pointer whose setter is out of line.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess
bool IsPet(cITSPerson* person);                // guess

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Standard03();  // guess
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void RemoveAll(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];  // guess
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];  // guess
};

class cRZStopwatch {  // guess
public:
    bool IsRunning() const;  // guess
    unsigned int GetElapsed() const;
    void Restart();  // guess
    uint32 mData[6];  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();  // guess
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

class cITSWinProcMotiveBar : public cIGZUnknown {  // guess
public:
    virtual void SetMotiveID(uint32 motive, bool isPet) = 0;  // guess
    virtual void SetPersonDataAsMotiveID(uint32 data) = 0;    // guess
    virtual void Refresh() = 0;                               // guess
};

class cTSWinProcMotiveBar : public cRZWinProc4, public cITSWinProcMotiveBar, public cIGZMessageTarget2 {
public:
    cTSWinProcMotiveBar();
    virtual ~cTSWinProcMotiveBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onTick(cIGZWin* window);  // guess
    virtual void SetMotiveID(uint32 motive, bool isPet);  // guess
    virtual void SetPersonDataAsMotiveID(uint32 data);  // guess
    virtual void Refresh();  // guess
    virtual bool DoMessage(cIGZMessage2* message);  // guess

    void OnPersonChanged();       // guess
    void Update();                // guess
    void SetCaptionAndTooltip();  // guess
    void SampleMotiveValue();     // guess
    void UpdateDeltas();          // guess

    cUIDragHelper mDragHelper;                  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    bool mbIsMotive;                            // guess
    uint32 mMotiveID;                           // guess
    uint32 mUnknown2c;                          // guess
    std::string mCaption;                       // guess
    std::string mTooltip;                       // guess
    uint32 mUnknown60[3];                       // guess
    cRZAutoRefCount<cIGZWin> mWindow;           // guess
    cWinPtr<cITSPerson> mPerson;                // guess
    cRZAutoRefCount<cIGZWinBar> mBar;           // guess
    uint32 mUnknown78[8];                       // guess
    cRZStopwatch mStopwatch;                    // guess
    uint32 mUnknownB0[8];                       // guess
};

cTSWinProcMotiveBar::cTSWinProcMotiveBar() {}  // guess

cTSWinProcMotiveBar::~cTSWinProcMotiveBar() {}

bool cTSWinProcMotiveBar::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcb98319f:
        *out = static_cast<cITSWinProcMotiveBar*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcMotiveBar::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) && message.m0 == 0x7ab56431) {
        OnPersonChanged();
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcMotiveBar::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    mWindow = 0;
    mPerson = 0;
    mBar = 0;
    return true;
}

bool cTSWinProcMotiveBar::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.type != 0x2c43a897) return false;
    if (mBar && mPerson && mBar->IsReady()) {
        mBar->SetDelta(0);
        if (mbIsMotive)
            mPerson->SetMotive(mMotiveID, (float)mBar->GetValue());
        else
            mPerson->SetData(mMotiveID, mBar->GetValue(), true);
    }
    return true;
}

bool cTSWinProcMotiveBar::onTick(cIGZWin* window) {
    if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr) && mPerson) {
        if (mStopwatch.IsRunning() && mStopwatch.GetElapsed() >= 500) {
            SampleMotiveValue();
            UpdateDeltas();
            mStopwatch.Restart();
        }
    }
    return true;
}

// Not matching yet
void cTSWinProcMotiveBar::SetMotiveID(uint32 motive, bool isPet) {
    mMotiveID = motive;
    uint16 table = 0x82;
    uint32 caption = 0;
    uint32 tooltip = 0;
    switch (motive) {
    case 8:
        if (IsPet(mPerson)) {
            caption = 0x28;
            tooltip = 0x29;
        } else {
            caption = isPet ? 0xa : 0x1d;
            tooltip = isPet ? 0xb : 0x1e;
        }
        break;
    case 7:
        caption = isPet ? 2 : 0x15;
        tooltip = isPet ? 3 : 0x16;
        break;
    case 6:
        caption = isPet ? 6 : 0x19;
        tooltip = isPet ? 7 : 0x1a;
        break;
    case 5:
        caption = isPet ? 4 : 0x17;
        tooltip = isPet ? 5 : 0x18;
        break;
    case 1:
        if (mPerson) {
            switch (mPerson->GetData(0xba, 1)) {
            case 1:
            case 2:
                caption = 0x25;
                tooltip = 0x26;
                break;
            case 3:
                caption = 0x23;
                tooltip = 0x24;
                break;
            }
        }
        break;
    case 9:
        caption = isPet ? 0xe : 0x21;
        tooltip = isPet ? 0xf : 0x22;
        break;
    case 111:
        caption = 0x2c;
        tooltip = 0x2d;
        break;
    case 104:
        table = 0xda;
        caption = 1;
        tooltip = 2;
        break;
    case 15:
        caption = isPet ? 8 : 0x1b;
        tooltip = isPet ? 9 : 0x1c;
        break;
    case 14:
        if (IsPet(mPerson)) {
            caption = 0x2a;
            tooltip = 0x2b;
        } else {
            caption = isPet ? 0xc : 0x1f;
            tooltip = isPet ? 0xd : 0x20;
        }
        break;
    case 13:
        caption = 0x10;
        tooltip = 0x11;
        break;
    }
    mCaption = cTSResourceString(table, caption, 0x7f96c284, 0x2026960b);
    mTooltip = cTSResourceString(table, tooltip, 0x7f96c284, 0x2026960b);
    SetCaptionAndTooltip();
}

void cTSWinProcMotiveBar::SetPersonDataAsMotiveID(uint32 data) {
    mbIsMotive = false;
    SetMotiveID(data, true);
}

void cTSWinProcMotiveBar::Refresh() {
    if (CheckOwnerTree((cITSCatalogOwner*)mWindow.mPtr)) Update();
}

bool cTSWinProcMotiveBar::DoMessage(cIGZMessage2* message) {
    if (mWindow && mWindow->IsVisible() && message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) && standard->GetType() == 0x82) {
            if (mPerson && mPerson->GetSimObject()->GetObjectID() == standard->GetData1()) mPerson = 0;
            return true;
        }
    }
    return false;
}
