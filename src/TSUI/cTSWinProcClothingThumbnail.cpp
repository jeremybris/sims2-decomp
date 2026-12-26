// cTSWinProcClothingThumbnail: one piece of clothing in the clothing purchase dialog.
#include "cRZAutoRefCount.h"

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

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mResource;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int value);  // guess
    virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Select();      // guess
    virtual void Deselect();    // guess
    virtual bool IsSelected();  // guess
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

class cITSWinProcClothingPurchaseDialog : public cIGZUnknown {};  // guess

void SendNotification(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess

class cITSWinProcClothingThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetClothingKey(const cGZPersistResourceKey& key);  // guess
    virtual void Clothing04();
    virtual void Clothing05();
    virtual void Clothing06();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();                // guess
    virtual void SetEnabled(bool enabled);    // guess
    virtual void Refresh();                   // guess
};

class cTSWinProcClothingThumbnail : public cRZWinProc4, public cITSWinProcClothingThumbnail {
public:
    cTSWinProcClothingThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcClothingThumbnail();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetClothingKey(const cGZPersistResourceKey& key);
    virtual void SetSelected(bool selected);
    virtual bool IsSelected();
    virtual void SetEnabled(bool enabled);
    virtual void Refresh();

    cITSWinProcClothingPurchaseDialog* mDialog;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cWinPtr<cIGZWin> mImage;                     // guess
    cWinPtr<cIGZWinButton> mButton;              // guess
    cGZPersistResourceKey mKey;                  // guess
    uint32 mIndex;                               // guess
};

cTSWinProcClothingThumbnail::cTSWinProcClothingThumbnail() {}  // guess

cTSWinProcClothingThumbnail::~cTSWinProcClothingThumbnail() {}

bool cTSWinProcClothingThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6ccdffb5) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcClothingThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcClothingThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(6, 0xc12cea13, (void**)mImage.AsPPObj());
        mWindow->GetChildAs(5, 0x8810, (void**)mButton.AsPPObj());
        return true;
    }
    return false;
}

bool cTSWinProcClothingThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mDialog = 0;
    return true;
}

bool cTSWinProcClothingThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 5) {
        SetSelected(message.mData3 == 1);
        SendNotification(mWindow->GetParent(), 3, 0x6ccdffca, mIndex, message.mData3);
    }
    return true;
}

void cTSWinProcClothingThumbnail::SetClothingKey(const cGZPersistResourceKey& key) {
    mKey = key;
    if (mWindow) {
        mWindow->SetFlag(1, true);
        Refresh();
    }
}

void cTSWinProcClothingThumbnail::SetSelected(bool selected) {
    if (mButton) {
        bool current = mButton->IsSelected();
        if (selected) {
            if (!current) {
                SetEnabled(true);
                mButton->Select();
            }
        } else if (current) {
            mButton->Deselect();
        }
    }
}

bool cTSWinProcClothingThumbnail::IsSelected() {
    bool selected = false;
    if (mButton) selected = mButton->IsSelected();
    return selected;
}

void cTSWinProcClothingThumbnail::SetEnabled(bool enabled) {
    if (mButton) mButton->AsIGZWin()->SetFlag(2, enabled);
}
