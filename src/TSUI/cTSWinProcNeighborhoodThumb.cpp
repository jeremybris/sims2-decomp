// cTSWinProcNeighborhoodThumbnail: one neighborhood's picture in the neighborhood chooser.
#include <string.h>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
struct cRZRect {  // guess
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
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

// Local reference that keeps its object alive for one scope.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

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
    virtual cIGZWin* GetParentWin();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin44();
    virtual void ZWin45();
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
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
    virtual void SelectAll();  // guess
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
    virtual void GetText(cIGZString& text);  // guess
    virtual void Edit48();
    virtual void Edit49();
    virtual void Edit50();
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void SetSelection(int start, int end);  // guess
    virtual void SetNotification(uint32 flag);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinMovie : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Play(cRZRect& area);  // guess
    virtual void ovie05();
    virtual void ovie06();
    virtual void ovie07();
    virtual void ovie08();
    virtual void ovie09();
    virtual void ovie10();
    virtual bool IsPlaying();  // guess
};

class cITSNeighborhoodInfo : public cIGZUnknown {  // guess
public:
    virtual void SetName(const char* name);    // guess
    virtual const cIGZString& GetName();       // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void stem03();
    virtual void stem04();
    virtual void stem05();
    virtual void stem06();
    virtual void stem07();
    virtual cIGZUnknown* GetNeighborhood();  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    uint32 mUnknown04[10];              // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void rver03();
    virtual void Send(cTSWantMessage* message, int flags);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void nMgr03();
    virtual void nMgr04();
    virtual void nMgr05();
    virtual void nMgr06();
    virtual void nMgr07();
    virtual void nMgr08();
    virtual void nMgr09();
    virtual void nMgr10();
    virtual void nMgr11();
    virtual void nMgr12();
    virtual void nMgr13();
    virtual void nMgr14();
    virtual void nMgr15();
    virtual void nMgr16();
    virtual void nMgr17();
    virtual void nMgr18();
    virtual void nMgr19();
    virtual void nMgr20();
    virtual void nMgr21();
    virtual void nMgr22();
    virtual void nMgr23();
    virtual void nMgr24();
    virtual void nMgr25();
    virtual void nMgr26();
    virtual void nMgr27();
    virtual void nMgr28();
    virtual void nMgr29();
    virtual void nMgr30();
    virtual void nMgr31();
    virtual void nMgr32();
    virtual void nMgr33();
    virtual void nMgr34();
    virtual void nMgr35();
    virtual void nMgr36();
    virtual void nMgr37();
    virtual void SetFocus(cIGZWin* window);  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess
cTSMessageServer* GetMessageServer();             // guess
bool GetUIResource(uint32 type, uint32 instance, void** out, uint32 group);  // guess
bool DrawThumbnailImage(cIGZBuffer* image, uint32 width, uint32 height, uint32 type, uint32 out, int flags);  // guess
void SendNotification(cIGZWin* window, uint32 a, uint32 b, uint32 c, uint32 d);  // guess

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

class cITSWinProcNeighborhoodThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetUIInfo(uint32 index, const cIGZString& info) = 0;      // guess
    virtual void SetNeighborhoodInfo(cITSNeighborhoodInfo* info) = 0;      // guess
    virtual void Unknown05() = 0;                                          // guess
    virtual void Unknown06() = 0;                                          // guess
    virtual void SetSelected(bool selected) = 0;                           // guess
    virtual void Refresh() = 0;                                            // guess
};

class cTSWinProcNeighborhoodThumbnail : public cRZWinProc4, public cITSWinProcNeighborhoodThumbnail {
public:
    cTSWinProcNeighborhoodThumbnail();
    virtual ~cTSWinProcNeighborhoodThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onTick(cIGZWin* window);                                // guess
    virtual void SetUIInfo(uint32 index, const cIGZString& info);        // guess
    virtual void SetNeighborhoodInfo(cITSNeighborhoodInfo* info);        // guess
    virtual void SetSelected(bool selected);                             // guess
    virtual void Refresh();                                              // guess

