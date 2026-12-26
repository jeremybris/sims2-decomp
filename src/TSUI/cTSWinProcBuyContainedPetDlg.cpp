// cTSWinProcPurchaseContainedPetDialog: names a pet bought in a container.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    cWinPtr(T* ptr) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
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
        return (void**)&mPtr;
    }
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

class cRZWinProc4;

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
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void GetCaption(cIGZString& text);  // guess
    virtual void Edit48();
    virtual int GetTextLength();  // guess
};

class cScriptValue {  // guess
public:
    cScriptValue();
    ~cScriptValue();
    void SetType(int type);             // guess
    void SetString(const char* text);   // guess

    int mUnknown00[2];
};

class cITSScript : public cIGZUnknown {  // guess
public:
    virtual void Script03();
    virtual void Script04();
    virtual void Script05();
    virtual void Script06();
    virtual void Script07();
    virtual void Script08();
    virtual void Script09();
    virtual void Script10();
    virtual void Script11();
    virtual void Script12();
    virtual void Script13();
    virtual void Script14();
    virtual void Script15();
    virtual void Script16();
    virtual void Script17();
    virtual void Load(int id, const cIGZString& name);  // guess
    virtual void Script19();
    virtual void Script20();
    virtual bool IsLoaded(int id);  // guess
    virtual void Script22();
    virtual void Script23();
    virtual void Script24();
    virtual void Script25();
    virtual void Script26();
    virtual void Run(int id, cScriptValue& kind, cScriptValue& argument);  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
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
    virtual void Person15();
    virtual void Person16();
    virtual void Person17();
    virtual void Person18();
    virtual void Person19();
    virtual void Person20();
    virtual void Person21();
    virtual void Person22();
    virtual void Person23();
    virtual void Person24();
    virtual void Person25();
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual void Person29();
    virtual void Person30();
    virtual void Person31();
    virtual void Person32();
    virtual void Person33();
    virtual void Person34();
    virtual void Person35();
    virtual void Person36();
    virtual void Person37();
    virtual void Person38();
    virtual void Person39();
    virtual void Person40();
    virtual void Person41();
    virtual void Person42();
    virtual void Person43();
    virtual void Person44();
    virtual void Person45();
    virtual void Person46();
    virtual void Person47();
    virtual void Person48();
    virtual void Person49();
    virtual void Person50();
    virtual void Person51();
    virtual void Person52();
    virtual void Person53();
    virtual void Person54();
    virtual void Person55();
    virtual void Person56();
    virtual void Person57();
    virtual void Person58();
    virtual void Person59();
    virtual void Person60();
    virtual void Person61();
    virtual void Person62();
    virtual void Person63();
    virtual void Person64();
    virtual void Person65();
    virtual void Person66();
    virtual void Person67();
    virtual void Person68();
    virtual void Person69();
    virtual void Person70();
    virtual void Person71();
    virtual void Person72();
    virtual void Person73();
    virtual void Person74();
    virtual void Person75();
    virtual void Person76();
    virtual void Person77();
    virtual void Person78();
    virtual void Person79();
    virtual void Person80();
    virtual void Person81();
    virtual void Person82();
    virtual void Person83();
    virtual void Person84();
    virtual void Person85();
    virtual void Person86();
    virtual void Person87();
    virtual void Person88();
    virtual void Person89();
    virtual void Person90();
    virtual void Person91();
    virtual void Person92();
    virtual void Person93();
    virtual void Person94();
    virtual void Person95();
    virtual void Person96();
    virtual void Person97();
    virtual void Person98();
    virtual void Person99();
    virtual void Person100();
    virtual void Person101();
    virtual void Person102();
    virtual void Person103();
    virtual void Person104();
    virtual void Person105();
    virtual void Person106();
    virtual void Person107();
    virtual void Person108();
    virtual void Person109();
    virtual void Person110();
    virtual void Person111();
    virtual void Person112();
    virtual void Person113();
    virtual void Person114();
    virtual void Person115();
    virtual void Person116();
    virtual void Person117();
    virtual void Person118();
    virtual void Person119();
    virtual void Person120();
    virtual void Person121();
    virtual void Person122();
    virtual void Person123();
    virtual void Person124();
    virtual void Person125();
    virtual void Person126();
    virtual void Person127();
    virtual void Person128();
    virtual void Person129();
    virtual void Person130();
    virtual void Person131();
    virtual void Person132();
    virtual void Person133();
    virtual void Person134();
    virtual void Person135();
    virtual void Person136();
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual void Person145();
    virtual void Person146();
    virtual void Person147();
    virtual void Person148();
    virtual void Person149();
    virtual void Person150();
    virtual void Person151();
    virtual void Person152();
    virtual void Person153();
    virtual void Person154();
    virtual void Person155();
    virtual void Person156();
    virtual void Person157();
    virtual void Person158();
    virtual void Person159();
    virtual void Person160();
    virtual void Person161();
    virtual void Person162();
    virtual void Person163();
    virtual void Person164();
    virtual void Person165();
    virtual void Person166();
    virtual void Person167();
    virtual void Person168();
    virtual void Person169();
    virtual void Person170();
    virtual void Person171();
    virtual void Person172();
    virtual void Person173();
    virtual void Person174();
    virtual void Person175();
    virtual void Person176();
    virtual void Person177();
    virtual void Person178();
    virtual void Person179();
    virtual void Person180();
    virtual void Person181();
    virtual void Person182();
    virtual void Person183();
    virtual void Person184();
    virtual void Person185();
    virtual void Person186();
    virtual void Person187();
    virtual void Person188();
    virtual void Person189();
    virtual void Person190();
    virtual void Person191();
    virtual void Person192();
    virtual void Person193();
    virtual void Person194();
    virtual void Person195();
    virtual void Person196();
    virtual void Person197();
    virtual void Person198();
    virtual void Person199();
    virtual void Person200();
    virtual void Person201();
    virtual void Person202();
    virtual void Person203();
    virtual void Person204();
    virtual void Person205();
    virtual void Person206();
    virtual void Person207();
    virtual void Person208();
    virtual void Person209();
    virtual void Person210();
    virtual void Person211();
    virtual void Person212();
    virtual void Person213();
    virtual void Person214();
    virtual void Person215();
    virtual void Person216();
    virtual void Person217();
    virtual void Person218();
    virtual void Person219();
    virtual void Person220();
    virtual void Person221();
    virtual void Person222();
    virtual void Person223();
    virtual void Person224();
    virtual void Person225();
    virtual void Person226();
    virtual void Person227();
    virtual void Person228();
    virtual void Person229();
    virtual void Person230();
    virtual void Person231();
    virtual void Person232();
    virtual void Person233();
    virtual void Person234();
    virtual void Person235();
    virtual void Person236();
    virtual void Person237();
    virtual void Person238();
    virtual void Person239();
    virtual void Person240();
    virtual void Person241();
    virtual void Person242();
    virtual void Person243();
    virtual void Person244();
    virtual void Person245();
    virtual void Person246();
    virtual void Person247();
    virtual void Person248();
    virtual void Person249();
    virtual void Person250();
    virtual void Person251();
    virtual void Person252();
    virtual void Person253();
    virtual void Person254();
    virtual void Person255();
    virtual void Person256();
    virtual void Person257();
    virtual void Person258();
    virtual void Person259();
    virtual void Person260();
    virtual void Person261();
    virtual void Person262();
    virtual void Person263();
    virtual void Person264();
    virtual void Person265();
    virtual void Person266();
    virtual void Person267();
    virtual void Person268();
    virtual void Person269();
    virtual void Person270();
    virtual void Person271();
    virtual void Person272();
    virtual void Person273();
    virtual void Person274();
    virtual void Person275();
    virtual void Person276();
    virtual void Person277();
    virtual void Person278();
    virtual void Person279();
    virtual void Person280();
    virtual void Person281();
    virtual void Person282();
    virtual void Person283();
    virtual void Person284();
    virtual void Person285();
    virtual void Person286();
    virtual void Person287();
    virtual void Person288();
    virtual void Person289();
    virtual void SetPet(cIGZUnknown* pet);  // guess
    virtual void Person291();
    virtual void Person292();
    virtual void Person293();
    virtual void Person294();
    virtual void Person295();
    virtual void SetFlag(int value);  // guess
    virtual void Person297();
    virtual void Person298();
    virtual void Person299();
    virtual void Person300();
    virtual void Person301();
    virtual void Person302();
    virtual void Person303();
    virtual void Person304();
    virtual void Person305();
    virtual void Person306();
    virtual cITSScript* GetScript();  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcContainedPetThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Create() = 0;  // guess
};

