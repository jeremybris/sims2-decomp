// cTSUIThumbnailFactoryPhotoBooth: draws photo booth pictures.
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSPerson {  // guess
public:
#define V(n) virtual void Unknown##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09)
#undef V
    virtual short GetData(int index, int flags);  // guess
};

struct cAvatar {  // guess
    ~cAvatar();

    char mData0[0xc];        // guess
    cITSPerson* mPerson;     // guess
    uint32 mPoseType;        // guess
    cRZString mAnimation;    // guess
};

class cITSNeighborhoodSystem;
cITSNeighborhoodSystem* GetNeighborhoodSystem();

extern const char* kPhotoPoseFormat;        // guess
extern const char* kPhotoGroupPoseFormat;   // guess
extern const char* kPhotoCouplePoseFormat;  // guess
extern const char* kPhotoPoseNames[];       // guess
extern const char* kPhotoPoseSuffixes[];    // guess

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
    V(08) V(09) V(10) V(11)
    virtual bool SetupScene(unsigned long long id);  // guess
    V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34)
#undef V

    char mSceneData18[0x20 - 0x18];  // guess
    cIGZUnknown* mSceneNode;         // guess
    char mSceneData24[0x70 - 0x24];  // guess
};

class cTSUIThumbnailFactoryPhotoBooth : public cTSUIThumbnailFactorySceneBased {
public:
    cTSUIThumbnailFactoryPhotoBooth();
    virtual ~cTSUIThumbnailFactoryPhotoBooth() throw();
    virtual bool SetupScene(unsigned long long id);
    virtual bool Shutdown();
    virtual bool Cleanup();                                          // guess
    virtual void Photo36();
    virtual void PlaceSim(cAvatar* avatar);                          // guess
    virtual void FindBestPose(cAvatar* avatar, unsigned long pose);  // guess

    cRZAutoRefCount<cIGZUnknown> mObject70;  // guess
    uint32 mUnknown74;                       // guess
    int mPoseSet;                            // guess
    int mMode;                               // guess
    std::vector<cITSPerson*> mSims;          // guess
    std::vector<cAvatar> mAvatars;           // guess
    std::vector<unsigned long> mPoses;       // guess
};

cTSUIThumbnailFactoryPhotoBooth::cTSUIThumbnailFactoryPhotoBooth() {}  // guess

bool cTSUIThumbnailFactoryPhotoBooth::SetupScene(unsigned long long id) {
    if (GetNeighborhoodSystem() && mSceneNode) {
        unsigned long pose = mPoses[(size_t)id];
        for (std::vector<cAvatar>::iterator it = mAvatars.begin(), end = mAvatars.end(); it != end; ++it) {
            FindBestPose(&*it, pose);
            PlaceSim(&*it);
        }
        return true;
    }
    return false;
}

bool cTSUIThumbnailFactoryPhotoBooth::Cleanup() {
    mSims.clear();
    mAvatars.clear();
    return true;
}

void cTSUIThumbnailFactoryPhotoBooth::FindBestPose(cAvatar* avatar, unsigned long pose) {
    if (avatar && avatar->mPoseType) {
        short age = avatar->mPerson->GetData(0x3a, 1);
        const char* prefix = "a";
        if (age <= 15) prefix = "c";
        if (mMode == 1) {
            if ((avatar->mPerson->GetData(0x54, 1) & 4) && mPoseSet == 0) {
                static_cast<cIGZString&>(avatar->mAnimation).Sprintf(kPhotoPoseFormat, prefix, pose);
            } else {
                static_cast<cIGZString&>(avatar->mAnimation)
                    .Sprintf(kPhotoGroupPoseFormat, prefix, kPhotoPoseNames[mPoseSet], pose);
            }
        } else {
            static_cast<cIGZString&>(avatar->mAnimation)
                .Sprintf(kPhotoCouplePoseFormat, prefix, prefix, kPhotoPoseNames[mPoseSet], pose,
                         kPhotoPoseSuffixes[avatar->mPoseType]);
        }
    }
}

bool cTSUIThumbnailFactoryPhotoBooth::Shutdown() {
    mObject70 = 0;
    mSims.clear();
    mAvatars.clear();
    mPoses.clear();
    return cTSUIThumbnailFactory::Shutdown();
}

cTSUIThumbnailFactoryPhotoBooth::~cTSUIThumbnailFactoryPhotoBooth() throw() {}  // guess
