// cTSWinProcCASSimChooser: the sim chooser shown while creating a family.
#include <list>
#include <utility>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    cGZMessage(const cGZMessage& other)
        : mType(other.mType), mData1(other.mData1), mData2(other.mData2), mData3(other.mData3) {}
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
    virtual bool SendMessage(cGZMessage& message);  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin44();
    virtual void ZWin45();
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetX();  // guess
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual const cRZRect& GetArea();  // guess
    virtual void ZWin60();
    virtual void SetHeight(int height);  // guess
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void SetPosition(int x, int y);  // guess
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void LocalToParent(int& x, int& y);  // guess
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void ZWin83();
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {};  // guess

class cITSWinProcSimChooserThumbnail : public cIGZUnknown {  // guess
public:
    virtual void nail03();
    virtual void nail04();
    virtual void nail05();
    virtual void SetSelected(bool selected);  // guess
    virtual void SetVisible(bool visible);  // guess
};

typedef std::list<std::pair<cRZAutoRefCount<cIGZScriptableControlSet>,
                            cRZAutoRefCount<cITSWinProcSimChooserThumbnail> > >
    cThumbnailList;  // guess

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

class cITSWinProcSimChooser : public cIGZUnknown {  // guess
public:
    virtual bool HasPets() = 0;               // guess
    virtual void Show() = 0;                  // guess
    virtual void Hide() = 0;                  // guess
    virtual void Reposition() = 0;            // guess
    virtual void Refresh() = 0;               // guess
    virtual void Unknown08() = 0;             // guess
    virtual bool Attach(cIGZWin* parent) = 0;  // guess
    virtual bool Detach() = 0;                // guess
};

class cITSWinProcCASSimChooser : public cITSWinProcSimChooser {};  // guess

class cTSWinProcCASSimChooser : public cRZWinProc4, public cITSWinProcCASSimChooser {
public:
    cTSWinProcCASSimChooser();
    virtual ~cTSWinProcCASSimChooser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SelectSim(uint32 sim);  // guess
    virtual void Show();                 // guess
    virtual void Hide();                 // guess
    virtual void Reposition();           // guess
    virtual void Refresh();              // guess

    void RefreshFamily();  // guess

    cThumbnailList mThumbnails;          // guess
    int mFixedHeight;                    // guess
    uint32 mSelectedSim;                 // guess
    cRZAutoRefCount<cIGZWin> mWindow;    // guess
    cRZAutoRefCount<cIGZWin> mAnchor;    // guess
    cWinPtr<cIGZWin> mTopWin;            // guess
    cWinPtr<cIGZWin> mListWin;           // guess
    cWinPtr<cIGZWin> mBottomWin;         // guess
};

cTSWinProcCASSimChooser::~cTSWinProcCASSimChooser() {}

bool cTSWinProcCASSimChooser::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0xb93f5cb:
    case 0x6d00efd4:
        *out = static_cast<cITSWinProcCASSimChooser*>(this);
        AddRef();
        return true;
    }
}

bool cTSWinProcCASSimChooser::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(1, 0x22ba0121, mTopWin.AsPPVoid());
        mWindow->GetChildAs(2, 0x22ba0121, mListWin.AsPPVoid());
        mWindow->GetChildAs(3, 0x22ba0121, mBottomWin.AsPPVoid());
        mFixedHeight = 0;
        if (mTopWin) mFixedHeight += mTopWin->GetHeight();
        if (mBottomWin) mFixedHeight += mBottomWin->GetHeight();
        return true;
    }
    return false;
}

bool cTSWinProcCASSimChooser::onDetach(cIGZWin* window, const cGZMessage& message) {
    mThumbnails.clear();
    Detach();
    mWindow = 0;
    mAnchor = 0;
    return true;
}

bool cTSWinProcCASSimChooser::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0x6d937a61:
    case 0xcde6b89e:
    case 0xede6b8b7:
    case 0xede6b8bc:
    case 0xf101c909:
    case 0xf101c911:
        if (mWindow && mWindow->GetParentWin()) {
            cGZMessage forward = message;
            return mWindow->GetParentWin()->SendMessage(forward);
        }
        return true;
    }
}

void cTSWinProcCASSimChooser::SelectSim(uint32 sim) {
    mSelectedSim = sim;
    for (cThumbnailList::iterator it = mThumbnails.begin(); it != mThumbnails.end(); ++it) {
        cRefLocal<cITSWinProcSimChooserThumbnail> thumbnail(it->second);
        if (thumbnail) thumbnail->SetSelected(false);
    }
}

void cTSWinProcCASSimChooser::Show() {
    if (mWindow) mWindow->SetVisible(true);
}

void cTSWinProcCASSimChooser::Hide() {
    if (mWindow) {
        mWindow->HideWindow();
        for (cThumbnailList::iterator it = mThumbnails.begin(), end = mThumbnails.end(); it != end; ++it) {
            cRefLocal<cITSWinProcSimChooserThumbnail> thumbnail(it->second);
            thumbnail->SetVisible(false);
        }
    }
}

// Not matching yet
void cTSWinProcCASSimChooser::Reposition() {
    if (!mWindow || !mAnchor) return;
    cIGZWin* parent = mWindow->GetParentWin();
    if (parent) {
        int x = mAnchor->GetArea().mLeft;
        int y = mAnchor->GetArea().mTop;
        parent->LocalToParent(x, y);
        mWindow->SetPosition(x, y - mWindow->GetHeight());
    }
    int height = mWindow->GetHeight();
    int top = 0;
    if (mTopWin) {
        mTopWin->SetPosition(0, 0);
        height -= mTopWin->GetHeight();
        top = mTopWin->GetHeight();
    }
    cIGZWin* bottom = mBottomWin;
    if (bottom) {
        bottom->SetPosition(0, mWindow->GetHeight() - bottom->GetHeight());
        height -= mBottomWin->GetHeight();
    }
    if (mListWin && height > 0) {
        mListWin->SetVisible(true);
        mListWin->SetHeight(height);
        mListWin->SetPosition(mListWin->GetX(), top);
    } else {
        mListWin->HideWindow();
    }
}

void cTSWinProcCASSimChooser::Refresh() {
    RefreshFamily();
}
