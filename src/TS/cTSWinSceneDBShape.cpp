#include <math.h>
#include <set>
#include "cRZString.h"

struct cGZMessage;
class cIGZWinMgr;
class cITSStateRenderer;
class cITSAnimManager;

struct cRZRect {  // guess
    long mLeft;  // guess
    long mTop;  // guess
    long mRight;  // guess
    long mBottom;  // guess
    bool operator==(const cRZRect& other) const;  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual const cRZRect& GetArea();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void SetArea(long left, long top, long right, long bottom);  // guess
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual bool Win98(void* value);
    virtual void Win99();
    virtual void Win100();
    virtual bool Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual bool Win155(int a, int b, int c);
    virtual void Win156();
    virtual bool Win157(int a, int b, int c);
    virtual void Win158();
    virtual bool Win159(int a, int b, int c);
    virtual void Win160();
    virtual bool Win161(cIGZWin* window, int arg);
    virtual bool Win162(cIGZUnknown* arg);
    virtual bool Win163(cIGZUnknown* arg);
};

class cGZWin : public cIGZWin {
public:
    cGZWin();
    virtual ~cGZWin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win103();
    bool IsOnTop();
    void SendToBottom();
    void BringToTop();

    long mUnknown04[61];  // guess
};

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float x, y, z;
    cVector3 operator-() const {
        cVector3 result;
        result.x = -x;
        result.y = -y;
        result.z = -z;
        return result;
    }
};

