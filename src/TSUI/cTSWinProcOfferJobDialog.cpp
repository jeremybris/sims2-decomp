// cTSWinProcOfferJobDialog: the dialog for offering a friend a job.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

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
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cIGZAllocator {
public:
    virtual void Allocator00();
    virtual void Allocator01();
    virtual void Allocator02();
    virtual void Allocator03();
    virtual void Deallocate(void* p);  // guess
    virtual void* Allocate(uint32 size, const char* name);  // guess
};
cIGZAllocator* Allocator();

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t n);
    void deallocate(T* p, size_t n);
};

template <class T, class U>
bool operator==(const cRZAllocator<T>&, const cRZAllocator<U>&) { return true; }
template <class T, class U>
bool operator!=(const cRZAllocator<T>&, const cRZAllocator<U>&) { return false; }

class cNeighborRef {  // guess
public:
    cNeighborRef(const cNeighborRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;  // guess
};

typedef std::vector<cNeighborRef, cRZAllocator<cNeighborRef> > tNeighborList;  // guess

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
    virtual short GetNeighborID();  // guess
};

uint32 GetPersonSpecies(cITSPerson* person);                        // guess
cIGZString* GetSpeciesName(uint32 species);
void GetFriendList(uint16 neighbor, tNeighborList& list, bool value);  // guess

class cSkillBars {  // guess
public:
    void Init(cIGZWin* window, uint32 id, int count);  // guess
    void SetPerson(cITSPerson* person);                // guess
    void Clear();                                      // guess
    uint32 mUnknown00[11];                             // guess
};

class cITSWinProcNeighborList : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZWin* window, uint32 id) = 0;     // guess
    virtual void SetNeighbors(tNeighborList& list) = 0;    // guess
};

class cTSWinProcFriendGridBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04[87];  // guess
};

class cTSWinProcFriendGrid : public cTSWinProcFriendGridBase, public cITSWinProcNeighborList {  // guess
public:
    cTSWinProcFriendGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(cIGZWin* window, uint32 id);
    virtual void SetNeighbors(tNeighborList& list);
    uint32 mUnknown164[4];  // guess
};

class cITSObjectDialog : public cIGZUnknown {};  // guess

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
    virtual uint32 GetUIScriptID();  // guess
    cIGZWin* GetControl(uint32 id, bool value);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown10[4];  // guess
};

class cITSWinProcOfferJobDialog : public cIGZUnknown {};  // guess

class cTSWinProcOfferJobDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcOfferJobDialog {
public:
    cTSWinProcOfferJobDialog();
    virtual ~cTSWinProcOfferJobDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();  // guess

    cRZString GetCandidateName();  // guess
    cRZString GetCurJobTitle();    // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cWinPtr<cITSPerson> mPerson;                       // guess
    cSkillBars mSkillBars;                             // guess
    cRZAutoRefCount<cITSWinProcNeighborList> mFriends;  // guess
};

cTSWinProcOfferJobDialog::cTSWinProcOfferJobDialog() {}  // guess

bool cTSWinProcOfferJobDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    case 0x9098368d:
        *out = static_cast<cITSWinProcOfferJobDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcOfferJobDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cIGZWin* dialog = mDialog;
    if (!dialog || !mPerson) return false;
    cIGZWin* name = GetControl(0x1000, true);
    if (name) name->SetCaption(GetCandidateName());
    cIGZWin* species = GetControl(0x1001, true);
    if (species) species->SetCaption(*GetSpeciesName(GetPersonSpecies(mPerson)));
    cIGZWin* job = GetControl(0x1002, true);
    if (job) job->SetCaption(GetCurJobTitle());
    mSkillBars.Init(dialog, 0x50983300, 4);
    mSkillBars.SetPerson(mPerson);
    cWinPtr<cIGZWin> child;
    if (dialog->GetChildAsRecursive(0x2000, 0x5386d516, child.AsPPVoid())) {
        mFriends = new cTSWinProcFriendGrid;
        mFriends->Init(child, 0xabba4004);
        tNeighborList friends;
        GetFriendList(mPerson->GetNeighborID(), friends, true);
        mFriends->SetNeighbors(friends);
    }
    return true;
}

bool cTSWinProcOfferJobDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mPerson = 0;
    mSkillBars.Clear();
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcOfferJobDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cTSWinProcBaseDialog::onCommand(window, message);
    return onBtnClickedID(window, message);
}

uint32 cTSWinProcOfferJobDialog::GetUIScriptID() {
    return 0xabba9500;
}
