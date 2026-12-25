// cTSGameTipService::GameTipExists.
#include "IGZUnknown.h"

class cITSGameTip : public cIGZUnknown {};  // guess
class cITSGameTipFilter;
class cIGZString;
class cTSGameTipList;
class cITSStringSet;
class cIGZPersistDBSegment;

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void ServiceUnknown10();
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mUnknown08[5];
};

class cITSGameTipService : public cIGZUnknown {  // guess
public:
    virtual uint32 GetGameTipStringCount() = 0;
    virtual bool GetGameTip(uint32 id, cITSGameTip** out) = 0;
    virtual int GetGameTips(cTSGameTipList& tips, cITSGameTipFilter* filter, bool append) = 0;
    virtual bool GetGameTipString(long index, cIGZString& out) = 0;
    virtual cITSGameTip* CreateGameTip() = 0;
    virtual bool DeleteGameTip(uint32 id) = 0;
    virtual bool SaveGameTip(cITSGameTip* tip) = 0;
    virtual bool SaveGameTip(cITSGameTip* tip, const cIGZString& title, const cIGZString& text,
                             const cIGZString& summary) = 0;
    virtual void SetGroupID(uint32 group) = 0;
};

class cTSGameTipService : public cRZSystemService, public cITSGameTipService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetGameTipStringCount();
    virtual bool GetGameTip(uint32 id, cITSGameTip** out);
    virtual int GetGameTips(cTSGameTipList& tips, cITSGameTipFilter* filter, bool append);
    virtual bool GetGameTipString(long index, cIGZString& out);
    virtual cITSGameTip* CreateGameTip();
    virtual bool DeleteGameTip(uint32 id);
    virtual bool SaveGameTip(cITSGameTip* tip);
    virtual bool SaveGameTip(cITSGameTip* tip, const cIGZString& title, const cIGZString& text,
                             const cIGZString& summary);
    virtual void SetGroupID(uint32 group);

    bool GameTipExists(uint32 id);
    void ScanForTips();  // guess

    cRefHolder<cITSStringSet> mStrings;        // guess
    cRefHolder<cIGZPersistDBSegment> mSegment;  // guess
    uint32 mGroupID;                           // guess
    uint32 mNextID;                            // guess
};

bool cTSGameTipService::GameTipExists(uint32 id) {
    cRefHolder<cITSGameTip> tip;
    return GetGameTip(id, &tip.mPtr);
}