struct cQuaternion {  // guess
    cQuaternion() {}
    cQuaternion(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float x, y, z, w;
    cQuaternion& SetRotation(const cVector3& from, const cVector3& to);  // guess
};

extern const cVector3 kZAxis;  // guess

struct cColorRGB {  // guess
    cColorRGB(float ar, float ag, float ab) : r(ar), g(ag), b(ab) {}
    float r, g, b;
};

struct cTransform {  // guess
    cVector3 mTranslation;  // guess
    cQuaternion mRotation;  // guess
};

cVector3 QuaternionToEuler(const cQuaternion& rotation);  // guess
cQuaternion EulerToQuaternion(const cVector3& angles);  // guess

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(T* p);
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

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr() {}
    tProductPtr(T* p) : mPtr(p) {}
    ~tProductPtr();
    tProductPtr& operator=(T* p);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRendererHolder {
public:
    cRendererHolder() : mPtr(0) {}
    ~cRendererHolder();
    cRendererHolder& operator=(cITSStateRenderer* renderer);

    cITSStateRenderer* mPtr;
};

class cParamBase {  // guess
public:
    virtual ~cParamBase() {}
};

class cParamFloat : public cParamBase {  // guess
public:
    float mValue;  // guess
};

class cITSLightNode : public cIGZUnknown {  // guess
public:
    virtual void Light03();
    virtual void Light04();
    virtual void Light05();
    virtual void Light06();
    virtual void SetProperty(uint32 id, uint32 index, const cParamBase* value);  // guess
    virtual void Light08();
    virtual void Light09();
    virtual void GetProperty(cParamBase* value, uint32 id, uint32 index);  // guess
    virtual void Light11();
    virtual void Light12();
    virtual void Light13();
    virtual void Light14();
    virtual void Light15();
    virtual void Light16();
    virtual void Light17();
    virtual void Light18();
    virtual void Light19();
    virtual void Light20();
    virtual void Light21();
    virtual void Light22();
    virtual void Light23();
    virtual void Light24();
    virtual void Light25();
    virtual void Light26();
    virtual void Light27();
    virtual void Light28();
    virtual void Light29();
    virtual void Light30();
    virtual void Light31();
    virtual void Light32();
    virtual void Light33();
    virtual void Light34();
    virtual void Light35();
    virtual void Light36();
    virtual void Light37();
    virtual void Light38();
    virtual void Light39();
    virtual void Light40();
    virtual void SetColor(const cColorRGB& color);  // guess
    virtual void SetIntensity(float intensity);  // guess
    virtual void Light43();
    virtual void Light44();
    virtual void Light45();
    virtual void UpdateLight();  // guess
    virtual void Light47();
    virtual void Light48();
    virtual void Light49();
    virtual void Light50();
    virtual void Light51();
    virtual void Light52();
    virtual void Light53();
    virtual void Light54();
    virtual void Light55();
    virtual void Light56();
    virtual void Light57();
    virtual void Light58();
    virtual void Light59();
    virtual void Light60();
    virtual void Light61();
    virtual void Light62();
    virtual void Light63();
    virtual void Light64();
    virtual void SetOrientation(const cQuaternion& rotation);  // guess
    virtual void Light66();
    virtual void Light67();
    virtual void Light68();
    virtual void Light69();
    virtual void Light70();
    virtual void Light71();
    virtual void Light72();
    virtual void Light73();
    virtual void Light74();
    virtual void Light75();
    virtual void Light76();
    virtual void Light77();
    virtual void Light78();
    virtual void Light79();
    virtual void Light80();
    virtual void Light81();
    virtual void Light82();
    virtual void Light83();
    virtual void Light84();
    virtual void Light85();
    virtual void Light86();
    virtual void Light87();
    virtual void Light88();
    virtual void Light89();
    virtual void Light90();
    virtual void SetLightType(int type);  // guess
    virtual void Light92();
    virtual void AddLight(cITSLightNode* light);  // guess
    virtual void Light94();
    virtual void* HasIntensity();  // guess
};

class cITSSceneGroup;
struct cSceneGroupRange {  // guess
    cITSSceneGroup* mFirst;  // guess
    cITSSceneGroup* mSecond;  // guess
    cITSSceneGroup* mLast;  // guess
};

class cITSSceneGroup : public cIGZUnknown {  // guess
public:
    virtual void Group03();
    virtual void Group04();
    virtual void Group05();
    virtual void Group06();
    virtual void Group07();
    virtual void Group08();
    virtual void Group09();
    virtual void Group10();
    virtual void Group11();
    virtual void Group12();
    virtual void Group13();
    virtual void Group14();
    virtual void Group15();
    virtual void Group16();
    virtual void Group17();
    virtual void Group18();
    virtual void Group19();
    virtual void Group20();
    virtual void Group21();
    virtual void Group22();
    virtual void Group23();
    virtual void Group24();
    virtual void Group25();
    virtual void Group26();
    virtual void Group27();
    virtual void Group28();
    virtual void Group29();
    virtual void Group30();
    virtual void Group31();
    virtual void Group32();
    virtual void Group33();
    virtual void Group34();
    virtual void Group35();
    virtual void Group36();
    virtual void Group37();
    virtual cITSSceneGroup* Group38();
    virtual void Group39();
    virtual void Group40();
    virtual void Group41();
    virtual cSceneGroupRange Group42();
    virtual void Group43();
    virtual void Group44();
    virtual void AddChild(cIGZUnknown* child);  // guess
    virtual void RemoveChild(cIGZUnknown* child);  // guess
    virtual void Group47();
    virtual void Group48();
    virtual uint32 Group49();
    virtual void Group50();
    virtual void Group51();
    virtual void Group52();
    virtual void Group53();
    virtual void Group54();
    virtual void Group55();
    virtual void Group56();
    virtual void Group57();
    virtual void Group58();
    virtual void Group59();
    virtual void Group60();
    virtual void Group61();
    virtual void Group62();
    virtual void Group63();
    virtual void Group64();
    virtual void Group65();
    virtual void Group66();
    virtual void Group67();
    virtual void Group68();
    virtual void Group69();
    virtual void Group70();
    virtual void Group71();
    virtual void Group72();
    virtual void Group73();
    virtual void Group74();
    virtual void Group75();
    virtual void Group76();
    virtual void Group77();
    virtual void Group78();
    virtual void Group79();
    virtual void Group80();
    virtual void Group81();
    virtual void Group82();
    virtual void Group83();
    virtual void Group84();
    virtual void Group85();
    virtual void Group86();
    virtual void Group87();
    virtual void Group88();
    virtual void Group89();
    virtual void Group90();
    virtual void Group91(int value);
};

class cIGZWinMgr {  // guess
public:
    virtual void Win00();
    virtual void Win01();
    virtual void Win02();
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void* Win09(int a, int b);
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual cIGZWinMgr* Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36(int x, int y);
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50(int* x, int* y);
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

struct cSinkKey {  // guess
    uint32 mData[4];  // guess
};

class cSinkObj {  // guess
public:
    virtual void SinkObj00();
    virtual void SinkObj01();
    virtual void SinkObj02();
    virtual void SinkObj03();
    virtual void SinkObj04();
    virtual void SinkObj05();
    virtual void SinkObj06();
    virtual void SinkObj07();
    virtual void SinkObj08();
    virtual void SinkObj09();
    virtual void SinkObj10();
    virtual void SinkObj11();
    virtual cSinkKey SinkObj12();
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual cSinkObj* Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void Sink38();
    virtual void Sink39();
    virtual void Sink40();
    virtual void Sink41();
    virtual void Sink42();
    virtual void Sink43();
    virtual void Sink44();
    virtual void Sink45();
    virtual void Sink46();
    virtual void Sink47();
    virtual float Sink48(const cSinkKey& key);
    virtual void Sink49();
    virtual void Sink50();
    virtual void Sink51();
    virtual void Sink52(cRZRect* rect);
};
cIGZMessageSink* GetGZMessageSink();

class cITSStateRenderer : public cIGZUnknown {  // guess
public:
    virtual void Renderer03();
    virtual void Renderer04();
    virtual void Renderer05();
    virtual void Renderer06();
    virtual void Renderer07();
    virtual void Renderer08();
    virtual void Renderer09();
    virtual void Renderer10();
    virtual void Renderer11();
    virtual void Renderer12();
    virtual void Renderer13();
    virtual void Renderer14();
    virtual void Renderer15();
    virtual void Renderer16();
    virtual void Renderer17();
    virtual void Renderer18();
    virtual void Renderer19();
    virtual void Renderer20();
    virtual void Renderer21();
    virtual void Renderer22();
    virtual void Renderer23();
    virtual void Renderer24();
    virtual void Renderer25();
    virtual void Renderer26();
    virtual void Renderer27();
    virtual void Renderer28();
    virtual void Renderer29();
    virtual void Renderer30();
    virtual void Renderer31();
    virtual void Renderer32();
    virtual void Renderer33();
    virtual void Renderer34();
    virtual void Renderer35();
    virtual void Renderer36();
    virtual void Renderer37();
    virtual void Renderer38();
    virtual void Renderer39();
    virtual void Renderer40();
    virtual void Renderer41();
    virtual void Renderer42();
    virtual void Renderer43();
    virtual void Renderer44();
    virtual void AddViewer(cIGZUnknown* viewer);  // guess
};

struct cColor4 {  // guess
    float r, g, b, a;
};
extern const cColor4 kWhite;  // guess

struct cViewerLight {  // guess
    cViewerLight() : mType(0), mColor(kWhite), mIntensity(1.0f), mFlags(0) {}
    uint32 mType;  // guess
    cColor4 mColor;  // guess
    float mIntensity;  // guess
    uint32 mFlags;  // guess
};

struct cViewerSize {  // guess
    uint32 mWidth;  // guess
    uint32 mHeight;  // guess
    uint32 mExtra;  // guess
};

class cITSViewer : public cIGZUnknown {  // guess
public:
    virtual void Viewer03();
    virtual void Viewer04();
    virtual void Viewer05();
    virtual void Viewer06();
    virtual void Viewer07();
    virtual void Viewer08();
    virtual void Viewer09();
    virtual void Viewer10();
    virtual void Viewer11();
    virtual void Viewer12();
    virtual void Viewer13();
    virtual void Viewer14();
    virtual void Viewer15();
    virtual void Viewer16();
    virtual void Viewer17();
    virtual void Viewer18();
    virtual void Viewer19();
    virtual void Viewer20();
    virtual void Viewer21();
    virtual void Viewer22();
    virtual void Viewer23();
    virtual void Viewer24();
    virtual void Viewer25();
    virtual void Viewer26();
    virtual void Viewer27();
    virtual void Viewer28();
    virtual void Viewer29();
    virtual void Viewer30();
    virtual void Viewer31();
    virtual void Viewer32();
    virtual void Viewer33();
    virtual void Viewer34();
    virtual void Viewer35();
    virtual void Viewer36();
    virtual void Viewer37();
    virtual void Viewer38();
    virtual void Viewer39();
    virtual void Viewer40();
    virtual void Viewer41();
    virtual void Viewer42();
    virtual void Viewer43();
    virtual void Viewer44();
    virtual void Viewer45();
    virtual void Viewer46();
    virtual void Viewer47();
    virtual void Viewer48();
    virtual void Viewer49();
    virtual void Viewer50();
    virtual void Viewer51();
    virtual void Viewer52();
    virtual cTransform GetTransform();  // guess
    virtual void Viewer54();
    virtual void Viewer55();
    virtual void Viewer56();
    virtual void Viewer57();
    virtual void Viewer58();
    virtual void Viewer59();
    virtual void Viewer60();
    virtual void Viewer61();
    virtual void Viewer62();
    virtual void Viewer63();
    virtual void SetTranslation(const cVector3& translation);  // guess
    virtual void SetOrientation(const cQuaternion& rotation);  // guess
    virtual void Viewer66();
    virtual void Viewer67();
    virtual void Viewer68();
    virtual void Viewer69();
    virtual void Viewer70();
    virtual void Viewer71();
    virtual void Viewer72();
    virtual void Viewer73();
    virtual void Viewer74();
    virtual void Viewer75();
    virtual void Viewer76();
    virtual void Viewer77();
    virtual void Viewer78();
    virtual void Viewer79();
    virtual void Viewer80();
    virtual void Viewer81();
    virtual void Viewer82();
    virtual void Viewer83();
    virtual void Viewer84();
    virtual void Viewer85();
    virtual void Viewer86();
    virtual void Viewer87();
    virtual void Viewer88();
    virtual void Viewer89();
    virtual void Viewer90();
    virtual void SetLight(const cViewerLight& light);  // guess
    virtual void Viewer92();
    virtual void Viewer93();
    virtual void Viewer94();
    virtual void Viewer95();
    virtual void Viewer96();
    virtual void SetProjection(int type);  // guess
    virtual void Viewer98();
    virtual void Viewer99();
    virtual void Viewer100();
    virtual void Viewer101();
    virtual void Viewer102();
    virtual void Viewer103();
    virtual void Viewer104();
    virtual void Viewer105();
    virtual void Viewer106();
    virtual void Viewer107();
    virtual void Viewer108();
    virtual void Viewer109();
    virtual cViewerSize Viewer110();
    virtual void Viewer111();
    virtual void Viewer112();
    virtual void Viewer113();
    virtual void Viewer114();
    virtual void Viewer115();
    virtual void Viewer116();
    virtual void Viewer117();
    virtual void Viewer118();
    virtual void Viewer119();
    virtual void Viewer120();
    virtual void Viewer121();
    virtual void Viewer122();
    virtual void Viewer123();
    virtual void SetEnabled(bool enabled);  // guess
    virtual void Viewer125();
    virtual void Viewer126();
    virtual void Viewer127();
    virtual void Viewer128(int arg, float left, float top, float right, float bottom);
    virtual void Viewer129();
    virtual void Viewer130();
    virtual void Viewer131();
    virtual void SetViewScale(int index, float scale);  // guess
};

class cITSShapeNode {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

inline cRendererHolder::~cRendererHolder() {
    if (mPtr) mPtr->Release();
}

class cITSAnimManager {  // guess
public:
    virtual void Anim00(int flag);
    virtual void Anim01();
    virtual void Anim02();
    virtual void Anim03();
    virtual void Anim04();
    virtual void Anim05();
    virtual void Anim06();
    virtual void Anim07();
    virtual void Anim08();
    virtual void Anim09();
    virtual void Anim10();
    virtual void RemoveAllAnimations();  // guess
};

class cITSAnimTarget {  // guess
public:
    virtual void Target00();
    virtual void Target01();
    virtual void Target02();
    virtual void Target03();
    virtual void Update();  // guess
};

class cITSAnimator {  // guess
public:
    virtual void Animator00();
    virtual void Animator01();
    virtual void Animate(int first, int second);  // guess
    virtual void Animator03();
    virtual void Animator04();
    virtual void Animator05();
    virtual void Animator06();
    virtual void Animator07();
    virtual void Animator08();
    virtual void Animator09();
    virtual void Animator10();
    virtual void Animator11();
    virtual void Animator12();
    virtual void Animator13();
    virtual cITSAnimTarget* GetTarget();  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSLightRig : public cIGZUnknown {  // guess
public:
    virtual void Rig03();
    virtual void Rig04();
    virtual void Rig05();
    virtual void Rig06();
    virtual void Rig07();
    virtual void Rig08();
    virtual void Rig09();
    virtual void Rig10();
    virtual void Rig11();
    virtual void Rig12();
    virtual void Rig13();
    virtual void Rig14();
    virtual void GetChild(int index, uint32 iid, void** out, int flags);  // guess
};

class cITSModel {  // guess
public:
    virtual void Model00();
    virtual void Model01();
    virtual void Model02();
    virtual void Model03();
    virtual void Model04();
    virtual void Model05();
    virtual void Model06();
    virtual void Model07();
    virtual void Load(const char* name);  // guess
    virtual void Model09();
    virtual void Model10();
    virtual void Model11();
    virtual void Model12();
    virtual cITSLightRig* Find(const char* name);  // guess
};

class cITSModelManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void AddRig(cITSSceneGroup* rig);  // guess
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual cITSModelManager* GetRigManager();  // guess
};

class cITSApplication {  // guess
public:
    virtual void App00();
    virtual void App01();
    virtual void App02();
    virtual void App03();
    virtual void App04();
    virtual void App05();
    virtual void App06();
    virtual void App07();
    virtual void App08();
    virtual void App09();
    virtual void App10();
    virtual void App11();
    virtual void App12();
    virtual void App13();
    virtual void App14();
    virtual void App15();
    virtual void App16();
    virtual void App17();
    virtual void App18();
    virtual void App19();
    virtual void App20();
    virtual void App21();
    virtual void App22();
    virtual void App23();
    virtual void App24();
    virtual void App25();
    virtual void App26();
    virtual void App27();
    virtual void App28();
    virtual void App29();
    virtual void App30();
    virtual void App31();
    virtual void App32();
    virtual void App33();
    virtual void App34();
    virtual void App35();
    virtual void App36();
    virtual void App37();
    virtual void App38();
    virtual void App39();
    virtual void App40();
    virtual void App41();
    virtual void App42();
    virtual void App43();
    virtual void App44();
    virtual void App45();
    virtual void App46();
    virtual cITSModel* GetModel();  // guess
};
cITSApplication* GetApplication();  // guess

class cITSGraphics {  // guess
public:
    virtual void Graphics00();
    virtual void Graphics01();
    virtual void Graphics02();
    virtual void Graphics03();
    virtual void Graphics04();
    virtual void Graphics05();
    virtual void Graphics06();
    virtual void Graphics07();
    virtual void Graphics08();
    virtual void Graphics09();
    virtual void Graphics10();
    virtual void Graphics11();
    virtual void Graphics12();
    virtual void Graphics13();
    virtual void Graphics14();
    virtual void Graphics15();
    virtual void Graphics16();
    virtual void Graphics17();
    virtual void Graphics18();
    virtual void Graphics19();
    virtual void Graphics20();
    virtual void Graphics21();
    virtual void Graphics22();
    virtual void Graphics23();
    virtual void Graphics24();
    virtual void Graphics25();
    virtual void Graphics26();
    virtual void Graphics27();
    virtual void Graphics28();
    virtual void Graphics29();
    virtual void Graphics30();
    virtual void Graphics31();
    virtual void Graphics32();
    virtual void Graphics33();
    virtual void Graphics34();
    virtual void Graphics35();
    virtual void Graphics36();
    virtual void Graphics37();
    virtual void Graphics38();
    virtual void Graphics39();
    virtual void Graphics40();
    virtual void Graphics41();
    virtual void Graphics42();
    virtual void Graphics43();
    virtual void Graphics44();
    virtual void Graphics45();
    virtual void Graphics46();
    virtual void Graphics47();
    virtual void Graphics48();
    virtual cITSModelManager* GetModelManager();  // guess
};
cITSGraphics* GetGraphics();  // guess

class cITSWinSceneDBShape : public cIGZUnknown {
public:
    virtual void Shape03();
    virtual bool SetShapeRefNode(cITSShapeNode* node, const void* bound);  // guess
    virtual bool SetBoundedNode(cITSShapeNode* node, const void* bound);  // guess
    virtual bool GetBoundedNode(uint32 iid, void** out);
    virtual bool SetTranslation(const cVector3& translation);
    virtual bool SetOrientation(const cQuaternion& rotation);
    virtual void AutoSetCamera();
    virtual void AutoSetCameraTranslated(float x, float y);
    virtual bool AddLight(float intensity, const cColorRGB& color, const cVector3& direction, uint32 iid,
                          void** out);
    virtual bool AddLightSphericalCoords(float intensity, const cColorRGB& color, float theta, float phi,
                                         uint32 iid, void** out);
    virtual bool AddAmbientLight(float intensity, const cColorRGB& color, uint32 iid, void** out);
    virtual bool AddLightRig(const char* name);
    virtual void Shape15();
    virtual cITSAnimManager* Shape16();
    virtual void Shape17();
    virtual void RemoveAllAnimations();
    virtual void SetAnimUpdateOnPaintEnabled(bool enabled);
    virtual void AnimUpdate();
    virtual void ModulateLights(float scale);
    virtual bool RemoveLight(cITSLightNode* light);
    virtual cITSViewer* GetViewerRef();
    virtual void SetGutters(uint32 left, uint32 top, uint32 right, uint32 bottom);
    virtual void ConfigureMouseRotation(bool horizontal, bool vertical, float horizontalSpeed,
                                        float verticalSpeed);
    virtual void IncrementUpAxisRotation(float angle);
    virtual void IncrementHorizontalAxisRotation(float angle);
    virtual void ResetRotation();
    virtual void Shape29();
    virtual void Shape30();
    virtual void SetRenderer(cITSStateRenderer* renderer);  // guess
    virtual cITSSceneGroup* GetSceneNode();
};

class cTSWinSceneDBShape : public cITSWinSceneDBShape, public cGZWin {
public:
    cTSWinSceneDBShape();
    virtual ~cTSWinSceneDBShape();

