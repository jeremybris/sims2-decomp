#include <list>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    uint32 data;
    uint32 data2;
};

class cIGZWin;
class cITSPerson;
class cIGZCatalogResource;
class cNeighborhood;
class cNeighborManager;
class cITSNeighborhoodSystem;
class cRZWinProc4;

template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::list<uint32, cRZAllocator<uint32> > cUIntList;  // guess

template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();  // slot 3 (0xc) // guess
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // slot 11 (0x2c) // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void ChildRemove(cIGZWin* child);  // slot 20 (0x50) // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // slot 83 (0x14c) // guess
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
    virtual int GetSound();  // guess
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
    virtual void SetSomething(void* value);  // slot 25 (0x64) // guess
    virtual void Person26();
    virtual void Person27();
    virtual void Person28();
    virtual int GetValue();  // slot 29 (0x74) // guess
};

class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
    virtual void Resource12();
    virtual void Resource13();
    virtual void Resource14();
    virtual uint32 GetID();  // slot 15 (0x3c) // guess
    virtual void Resource16();
    virtual void SetSomething(uint32 a, uint32 b);  // slot 17 (0x44) // guess
};

class cNeighborhood : public cIGZUnknown {  // guess
public:
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void* GetPerson(void* value);  // slot 9 (0x24) // guess
};

class cNeighborManager : public cIGZUnknown {  // guess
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
    virtual void* FindNeighbor(uint32 id);  // slot 43 (0xac) // guess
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
    virtual cNeighborhood* GetNeighborhood();  // slot 19 (0x4c) // guess
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cNeighborManager* GetNeighborManager();  // slot 26 (0x68) // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void DialogWindow03();
    virtual void DialogWindow04();
    virtual void DialogWindow05();
    virtual void DialogWindow06();
    virtual void DialogWindow07();
    virtual cIGZWin* GetChild(int index);  // slot 8 (0x20) // guess
    virtual void SetVisible(int visible);  // slot 9 (0x24) // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // slot 7 (0x1c) // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected);  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZWinProc4();
    virtual void ProcUnknown06();
    virtual bool Shutdown(int a, int b);  // guess
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cTSWinProcSelectTurnOnOffDialog : public cRZWinProc4 {  // guess
public:
    cTSWinProcSelectTurnOnOffDialog();
    virtual void Dialog25();
    virtual void Dialog26();
    virtual void Dialog27();
    virtual void Dialog28();
    virtual void Dialog29();
    virtual void Dialog30();
    virtual void Dialog31();
    virtual void Dialog32();
    virtual void Dialog33();
    virtual void Dialog34();
    virtual void Dialog35();
    virtual void Dialog36();
    virtual void Dialog37();
    virtual void Dialog38();
    virtual void Dialog39();
    virtual void Dialog40();
    virtual void Dialog41();
    virtual void Dialog42();
    virtual void Dialog43();
    virtual void Dialog44();
    virtual void Dialog45();
    virtual void Configure(int value, cUIntList& list);  // slot 46 (0xb8) // guess
    virtual void* GetData();  // slot 47 (0xbc) // guess

    char mPad[0x168];
};

void PlayCatalogSound(int sound, int a, uint32 id, int b, int c);  // guess

class cIGZWinThumbnailPicture : public cIGZUnknown {  // guess
public:
    virtual void Picture03();
    virtual void Picture04();
    virtual bool GetData(uint32 iid, void** out);  // guess
};

class cIGZWinThumbnailSound : public cIGZUnknown {  // guess
public:
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Play(int value);  // guess
};

template <class T>
class cWindowPtr : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cITSWinProcNeighborsPhoneBookGridThumbnail : public cIGZUnknown {
public:
    virtual void ThumbUnknown03();
    virtual void PlayThumbnail(int value);  // guess
    virtual void ThumbUnknown05();
};

class cTSWinProcNeighborsPhoneBookGridThumbnail : public cRZWinProc4,
                                                  public cITSWinProcNeighborsPhoneBookGridThumbnail {
public:
    cTSWinProcNeighborsPhoneBookGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSWinProcNeighborsPhoneBookGridThumbnail();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Shutdown(int a, int b);  // guess
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void PlayThumbnail(int value);  // guess

    int mUnknown0c;
    cWindowPtr<cIGZWin> mButton;                // guess
    cWindowPtr<cIGZWinThumbnailPicture> mPicture;    // guess
    cWindowPtr<cIGZUnknown> mData;                   // guess
    cWindowPtr<cIGZWinThumbnailSound> mSound;        // guess
    cWindowPtr<cIGZUnknown> mWindow20;               // guess
};

class cITSWinProcSetAspirationDialog : public cIGZUnknown {
public:
    virtual void Dialog03();  // guess
};

class cITSObjectDialog : public cIGZUnknown {
};

class cTSWinProcSetAspirationDialog : public cRZWinProc4,
                                     public cITSWinProcSetAspirationDialog,
                                     public cITSObjectDialog {
public:
    virtual ~cTSWinProcSetAspirationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown(int a, int b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool CreateDialog();  // guess
    virtual bool Proc27();  // guess
    virtual bool CheckSomething();  // guess
    virtual bool SetupDialog(int index);  // guess
    virtual bool UpdateState();  // guess

    cRZAutoRefCount<cIGZWin> mWindow;  // 0x10 // guess
    cRZAutoRefCount<cIGZWin> mField14;  // guess
    cRZAutoRefCount<cIGZWin> mField18;  // guess
    uint32 mField1c;  // guess
    cRZAutoRefCount<cIGZWin> mField20;  // guess
    char mPad24[0x10];
    char mPad34[0x10];
    uint32 mField44;  // guess
    uint32 mField48;  // guess
    cRZAutoRefCount<cIGZCatalogResource> mCatalogResource;  // guess
    uint32 mField50;  // guess
    uint16 mField54;  // guess
    uint16 mPad56;
    cRZAutoRefCount<cIGZWin> mField58;  // guess
    cRZAutoRefCount<cIGZWin> mField5c;  // guess
    cRZAutoRefCount<cITSPerson> mSlots[3];  // guess
    cRZAutoRefCount<cIGZUnknown> mMore[6];  // guess
    uint32 mField84;  // guess
    uint32 mField88;  // guess
    uint32 mField8c;  // guess
    unsigned char mField90;  // guess
    char mPad91[3];
    uint32 mField94;  // guess
    char mPad98[0x0c];
};

// Not matching yet
cTSWinProcSetAspirationDialog::~cTSWinProcSetAspirationDialog() {
}

bool cTSWinProcSetAspirationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0x6d9ba4a8:
        *out = static_cast<cITSWinProcSetAspirationDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcSetAspirationDialog::Shutdown(int a, int b) {
    mWindow = 0;
    mField14 = 0;
    mCatalogResource = 0;
    mField20 = 0;
    mField18 = 0;
    mField58 = 0;
    mField5c = 0;
    for (int i = 0; i < 3; i++) mSlots[i] = 0;
    return true;
}

bool cTSWinProcSetAspirationDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0x287259f6:
        return DoWinProcMessage(window, message);
    case 0xafa46eb4:
        return SetupDialog(message.data);
    default:
        return cRZWinProc4::onCommand(window, message);
    }
}

bool cTSWinProcSetAspirationDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.data) {
        case 0x8002:
            return SetupDialog(0);
        case 0x9002:
            return SetupDialog(1);
        case 0xa000:
            return Proc27();
        case 0xa001:
            return CheckSomething();
        case 0xa002:
            return SetupDialog(2);
        }
        if ((message.data & 0xcdc0000) == 0xcdc0000) {
            uint32 bit = 1 << (message.data - 1);
            if (mCatalogResource) {
                if (mField50 != bit) {
                    mField50 = bit;
                    mCatalogResource->SetSomething(0x2e, (uint16)bit);
                    mField44 = 0;
                } else {
                    uint32 old = mField44;
                    mField44 = 1;
                    if (old != 2) mField44 = 2;
                }
                UpdateState();
            }
            SetRadioButtons(mWindow, 0xcdc0001, 9, message.data);
        }
    }
    return false;
}

bool cTSWinProcSetAspirationDialog::CreateDialog() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZDialogWindow> dialog;
        if (LoadWindow(mField8c, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1) && dialog) {
            dialog->SetVisible(0);
            cIGZWin* window = dialog->GetChild(0);
            if (window) {
                if (window->GetParentWindow()) window->GetParentWindow()->ChildRemove(window);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, (void**)owner.AsPPObj()))
                    result = owner->SetWinProc(this);
            }
        }
    }
    return result;
}

bool cTSWinProcSetAspirationDialog::CheckSomething() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mField94 = 4;
        return true;
    }
    return false;
}

bool cTSWinProcSetAspirationDialog::SetupDialog(int index) {
    if (GetNeighborhoodSystem() && mCatalogResource && GetNeighborhoodSystem()->GetNeighborhood()) {
        cNeighborManager* manager = GetNeighborhoodSystem()->GetNeighborManager();
        if (manager->FindNeighbor(mCatalogResource->GetID())) {
            cNeighborhood* neighborhood = GetNeighborhoodSystem()->GetNeighborhood();
            int value = mSlots[index]->GetValue();
            cAutoRef<cTSWinProcSelectTurnOnOffDialog> dialog(new cTSWinProcSelectTurnOnOffDialog);
            cUIntList list;
            for (int i = 0; i < 3; i++) list.push_back(mSlots[i]->GetValue());
            dialog->Configure(value, list);
            void* data = dialog->GetData();
            void* person = neighborhood->GetPerson(data);
            if (person) mSlots[index]->SetSomething(person);
            UpdateState();
        }
    }
    return true;
}

bool cTSWinProcSetAspirationDialog::UpdateState() {
    bool enabled = true;
    for (int i = 0; i < 3; i++) {
        if (mSlots[i]) enabled &= mSlots[i]->GetValue() >= 0;
    }
    if (mField90) {
        enabled &= mField50 != 0 && mField50 != 0x40 && mField50 != 0x100;
    }
    if (mField14) mField14->GetWindow()->SetFlag(2, enabled);
    return enabled;
}

bool cTSWinProcNeighborsPhoneBookGridThumbnail::Shutdown(int a, int b) {
    mButton = 0;
    mPicture = 0;
    mSound = 0;
    mData = 0;
    mWindow20 = 0;
    return true;
}

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinProcNeighborsPhoneBookGridThumbnail::cTSWinProcNeighborsPhoneBookGridThumbnail() {}

bool cTSWinProcNeighborsPhoneBookGridThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xad2111fd) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborsPhoneBookGridThumbnail*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcNeighborsPhoneBookGridThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mButton = window;
    if (mButton) {
        mButton->GetChildAs(1, 0xc12cea13, mPicture.AsPPVoid());
        mButton->GetChildAs(2, 0x8810, mSound.AsPPVoid());
        mPicture->GetData(0x20732180, mData.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcNeighborsPhoneBookGridThumbnail::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.type == 0x287259f6 && message.data == 2) {
        if (mButton && mButton->GetSound()) PlayCatalogSound(mButton->GetSound(), 3, 0xcd21120b, mUnknown0c, 0);
        return true;
    }
    return false;
}

void cTSWinProcNeighborsPhoneBookGridThumbnail::PlayThumbnail(int value) {
    if (mButton && mSound) mSound->Play(value);
}
