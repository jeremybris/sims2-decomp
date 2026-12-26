// cTSUIThumbnailFactoryCAS: draws the thumbnails shown in Create-A-Sim.
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZVector4 {};  // guess

struct cMaterialCreator {  // guess
    cMaterialCreator();
    uint32 mData[4];
};

cMaterialCreator ParseMaterialCreator(const char* name);

extern const char* kThumbnailMaterial;  // guess

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    T* mPtr;
};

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

class cITSThumbnailAnimator;

class cITSFamily : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Model##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51)
    virtual void SetVisible(int visible);  // guess
    V(53) V(54)
    virtual void SetMaterialCreator(const cMaterialCreator& creator);  // guess
    V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72)
    V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89)
    V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99) V(100) V(101) V(102) V(103) V(104)
    V(105) V(106) V(107) V(108) V(109) V(110)
    virtual void SetPosition(int x, int y);  // guess
#undef V
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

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

    char mSceneData[0x70 - 0x18];  // guess
};

class cTSUIThumbnailFactoryCAS : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryCAS();
    virtual ~cTSUIThumbnailFactoryCAS() throw();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mUnknown70;                           // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject78;      // guess
    cRZAutoRefCount<cIGZUnknown> mObject7c;      // guess
    cWinPtr<cITSFamily> mModel;                  // guess
};

cTSUIThumbnailFactoryCAS::cTSUIThumbnailFactoryCAS() {}  // guess

bool cTSUIThumbnailFactoryCAS::Init() {
    bool result = true;
    if (!mModel) {
        result &= GetResourceFactory()->CreateInstance(0xac598eac, 0xac598ea8, mModel.AsPPVoid());
        if (mModel) {
            mModel->SetVisible(1);
            cMaterialCreator creator = ParseMaterialCreator(kThumbnailMaterial);
            mModel->SetMaterialCreator(creator);
            mModel->SetPosition(0, 0);
        }
    }
    return cTSUIThumbnailFactory::Init() & result;
}

bool cTSUIThumbnailFactoryCAS::Shutdown() {
    mObject7c = 0;
    mModel = 0;
    mObject78 = 0;
    mAnimator = 0;
    return cTSUIThumbnailFactory::Shutdown();
}

cTSUIThumbnailFactoryCAS::~cTSUIThumbnailFactoryCAS() throw() {}  // guess
