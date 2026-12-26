// cTSWinProcInventoryPopup: the popup that describes one inventory item.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
    virtual int GetHeight();  // guess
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
    virtual void Proc13();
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

class cITSWinProcPopup : public cIGZUnknown {};  // guess

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess

    uint32 mUnknown0c[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mUnknown6c[9];   // guess
};

class cITSThumbnailAnimator : public cIGZUnknown {};  // guess

class cITSProduct : public cIGZUnknown {};  // guess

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
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual void Object61();
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual void Object66();
    virtual void Object67();
    virtual void Object68();
    virtual void Object69();
    virtual void Object70();
    virtual void Object71();
    virtual void Object72();
    virtual void Object73();
    virtual void Object74();
    virtual void Object75();
    virtual void Object76();
    virtual void Object77();
    virtual void Object78();
    virtual void Object79();
    virtual void Object80();
    virtual void Object81();
    virtual void Object82();
    virtual void Object83();
    virtual void Object84();
    virtual void Object85();
    virtual void Object86();
    virtual void Object87();
    virtual void Object88();
    virtual void Object89();
    virtual void Object90();
    virtual void Object91();
    virtual void Object92();
    virtual void Object93();
    virtual void Object94();
    virtual void Object95();
    virtual void Object96();
    virtual void Object97();
    virtual void Object98();
    virtual void Object99();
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
    virtual uint16 GetPetSpecies();  // guess
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    tProductPtr& operator=(T* other);
    operator T*() const { return mPtr; }
    T* mPtr;
};

bool IsElevator(cITSObject* object);
cIGZString* GetSpeciesName(uint32 species);

class cITSWinProcInventoryPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;  // guess
    virtual void SetProduct(cITSProduct* product, cITSObject* object, const cRZString& name,
                            const cRZString& description) = 0;  // guess
};

class cTSWinProcInventoryPopup : public cTSWinProcPopup, public cITSWinProcInventoryPopup {
public:
    cTSWinProcInventoryPopup();
    virtual ~cTSWinProcInventoryPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void OnHide();
    virtual void SetProduct(cITSProduct* product, cITSObject* object, const cRZString& name,
                            const cRZString& description);

    uint32 mUnknown94;                                    // guess
    int mWindowHeight;                                    // guess
    uint32 mUnknown9c[5];                                 // guess
    cRZAutoRefCount<cIGZUnknown> mThumbnail;              // guess
    tProductPtr<cITSProduct> mProduct;                    // guess
    cRZAutoRefCount<cITSObject> mObject;                  // guess
    cRZString mName;                                      // guess
    cRZString mDescription;                               // guess
    uint32 mUnknownFc;                                    // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcInventoryPopup::cTSWinProcInventoryPopup() {}

bool cTSWinProcInventoryPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcf627f36) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcInventoryPopup*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcInventoryPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        mWindowHeight = mWindow->GetHeight();
        return true;
    }
    return false;
}

bool cTSWinProcInventoryPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mThumbnail = 0;
    mProduct = 0;
    mObject = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

void cTSWinProcInventoryPopup::OnHide() {
    mProduct = 0;
    mObject = 0;
    mThumbnail = 0;
}

void cTSWinProcInventoryPopup::SetProduct(cITSProduct* product, cITSObject* object, const cRZString& name,
                                          const cRZString& description) {
    mProduct = product;
    mObject = object;
    mName = name;
    mDescription = description;
    if (mObject && !IsElevator(mObject)) {
        short species = mObject->GetPetSpecies();
        if (species > 0) {
            mName.append(cRZString("   ") + static_cast<const cRZString&>(*GetSpeciesName(species)));
        }
    }
}
