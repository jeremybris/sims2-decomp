// cTSUserToolHandler: creates the build tools, keeps their key bindings and queues their input.
#include <deque>
#include <list>
#include <map>

#include "IGZUnknown.h"

class cIGZWin;
class cIGZVariant;
class cGZMessage;

class cIGZMessage2 : public cIGZUnknown {  // guess
};

class cRZRefCount {
public:
    virtual ~cRZRefCount();
    virtual void RefCount01();  // guess
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;
};

class cITSUserTool : public cIGZUnknown {  // guess
public:
    virtual void Tool03();
    virtual bool Init(cIGZVariant* args);  // guess
    virtual bool Shutdown();               // guess
    virtual bool BindWindow(cIGZWin* win);  // guess
    virtual void SetActive(bool active);    // guess
    virtual void Tool08();
    virtual void Tool09();
    virtual void Tool10();
    virtual void Tool11();
    virtual void UpdateWorldState();  // guess
    virtual void FlushKeyEvents();    // guess
    virtual void Tool14();
    virtual uint32 GetID();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserToolHandler : public cIGZUnknown {  // guess
public:
    virtual bool Init(cIGZWin* win);  // guess
    virtual bool Shutdown();          // guess
    virtual void Handler05();
    virtual bool CreateAndBindTool(uint32 key, uint32 classID, cIGZVariant* args, uint32 toolID);  // guess
    virtual bool CloneToolBinding(uint32 fromKey, uint32 toKey, uint32 toolID);                    // guess
    virtual bool RemoveTool(uint32 key, uint32 toolID);                                            // guess
    virtual void UpdateToolWorldState();                                                           // guess
    virtual void FlushEvents();                                                                    // guess
    virtual bool DoMessage(cGZMessage& message);                                                   // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 interfaceID, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cTerrainMessageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

uint32 GetMessageTime();  // guess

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
    cRefHolder& operator=(T* p);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* mPtr;
};

struct sToolBinding {  // guess
    sToolBinding() : mToolID(0) {}
    sToolBinding(const cRefHolder<cITSUserTool>& tool, uint32 toolID) : mTool(tool), mToolID(toolID) {}
    sToolBinding& operator=(const sToolBinding& other);
    cRefHolder<cITSUserTool> mTool;  // guess
    uint32 mToolID;                  // guess
};

struct sQueuedMessage {  // guess
    uint32 mTime;
    cIGZMessage2* mpMessage;
};

class cTSUserToolHandler : public cRZRefCount, public cITSUserToolHandler, public cIGZMessageTarget2 {
public:
    typedef std::map<uint32, sToolBinding> tToolMap;

    cTSUserToolHandler();
    virtual ~cTSUserToolHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(cIGZWin* win);
    virtual bool Shutdown();
    virtual bool CreateAndBindTool(uint32 key, uint32 classID, cIGZVariant* args, uint32 toolID);
    virtual bool CloneToolBinding(uint32 fromKey, uint32 toKey, uint32 toolID);
    virtual bool RemoveTool(uint32 key, uint32 toolID);
    virtual void UpdateToolWorldState();
    virtual void FlushEvents();
    virtual bool DoMessage(cIGZMessage2* message);

    void FlushMouseEvents();         // guess
    void RemoveToolsInDeleteQueue();  // guess
    void UpdateActiveTool();         // guess
    void RefreshActiveTool();        // guess

    tToolMap mTools;                           // guess
    std::list<cITSUserTool*> mDeleteQueue;     // guess
    bool mbInitialized;                        // guess
    cIGZWin* mpWindow;                         // guess
    cITSUserTool* mpActiveTool;                // guess
    cITSUserTool* mpOverrideTool;              // guess
    uint32 mUnknown30;
    int mButtonState;                          // guess
    bool mbInEvent;                            // guess
    uint32 mUnknown3C[5];
    cTerrainMessageRegistration mRegistration;  // guess
    std::deque<sQueuedMessage> mMessages;       // guess
};

cTSUserToolHandler::cTSUserToolHandler() {}  // guess

bool cTSUserToolHandler::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x92dcf93: {
        *out = static_cast<cITSUserToolHandler*>(this);
        cRZRefCount* object = this;
        object->AddRef();
        return true;
    }
    }
    *out = 0;
    return false;
}

