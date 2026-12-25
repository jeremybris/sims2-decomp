// cTSUIThumbnailFactorySceneBased: draws thumbnails by rendering a small scene.
#include <set>
#include <utility>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cQuaternion {  // guess
    float x;  // guess
    float y;  // guess
    float z;  // guess
    float w;  // guess
};

struct cRenderSize {  // guess
    uint32 mWidth;  // guess
    uint32 mHeight;  // guess
    uint32 mDepth;  // guess
};

struct cClearColor {  // guess
    float r;  // guess
    float g;  // guess
    float b;  // guess
    float a;  // guess
};

class cIGZRenderTarget : public cIGZUnknown {  // guess
public:
    virtual void IGZRenderTarget_3();
    virtual void IGZRenderTarget_4();
    virtual void IGZRenderTarget_5();
    virtual void IGZRenderTarget_6();
    virtual void IGZRenderTarget_7();
    virtual void Present(int flags);  // guess
    virtual void IGZRenderTarget_9();
    virtual void IGZRenderTarget_10();
    virtual void IGZRenderTarget_11();
    virtual void IGZRenderTarget_12();
    virtual void Clear(int flags, const cClearColor& color, float depth, int stencil);  // guess
};
class cITSSceneRenderer : public cIGZUnknown {  // guess
public:
    virtual void ITSSceneRenderer_3();
    virtual void ITSSceneRenderer_4();
    virtual void ITSSceneRenderer_5();
    virtual void ITSSceneRenderer_6();
    virtual void ITSSceneRenderer_7();
    virtual void ITSSceneRenderer_8();
    virtual void ITSSceneRenderer_9();
    virtual void ITSSceneRenderer_10();
    virtual void ITSSceneRenderer_11();
    virtual void ITSSceneRenderer_12();
    virtual void ITSSceneRenderer_13();
    virtual void ITSSceneRenderer_14();
    virtual void ITSSceneRenderer_15();
    virtual void ITSSceneRenderer_16();
    virtual void ITSSceneRenderer_17();
    virtual void ITSSceneRenderer_18();
    virtual void ITSSceneRenderer_19();
    virtual void ITSSceneRenderer_20();
    virtual void ITSSceneRenderer_21();
    virtual void ITSSceneRenderer_22();
    virtual void ITSSceneRenderer_23();
    virtual void ITSSceneRenderer_24();
    virtual void ITSSceneRenderer_25();
    virtual void ITSSceneRenderer_26();
    virtual void ITSSceneRenderer_27();
    virtual void ITSSceneRenderer_28();
    virtual void ITSSceneRenderer_29();
    virtual void ITSSceneRenderer_30();
    virtual void ITSSceneRenderer_31();
    virtual void ITSSceneRenderer_32();
    virtual void ITSSceneRenderer_33();
    virtual void ITSSceneRenderer_34();
    virtual void ITSSceneRenderer_35();
    virtual void ITSSceneRenderer_36();
    virtual void ITSSceneRenderer_37();
    virtual void ITSSceneRenderer_38();
    virtual void ITSSceneRenderer_39();
    virtual void ITSSceneRenderer_40();
    virtual void ITSSceneRenderer_41();
    virtual void ITSSceneRenderer_42();
    virtual void ITSSceneRenderer_43();
    virtual void ITSSceneRenderer_44();
    virtual void ITSSceneRenderer_45();
    virtual void ITSSceneRenderer_46();
    virtual void ITSSceneRenderer_47();
    virtual void ITSSceneRenderer_48();
    virtual void ITSSceneRenderer_49();
    virtual void ITSSceneRenderer_50();
    virtual void ITSSceneRenderer_51();
    virtual void ITSSceneRenderer_52();
    virtual void ITSSceneRenderer_53();
    virtual void ITSSceneRenderer_54();
    virtual void ITSSceneRenderer_55();
    virtual void ITSSceneRenderer_56();
    virtual void ITSSceneRenderer_57();
    virtual void ITSSceneRenderer_58();
    virtual void ITSSceneRenderer_59();
    virtual void ITSSceneRenderer_60();
    virtual void ITSSceneRenderer_61();
    virtual void ITSSceneRenderer_62();
    virtual void ITSSceneRenderer_63();
    virtual void ITSSceneRenderer_64();
    virtual void SetOrientation(const cQuaternion& rotation);  // guess
    virtual void ITSSceneRenderer_66();
    virtual void ITSSceneRenderer_67();
    virtual void ITSSceneRenderer_68();
    virtual void ITSSceneRenderer_69();
    virtual void ITSSceneRenderer_70();
    virtual void ITSSceneRenderer_71();
    virtual void ITSSceneRenderer_72();
    virtual void ITSSceneRenderer_73();
    virtual void ITSSceneRenderer_74();
    virtual void ITSSceneRenderer_75();
    virtual void ITSSceneRenderer_76();
    virtual void ITSSceneRenderer_77();
    virtual void ITSSceneRenderer_78();
    virtual void ITSSceneRenderer_79();
    virtual void ITSSceneRenderer_80();
    virtual void ITSSceneRenderer_81();
    virtual void ITSSceneRenderer_82();
    virtual void ITSSceneRenderer_83();
    virtual void ITSSceneRenderer_84();
    virtual void ITSSceneRenderer_85();
    virtual void ITSSceneRenderer_86();
    virtual void ITSSceneRenderer_87();
    virtual void ITSSceneRenderer_88();
    virtual void ITSSceneRenderer_89();
    virtual void ITSSceneRenderer_90();
    virtual void ITSSceneRenderer_91();
    virtual void ITSSceneRenderer_92();
    virtual void ITSSceneRenderer_93();
    virtual void ITSSceneRenderer_94();
    virtual void SetNode(int node, int flags);  // guess
    virtual void ITSSceneRenderer_96();
    virtual void SetBackground(uint32 color);  // guess
    virtual void ITSSceneRenderer_98();
    virtual void ITSSceneRenderer_99();
    virtual void ITSSceneRenderer_100();
    virtual void ITSSceneRenderer_101();
    virtual void ITSSceneRenderer_102();
    virtual void ITSSceneRenderer_103();
    virtual void ITSSceneRenderer_104();
    virtual void ITSSceneRenderer_105();
    virtual void ITSSceneRenderer_106();
    virtual void ITSSceneRenderer_107();
    virtual void ITSSceneRenderer_108();
    virtual cIGZRenderTarget* GetRenderTarget();  // guess
    virtual void GetSize(cRenderSize& size);  // guess
    virtual void ITSSceneRenderer_111();
    virtual void ITSSceneRenderer_112();
    virtual void ITSSceneRenderer_113();
    virtual void ITSSceneRenderer_114();
    virtual void ITSSceneRenderer_115();
    virtual void ITSSceneRenderer_116();
    virtual void ITSSceneRenderer_117();
    virtual void ITSSceneRenderer_118();
    virtual void ITSSceneRenderer_119();
    virtual void ITSSceneRenderer_120();
    virtual void ITSSceneRenderer_121();
    virtual void ITSSceneRenderer_122();
    virtual void Render();  // guess
    virtual void ITSSceneRenderer_124();
    virtual void ITSSceneRenderer_125();
    virtual void ITSSceneRenderer_126();
    virtual void ITSSceneRenderer_127();
    virtual void SetViewport(int view, float left, float top, float width, float height);  // guess
    virtual void ITSSceneRenderer_129();
    virtual void ITSSceneRenderer_130();
    virtual void SetAspect(int view, float aspect);  // guess
};
class cITSSceneNode : public cIGZUnknown {  // guess
public:
    virtual void ITSSceneNode_3();
    virtual void ITSSceneNode_4();
    virtual void ITSSceneNode_5();
    virtual void ITSSceneNode_6();
    virtual void ITSSceneNode_7();
    virtual void ITSSceneNode_8();
    virtual void ITSSceneNode_9();
    virtual void ITSSceneNode_10();
    virtual void ITSSceneNode_11();
    virtual void ITSSceneNode_12();
    virtual void ITSSceneNode_13();
    virtual void ITSSceneNode_14();
    virtual void ITSSceneNode_15();
    virtual void ITSSceneNode_16();
    virtual void ITSSceneNode_17();
    virtual void ITSSceneNode_18();
    virtual void ITSSceneNode_19();
    virtual void ITSSceneNode_20();
    virtual void ITSSceneNode_21();
    virtual void ITSSceneNode_22();
    virtual void ITSSceneNode_23();
    virtual void ITSSceneNode_24();
    virtual void ITSSceneNode_25();
    virtual void ITSSceneNode_26();
    virtual void ITSSceneNode_27();
    virtual void ITSSceneNode_28();
    virtual void ITSSceneNode_29();
    virtual void ITSSceneNode_30();
    virtual void ITSSceneNode_31();
    virtual void ITSSceneNode_32();
    virtual void ITSSceneNode_33();
    virtual void ITSSceneNode_34();
    virtual void ITSSceneNode_35();
    virtual void ITSSceneNode_36();
    virtual void ITSSceneNode_37();
    virtual void ITSSceneNode_38();
    virtual void ITSSceneNode_39();
    virtual void ITSSceneNode_40();
    virtual void ITSSceneNode_41();
    virtual void ITSSceneNode_42();
    virtual void ITSSceneNode_43();
    virtual void ITSSceneNode_44();
    virtual void Attach(cIGZUnknown* animation);  // guess
};
class cITSAnimation : public cIGZUnknown {  // guess
public:
    virtual void ITSAnimation_3();
};
class cITSAnimController : public cIGZUnknown {  // guess
public:
    virtual void Start();  // guess
    virtual void Rewind();  // guess
};
class cITSAnimPlayer : public cIGZUnknown {  // guess
public:
    virtual void ITSAnimPlayer_3();
};
class cITSAnimatable : public cIGZUnknown {  // guess
public:
    virtual void ITSAnimatable_3();
    virtual void ITSAnimatable_4();
    virtual void ITSAnimatable_5();
    virtual void ITSAnimatable_6();
    virtual void ITSAnimatable_7();
    virtual void ITSAnimatable_8();
    virtual void ITSAnimatable_9();
    virtual void ITSAnimatable_10();
    virtual void ITSAnimatable_11();
    virtual void ITSAnimatable_12();
    virtual void ITSAnimatable_13();
    virtual void ITSAnimatable_14();
    virtual void GetInterface(int which, uint32 iid, void** out, int flags);  // guess
};
class cITSAnimationLibrary : public cIGZUnknown {  // guess
public:
    virtual void ITSAnimationLibrary_3();
    virtual void ITSAnimationLibrary_4();
    virtual void ITSAnimationLibrary_5();
    virtual void ITSAnimationLibrary_6();
    virtual void ITSAnimationLibrary_7();
    virtual void Load(const cIGZString& name);  // guess
    virtual void ITSAnimationLibrary_9();
    virtual void ITSAnimationLibrary_10();
    virtual void ITSAnimationLibrary_11();
    virtual void ITSAnimationLibrary_12();
    virtual cITSAnimatable* Find(const cIGZString& name);  // guess
};
class cITSApplication : public cIGZUnknown {  // guess
public:
    virtual void ITSApplication_3();
    virtual void ITSApplication_4();
    virtual void ITSApplication_5();
    virtual void ITSApplication_6();
    virtual void ITSApplication_7();
    virtual void ITSApplication_8();
    virtual void ITSApplication_9();
    virtual void ITSApplication_10();
    virtual void ITSApplication_11();
    virtual void ITSApplication_12();
    virtual void ITSApplication_13();
    virtual void ITSApplication_14();
    virtual void ITSApplication_15();
    virtual void ITSApplication_16();
    virtual void ITSApplication_17();
    virtual void ITSApplication_18();
    virtual void ITSApplication_19();
    virtual void ITSApplication_20();
    virtual void ITSApplication_21();
    virtual void ITSApplication_22();
    virtual void ITSApplication_23();
    virtual void ITSApplication_24();
    virtual void ITSApplication_25();
    virtual void ITSApplication_26();
    virtual void ITSApplication_27();
    virtual void ITSApplication_28();
    virtual void ITSApplication_29();
    virtual void ITSApplication_30();
    virtual void ITSApplication_31();
    virtual void ITSApplication_32();
    virtual void ITSApplication_33();
    virtual void ITSApplication_34();
    virtual void ITSApplication_35();
    virtual void ITSApplication_36();
    virtual void ITSApplication_37();
    virtual void ITSApplication_38();
    virtual void ITSApplication_39();
    virtual void ITSApplication_40();
    virtual void ITSApplication_41();
    virtual void ITSApplication_42();
    virtual void ITSApplication_43();
    virtual void ITSApplication_44();
    virtual void ITSApplication_45();
    virtual void ITSApplication_46();
    virtual cITSAnimationLibrary* GetAnimations();  // guess
};
class cITSGraphicsSubsystem : public cIGZUnknown {  // guess
public:
    virtual void ITSGraphicsSubsystem_3();
    virtual void ITSGraphicsSubsystem_4();
    virtual void ITSGraphicsSubsystem_5();
    virtual void ITSGraphicsSubsystem_6();
    virtual void ITSGraphicsSubsystem_7();
    virtual void ITSGraphicsSubsystem_8();
    virtual void Prepare(cIGZUnknown* resource);  // guess
};
class cITSGraphicsManager : public cIGZUnknown {  // guess
public:
    virtual void ITSGraphicsManager_3();
    virtual void ITSGraphicsManager_4();
    virtual void ITSGraphicsManager_5();
    virtual void ITSGraphicsManager_6();
    virtual void ITSGraphicsManager_7();
    virtual void ITSGraphicsManager_8();
    virtual void ITSGraphicsManager_9();
    virtual void ITSGraphicsManager_10();
    virtual void ITSGraphicsManager_11();
    virtual void ITSGraphicsManager_12();
    virtual void ITSGraphicsManager_13();
    virtual void ITSGraphicsManager_14();
    virtual void ITSGraphicsManager_15();
    virtual void ITSGraphicsManager_16();
    virtual void ITSGraphicsManager_17();
    virtual void ITSGraphicsManager_18();
    virtual void ITSGraphicsManager_19();
    virtual void ITSGraphicsManager_20();
    virtual void ITSGraphicsManager_21();
    virtual void ITSGraphicsManager_22();
    virtual void ITSGraphicsManager_23();
    virtual void ITSGraphicsManager_24();
    virtual cITSGraphicsSubsystem* GetSubsystem();  // guess
};
class cITSGraphics : public cIGZUnknown {  // guess
public:
    virtual void ITSGraphics_3();
    virtual void ITSGraphics_4();
    virtual void ITSGraphics_5();
    virtual void ITSGraphics_6();
    virtual void ITSGraphics_7();
    virtual void ITSGraphics_8();
    virtual void ITSGraphics_9();
    virtual void ITSGraphics_10();
    virtual void ITSGraphics_11();
    virtual void ITSGraphics_12();
    virtual void ITSGraphics_13();
    virtual void ITSGraphics_14();
    virtual void ITSGraphics_15();
    virtual void ITSGraphics_16();
    virtual void ITSGraphics_17();
    virtual void ITSGraphics_18();
    virtual void ITSGraphics_19();
    virtual void ITSGraphics_20();
    virtual void ITSGraphics_21();
    virtual void ITSGraphics_22();
    virtual void ITSGraphics_23();
    virtual void ITSGraphics_24();
    virtual void ITSGraphics_25();
    virtual void ITSGraphics_26();
    virtual void ITSGraphics_27();
    virtual void ITSGraphics_28();
    virtual void ITSGraphics_29();
    virtual void ITSGraphics_30();
    virtual void ITSGraphics_31();
    virtual void ITSGraphics_32();
    virtual void ITSGraphics_33();
    virtual void ITSGraphics_34();
    virtual void ITSGraphics_35();
    virtual void ITSGraphics_36();
    virtual void ITSGraphics_37();
    virtual void ITSGraphics_38();
    virtual void ITSGraphics_39();
    virtual void ITSGraphics_40();
    virtual void ITSGraphics_41();
    virtual void ITSGraphics_42();
    virtual void ITSGraphics_43();
    virtual void ITSGraphics_44();
    virtual void ITSGraphics_45();
    virtual void ITSGraphics_46();
    virtual void ITSGraphics_47();
    virtual void ITSGraphics_48();
    virtual cITSGraphicsManager* GetManager();  // guess
};
// A product object owned by the factory.
class cITSThumbnailAnimator {  // guess
public:
    virtual void Delete(int flags);  // guess
    virtual void Animator_1();
    virtual void Animator_2(int a, int b);  // guess
    virtual void Animator_3();
    virtual void Animator_4();
    virtual void Animator_5();
    virtual void Animator_6();
    virtual void Animator_7();
    virtual void Animator_8();
    virtual void Animator_9();
    virtual void Animator_10();
    virtual void Shutdown();  // guess
    virtual void Animator_12();
    virtual void Animator_13();
    virtual cITSAnimController* GetController();  // guess
};

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cSceneHandle {  // guess
public:
    void Clear();  // guess
    bool IsBusy();  // guess
    void* mPtr;  // guess
};