    virtual bool DoMessage(cGZMessage& message);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetShapeRefNode(cITSShapeNode* node, const void* bound);
    virtual bool GetBoundedNode(uint32 iid, void** out);
    virtual cITSAnimManager* Shape16();
    virtual bool SetTranslation(const cVector3& translation);
    virtual bool SetOrientation(const cQuaternion& rotation);
    virtual bool AddLightSphericalCoords(float intensity, const cColorRGB& color, float theta, float phi,
                                         uint32 iid, void** out);
    virtual bool AddAmbientLight(float intensity, const cColorRGB& color, uint32 iid, void** out);
    virtual bool AddLight(float intensity, const cColorRGB& color, const cVector3& direction, uint32 iid,
                          void** out);
    virtual bool AddLightRig(const char* name);
    virtual void RemoveAllAnimations();
    virtual void SetAnimUpdateOnPaintEnabled(bool enabled);
    virtual void AnimUpdate();
    virtual void ModulateLights(float scale);
    virtual bool RemoveLight(cITSLightNode* light);
    virtual void SetGutters(uint32 left, uint32 top, uint32 right, uint32 bottom);
    virtual void ConfigureMouseRotation(bool horizontal, bool vertical, float horizontalSpeed,
                                        float verticalSpeed);
    virtual void IncrementUpAxisRotation(float angle);
    virtual void IncrementHorizontalAxisRotation(float angle);
    virtual void ResetRotation();
    virtual void SetRenderer(cITSStateRenderer* renderer);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetArea(long left, long top, long right, long bottom);
    virtual bool Win101();
    virtual void Win103();
    virtual bool Win155(int a, int b, int c);
    virtual bool Win157(int a, int b, int c);
    virtual bool Win159(int a, int b, int c);
    virtual bool Win161(cIGZWin* window, int arg);
    virtual bool Win162(cIGZUnknown* arg);
    virtual bool Win163(cIGZUnknown* arg);
    virtual void Shape29();
    virtual void Shape30();
    const cRZRect& GetAdjustedArea() const;  // guess; Not matching yet

