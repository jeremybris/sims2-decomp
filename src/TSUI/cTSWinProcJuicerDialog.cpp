// cTSWinProcJuicerDialog: moves produce between the inventory and the juicer.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual void ZWin07();
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual void ZWin11();
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual void ZWin43();
    virtual void ZWin44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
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
    uint32 mRefCount;                      // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                     // guess
    virtual bool OnButtonPressed(uint32 id);                            // guess
    virtual bool OnOk();                                                // guess
    virtual bool OnCancel();                                            // guess
    bool EnableButton(uint32 id, bool enabled);                         // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
};

class cITSJuicerObject : public cIGZUnknown {  // guess
public:
    virtual void Object003();
    virtual void Object004();
    virtual void Object005();
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual void Object013();
    virtual void Object014();
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual void Object018();
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual void Object025();
    virtual void Object026();
    virtual void Object027();
    virtual void Object028();
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual void Object033();
    virtual void Object034();
    virtual void Object035();
    virtual void Object036();
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual void Object047();
    virtual void Object048();
    virtual void Object049();
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual void Object053();
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual void Object061();
    virtual void Object062();
    virtual void Object063();
    virtual void Object064();
    virtual void Object065();
    virtual void Object066();
    virtual void Object067();
    virtual void Object068();
    virtual void Object069();
    virtual void Object070();
    virtual void Object071();
    virtual void Object072();
    virtual void Object073();
    virtual void Object074();
    virtual void Object075();
    virtual void Object076();
    virtual void Object077();
    virtual void Object078();
    virtual void Object079();
    virtual void Object080();
    virtual void Object081();
    virtual void Object082();
    virtual void Object083();
    virtual void Object084();
    virtual void Object085();
    virtual void Object086();
    virtual void Object087();
    virtual void Object088();
    virtual void Object089();
    virtual void Object090();
    virtual void Object091();
    virtual void Object092();
    virtual void Object093();
    virtual void Object094();
    virtual void Object095();
    virtual void Object096();
    virtual void Object097();
    virtual void Object098();
    virtual void Object099();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual void Object104();
    virtual void Object105();
    virtual void Object106();
    virtual void Object107();
    virtual void Object108();
    virtual void Object109();
    virtual void Object110();
    virtual void Object111();
    virtual void Object112();
    virtual void Object113();
    virtual void Object114();
    virtual void Object115();
    virtual void Object116();
    virtual void Object117();
    virtual void Object118();
    virtual void Object119();
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual void Object128();
    virtual void Object129();
    virtual void Object130();
    virtual void Object131();
    virtual void Object132();
    virtual void Object133();
    virtual void Object134();
    virtual void Object135();
    virtual void Object136();
    virtual void Object137();
    virtual void Object138();
    virtual void Object139();
    virtual void Object140();
    virtual void Object141();
    virtual void Object142();
    virtual void Object143();
    virtual void Object144();
    virtual void Object145();
    virtual void Object146();
    virtual void Object147();
    virtual void Object148();
    virtual void Object149();
    virtual void Object150();
    virtual void Object151();
    virtual void Object152();
    virtual void Object153();
    virtual void Object154();
    virtual void Object155();
    virtual void Object156();
    virtual void Object157();
    virtual void Object158();
    virtual void Object159();
    virtual void Object160();
    virtual void Object161();
    virtual void Object162();
    virtual void Object163();
    virtual void Object164();
    virtual void Object165();
    virtual void Object166();
    virtual void Object167();
    virtual void Object168();
    virtual void Object169();
    virtual void Object170();
    virtual void Object171();
    virtual void Object172();
    virtual void Object173();
    virtual void Object174();
    virtual void Object175();
    virtual void Object176();
    virtual void Object177();
    virtual void Object178();
    virtual void Object179();
    virtual void Object180();
    virtual void Object181();
    virtual void Object182();
    virtual void Object183();
    virtual void Object184();
    virtual void Object185();
    virtual void Object186();
    virtual void Object187();
    virtual void Object188();
    virtual void Object189();
    virtual void Object190();
    virtual void Object191();
    virtual void Object192();
    virtual void Object193();
    virtual void Object194();
    virtual void Object195();
    virtual void Object196();
    virtual void Object197();
    virtual void Object198();
    virtual void Object199();
    virtual void Object200();
    virtual void Object201();
    virtual void Object202();
    virtual void Object203();
    virtual void Object204();
    virtual void Object205();
    virtual void Object206();
    virtual void Object207();
    virtual void Object208();
    virtual void Object209();
    virtual void Object210();
    virtual void Object211();
    virtual void Object212();
    virtual void Object213();
    virtual void Object214();
    virtual void Object215();
    virtual void Object216();
    virtual void Object217();
    virtual void Object218();
    virtual void Object219();
    virtual void Object220();
    virtual void Object221();
    virtual void Object222();
    virtual void Object223();
    virtual void Object224();
    virtual void Object225();
    virtual void Object226();
    virtual void Object227();
    virtual void Object228();
    virtual void Object229();
    virtual void Object230();
    virtual void Object231();
    virtual void Object232();
    virtual void Object233();
    virtual void Object234();
    virtual void Object235();
    virtual void Object236();
    virtual void Object237();
    virtual void Object238();
    virtual void Object239();
    virtual void Object240();
    virtual void Object241();
    virtual void Object242();
    virtual void Object243();
    virtual void Object244();
    virtual void Object245();
    virtual void Object246();
    virtual void Object247();
    virtual void Object248();
    virtual void Object249();
    virtual void Object250();
    virtual void Object251();
    virtual void Object252();
    virtual void Object253();
    virtual void Object254();
    virtual void Object255();
    virtual void Object256();
    virtual void Object257();
    virtual void Object258();
    virtual void Object259();
    virtual void Object260();
    virtual void Object261();
    virtual void Object262();
    virtual void Object263();
    virtual void Object264();
    virtual std::vector<short>* GetItemList(int which);  // guess
    virtual void Object266();
    virtual void Object267();
    virtual short GetItem(int which, uint32 index);  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    cITSJuicerObject* mTarget;  // guess
};