class cITSLightNode;

cITSApplication* GetApplication();
cITSGraphics* GetGraphics();
void SetMaterialBinding(cIGZUnknown* node, const char* binding, const char* name);  // guess

class cGZPersistResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mFactoryData[0x10 - 4];  // guess
};

class cITSUIThumbnailFactory : public cIGZUnknown {};  // guess

class cTSUIThumbnailFactory : public cGZPersistResourceFactory, public cITSUIThumbnailFactory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Factory_3();
    virtual void Factory_4();
    virtual void Factory_5();
    virtual void Factory_6();
    virtual ~cTSUIThumbnailFactory();

    char mBaseData[4];  // guess
};

class cTSUIThumbnailFactorySceneBased : public cTSUIThumbnailFactory {
public:
    virtual ~cTSUIThumbnailFactorySceneBased();
    virtual void Factory_8();
    virtual void Factory_9();
    virtual void Factory_10();
    virtual void Factory_11();
    virtual void Factory_12();
    virtual void Factory_13();
    virtual void Factory_14();
    virtual void ShutdownRenderer();  // guess
    virtual bool RenderToBuffer(uint32 type, void** out);  // guess
    virtual bool CopyRenderedSceneToBuffer(uint32 type, void** out);  // guess
    virtual bool ResetViewPortRect();  // guess
    virtual void SetBoundedNode(int node, int bound);  // guess
    virtual void Factory_20();
    virtual void SetOrientation(const cQuaternion& rotation);  // guess
    virtual void AutoSetCamera();  // guess
    virtual void AutoSetCameraTranslated(float offset);  // guess
    virtual void Factory_24();
    virtual bool AddAnimation(const cIGZString& name);  // guess
    virtual bool InitRenderer();  // guess
    virtual bool AddAnimManager();  // guess
    virtual bool Animate();  // guess
    virtual bool AddMaterialOverride(cIGZUnknown* node, const cIGZString& name,
                                     const cIGZString& binding);  // guess
    virtual void Factory_30();
    virtual void ResetMaterialOverrides();  // guess
    virtual void Factory_32();
    virtual void Factory_33();
    virtual uint32 GetBackgroundColor();  // guess

