// cTSWinProcLotIntro: the loading screen shown while a lot is entered.
#include <algorithm>
#include "IGZUnknown.h"

class cRZString;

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
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void SetVisible(int value);           // guess
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
};

class cIGZWinProgressBar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Bar04();
    virtual void Bar05();
    virtual void Bar06();
    virtual uint32 GetMaximum();  // guess
    virtual void Bar08();
    virtual void SetPosition(uint32 position);  // guess
    virtual uint32 GetPosition();               // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void Msg05();
    virtual void Msg06();
    virtual void Msg07();
    virtual bool HasKey();    // guess
    virtual uint32 GetKey();  // guess
    virtual void Msg10();
    virtual void Msg11();
    virtual void Msg12();
    virtual void Msg13();
    virtual void Msg14();
    virtual void Msg15();
    virtual void Msg16();
    virtual void Msg17();
    virtual void Msg18();
    virtual void Msg19();
    virtual void Msg20();
    virtual void Msg21();
    virtual void Msg22();
    virtual void Msg23();
    virtual void Msg24();
    virtual void Msg25();
    virtual void Msg26();
    virtual void Msg27();
    virtual void Msg28();
    virtual void Msg29();
    virtual void Msg30();
    virtual void Msg31();
    virtual cIGZUnknown* GetUnknown();  // guess
};

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();
    virtual void Want04();
    virtual void SetType(uint32 type);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Post(cIGZUnknown* message, int flags);  // guess
};

cTSMessageServer* GetMessageServer();
bool LoadWindow(uint32 id, int instance, cIGZUnknown* parent, cIGZUnknown** out, int flags);  // guess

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

class cITSWinProcTransitionScreen : public cIGZUnknown {};  // guess
class cIGZWinProc : public cIGZUnknown {                    // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
};
class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSWinProcLotIntro : public cITSWinProcTransitionScreen, public cIGZWinProc, public cIGZMessageTarget2 {
public:
    cTSWinProcLotIntro();
    ~cTSWinProcLotIntro();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);

    bool onUserPaint(cIGZWin* window, const cGZMessage& message);          // guess
    bool onUserAreaChanged(cIGZWin* window, uint32 area);                  // guess
    bool onAttach(cIGZWin* window, const cGZMessage& message);             // guess
    bool onDetach(cIGZWin* window, const cGZMessage& message);             // guess

    uint32 mRefCount;                  // guess
    uint32 mUnknown10[16];             // guess
    cIGZWinProgressBar* mProgressBar;  // guess
    uint32 mStepCount;                 // guess
    uint32 mStage;                     // guess
    uint32 mUnknown5c;                 // guess
    uint32* mStageLimits;              // guess
    cWinPtr<cIGZUnknown> mPending;     // guess
    uint32 mUnknown68[3];              // guess
};

uint32 cTSWinProcLotIntro::Release() {
    if (mRefCount > 1) {
        mRefCount = mRefCount - 1;
        return mRefCount;
    }
    delete this;
    return 0;
}

bool cTSWinProcLotIntro::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (!window) return false;
    switch (message.mType) {
        case 0x1b:
        case 0xa2bf8acd:
        case 0xa2bf8acf:
        case 0xa2bf8ad0:
        case 0xa2bf8ad1:
            return true;
        case 0xa2bf8ace:
            return onUserPaint(window, message);
        case 0xa2bf8ad6:
            return onAttach(window, message);
        case 0xa2bf8ad5:
            return onDetach(window, message);
        case 0xa2bf8ad3:
            return onUserAreaChanged(window, message.mData1);
    }
    return false;
}

bool cTSWinProcLotIntro::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
        case 0x9a:
        case 0xecac2837: {
            cTSWantMessage* want = new cTSWantMessage;
            want->SetType(0xcca3d89f);
            mPending = want;
            return true;
        }
        case 0x4dd5c36c:
            if (message->HasKey()) {
                switch (message->GetKey()) {
                    case 1:
                        if (mProgressBar) {
                        cWinPtr<cIGZUnknown> window;
                        if (LoadWindow(0xed90cafe, 0, 0, (cIGZUnknown**)window.AsPPVoid(), 1)) {
                            static_cast<cIGZWin*>(window.mPtr)->SetVisible(0);
                            cIGZWin* child = static_cast<cIGZWin*>(window.mPtr)->GetChildByIndex(0);
                            if (child) mProgressBar->AsIGZWin()->AddChild(child);
                        }
                        }
                        break;
                }
            }
            return true;
        case 0x6da2a629:
            message->GetUnknown()->QueryInterface(0xa52294b4, mPending.AsPPVoid());
            if (mStepCount > mStageLimits[mStage]) {
                if (mProgressBar) {
                    uint32 last = mProgressBar->GetMaximum() - 1;
                    mProgressBar->SetPosition(std::min(mProgressBar->GetPosition() + 9, last));
                }
                mStage++;
            } else {
                GetMessageServer()->Post(mPending, 0);
                mPending = 0;
            }
            mStepCount++;
            return true;
    }
    return false;
}