// Owning pointer that takes a reference to what it starts with.
template <class T>
class cGridPtr {  // guess
public:
    cGridPtr(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cGridPtr() {
        if (mPtr) mPtr->Release();
    }
    cGridPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            mPtr = other;
            if (other) other->AddRef();
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Grid03();
    virtual void Grid04();
    virtual void Grid05();
    virtual void Grid06();
    virtual void Grid07();
    virtual void Grid08();
    virtual void Grid09();
    virtual void Grid10();
    virtual void Grid11();
    virtual void Grid12();
    virtual void Grid13();
    virtual void Grid14();
    virtual void Grid15();
    virtual void Grid16();
    virtual void Grid17();
    virtual void Grid18();
    virtual void Grid19();
    virtual void Grid20();
    virtual void Grid21();
    virtual void Grid22();
    virtual void Grid23();
    virtual void Grid24();
    virtual int GetItemCount();  // guess
    void SetShowNames(bool show);                  // guess
    void Attach(cIGZWin* window, uint32 flags);    // guess
    uint32 mUnknown04[40];                         // guess
    int mSelectableCount;                          // guess
    uint32 mUnknowna8[49];                         // guess
};

struct cGridFilter {  // guess
    virtual bool Accept(void* item);  // guess
};

struct cJuicerFamilyFilter : public cGridFilter {  // guess
    virtual bool Accept(void* item);  // guess
    uint32 mFamilyID;                 // guess
};

struct cJuicerFilter : public cGridFilter {  // guess
    virtual bool Accept(void* item);  // guess
};

class cITSPerson;

class cTSWinProcSelectGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcSelectGrid(bool multiple);  // guess
    uint16 GetSelectedID();                                              // guess
    uint16 GetSelectedIndex();                                           // guess
    void RemoveSelected(bool refresh);                                   // guess
    void Restore(int id, bool refresh);                                  // guess
    void Populate(cITSPerson* person, cGridFilter& filter, int flags);  // guess
    uint32 mUnknown16c[2];                                               // guess
};

class cTSWinProcFridgeGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcFridgeGrid();                  // guess
    int FindItem(int which);                 // guess
    void AddItem(int id, bool refresh);      // guess
    uint32 mUnknown16c;                      // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual uint32 GetCurrentFamilyID();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess
void TransferToTarget(cITSPerson* person, cITSJuicerObject* target, std::vector<short>& ids,
                      std::vector<short>& indices);                                          // guess
void TransferFromPerson(cITSJuicerObject* target, cITSPerson* person, std::vector<short>& ids);  // guess

class cTSWinProcTwoGridsDialogBase : public cTSWinProcBaseObjectDialog {  // guess
public:
    virtual ~cTSWinProcTwoGridsDialogBase();
    virtual uint32 GetUIScriptID();  // guess
    virtual void OnShow();           // guess
    virtual void OnAdd();            // guess
    virtual void OnRemove();         // guess
    virtual void UpdateButtons();    // guess
    void SetGrids(cTSWinProcGrid* left, cTSWinProcGrid* right);  // guess
    void Refresh();                                              // guess

    uint32 mUnknown20[3];  // guess
};

class cITSWinProcJuicerDialog : public cIGZUnknown {};  // guess

class cTSWinProcJuicerDialog : public cTSWinProcTwoGridsDialogBase, public cITSWinProcJuicerDialog {
public:
    cTSWinProcJuicerDialog();
    virtual ~cTSWinProcJuicerDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess
    virtual void OnShow();           // guess
    virtual void OnAdd();            // guess
    virtual void OnRemove();         // guess
    virtual void UpdateButtons();    // guess

