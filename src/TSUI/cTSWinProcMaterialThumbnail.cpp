// cTSWinProcMaterialThumbnail: one material choice for an object.
#include "cRZAutoRefCount.h"

class cITSObjectSelector : public cIGZUnknown {};      // guess
class cITSModelMaterialEntry : public cIGZUnknown {};  // guess

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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
    virtual cIGZWin* GetParent();  // guess
};

class cITSMaterialDialog : public cIGZUnknown {  // guess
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
    virtual void Dialog12();
    virtual void Dialog13();
    virtual void Dialog14();
    virtual void Dialog15();
    virtual void Dialog16();
    virtual void Dialog17();
    virtual void Dialog18();
    virtual void Dialog19();
    virtual void Dialog20();
    virtual void Dialog21();
    virtual void Dialog22();
    virtual void Dialog23();
    virtual void Dialog24();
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
    virtual bool EditMaterial(cITSObjectSelector* selector, cITSModelMaterialEntry* entry, int flag);  // guess
};

class cITSDialogSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cITSMaterialDialog* GetMaterialDialog();  // guess
};

cITSDialogSource* GetDialogSource();  // guess
bool IsFeatureEnabled(int feature);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void SendNotification(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess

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
class cITSWinProcMaterialThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetOwner(cIGZUnknown* owner);      // guess
    virtual void SetSelected(bool selected);       // guess
    virtual void SetMaterial(cITSObjectSelector* selector, cITSModelMaterialEntry* entry);  // guess
};

class cTSWinProcMaterialThumbnail : public cRZWinProc4, public cITSWinProcMaterialThumbnail {
public:
    cTSWinProcMaterialThumbnail();
    virtual ~cTSWinProcMaterialThumbnail() throw();
    virtual bool QueryInterface(uint32 id, void** out);    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetSelected(bool selected);                             // guess
    virtual void SetMaterial(cITSObjectSelector* selector, cITSModelMaterialEntry* entry);  // guess

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cRZAutoRefCount<cITSObjectSelector> mSelector;  // guess
    cRZAutoRefCount<cITSModelMaterialEntry> mEntry;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;               // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;            // guess
    uint32 mIndex;                                  // guess
};

cTSWinProcMaterialThumbnail::cTSWinProcMaterialThumbnail() {}  // guess

cTSWinProcMaterialThumbnail::~cTSWinProcMaterialThumbnail() throw() {}

bool cTSWinProcMaterialThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xec58bb6b) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMaterialThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcMaterialThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    return true;
}

bool cTSWinProcMaterialThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mOwner = 0;
    mSelector = 0;
    mEntry = 0;
    return true;
}

bool cTSWinProcMaterialThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x287259f0:
        if (IsFeatureEnabled(0x11)) {
            cITSDialogSource* source = GetDialogSource();
            if (source) {
                cITSMaterialDialog* dialog = source->GetMaterialDialog();
                if (dialog && dialog->EditMaterial(mSelector, mEntry, 0)) {
                    SetMaterial(mSelector, mEntry);
                    if (mWindow) SendNotification(mWindow->GetParent(), 3, 0xfb2d407, mIndex, 0);
                    return true;
                }
            }
        }
        break;
    }
    return false;
}

void cTSWinProcMaterialThumbnail::SetSelected(bool selected) {
    SetButtonEnabled(mWindow, 1, selected);
}
