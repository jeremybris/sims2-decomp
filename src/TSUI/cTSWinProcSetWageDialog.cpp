// cTSWinProcSetWageDialog: the dialog for setting an employee's wage.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage;

class cIGZWin : public cIGZUnknown {};  // guess
class cITSObject : public cIGZUnknown {};  // guess

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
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

// The person whose wage is being set.
class cITSWagePerson : public cIGZUnknown {  // guess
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
    virtual short GetData(int index);             // guess
    virtual void SetData(int index, int value);   // guess
};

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
    virtual cITSWagePerson* GetPerson();  // guess
};
class cITSWinProcSetPriceDialog : public cITSObjectDialog {};  // guess

class cTSWinProcSetPriceDialog : public cRZWinProc4, public cITSWinProcSetPriceDialog {
public:
    cTSWinProcSetPriceDialog();
    virtual ~cTSWinProcSetPriceDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual void InitData();                                                  // guess
    virtual void InitGUI();                                                   // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void OnOK();                                                      // guess
    virtual void OnCancel();                                                  // guess
    virtual void UpdateControls();                                            // guess
    virtual bool Show();                                                      // guess

    bool SetPriceLevel(int level);                    // guess
    uint32 GetPriceLevel();                           // guess
    void SetBasePrice(int price);                     // guess
    void SetLevelMultiplier(uint32 index, float value);  // guess
    void SetGUI(uint32 flags);                        // guess
    void ToggleButton(uint32 id, bool state);         // guess
    cIGZWin* GetPanel();                              // guess
    cITSObject* GetObject();                          // guess

    uint32 mUnknown08[22];                            // guess
};

class cITSWinProcSetWageDialog : public cIGZUnknown {};  // guess

int WageToPriceLevel(int wage);  // guess
int PriceLevelToWage(int level);  // guess

bool GetWageLevels(std::vector<float, cRZAllocator<float> >& levels);                    // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool state, uint32 flags);      // guess

class cTSWinProcSetWageDialog : public cTSWinProcSetPriceDialog, public cITSWinProcSetWageDialog {
public:
    virtual ~cTSWinProcSetWageDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void InitData();                                            // guess
    virtual void InitGUI();                                             // guess
    virtual void OnOK();                                                // guess
    virtual void UpdateControls();                                      // guess
};

cTSWinProcSetWageDialog::~cTSWinProcSetWageDialog() {}

bool cTSWinProcSetWageDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cTSWinProcSetPriceDialog::QueryInterface(id, out);
    case 0xf08d243b:
        *out = static_cast<cITSWinProcSetWageDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSWinProcSetPriceDialog*>(this);
        break;
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcSetWageDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcSetPriceDialog::onAttach(window, message)) {
        cITSWagePerson* person = GetPerson();
        if (person) {
            SetPriceLevel(WageToPriceLevel(person->GetData(0)));
            return true;
        }
    }
    return false;
}

// Not matching yet
void cTSWinProcSetWageDialog::InitData() {
    cITSWagePerson* person = GetPerson();
    cITSObject* object = GetObject();
    if (person && object) {
        cRZAutoRefCount<cIGZUnknown> unknown;
        if (object->QueryInterface(0x5a69d3d5, reinterpret_cast<void**>(unknown.AsPPObj()))) {
            SetBasePrice(person->GetData(1));
            std::vector<float, cRZAllocator<float> > levels;
            if (GetWageLevels(levels)) {
                for (uint32 i = 0, n = levels.size(); i < n; i++) SetLevelMultiplier(i, levels[i]);
            }
        }
    }
}

void cTSWinProcSetWageDialog::InitGUI() {
    SetGUI(0xb0000);
}

// Not matching yet
void cTSWinProcSetWageDialog::OnOK() {
    cITSWagePerson* person = GetPerson();
    if (person) {
        int wage = PriceLevelToWage(GetPriceLevel());
        person->SetData(0, wage);
    }
}

void cTSWinProcSetWageDialog::UpdateControls() {
    uint32 level = GetPriceLevel();
    for (uint32 i = 1; i <= 7; i++) {
        UpdateThumbnailButton(GetPanel(), 0xa3000 + i, level == i, 0);
        UpdateThumbnailButton(GetPanel(), 0xa2000 + i, level == i, 0);
        ToggleButton(0xa1000 + i, i <= level);
    }
}