    const char* GetMaterialBinding(cIGZUnknown* node, const char* name);  // guess
    void StartAnimation(cIGZUnknown* animation);  // guess

    cRZAutoRefCount<cIGZUnknown> mUnknown18;  // guess
    cRZAutoRefCount<cITSSceneNode> mNode;  // guess
    cRZAutoRefCount<cIGZUnknown> mMaterialTarget;  // guess
    cRZAutoRefCount<cITSSceneRenderer> mRenderer;  // guess
    cSceneHandle mScene;  // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator;  // guess
    tProductPtr<cITSThumbnailAnimator> mAnimator30;  // guess
    tProductPtr<cITSThumbnailAnimator> mManager;  // guess
    float mExtent[3];  // guess
    int mLeft;  // guess
    int mTop;  // guess
    int mRight;  // guess
    int mBottom;  // guess
    char mUnknown54[8];  // guess
    std::set<cITSLightNode*> mLights;  // guess
    std::vector<std::pair<cRZString, cRZString> > mOverrides;  // guess
};

// Not matching yet
cTSUIThumbnailFactorySceneBased::~cTSUIThumbnailFactorySceneBased() {}

void cTSUIThumbnailFactorySceneBased::ShutdownRenderer() {
    ResetMaterialOverrides();
    SetBoundedNode(0, 0);
    if (mRenderer) mRenderer->SetNode(0, 0);
    mScene.Clear();
    mUnknown18 = 0;
    mNode = 0;
    mMaterialTarget = 0;
    mRenderer = 0;
    mLights.clear();
    if (mManager) {
        mManager->Shutdown();
        mManager->Delete(1);
    }
    mManager = 0;
    mAnimator = 0;
    mAnimator30 = 0;
}