    void AddLightsFromTree(cITSSceneGroup* tree);

    std::set<cITSLightNode*> mLights;  // guess
    cAutoPtr<cITSViewer> mMainViewer;  // guess
    cRendererHolder mShape;  // guess
    float mCenter[3];  // guess
    cRendererHolder mRenderer;  // guess
    cAutoPtr<cITSViewer> mViewer;  // guess
    tProductPtr<cITSAnimator> mAnimator;  // guess
    tProductPtr<cIGZUnknown> mUnknown124;  // guess
    tProductPtr<cITSAnimManager> mAnimManager;  // guess
    bool mbAnimUpdateOnPaint;  // guess
    float mFieldOfView;  // guess
    uint32 mUnknown134;  // guess
    uint32 mGutterLeft;  // guess
    uint32 mGutterTop;  // guess
    uint32 mGutterRight;  // guess
    uint32 mGutterBottom;  // guess
    cRZRect mArea;  // guess
    bool mbRotateHorizontal;  // guess
    bool mbRotateVertical;  // guess
    bool mbUnknown15A;  // guess
    float mHorizontalSpeed;  // guess
    float mVerticalSpeed;  // guess
    long mUnknown164;  // guess
    long mUnknown168;  // guess
};

bool cTSWinSceneDBShape::DoMessage(cGZMessage& message) {
    return cGZWin::DoMessage(message);
}

bool cTSWinSceneDBShape::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xfc4f8bf7:
        *out = static_cast<cITSWinSceneDBShape*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

uint32 cTSWinSceneDBShape::AddRef() {
    return cGZWin::AddRef();
}

uint32 cTSWinSceneDBShape::Release() {
    return cGZWin::Release();
}

void cTSWinSceneDBShape::AddLightsFromTree(cITSSceneGroup* tree) {
    if (tree->Group49() & 4) {
        cITSLightNode* light = (cITSLightNode*)tree;
        tree->Group91(2);
        mLights.insert(light);
    }
    {
        cSceneGroupRange range = tree->Group42();
        while (range.mFirst != range.mLast) {
            AddLightsFromTree(range.mFirst);
            range.mFirst = range.mFirst->Group38();
        }
    }
}

cITSAnimManager* cTSWinSceneDBShape::Shape16() {
    return mAnimManager;
}

bool cTSWinSceneDBShape::SetShapeRefNode(cITSShapeNode* node, const void* bound) {
    return SetBoundedNode(node, 0);
}

bool cTSWinSceneDBShape::GetBoundedNode(uint32 iid, void** out) {
    return mShape.mPtr ? ((cITSShapeNode*)mShape.mPtr)->QueryInterface(iid, out) : false;
}

bool cTSWinSceneDBShape::SetTranslation(const cVector3& translation) {
    if (mViewer) {
        mViewer->SetTranslation(translation);
        return true;
    }
    return false;
}

bool cTSWinSceneDBShape::SetOrientation(const cQuaternion& rotation) {
    if (mViewer) {
        cQuaternion inverse(-rotation.x, -rotation.y, -rotation.z, rotation.w);
        mViewer->SetOrientation(inverse);
        return true;
    }
    return false;
}

bool cTSWinSceneDBShape::AddLightSphericalCoords(float intensity, const cColorRGB& color, float theta,
                                                 float phi, uint32 iid, void** out) {
    float radius = cosf(phi);
    cVector3 direction;
    direction.x = cosf(theta) * radius;
    direction.y = sinf(theta) * radius;
    direction.z = sinf(phi);
    return AddLight(intensity, color, direction, iid, out);
}

bool cTSWinSceneDBShape::AddAmbientLight(float intensity, const cColorRGB& color, uint32 iid, void** out) {
    bool result = false;
    cAutoPtr<cITSLightNode> group;
    GetResourceFactory()->CreateInstance(0x253d2018, 0x53d200a, group.AsPPVoid());
    group->SetLightType(2);
    cAutoPtr<cITSLightNode> light;
    GetResourceFactory()->CreateInstance(0xc9c81b9b, 0xea932e72, light.AsPPVoid());
    light->SetColor(color);
    light->SetIntensity(intensity);
    light->UpdateLight();
    group->AddLight(light);
    GetSceneNode()->AddChild(group);
    mLights.insert(group);
    if (!out || group->QueryInterface(iid, out)) result = true;
    return result;
}

bool cTSWinSceneDBShape::AddLight(float intensity, const cColorRGB& color, const cVector3& direction, uint32 iid,
                                  void** out) {
    bool result = false;
    cAutoPtr<cITSLightNode> group;
    GetResourceFactory()->CreateInstance(0x253d2018, 0x53d200a, group.AsPPVoid());
    group->SetLightType(2);
    cQuaternion rotation;
    group->SetOrientation(rotation.SetRotation(-kZAxis, direction));
    cAutoPtr<cITSLightNode> light;
    GetResourceFactory()->CreateInstance(0xc9c81b9b, 0xea932e72, light.AsPPVoid());
    light->SetColor(color);
    light->SetIntensity(intensity);
    light->UpdateLight();
    group->AddLight(light);
    GetSceneNode()->AddChild(group);
    mLights.insert(group);
    if (!out || group->QueryInterface(iid, out)) result = true;
    return result;
}

bool cTSWinSceneDBShape::AddLightRig(const char* name) {
    GetApplication()->GetModel()->Load(name);
    cITSLightRig* rig = GetApplication()->GetModel()->Find(name);
    if (rig) {
        cAutoPtr<cITSSceneGroup> tree;
        rig->GetChild(1, 0x4512dd13, (void**)&tree.mPtr, 0);
        if (tree) {
            GetGraphics()->GetModelManager()->GetRigManager()->AddRig(tree);
            GetSceneNode()->AddChild(tree);
            AddLightsFromTree(tree);
        }
        return true;
    }
    return AddLightSphericalCoords(1.44f, cColorRGB(1.0f, 1.0f, 0.7f), 3.3859386f, -0.61086524f, 0, 0) &&
           AddLightSphericalCoords(1.44f, cColorRGB(0.65f, 0.65f, 1.0f), 6.0737458f, -0.17453292f, 0, 0) &&
           AddAmbientLight(0.24f, cColorRGB(0.9f, 0.9f, 1.0f), 0, 0);
}

void cTSWinSceneDBShape::RemoveAllAnimations() {
    if (mAnimManager) mAnimManager->RemoveAllAnimations();
}

void cTSWinSceneDBShape::SetAnimUpdateOnPaintEnabled(bool enabled) {
    mbAnimUpdateOnPaint = enabled;
}

void cTSWinSceneDBShape::AnimUpdate() {
    if (mAnimator) {
        if (mAnimator->GetTarget()) mAnimator->GetTarget()->Update();
        mAnimator->Animate(1, 1);
    }
}

void cTSWinSceneDBShape::ModulateLights(float scale) {
    for (std::set<cITSLightNode*>::iterator it = mLights.begin(); it != mLights.end(); ++it) {
        (*it)->Light92();
        if ((*it)->HasIntensity()) {
            cParamFloat intensity;
            (*it)->GetProperty(&intensity, 0xe9d24d51, 0);
            intensity.mValue *= scale;
            (*it)->SetProperty(0xe9d24d51, 0, &intensity);
        }
    }
}

bool cTSWinSceneDBShape::RemoveLight(cITSLightNode* light) {
    cITSSceneGroup* node = GetSceneNode();
    if (node && light) {
        mLights.erase(light);
        node->RemoveChild(light);
        return true;
    }
    return false;
}

void cTSWinSceneDBShape::SetGutters(uint32 left, uint32 top, uint32 right, uint32 bottom) {
    mGutterLeft = left;
    mGutterTop = top;
    mGutterRight = right;
    mGutterBottom = bottom;
}

void cTSWinSceneDBShape::ConfigureMouseRotation(bool horizontal, bool vertical, float horizontalSpeed,
                                                float verticalSpeed) {
    mbRotateHorizontal = horizontal;
    mbRotateVertical = vertical;
    mHorizontalSpeed = horizontalSpeed;
    mVerticalSpeed = verticalSpeed;
    SetFlag(0x200000, !horizontal && !vertical);
}

void cTSWinSceneDBShape::IncrementUpAxisRotation(float angle) {
    if (mMainViewer) {
        cVector3 angles = QuaternionToEuler(mMainViewer->GetTransform().mRotation);
        angles.z += angle;
        mMainViewer->SetOrientation(EulerToQuaternion(angles));
    }
}

void cTSWinSceneDBShape::IncrementHorizontalAxisRotation(float angle) {
    if (mMainViewer) {
        cVector3 angles = QuaternionToEuler(mMainViewer->GetTransform().mRotation);
        angles.y += angle;
        mMainViewer->SetOrientation(EulerToQuaternion(angles));
    }
}

void cTSWinSceneDBShape::ResetRotation() {
    if (mMainViewer) {
        cVector3 angles(0.0f, 0.0f, 0.0f);
        mMainViewer->SetOrientation(EulerToQuaternion(angles));
    }
}

void cTSWinSceneDBShape::SetRenderer(cITSStateRenderer* renderer) {
    mRenderer = renderer;
    mLights.clear();
    GetResourceFactory()->CreateInstance(0xdca76dbb, 0x5ca76db6, mViewer.AsPPVoid());
    mRenderer.mPtr->AddViewer(mViewer);
    mViewer->SetProjection(0xb);
    mViewer->SetEnabled(true);
}

bool cTSWinSceneDBShape::Init() {
    if (cGZWin::Init()) {
        cAutoPtr<cITSStateRenderer> renderer;
        GetResourceFactory()->CreateInstance(0x25232b11, 0x516c708, renderer.AsPPVoid());
        SetRenderer(renderer);
        GetResourceFactory()->CreateInstance(0x65246462, 0xe51c10f5, mMainViewer.AsPPVoid());
        renderer->AddViewer(mMainViewer);
        GetViewerRef()->SetViewScale(0, mFieldOfView);
        cViewerLight light;
        GetViewerRef()->SetLight(light);
        cRZRect area = GetArea();
        SetArea(area.mLeft, area.mTop, area.mRight, area.mBottom);
        SetFlag(0x200000, true);
        return true;
    }
    return false;
}

bool cTSWinSceneDBShape::Win101() {
    reinterpret_cast<cIGZWin*>(mUnknown04[33])->Win43();
    if (mbAnimUpdateOnPaint) AnimUpdate();
    if (mViewer) mViewer->Viewer123();
    reinterpret_cast<cIGZWin*>(mUnknown04[33])->Win44();
    return true;
}

void cTSWinSceneDBShape::Win103() {
    cGZWin::Win103();
    const cRZRect& area = Win59();
    mArea.mLeft = mGutterLeft + area.mLeft;
    mArea.mTop = mGutterRight + area.mTop;
    mArea.mRight = area.mRight - mGutterTop;
    mArea.mBottom = area.mBottom - mGutterBottom;
    if (GetViewerRef()) {
        cViewerSize size = GetViewerRef()->Viewer110();
        float width = (float)size.mWidth;
        float height = (float)size.mHeight;
        const cRZRect& r = GetAdjustedArea();
        GetViewerRef()->Viewer128(0, r.mLeft / width, r.mTop / height, (r.mRight - r.mLeft) / width,
                                  (r.mBottom - r.mTop) / height);
    }
}

void cTSWinSceneDBShape::SetArea(long left, long top, long right, long bottom) {
    {
        cRZRect rect = {left, top, right, bottom};
        if (!(rect == GetArea())) {
            cGZWin::SetArea(left, top, right, bottom);
        }
    }
    const cRZRect& area = Win59();
    mArea.mLeft = mGutterLeft + area.mLeft;
    mArea.mTop = mGutterRight + area.mTop;
    mArea.mRight = area.mRight - mGutterTop;
    mArea.mBottom = area.mBottom - mGutterBottom;
    if (GetViewerRef()) {
        cViewerSize size = GetViewerRef()->Viewer110();
        float width = (float)size.mWidth;
        float height = (float)size.mHeight;
        const cRZRect& r = GetAdjustedArea();
        GetViewerRef()->Viewer128(0, r.mLeft / width, r.mTop / height, (r.mRight - r.mLeft) / width,
                                  (r.mBottom - r.mTop) / height);
    }
}

bool cTSWinSceneDBShape::Win155(int a, int b, int c) {
    if (!mbRotateHorizontal && !mbRotateVertical) return false;
    mUnknown164 = a;
    mUnknown168 = b;
    BringToTop();
    cWinMgrRef ref;
    ref->Win33()->Win15();
    mbUnknown15A = true;
    return true;
}

bool cTSWinSceneDBShape::Win157(int a, int b, int c) {
    if (IsOnTop()) SendToBottom();
    if (!mbRotateHorizontal && !mbRotateVertical) return false;
    cWinMgrRef ref;
    int x = (int)(mUnknown04[8] + mUnknown04[10]) / 2;
    int y = (int)(mUnknown04[9] + mUnknown04[11]) / 2;
    ref->Win50(&x, &y);
    ref->Win36(x, y);
    ref->Win33()->Win14();
    mbUnknown15A = false;
    return true;
}

bool cTSWinSceneDBShape::Win159(int a, int b, int c) {
    if (IsOnTop()) {
        int dx = a - (int)mUnknown164;
        int dy = b - (int)mUnknown168;
        mUnknown164 = a;
        mUnknown168 = b;
        if (mbUnknown15A) {
            if (mbRotateHorizontal) IncrementUpAxisRotation((float)dx * mHorizontalSpeed);
            if (mbRotateVertical) IncrementHorizontalAxisRotation((float)dy * mVerticalSpeed);
        }
        return true;
    }
    return false;
}

bool cTSWinSceneDBShape::Win161(cIGZWin* window, int arg) {
    if (this == window && (mbRotateHorizontal || mbRotateVertical)) {
        cWinMgrRef ref;
        int x = (int)(mUnknown04[8] + mUnknown04[10]) / 2;
        int y = (int)(mUnknown04[9] + mUnknown04[11]) / 2;
        ref->Win50(&x, &y);
        ref->Win36(x, y);
        ref->Win33()->Win14();
        mbUnknown15A = false;
        return true;
    }
    return cGZWin::Win161(window, arg);
}

bool cTSWinSceneDBShape::Win162(cIGZUnknown* arg) {
    if (mbRotateHorizontal || mbRotateVertical) {
        Win98(cWinMgrRef()->Win33()->Win09(0x1b, 1));
    }
    return cGZWin::Win162(arg);
}

bool cTSWinSceneDBShape::Win163(cIGZUnknown* arg) {
    if (mbRotateHorizontal || mbRotateVertical) {
        Win98(cWinMgrRef()->Win33()->Win09(1, 1));
    }
    return cGZWin::Win163(arg);
}

void cTSWinSceneDBShape::Shape29() {
    cIGZMessageSink* sink = GetGZMessageSink();
    cSinkObj* obj = sink->Sink26();
    float value = sink->Sink48(obj->SinkObj12());
    if (1.0f >= value) return;
    float width = (float)mViewer->Viewer110().mWidth;
    float height = (float)mViewer->Viewer110().mHeight;
    cRZRect rect = *reinterpret_cast<const cRZRect*>(&mUnknown04[8]);
    sink->Sink52(&rect);
    mViewer->Viewer128(0, rect.mLeft / width, rect.mTop / height, (rect.mRight - rect.mLeft) / width,
                       (rect.mBottom - rect.mTop) / height);
}

bool cTSWinSceneDBShape::Shutdown() {
    mMainViewer = 0;
    mShape = 0;
    mRenderer = 0;
    mViewer = 0;
    mLights.clear();
    if (mAnimManager) mAnimManager->Anim00(1);
    mAnimManager = 0;
    if (mAnimator) mAnimator->Animator01();
    mAnimator = 0;
    mUnknown124 = 0;
    return cGZWin::Shutdown();
}

// Not matching yet
cTSWinSceneDBShape::cTSWinSceneDBShape()
    : mAnimator((cITSAnimator*)0),
      mUnknown124((cIGZUnknown*)0),
      mAnimManager((cITSAnimManager*)0) {
    mGutterLeft = 0;
    mGutterTop = 0;
    mGutterRight = 0;
    mGutterBottom = 0;
    mbRotateHorizontal = false;
    mbRotateVertical = false;
    mbUnknown15A = false;
    mUnknown164 = 0;
    mUnknown168 = 0;
    mbAnimUpdateOnPaint = true;
    mFieldOfView = 0.34906584f;
}

// Not matching yet
cTSWinSceneDBShape::~cTSWinSceneDBShape() {}
