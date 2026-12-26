// cTSUINotificationService: the pop-up notifications of the game UI.
#include "cRZString.h"

class cITSObjectSelector;

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(T* other);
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

class cIGZWin;

class cITSWinNotification : public cIGZUnknown {  // guess
public:
    enum tPriority {};  // guess
    virtual void Notification03();
    virtual void Notification04();
    virtual void Notification05();
    virtual void Notification06();
    virtual void Notification07();
    virtual void Notification08();
    virtual tPriority GetPriority();                  // guess
    virtual void SetPriority(tPriority priority);     // guess
    virtual void SetTimeOut(unsigned long time);      // guess
    virtual unsigned long GetTimeOut();               // guess
    virtual void SetEventTree(short event, short tree);  // guess
};

class cITSWinTextNotification : public cIGZUnknown {  // guess
public:
    enum tType {};  // guess
    virtual cIGZWin* AsIGZWin();                // guess
    virtual bool Init(tType type);              // guess
    virtual void GetText(cIGZString& text);     // guess
    virtual bool SetText(const cIGZString& text, cITSObjectSelector* selector, short icon);  // guess
};

class cITSNotificationManager : public cIGZUnknown {  // guess
public:
    virtual void Init();                 // guess
    virtual void Tick();                 // guess
    virtual void Shutdown();             // guess
    virtual void SetOption(int option, bool value);  // guess
    virtual void Manager07();
    virtual short AddNotification(cIGZWin* window);          // guess
    virtual bool EndNotification(short id);                  // guess
    virtual cITSWinNotification* GetNotification(short id);  // guess
    virtual void UpdateNotification(short id);               // guess
    virtual void RemoveAllNotifications();                   // guess
    virtual void SetVisible(bool visible);                   // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard3();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSUIService : public cIGZUnknown {  // guess
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(long time);
    virtual ~cTSUIService();
    uint32 mServiceData;  // guess
};

class cITSUINotificationService : public cIGZUnknown {  // guess
public:
    virtual short ShowTextNotification(cITSWinTextNotification::tType type, const cIGZString& text,
                                       cITSObjectSelector* selector, short icon) = 0;
    virtual bool ModifyTextNotification(short id, const cIGZString& text, cITSObjectSelector* selector,
                                        short icon, bool append) = 0;
    virtual bool SetNotificationEventTree(short id, short event, short tree) = 0;
    virtual bool SetNotificationTimeOut(short id, unsigned long time) = 0;
    virtual bool SetNotificationPriority(short id, cITSWinNotification::tPriority priority) = 0;
    virtual bool EndNotification(short id) = 0;
    virtual void RemoveAllNotifications() = 0;
    virtual void SetVisible(bool visible) = 0;
};

class cTSUINotificationService : public cTSUIService, public cITSUINotificationService, public cIGZMessageTarget2 {
public:
    cTSUINotificationService();
    virtual ~cTSUINotificationService() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(long time);
    virtual short ShowTextNotification(cITSWinTextNotification::tType type, const cIGZString& text,
                                       cITSObjectSelector* selector, short icon);
    virtual bool ModifyTextNotification(short id, const cIGZString& text, cITSObjectSelector* selector,
                                        short icon, bool append);
    virtual bool SetNotificationEventTree(short id, short event, short tree);
    virtual bool SetNotificationTimeOut(short id, unsigned long time);
    virtual bool SetNotificationPriority(short id, cITSWinNotification::tPriority priority);
    virtual bool EndNotification(short id);
    virtual void RemoveAllNotifications();
    virtual void SetVisible(bool visible);
    virtual bool DoMessage(cIGZMessage2* message);

    cAutoPtr<cITSNotificationManager> mManager;  // guess
    cTerrainMessageRegistration mRegistration;   // guess
};

cTSUINotificationService::cTSUINotificationService() {}  // guess

