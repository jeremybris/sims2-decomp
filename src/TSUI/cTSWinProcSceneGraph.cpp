// cTSWinProcSceneGraph: the window that holds the game's scene graph views.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
    long Width() const { return mRight - mLeft; }  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual void BringToFront(cIGZWin* window);  // guess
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
    virtual long GetWidth();  // guess
    virtual long GetHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual cRZRect& GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void SetArea(const cRZRect& area);  // guess
    virtual void Win64();
    virtual void Win65();
    virtual void Move(long x, long y);  // guess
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
    virtual void SetFlags(uint32 flags, bool enable);  // guess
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
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void SetColor(int red, int green, int blue);  // guess
};

void SetWindowStyle(cIGZWin* window, uint32 style, bool enable);
void CenterWindow(cIGZWin* window, int x, int y);

class cITSDebugDisplay : public cIGZUnknown {  // guess
public:
    virtual void Debug03();
    virtual cIGZWin* GetWindow();  // guess
};

class cITSUCP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSSimChooser : public cIGZUnknown {  // guess
public:
    virtual void Chooser03();
    virtual void Chooser04();
    virtual void Chooser05();
    virtual void Chooser06();
    virtual void Chooser07();
    virtual void Chooser08();
    virtual void Chooser09();
    virtual void Chooser10();
    virtual void Chooser11();
    virtual void Chooser12();
    virtual void Chooser13();
    virtual void Chooser14();
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSUserAreaListener : public cIGZUnknown {  // guess
public:
    virtual void Area03();
    virtual void Area04();
    virtual void Attach(cIGZWin* window);  // guess
    virtual void Detach();                 // guess
    virtual void Area07();
    virtual void OnAreaChanged(const cRZRect& area);  // guess
};

class cITSModeView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void Update();  // guess
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void Close();  // guess
};

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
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
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual void Mode47();
    virtual void Mode48();
    virtual void Mode49();
    virtual void Mode50();
    virtual void Mode51();
    virtual void Mode52();
    virtual void Mode53();
    virtual void Mode54();
    virtual void Mode55();
    virtual void Mode56();
    virtual void Mode57();
    virtual void Mode58();
    virtual void Mode59();
    virtual void Mode60();
    virtual void Mode61();
    virtual void Mode62();
    virtual void Mode63();
    virtual void Mode64();
    virtual void Mode65();
    virtual void Mode66();
    virtual void Mode67();
    virtual void Mode68();
    virtual void Mode69();
    virtual void Mode70();
    virtual void Mode71();
    virtual void Mode72();
    virtual void Mode73();
    virtual void Mode74();
    virtual void Mode75();
    virtual void Mode76();
    virtual void Mode77();
    virtual void Mode78();
    virtual void Mode79();
    virtual void Mode80();
    virtual void Mode81();
    virtual void Mode82();
    virtual cITSUserAreaListener* GetAreaListener();  // guess
    virtual void Mode84();
    virtual cITSModeView* GetView();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cIGZWindowManager : public cIGZUnknown {  // guess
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
    virtual void PushCursor(int cursor);  // guess
    virtual void PopCursor();             // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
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
    virtual cIGZWindowManager* GetWindowManager();  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int flags);
    void Unregister(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cRefHolder {
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);                // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);                // guess
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);             // guess
    uint32 mRefCount;                                                                 // guess
};

class cITSWinProcSceneGraph : public cIGZUnknown {};

class cTSWinProcSceneGraph : public cRZWinProc4, public cITSWinProcSceneGraph, public cIGZMessageTarget2 {
public:
    cTSWinProcSceneGraph();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcSceneGraph();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);
    virtual bool DoMessage(cIGZMessage2* message);

    void AddGameVersion();   // guess
    void AddDebugDisplay();  // guess
    void AddSceneGraph();    // guess
    void AddSimChooser();    // guess
    void AddUCP();           // guess

    cTSMessageRegistration mRegistration;               // guess
    cRZAutoRefCount<cIGZWin> mWindow;                   // guess
    cRZAutoRefCount<cITSDebugDisplay> mDebugDisplay;    // guess
    cRZAutoRefCount<cIGZUnknown> mVersion;              // guess
    cRZAutoRefCount<cITSUCP> mUCP;                      // guess
    cRZAutoRefCount<cITSSimChooser> mSimChooser;        // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcSceneGraph::cTSWinProcSceneGraph() {}

cTSWinProcSceneGraph::~cTSWinProcSceneGraph() {}

bool cTSWinProcSceneGraph::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xbb6729da) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSceneGraph*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSceneGraph::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mRegistration.Register(this, 0);
        mWindow->SetFlags(0x800, false);
        mWindow->SetColor(0, 0, 0);
        SetWindowStyle(mWindow, 1, false);
        SetWindowStyle(mWindow, 2, false);
        SetWindowStyle(mWindow, 0x40, false);
        SetWindowStyle(mWindow, 4, false);
        SetWindowStyle(mWindow, 0x8000, true);
        SetWindowStyle(mWindow, 0x1000, true);
        CenterWindow(mWindow, 0, 0);
        AddSceneGraph();
        AddGameVersion();
        AddDebugDisplay();
        AddUCP();
        AddSimChooser();
        if (mSimChooser) mWindow->GetParentWindow()->BringToFront(mSimChooser->AsIGZWin());
        if (GetSimulatorMode()) {
            cITSUserAreaListener* listener = GetSimulatorMode()->GetAreaListener();
            if (listener) listener->Attach(mWindow);
        }
        return true;
    }
    return false;
}

bool cTSWinProcSceneGraph::onDetach(cIGZWin* window, const cGZMessage& message) {
    mRegistration.Unregister(this, 0);
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (mode) {
        cITSUserAreaListener* listener = mode->GetAreaListener();
        if (listener) listener->Detach();
        cITSModeView* view = mode->GetView();
        if (view) view->Close();
    }
    mWindow = 0;
    mDebugDisplay = 0;
    mVersion = 0;
    mUCP = 0;
    mSimChooser = 0;
    return true;
}

bool cTSWinProcSceneGraph::onUserAreaChanged(cIGZWin* window, const cRZRect& area) {
    if (mWindow) {
        if (mDebugDisplay && mDebugDisplay->GetWindow())
            mDebugDisplay->GetWindow()->Move(0, area.mBottom - mDebugDisplay->GetWindow()->GetHeight());
        if (mSimChooser) mSimChooser->AsIGZWin()->SetArea(area);
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) {
            cITSUserAreaListener* listener = mode->GetAreaListener();
            if (listener) listener->OnAreaChanged(area);
            cITSModeView* view = mode->GetView();
            if (view) view->Update();
        }
        if (mUCP) mUCP->AsIGZWin()->Move(area.Width() - mUCP->AsIGZWin()->GetWidth() - 5, 5);
    }
    return true;
}

bool cTSWinProcSceneGraph::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRefHolder<cIGZMessage2> standard;
        if (message->QueryInterface(0x65297976, standard.AsPPVoid()) && standard->GetType() == 0xdab45a0) {
            GetGZMessageSink()->GetWindowManager()->PushCursor(0xf);
            mDebugDisplay = 0;
            mVersion = 0;
            mUCP = 0;
            AddDebugDisplay();
            AddUCP();
            AddSimChooser();
            onUserAreaChanged(mWindow, mWindow->GetArea());
            GetGZMessageSink()->GetWindowManager()->PopCursor();
            return true;
        }
    }
    return false;
}
