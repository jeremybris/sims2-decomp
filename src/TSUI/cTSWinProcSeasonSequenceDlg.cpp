// cTSWinProcSeasonSequenceUIDialog: chooses the season for each quarter of a neighborhood's year.
#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer to a window.
template <class T>
class cWinRef {  // guess
public:
    cWinRef() : mPtr(0) {}
    cWinRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWinRef() {
        if (mPtr) mPtr->Release();
    }
    cWinRef& operator=(T* other);
    cWinRef& operator=(const cWinRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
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
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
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
    virtual void SetVisible(bool visible);  // guess
};

class cITSNeighborhoodInfo : public cIGZUnknown {  // guess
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
    virtual int GetSeason(int quadrant);               // guess
    virtual void SetSeason(int season, int quadrant);  // guess
};

class cITSNeighborhood : public cIGZUnknown {  // guess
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
    virtual cITSNeighborhoodInfo* GetInfo();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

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
    virtual void Proc24();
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
    bool EnableButton(uint32 id, bool enabled);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    virtual ~cTSWinProcBaseUIDialog();
    void Load();                 // guess
    void Display(uint32 flags);  // guess

    uint32 mUnknown0c;  // guess
    uint32 mUnknown10;  // guess
};

class cIGZScriptableControlSet;

class cITSWinProcSeasonSequenceUIDialog : public cIGZUnknown {};  // guess

class cITSWinProcNeighborhoodMainMenu : public cIGZUnknown {  // guess
public:
    virtual void Initialize(cIGZScriptableControlSet** controls, int type, uint32 flags) = 0;  // guess
    virtual void Show(bool show, bool animate) = 0;                                            // guess
    virtual cIGZWin* GetOwner() = 0;                                                           // guess
};

// The pop-out buttons that pick the season of one quarter.
class cTSSeasonButtons {  // guess
public:
    ~cTSSeasonButtons();
    void Init(cIGZWin* window, uint32 first, uint32 last, uint32 selected);  // guess
    void Clear();                  // guess
    bool IsOpen();                 // guess
    bool SetOpen(bool open);       // guess
    bool Select(uint32 season);    // guess
    int GetSelected();             // guess

    uint32 mUnknown00[4];  // guess
};

class cTSWinProcSeasonSequenceUIDialog : public cTSWinProcBaseUIDialog,
                                         public cITSWinProcSeasonSequenceUIDialog,
                                         public cITSWinProcNeighborhoodMainMenu {
public:
    cTSWinProcSeasonSequenceUIDialog();
    virtual ~cTSWinProcSeasonSequenceUIDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual void Initialize(cIGZScriptableControlSet** controls, int type, uint32 flags);  // guess
    virtual void Show(bool show, bool animate);  // guess
    virtual cIGZWin* GetOwner();                 // guess

    cITSNeighborhoodInfo* GetNeighborhoodInfo();       // guess
    bool UpdateControls();                             // guess
    int GetQuadrant(uint32 id);                        // guess
    int GetSeasonFromID(uint32 id);                    // guess
    bool OnQuadrantButtonPressed(uint32 id);           // guess
    bool OnPopoutButtonPressed(uint32 id);             // guess
    bool SetPopoutVisible(int quadrant, bool visible);  // guess
    bool SetQuadrantSeason(int quadrant, uint32 season);  // guess

    cTSSeasonButtons mButtons[4];  // guess
    cWinRef<cIGZWin> mPopouts[4];  // guess
};

// Not matching yet
cTSWinProcSeasonSequenceUIDialog::cTSWinProcSeasonSequenceUIDialog() {}  // guess

cTSWinProcSeasonSequenceUIDialog::~cTSWinProcSeasonSequenceUIDialog() {}

bool cTSWinProcSeasonSequenceUIDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6c04110f:
        *out = static_cast<cITSWinProcNeighborhoodMainMenu*>(this);
        break;
    case 0x923f86ed:
        *out = static_cast<cITSWinProcSeasonSequenceUIDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcSeasonSequenceUIDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cWinRef<cIGZWin> owner(GetOwner());
    if (!owner) return false;
    for (uint32 i = 0; i < 4; i++) {
        cWinRef<cIGZWin> button(owner->GetChildWindowFromID(0x40000 + (1 << i)));
        if (!button) return false;
        uint32 first = 1 << (i * 4);
        uint32 last = 8 << (i * 4);
        mButtons[i].Init(button, first + 0x10000, last + 0x10000, 0);
        cWinRef<cIGZWin> popout(owner->GetChildWindowFromID(0x80000 + (1 << i)));
        if (!popout) return false;
        mPopouts[i] = popout;
    }
    return UpdateControls();
}

bool cTSWinProcSeasonSequenceUIDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    for (int i = 0; i < 4; i++) {
        mButtons[i].Clear();
        mPopouts[i] = 0;
    }
    return cTSWinProcBaseDialog::onDetach(window, message);
}

uint32 cTSWinProcSeasonSequenceUIDialog::GetUIScriptID() {
    return 0xdafe0050;
}

bool cTSWinProcSeasonSequenceUIDialog::OnButtonPressed(uint32 id) {
    switch (id & 0xffff0000) {
    default:
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    case 0x10000:
        return OnPopoutButtonPressed(id);
    case 0x20000:
        return OnQuadrantButtonPressed(id);
    }
}

// Not matching yet
bool cTSWinProcSeasonSequenceUIDialog::OnOk() {
    cWinRef<cITSNeighborhoodInfo> info(GetNeighborhoodInfo());
    if (info) {
        for (uint32 i = 0; i < 4; i++) info->SetSeason(mButtons[i].GetSelected(), i);
    }
    return cTSWinProcBaseDialog::OnOk();
}

void cTSWinProcSeasonSequenceUIDialog::Initialize(cIGZScriptableControlSet** controls, int type, uint32 flags) {
    Load();
}

void cTSWinProcSeasonSequenceUIDialog::Show(bool show, bool animate) {
    UpdateControls();
    Display(0x100);
}

cIGZWin* cTSWinProcSeasonSequenceUIDialog::GetOwner() {
    return mDialog;
}

cITSNeighborhoodInfo* cTSWinProcSeasonSequenceUIDialog::GetNeighborhoodInfo() {
    cWinRef<cITSNeighborhood> neighborhood(GetNeighborhoodSystem()->GetCurrentNeighborhood());
    if (!neighborhood) return 0;
    return neighborhood->GetInfo();
}

// Not matching yet
bool cTSWinProcSeasonSequenceUIDialog::UpdateControls() {
    cWinRef<cITSNeighborhoodInfo> info(GetNeighborhoodInfo());
    if (info) {
        bool result = true;
        for (uint32 i = 0; i < 4; i++) {
            if (!SetQuadrantSeason(i, info->GetSeason(i))) result = false;
            mPopouts[i]->SetVisible(false);
            mButtons[i].SetOpen(false);
        }
        EnableButton(0x11111111, true);
        return result;
    }
    return false;
}

bool cTSWinProcSeasonSequenceUIDialog::OnQuadrantButtonPressed(uint32 id) {
    int quadrant = GetQuadrant(id);
    if (quadrant >= 0 && quadrant < 4 && SetPopoutVisible(quadrant, false) && mButtons[(uint8)quadrant].SetOpen(false) &&
        mButtons[(uint8)quadrant].Select(GetSeasonFromID(id))) {
        return EnableButton(0x11111111, true);
    }
    return false;
}

// Not matching yet
bool cTSWinProcSeasonSequenceUIDialog::OnPopoutButtonPressed(uint32 id) {
    int quadrant = GetQuadrant(id);
    bool result = true;
    if ((uint32)quadrant > 3) return false;
    for (uint8 i = 0; i < 4; i++) {
        bool enable;
        if (mButtons[(uint8)quadrant].IsOpen()) {
            if (!SetPopoutVisible(i, (uint8)quadrant == i)) result = false;
            if ((uint8)quadrant != i) {
                if (!mButtons[i].SetOpen(false)) result = false;
            }
            enable = false;
        } else {
            enable = true;
            if (!SetPopoutVisible(i, false)) result = false;
        }
        EnableButton(0x11111111, enable);
    }
    return result;
}

int cTSWinProcSeasonSequenceUIDialog::GetQuadrant(uint32 id) {
    if (id & 0xf) return 0;
    if (id & 0xf0) return 1;
    if (id & 0xf00) return 2;
    return id & 0xf000 ? 3 : 4;
}

int cTSWinProcSeasonSequenceUIDialog::GetSeasonFromID(uint32 id) {
    if (id & 0x1111) return 0;
    if (id & 0x2222) return 1;
    if (id & 0x4444) return 2;
    return id & 0x8888 ? 3 : 4;
}

bool cTSWinProcSeasonSequenceUIDialog::SetPopoutVisible(int quadrant, bool visible) {
    if (quadrant >= 0 && quadrant < 4) {
        mPopouts[(uint8)quadrant]->SetVisible(visible);
        return true;
    }
    return false;
}

bool cTSWinProcSeasonSequenceUIDialog::SetQuadrantSeason(int quadrant, uint32 season) {
    if (quadrant >= 0 && quadrant < 4 && season <= 3) return mButtons[(uint8)quadrant].Select(season);
    return false;
}
