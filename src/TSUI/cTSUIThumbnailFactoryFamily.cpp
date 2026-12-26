// cTSUIThumbnailFactoryFamily: draws the portrait of a family.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cICompositionTreeNode;
class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual uint32 GetType();  // guess
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual bool HasData1();    // guess
    virtual uint32 GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];
};

#define V(n) virtual void Unknown##n();
class cITSFamily {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33)
    V(34) V(35) V(36) V(37) V(38) V(39) V(40)
    virtual long GetNumber();  // guess
};

class cITSLot {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13)
    virtual cITSFamily* GetFamily();  // guess
    V(15) V(16) V(17)
    virtual bool IsUnknown18();  // guess
    virtual bool IsUnknown19();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22)
    virtual cITSLot* GetCurrentLot();  // guess
};

class cITSThumbnailCache {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06)
    virtual void GetThumbnail(long number, uint32 iid, void** out);  // guess
    virtual void Invalidate(long number);                            // guess
};

class cITSDialogSource {  // guess
public:
    V(00) V(01) V(02) V(03)
    virtual cITSThumbnailCache* GetThumbnails();  // guess
};
#undef V

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cITSDialogSource* GetDialogSource();

class cITSUIThumbnailFactory : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Thumbnail06();
};

class cGZPersistResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mFactoryData[0x10 - 4];  // guess
};

class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Factory03();
    virtual void Factory04();
    virtual void Factory05();
    virtual void Factory06();
    virtual ~cTSUIThumbnailFactory();
    virtual bool Init();
    virtual bool Shutdown();

    char mBaseData[4];  // guess
};
class cTSUIThumbnailFactorySceneBased : public cTSUIThumbnailFactory {
public:
    virtual ~cTSUIThumbnailFactorySceneBased();
#define V(n) virtual void Scene##n();
    V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24)
    V(25) V(26) V(27)
#undef V
    virtual bool Animate();  // guess

    char mSceneData18[0x1c - 0x18];          // guess
    cICompositionTreeNode* mNode;            // guess
    char mSceneData20[0x70 - 0x20];          // guess
};

class cTSUIThumbnailFactoryFamily : public cTSUIThumbnailFactorySceneBased, public cIGZMessageTarget2 {
public:
    cTSUIThumbnailFactoryFamily();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIThumbnailFactoryFamily();
    virtual bool Animate();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);

    void Clear();                                                // guess
    void SetDefaultEyeAttributes(cICompositionTreeNode* node);  // guess

    cRZAutoRefCount<cIGZUnknown> mObject74;  // guess
    cTSMessageRegistration mRegistration;    // guess
    char mFamilyData[0x1b0 - 0x80];          // guess
};

cTSUIThumbnailFactoryFamily::cTSUIThumbnailFactoryFamily() {}  // guess

bool cTSUIThumbnailFactoryFamily::Animate() {
    bool result = cTSUIThumbnailFactorySceneBased::Animate();
    SetDefaultEyeAttributes(mNode);
    return result;
}

bool cTSUIThumbnailFactoryFamily::Init() {
    if (cTSUIThumbnailFactory::Init()) {
        mRegistration.Register(this, 0);
        return true;
    }
    return false;
}

bool cTSUIThumbnailFactoryFamily::Shutdown() {
    mRegistration.Unregister(this, 0);
    mObject74 = 0;
    Clear();
    return cTSUIThumbnailFactory::Shutdown();
}

bool cTSUIThumbnailFactoryFamily::DoMessage(cIGZMessage2* message) {
    cAutoPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)&standard.mPtr)) {
        switch (standard->GetType()) {
        case 0xbf: {
            cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
            cITSDialogSource* dialogs = GetDialogSource();
            if (system && system->GetCurrentLot() && !system->GetCurrentLot()->IsUnknown19() &&
                !system->GetCurrentLot()->IsUnknown18() && dialogs && dialogs->GetThumbnails()) {
                cITSFamily* family = system->GetCurrentLot()->GetFamily();
                if (family && family->GetNumber() >= 1 && family->GetNumber() <= 0x7cff) {
                    cITSThumbnailCache* cache = dialogs->GetThumbnails();
                    cache->Invalidate(family->GetNumber());
                    cAutoPtr<cIGZUnknown> thumbnail;
                    cache->GetThumbnail(family->GetNumber(), 0x20732180, (void**)&thumbnail.mPtr);
                    return true;
                }
            }
            break;
        }
        case 0xa4:
        case 0xa5: {
            cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
            cITSDialogSource* dialogs = GetDialogSource();
            if (system && dialogs && dialogs->GetThumbnails() && standard->HasData1()) {
                cITSThumbnailCache* cache = dialogs->GetThumbnails();
                cache->Invalidate(standard->GetData1());
            }
            break;
        }
        }
    }
    return false;
}