class cTSWinProcContainedPetThumbnail : public cRZWinProc4, public cITSWinProcContainedPetThumbnail {  // guess
public:
    cTSWinProcContainedPetThumbnail(cIGZUnknown* object, cITSPerson* buyer, cIGZUnknown* preview);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Create();
    cIGZUnknown* GetPet();  // guess

    uint32 mUnknown0c[91];  // guess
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
    virtual cIGZUnknown* GetTheObject();  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    bool EnableButton(uint32 id, bool enabled);  // guess
    void ShowNotice(uint32 title, uint32 text, uint32 id, int a, int b, int c);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();  // guess

    uint32 mUnknown10[3];  // guess
    cITSPerson* mBuyer;    // guess
};

class cITSWinProcPurchaseContainedPetDialog : public cIGZUnknown {};  // guess

class cTSWinProcPurchaseContainedPetDialog : public cTSWinProcBaseObjectDialog,
                                             public cITSWinProcPurchaseContainedPetDialog {
public:
    cTSWinProcPurchaseContainedPetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess

    cRZAutoRefCount<cTSWinProcContainedPetThumbnail> mThumbnail;  // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;                           // guess
};

bool IsValidPetName(cRZString& name);  // guess

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcPurchaseContainedPetDialog::cTSWinProcPurchaseContainedPetDialog() {}

bool cTSWinProcPurchaseContainedPetDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x31c88c00) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPurchaseContainedPetDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPurchaseContainedPetDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552d8:
        if (message.mData1 == (uint32)mNameEdit.mPtr) EnableButton(0x11111111, mNameEdit->GetTextLength() != 0);
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcPurchaseContainedPetDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    EnableButton(0x11111111, false);
    cWinPtr<cIGZUnknown> preview;
    if (mDialog->GetChildAsRecursive(0x1001, 0x5386d516, preview.AsPPVoid())) {
        mThumbnail = new cTSWinProcContainedPetThumbnail(GetTheObject(), mBuyer, preview);
        mThumbnail->Create();
    }
    mDialog->GetChildAsRecursive(0x2002, 0x231a1c57, mNameEdit.AsPPVoid());
    return true;
}

uint32 cTSWinProcPurchaseContainedPetDialog::GetUIScriptID() {
    return 0xfeedbaaf;
}

bool cTSWinProcPurchaseContainedPetDialog::OnOk() {
    cITSPerson* buyer = mBuyer;
    if (!buyer) return false;
    cRZString name;
    bool result = false;
    if (mNameEdit) {
        mNameEdit->GetCaption(name);
        name.Trim();
        if (!IsValidPetName(name)) {
            ShowNotice(0x8c, 0x24, 0x7f549c7f, 0, 0, 0);
        } else {
            cIGZUnknown* pet = mThumbnail->GetPet();
            if (pet) {
                buyer->SetPet(pet);
                buyer->SetFlag(1);
                cWinPtr<cITSScript> script(buyer->GetScript());
                if (!script->IsLoaded(1)) script->Load(1, cRZString("Sales Info"));
                cScriptValue kind;
                cScriptValue argument;
                kind.SetType(3);
                argument.SetString(name.ToChar());
                script->Run(1, kind, argument);
                result = cTSWinProcBaseObjectDialog::OnOk();
            }
        }
    }
    return result;
}