bool cTSUIThumbnailFactorySceneBased::RenderToBuffer(uint32 type, void** out) {
    if (mRenderer && !mScene.IsBusy()) {
        Animate();
        cIGZRenderTarget* target = mRenderer->GetRenderTarget();
        if (target) {
            cClearColor color = {0, 0, 0, 0};
            target->Clear(0, color, 1.0f, 0);
            mRenderer->SetBackground(GetBackgroundColor());
            mRenderer->Render();
            target->Present(0);
            return CopyRenderedSceneToBuffer(type, out);
        }
    }
    return false;
}

bool cTSUIThumbnailFactorySceneBased::ResetViewPortRect() {
    if (mRenderer) {
        cRenderSize size;
        mRenderer->GetSize(size);
        mRenderer->SetAspect(0, (float)(mRight - mLeft) / (float)(mBottom - mTop) *
                                    ((float)size.mHeight / (float)size.mWidth));
        mRenderer->SetViewport(0, (float)mLeft / (float)size.mWidth,
                               (float)mTop / (float)size.mHeight,
                               (float)(mRight - mLeft) / (float)size.mWidth,
                               (float)(mBottom - mTop) / (float)size.mHeight);
        return true;
    }
    return false;
}

void cTSUIThumbnailFactorySceneBased::SetOrientation(const cQuaternion& rotation) {
    if (mRenderer) {
        cQuaternion inverse;
        inverse.x = -rotation.x;
        inverse.y = -rotation.y;
        inverse.z = -rotation.z;
        inverse.w = rotation.w;
        mRenderer->SetOrientation(inverse);
    }
}