    bool RemoveFromSelItems(long id);            // guess
    cTSWinProcSelectGrid* GetObjectGridLeft();   // guess
    cTSWinProcFridgeGrid* GetObjectGridRight();  // guess
    cITSPerson* GetPerson();                     // guess

    bool mbBuying;                                    // guess
    uint16 mCount;                                    // guess
    uint16 mMaxCount;                                 // guess
    std::vector<std::pair<short, short> > mSelItems;  // guess
};

// Not matching yet
cTSWinProcJuicerDialog::cTSWinProcJuicerDialog() {}  // guess

cTSWinProcJuicerDialog::~cTSWinProcJuicerDialog() {}

bool cTSWinProcJuicerDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x523116c0) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcJuicerDialog*>(this);
    AddRef();
    return true;
}

uint32 cTSWinProcJuicerDialog::GetUIScriptID() {
    return 0xdafeaa01;
}

// Not matching yet
bool cTSWinProcJuicerDialog::OnOk() {
    std::vector<short> ids;
    cITSJuicerObject* target = mTarget;
    if (mbBuying) {
        std::vector<short> indices;
        if (GetObjectGridRight()) {
            for (std::vector<std::pair<short, short> >::iterator it = mSelItems.begin(); it != mSelItems.end(); ++it) {
                indices.push_back(it->second);
                ids.push_back(it->first);
            }
            TransferToTarget(GetPerson(), target, ids, indices);
        }
    } else {
        for (std::vector<std::pair<short, short> >::iterator it = mSelItems.begin(); it != mSelItems.end(); ++it)
            ids.push_back(it->first);
        TransferFromPerson(target, GetPerson(), ids);
    }
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcJuicerDialog::OnShow() {
    cTSWinProcSelectGrid* left = GetObjectGridLeft();
    if (mbBuying) {
        if (left) {
            cJuicerFamilyFilter filter;
            filter.mFamilyID = GetNeighborhoodSystem()->GetCurrentFamilyID();
            left->Populate(GetPerson(), filter, 0);
        }
    } else {
        if (left) {
            cJuicerFilter filter;
            left->Populate(GetPerson(), filter, 0);
        }
        cTSWinProcFridgeGrid* right = GetObjectGridRight();
        cITSJuicerObject* target = mTarget;
        if (right && target) {
            std::vector<short>* items = target->GetItemList(0);
            if (items) {
                for (uint32 i = 0; i < items->size(); i++) right->AddItem(target->GetItem(0, i), true);
            }
        }
    }
    Refresh();
    UpdateButtons();
}

void cTSWinProcJuicerDialog::OnAdd() {
    cTSWinProcSelectGrid* left = GetObjectGridLeft();
    cTSWinProcFridgeGrid* right = GetObjectGridRight();
    uint16 id = left->GetSelectedID();
    if (id) {
        if (mbBuying) {
            std::pair<short, short> entry;
            entry.first = id;
            entry.second = left->GetSelectedIndex();
            mSelItems.push_back(entry);
            mCount++;
        } else {
            RemoveFromSelItems((short)id);
        }
        left->RemoveSelected(true);
        right->AddItem((short)id, true);
        UpdateButtons();
    }
}

void cTSWinProcJuicerDialog::OnRemove() {
    cTSWinProcSelectGrid* left = GetObjectGridLeft();
    cTSWinProcFridgeGrid* right = GetObjectGridRight();
    int id = right->FindItem(1);
    if (id) {
        if (mbBuying) {
            if (RemoveFromSelItems(id)) {
                left->Restore(id, true);
                mCount--;
            }
        } else {
            std::pair<short, short> entry(id, 0);
            mSelItems.push_back(entry);
            left->Restore(id, true);
        }
        UpdateButtons();
    }
}

bool cTSWinProcJuicerDialog::RemoveFromSelItems(long id) {
    bool result = false;
    if (!id) return false;
    for (std::vector<std::pair<short, short> >::iterator it = mSelItems.begin(); it != mSelItems.end(); ++it) {
        if (it->first == id) {
            mSelItems.erase(it);
            result = true;
            break;
        }
    }
    return result;
}

void cTSWinProcJuicerDialog::UpdateButtons() {
    cTSWinProcTwoGridsDialogBase::UpdateButtons();
    cTSWinProcSelectGrid* left = GetObjectGridLeft();
    if (mbBuying) {
        cTSWinProcFridgeGrid* right = GetObjectGridRight();
        EnableButton(0x11111111, right && right->GetItemCount());
        bool canAdd = false;
        if (left && left->mSelectableCount) canAdd = mCount < mMaxCount;
        EnableButton(0x2000, canAdd);
    } else {
        EnableButton(0x11111111, left && left->GetItemCount());
    }
}
