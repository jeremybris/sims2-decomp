// cTSWinProcFamilyThumbnail: one family in the family bin.
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZBuffer : public cIGZUnknown {};  // guess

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
        return (void**)&mPtr;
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
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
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
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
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
    virtual int GetHandle();  // guess
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                     // guess
    virtual void SetImage(cIGZBuffer* image);        // guess
    virtual bool GetImage(uint32 iid, void** out);   // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Check();    // guess
    virtual void Uncheck();  // guess
    virtual void Button08();
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void Button17();
    virtual void Button18();
    virtual void Button19();
    virtual void Button20();
    virtual void Button21();
    virtual void Button22();
    virtual void Button23();
    virtual void Button24();
    virtual void Button25();
    virtual void Button26();
    virtual void Button27();
    virtual void Button28();
    virtual void Button29();
    virtual void Button30();
    virtual void Button31();
    virtual void Button32();
    virtual void Button33();
    virtual void Button34();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cITSThumbnailMaker : public cIGZUnknown {  // guess
public:
    virtual void Maker03();
    virtual void Maker04();
    virtual void Maker05();
    virtual bool CreateThumbnail(uint32 id, int width, int height, uint32 iid, void** out);  // guess
};

class cITSModeSource {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual cITSThumbnailMaker* GetThumbnailMaker();  // guess
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;
};

void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void PlayCatalogSound(int window, int type, uint32 sound, int id, int data);

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void Family14();
    virtual void Family15();
    virtual void Family16();
    virtual void Family17();
    virtual void Family18();
    virtual void Family19();
    virtual void Family20();
    virtual void Family21();
    virtual void Family22();
    virtual void Family23();
    virtual void Family24();
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual void Family28();
    virtual void Family29();
    virtual void Family30();
    virtual void Family31();
    virtual void Family32();
    virtual void Family33();
    virtual void Family34();
    virtual void Family35();
    virtual void Family36();
    virtual const cIGZString& GetName();  // guess
};

class cITSFamilyManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual cITSFamily* GetFamily(uint32 id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual cITSFamilyManager* GetFamilyManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();
    virtual void Want04();
    virtual void SetType(uint32 type);  // guess

    uint32 mUnknown04[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};

cTSMessageServer* GetMessageServer();

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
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

class cITSWinProcFamilyThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetFamilyID(uint32 id) = 0;      // guess
    virtual void SetSelected(bool selected) = 0;  // guess
};

class cTSWinProcFamilyThumbnail : public cRZWinProc4, public cITSWinProcFamilyThumbnail {
public:
    cTSWinProcFamilyThumbnail();
    virtual ~cTSWinProcFamilyThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void SetFamilyID(uint32 id);
    virtual void SetSelected(bool selected);

    uint32 mFamilyID;                                      // guess
    bool mbSelected;                                       // guess
    cRZAutoRefCount<cIGZWin> mWindow;                      // guess
    cRZAutoRefCount<cITSThumbnailMaker> mThumbnailMaker;   // guess
    cWinPtr<cIGZWinBMP> mBitmap;                           // guess
    cWinPtr<cIGZWinBMP> mMaskBitmap;                       // guess
    cWinPtr<cIGZBuffer> mMask;                             // guess
    cWinPtr<cIGZWinButton> mButton;                        // guess
    cRZAutoRefCount<cITSFamilyManager> mFamilyManager;     // guess
};

cTSWinProcFamilyThumbnail::cTSWinProcFamilyThumbnail() {}  // guess

cTSWinProcFamilyThumbnail::~cTSWinProcFamilyThumbnail() {}

bool cTSWinProcFamilyThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xac8d4d7c) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcFamilyThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcFamilyThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(2, 0xc12cea13, mBitmap.AsPPVoid());
        mWindow->GetChildAsRecursive(1, 0xc12cea13, mMaskBitmap.AsPPVoid());
        mWindow->GetChildAsRecursive(3, 0x8810, mButton.AsPPVoid());
        if (mMaskBitmap) mMaskBitmap->GetImage(0x20732180, mMask.AsPPVoid());
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mFamilyManager = system->GetFamilyManager();
        cModeSourceRef modeSource;
        if (modeSource.mPtr) mThumbnailMaker = modeSource.mPtr->GetThumbnailMaker();
        return true;
    }
    return false;
}

bool cTSWinProcFamilyThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mBitmap = 0;
    mButton = 0;
    mMaskBitmap = 0;
    mMask = 0;
    mFamilyManager = 0;
    mThumbnailMaker = 0;
    return true;
}

bool cTSWinProcFamilyThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6 && message.mData2 == 3) {
        if (mWindow && mWindow->GetHandle()) {
            PlayCatalogSound(mWindow->GetHandle(), 3, 0xac8fc235, mWindow->GetID(), mFamilyID);
            cRefHolder<cTSWantMessage> notice(new cTSWantMessage);
            if (notice) {
                notice->SetType(0xac8fc235);
                GetMessageServer()->Post(notice, 0);
            }
        }
        return true;
    }
    return false;
}

void cTSWinProcFamilyThumbnail::SetFamilyID(uint32 id) {
    mFamilyID = id;
    if (mWindow) {
        cITSFamily* family = 0;
        if (mFamilyManager) family = mFamilyManager->GetFamily(id);
        if (family) {
            mWindow->ShowWindow(true);
            if (mButton) mButton->SetCaption(family->GetName());
            if (mBitmap && mThumbnailMaker) {
                cWinPtr<cIGZBuffer> image;
                if (mThumbnailMaker->CreateThumbnail(mFamilyID, mBitmap->AsIGZWin()->GetW(),
                                                     mBitmap->AsIGZWin()->GetH(), 0x20732180,
                                                     image.AsPPVoid())) {
                    if (mMask) ApplyThumbnailMask(mMask, image);
                    mBitmap->SetImage(image);
                }
            }
        } else {
            mWindow->HideWindow();
        }
    }
}

void cTSWinProcFamilyThumbnail::SetSelected(bool selected) {
    mbSelected = selected;
    if (mWindow) SetButtonEnabled(mWindow, 3, selected);
}