bool cTSUIThumbnailFactorySceneBased::AddAnimation(const cIGZString& name) {
    if (mNode) {
        GetApplication()->GetAnimations()->Load(name);
        cITSAnimatable* found = GetApplication()->GetAnimations()->Find(name);
        if (found) {
            cRZAutoRefCount<cIGZUnknown> animation;
            found->GetInterface(1, 0x4512dd13, (void**)animation.AsPPObj(), 0);
            if (animation) {
                GetGraphics()->GetManager()->GetSubsystem()->Prepare(animation);
                mNode->Attach(animation);
                StartAnimation(animation);
                return true;
            }
        }
    }
    return false;
}

bool cTSUIThumbnailFactorySceneBased::Animate() {
    if (mAnimator) {
        if (mAnimator->GetController()) mAnimator->GetController()->Rewind();
        mAnimator->Animator_2(1, 1);
        return true;
    }
    return false;
}

bool cTSUIThumbnailFactorySceneBased::AddMaterialOverride(cIGZUnknown* node,
                                                          const cIGZString& name,
                                                          const cIGZString& binding) {
    if (node) {
        const char* previous = GetMaterialBinding(node, name.ToChar());
        if (previous) {
            {
                cRZString old(previous);
                mOverrides.push_back(std::pair<cRZString, cRZString>(name, old));
            }
            SetMaterialBinding(node, binding.ToChar(), name.ToChar());
            return true;
        }
    }
    return false;
}

void cTSUIThumbnailFactorySceneBased::ResetMaterialOverrides() {
    if (mMaterialTarget) {
        for (std::vector<std::pair<cRZString, cRZString> >::iterator it = mOverrides.begin();
             it != mOverrides.end(); ++it) {
            SetMaterialBinding(mMaterialTarget, it->second.ToChar(), it->first.ToChar());
        }
    }
    mOverrides.clear();
}