    cWinPtr<cIGZWin> mWindow;                 // guess
    cWinPtr<cITSNeighborhoodInfo> mInfo;      // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;       // guess
    cWinPtr<cIGZWinBMP> mPictureWin;          // guess
    cWinPtr<cIGZWinBMP> mFrameWin;            // guess
    cWinPtr<cIGZWinBMP> mHighlightWin;        // guess
    cWinPtr<cIGZUnknown> mBuffer;             // guess
    cWinPtr<cIGZWinMovie> mMovie;             // guess
    cRZRect mMovieArea;                       // guess
    uint32 mIndex;                            // guess
    cRZString mUIInfo;                        // guess
    uint32 mNotifyData;                       // guess
};

cTSWinProcNeighborhoodThumbnail::~cTSWinProcNeighborhoodThumbnail() {}

bool cTSWinProcNeighborhoodThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xacaba588) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodThumbnail::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            cWinMgrRef winMgr;
            winMgr->SetFocus(mWindow);
        }
        break;
    case 0x9b1552d9: {
        if (!mNameEdit || message.mData1 != reinterpret_cast<uint32>(mNameEdit.mPtr)) return false;
        mNameEdit->SetSelection(0, 0);
        mNameEdit->SelectAll();
        cRZString name;
        mNameEdit->GetText(name);
        cITSNeighborhoodSystem* system;
        if (name.Strlen() != 0 && (system = GetNeighborhoodSystem()) != 0 && system->GetNeighborhood()) {
            cRZString oldName(mInfo->GetName());
            if (strcmp(oldName.ToChar(), name.ToChar()) != 0) {
                mInfo->SetName(name.ToChar());
                cRefLocal<cTSWantMessage> want(new cTSWantMessage);
                want->SetType(0xedb60de4);
                GetMessageServer()->Send(want, 0);
            }
        }
        Refresh();
        return true;
    }
    }
    return true;
}

bool cTSWinProcNeighborhoodThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0xa2, 0x8810, mPictureWin.AsPPVoid());
        mWindow->GetChildAs(0xa1, 0xc12cea13, mFrameWin.AsPPVoid());
        mWindow->GetChildAs(0xb3, 0xc12cea13, mHighlightWin.AsPPVoid());
        mWindow->GetChildAs(0xa5, 0x231a1c57, mNameEdit.AsPPVoid());
        cWinPtr<cIGZBuffer> image;
        GetUIResource(0xccc30155, 0x20732180, image.AsPPVoid(), 0x499db772);
        if (image && mBuffer) {
            DrawThumbnailImage(image, mFrameWin->AsIGZWin()->GetWidth(), mFrameWin->AsIGZWin()->GetHeight(), 0x20732180,
                               reinterpret_cast<uint32>(mBuffer.AsPPVoid()), 0);
        }
        if (mPictureWin) mPictureWin->AsIGZWin()->SetFlag(0x800, 1);
        if (mNameEdit) mNameEdit->SetNotification(0x8000);
        mWindow->SetFlag(0x2000, 1);
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    if (mMovie) {
        window->RemoveChild(mMovie->AsIGZWin());
        mMovie = 0;
    }
    mPictureWin = 0;
    mNameEdit = 0;
    mFrameWin = 0;
    mHighlightWin = 0;
    mInfo = 0;
    return true;
}

bool cTSWinProcNeighborhoodThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 0xa2) {
        SetSelected(true);
        SendNotification(mWindow->GetParentWin(), 3, 0x2cabcdd1, mNotifyData, 0);
    }
    return true;
}

bool cTSWinProcNeighborhoodThumbnail::onTick(cIGZWin* window) {
    if (mMovie && !mMovie->IsPlaying()) mMovie->Play(mMovieArea);
    return true;
}

void cTSWinProcNeighborhoodThumbnail::SetUIInfo(uint32 index, const cIGZString& info) {
    mIndex = index;
    mUIInfo = info;
}

void cTSWinProcNeighborhoodThumbnail::SetNeighborhoodInfo(cITSNeighborhoodInfo* info) {
    mInfo = info;
    if (mWindow) {
        mWindow->SetFlag(1, mInfo != 0);
        Refresh();
    }
}