bool cTSUINotificationService::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cTSUIService::QueryInterface(id, out);
    case 0x4bc50829:
        *out = static_cast<cITSUINotificationService*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSUINotificationService::Init() {
    cITSResourceFactory* factory = GetResourceFactory();
    if (factory->CreateInstance(0xbcdeca5, 0xabcde447, mManager.AsPPVoid())) mManager->Init();
    mRegistration.Attach(this, 0);
    return true;
}

bool cTSUINotificationService::Shutdown() {
    if (mManager) {
        mManager->Shutdown();
        mManager = 0;
    }
    mRegistration.RemoveAll(this, 0);
    return true;
}

bool cTSUINotificationService::OnTick(long time) {
    if (mManager) mManager->Tick();
    return true;
}

short cTSUINotificationService::ShowTextNotification(cITSWinTextNotification::tType type, const cIGZString& text,
                                                     cITSObjectSelector* selector, short icon) {
    if (mManager) {
        cAutoPtr<cITSWinTextNotification> notification;
        cITSResourceFactory* factory = GetResourceFactory();
        if (factory->CreateInstance(0x6bc5f568, 0x6bc5f56d, notification.AsPPVoid()) && notification->Init(type) &&
            notification->SetText(text, selector, icon))
            return mManager->AddNotification(notification->AsIGZWin());
    }
    return -1;
}

bool cTSUINotificationService::ModifyTextNotification(short id, const cIGZString& text,
                                                      cITSObjectSelector* selector, short icon, bool append) {
    if (mManager) {
        cITSWinNotification* notification = mManager->GetNotification(id);
        if (notification) {
            cAutoPtr<cITSWinTextNotification> textNotification;
            if (notification->QueryInterface(0x6bc5f56d, textNotification.AsPPVoid())) {
                cRZString string;
                if (append) textNotification->GetText(string);
                string.Append(text);
                if (textNotification->SetText(string, selector, icon)) {
                    mManager->UpdateNotification(id);
                    return true;
                }
            }
        }
    }
    return false;
}

bool cTSUINotificationService::SetNotificationEventTree(short id, short event, short tree) {
    if (mManager) {
        cITSWinNotification* notification = mManager->GetNotification(id);
        if (notification) {
            notification->SetEventTree(event, tree);
            return true;
        }
    }
    return false;
}

bool cTSUINotificationService::SetNotificationTimeOut(short id, unsigned long time) {
    if (mManager) {
        cITSWinNotification* notification = mManager->GetNotification(id);
        if (notification) {
            if (notification->GetTimeOut() != time) {
                notification->SetTimeOut(time);
                mManager->UpdateNotification(id);
            }
            return true;
        }
    }
    return false;
}

bool cTSUINotificationService::SetNotificationPriority(short id, cITSWinNotification::tPriority priority) {
    if (mManager) {
        cITSWinNotification* notification = mManager->GetNotification(id);
        if (notification) {
            if (notification->GetPriority() != priority) {
                notification->SetPriority(priority);
                mManager->UpdateNotification(id);
            }
            return true;
        }
    }
    return false;
}

bool cTSUINotificationService::EndNotification(short id) {
    if (mManager) return mManager->EndNotification(id);
    return false;
}

void cTSUINotificationService::RemoveAllNotifications() {
    if (mManager) mManager->RemoveAllNotifications();
}

void cTSUINotificationService::SetVisible(bool visible) {
    if (mManager) mManager->SetVisible(visible);
}

bool cTSUINotificationService::DoMessage(cIGZMessage2* message) {
    if (message) {
        cAutoPtr<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
            switch (standard->GetType()) {
            case 0xcbccdece:
                if (mManager) mManager->SetOption(1, !standard->GetData1());
                return true;
            case 0xb5:
            case 0xcc:
            case 0xcdafda21:
                RemoveAllNotifications();
                return true;
            }
        }
    }
    return false;
}

cTSUINotificationService::~cTSUINotificationService() throw() {}  // guess