bool cTSUserToolHandler::Init(cIGZWin* win) {
    if (!mbInitialized) {
        mbInitialized = true;
        mRegistration.Attach(static_cast<cIGZMessageTarget2*>(this), 0);
    }
    for (tToolMap::iterator it = mTools.begin(), end = mTools.end(); it != end; ++it)
        mDeleteQueue.push_back(it->second.mTool);
    RefreshActiveTool();
    mpWindow = win;
    return true;
}

// Not matching yet
bool cTSUserToolHandler::Shutdown() {
    if (mbInitialized) {
        mpActiveTool = 0;
        mpOverrideTool = 0;
        mbInitialized = false;
        for (tToolMap::iterator it = mTools.begin(), end = mTools.end(); it != end; ++it)
            it->second.mTool->Shutdown();
        mTools.clear();
        for (std::deque<sQueuedMessage>::iterator message = mMessages.begin(), last = mMessages.end(); message != last; ++message)
            message->mpMessage->Release();
        mMessages.clear();
        mDeleteQueue.clear();
        mRegistration.RemoveAll(static_cast<cIGZMessageTarget2*>(this), 0);
    }
    mpWindow = 0;
    return true;
}

bool cTSUserToolHandler::CreateAndBindTool(uint32 key, uint32 classID, cIGZVariant* args, uint32 toolID) {
    if (!mpWindow || !mbInitialized) return false;
    cRefHolder<cITSUserTool> tool;
    if (GetResourceFactory()->CreateInstance(classID, 0x6ae4e83, tool.AsPPVoid()) && tool->BindWindow(mpWindow) &&
        tool->Init(args)) {
        cRefHolder<cITSUserTool> active(mpActiveTool);
        cRefHolder<cITSUserTool> overrideTool(mpOverrideTool);
        mTools[key] = sToolBinding(tool, toolID);
        UpdateActiveTool();
        return true;
    }
    return false;
}

bool cTSUserToolHandler::CloneToolBinding(uint32 fromKey, uint32 toKey, uint32 toolID) {
    if (!mpWindow || !mbInitialized) return false;
    tToolMap::iterator it = mTools.find(fromKey);
    if (it == mTools.end()) return false;
    cRefHolder<cITSUserTool> active(mpActiveTool);
    cRefHolder<cITSUserTool> overrideTool(mpOverrideTool);
    cRefHolder<cITSUserTool>& source = it->second.mTool;
    cRefHolder<cITSUserTool>& target = mTools[toKey].mTool;
    if (&source != &target) target = source.mPtr;
    if (!toolID) toolID = it->second.mToolID;
    mTools[toKey].mToolID = toolID;
    UpdateActiveTool();
    return true;
}

bool cTSUserToolHandler::RemoveTool(uint32 key, uint32 toolID) {
    tToolMap::iterator it = mTools.find(key);
    if (it != mTools.end() && (!toolID || toolID == it->second.mTool->GetID())) {
        if (mbInEvent) {
            mDeleteQueue.push_back(it->second.mTool);
            return true;
        } else {
            if (mpActiveTool == it->second.mTool) {
                mpActiveTool->SetActive(false);
                mpActiveTool = 0;
            }
            if (mpOverrideTool == it->second.mTool) {
                mpOverrideTool->SetActive(false);
                mpOverrideTool = 0;
            }
            it->second.mTool->Shutdown();
            tToolMap::iterator found = mTools.find(key);
            if (found != mTools.end()) mTools.erase(found);
        }
        return true;
    }
    return false;
}

void cTSUserToolHandler::UpdateToolWorldState() {
    if (mpActiveTool) mpActiveTool->UpdateWorldState();
}

void cTSUserToolHandler::FlushEvents() {
    FlushMouseEvents();
    RemoveToolsInDeleteQueue();
    cRefHolder<cITSUserTool> active(mpActiveTool);
    if (active) active->FlushKeyEvents();
}

bool cTSUserToolHandler::DoMessage(cIGZMessage2* message) {
    message->AddRef();
    sQueuedMessage queued;
    queued.mTime = GetMessageTime();
    queued.mpMessage = message;
    mMessages.push_back(queued);
    return true;
}
