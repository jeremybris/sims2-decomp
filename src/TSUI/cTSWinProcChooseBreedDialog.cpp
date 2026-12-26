// cTSWinProcChooseBreedDialog: the dialog for choosing the breed of a new pet.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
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
    virtual void SetValue(int index, long value);  // guess
};

class cWaitCursor {
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown;  // guess
};

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void Editor03();
    virtual void Editor04();
    virtual void Editor05();
    virtual void Editor06();
    virtual void Editor07();
    virtual void Editor08();
    virtual void Editor09();
    virtual void Editor10();
    virtual void Editor11();
    virtual void Editor12();
    virtual void Editor13();
    virtual void Editor14();
    virtual void Editor15();
    virtual void Editor16();
    virtual void Editor17();
    virtual void Editor18();
    virtual void Editor19();
    virtual void Editor20();
    virtual void Editor21();
    virtual void Editor22();
    virtual void Editor23();
    virtual void Editor24();
    virtual void Editor25();
    virtual void Editor26();
    virtual void Editor27();
    virtual void Editor28();
    virtual void Editor29();
    virtual void Editor30();
    virtual void Editor31();
    virtual void Editor32();
    virtual void Editor33();
    virtual void Editor34();
    virtual void Editor35();
    virtual void Editor36();
    virtual void Editor37();
    virtual void Editor38();
    virtual void Editor39();
    virtual void Editor40();
    virtual void Editor41();
    virtual void Editor42();
    virtual void Editor43();
    virtual void Editor44();
    virtual void Editor45();
    virtual void Editor46();
    virtual void Editor47();
    virtual void Editor48();
    virtual void Editor49();
    virtual void Editor50();
    virtual void Editor51();
    virtual void Editor52();
    virtual void Editor53();
    virtual void Editor54();
    virtual void Editor55();
    virtual void Editor56();
    virtual void Editor57();
    virtual void Editor58();
    virtual void Editor59();
    virtual void Editor60();
    virtual void Editor61();
    virtual void Editor62();
    virtual void Editor63();
    virtual void Editor64();
    virtual void Editor65();
    virtual void Editor66();
    virtual void Editor67();
    virtual void Editor68();
    virtual void Editor69();
    virtual void Editor70();
    virtual void Editor71();
    virtual void Editor72();
    virtual void Editor73();
    virtual void Editor74();
    virtual void Editor75();
    virtual void Editor76();
    virtual void Editor77();
    virtual void Editor78();
    virtual void Editor79();
    virtual void Editor80();
    virtual void Editor81();
    virtual void Editor82();
    virtual void Editor83();
    virtual void Editor84();
    virtual void Editor85();
    virtual void Editor86();
    virtual void Editor87();
    virtual void Editor88();
    virtual void Editor89();
    virtual void Editor90();
    virtual void Editor91();
    virtual void Editor92();
    virtual void SaveSim();  // guess
};
class cRZUnknown : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    uint32 mRefCount;  // guess
};

class cTSUISimEditorBase : public cITSUISimEditor {};  // guess

class cTSUISimEditorLite : public cRZUnknown, public cTSUISimEditorBase {
public:
    virtual uint32 GetExitMessageID();                    // guess
    virtual bool Close();                                 // guess
    virtual void Lite05();                                // guess
    virtual uint32 GetResult();                           // guess
    virtual void Lite07();                                // guess
    virtual void Lite08();                                // guess
    virtual long GetNeighborID();                         // guess
    uint32 mUnknown0c[197];                               // guess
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
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    void SetButtonState(uint32 id, bool value);  // guess

    cWinPtr<cIGZWin> mDialog;  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};
class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess

    uint32 mUnknown10[4];  // guess
};

class cTSWinProcSimEditorDialog : public cTSUISimEditorLite, public cTSWinProcBaseObjectDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    void SetOutfitPage(uint32 id);                                      // guess

    uint32 mUnknown340[8];  // guess
};

class cITSWinProcChooseBreedDialog : public cIGZUnknown {};  // guess

class cTSWinProcChooseBreedDialog : public cTSWinProcSimEditorDialog, public cITSWinProcChooseBreedDialog {
public:
    cTSWinProcChooseBreedDialog();
    virtual ~cTSWinProcChooseBreedDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess

    void UpdateButtons();               // guess
    void OnChangeSpecies(int species);  // guess

    uint32 mUnknown364[3];  // guess
};

cTSWinProcChooseBreedDialog::cTSWinProcChooseBreedDialog() {}  // guess

bool cTSWinProcChooseBreedDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd19ebcf2) return cTSWinProcSimEditorDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcChooseBreedDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcChooseBreedDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcSimEditorDialog::onAttach(window, message)) return false;
    cWaitCursor wait;
    SetOutfitPage(0xfeedca02);
    UpdateButtons();
    return true;
}

uint32 cTSWinProcChooseBreedDialog::GetUIScriptID() {
    return 0xfeeda015;
}

// Not matching yet
bool cTSWinProcChooseBreedDialog::OnButtonPressed(uint32 id) {
    cWaitCursor wait;
    bool result = true;
    int species;
    switch (id) {
    default:
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    case 0xecc70002:
        species = 3;
        break;
    case 0xecc70001:
        species = 2;
        break;
    case 0xecc70000:
        species = 1;
        break;
    }
    OnChangeSpecies(species);
    return result;
}

bool cTSWinProcChooseBreedDialog::OnOk() {
    SaveSim();
    cITSObject* object = GetTheObject();
    object->SetValue(0, GetNeighborID());
    return cTSWinProcBaseObjectDialog::OnOk();
}
