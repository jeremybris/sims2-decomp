#include "IGZUnknown.h"

// Camera controller declarations as in cTSCameraMouseController.cpp.
struct cVector3 {  // guess
    cVector3() {}
    cVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}



    cVector3 operator+(const cVector3& o) const { return cVector3(x + o.x, y + o.y, z + o.z); }
    cVector3 operator-(const cVector3& o) const { return cVector3(x - o.x, y - o.y, z - o.z); }
    cVector3 operator*(float scale) const { return cVector3(x * scale, y * scale, z * scale); }

    float x, y, z;
};

struct cSmoothedPosition {  // guess
    cVector3 mPrevious;
    cVector3 mCurrent;
    bool mbSet;

    cSmoothedPosition() : mPrevious(0.0f, 0.0f, 0.0f), mCurrent(0.0f, 0.0f, 0.0f), mbSet(false) {}
    void SetPrevious(cVector3 value) { mPrevious = value; }
    void Set(cVector3 value) {
        mCurrent = value;
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    cVector3 Get() const { return mPrevious; }
};

namespace nGZSceneGraph {
class cIViewerRefNode {
public:
    virtual void Node00();
    virtual void Node01();
    virtual void Node02();
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual void Node06();
    virtual void Node07();
    virtual void Node08();
    virtual void Node09();
    virtual void Node10();
    virtual void Node11();
    virtual void Node12();
    virtual void Node13();
    virtual void Node14();
    virtual void Node15();
    virtual void Node16();
    virtual void Node17();
    virtual void Node18();
    virtual void Node19();
    virtual void Node20();
    virtual void Node21();
    virtual void Node22();
    virtual void Node23();
    virtual void Node24();
    virtual void Node25();
    virtual void Node26();
    virtual void Node27();
    virtual void Node28();
    virtual void Node29();
    virtual void Node30();
    virtual void Node31();
    virtual void Node32();
    virtual void Node33();
    virtual cIViewerRefNode* GetParent();  // guess
};
}

namespace nGZEvent {
struct cIEventHeader;
class cIInputDeviceMap;
struct cAttributeIDList {  // guess
    uint32 mUnknown[3];
};
struct cAttributeInfo {  // guess
    uint32 mUnknown[4];
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void Behavior03(uint32, uint32, uint32, uint32) = 0;  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&) = 0;
    virtual void Behavior05(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior06(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior07() = 0;                        // guess
    virtual void Behavior08(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior09(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior10() = 0;                        // guess
    virtual void Behavior11() = 0;                        // guess
    virtual uint32 NumAttributes() = 0;
    virtual cAttributeIDList AttributeIDs() = 0;
    virtual cAttributeInfo AttributeInfo(unsigned long) = 0;
};

class cRefSingleThreaded {};
}

struct cTSCameraSpec;

class cITSCameraGenericController : public virtual nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Camera00() = 0;  // guess
    virtual void Camera01() = 0;  // guess
    virtual void Camera02() = 0;  // guess
    virtual void Camera03() = 0;  // guess
    virtual void SetCameraSpec(const cTSCameraSpec& spec) = 0;
    virtual void Camera05() = 0;  // guess
    virtual void Camera06() = 0;  // guess
    virtual void Reset() = 0;
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void Camera10() = 0;  // guess
    virtual void Camera11() = 0;  // guess
    virtual void Camera12() = 0;  // guess
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map) = 0;
    virtual void Camera14() = 0;  // guess
    virtual void Camera15() = 0;  // guess
    virtual void Camera16() = 0;  // guess
    virtual void Camera17() = 0;  // guess
    virtual void Camera18() = 0;  // guess
};

class cGZMessage;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage* message, void* context) = 0;  // guess
};

class cGenericControllerV : public virtual cITSCameraGenericController, public virtual cIGZMessageTarget2 {};

namespace nGZEvent {
template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    cAbstractBehaviorTypeT();
    virtual ~cAbstractBehaviorTypeT();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Behavior03(uint32, uint32, uint32, uint32);
    virtual void Behavior05(uint32, uint32, uint32);
    virtual void Behavior06(uint32, uint32, uint32);
    virtual void Behavior07();
    virtual void Behavior08(uint32, uint32, uint32);
    virtual void Behavior09(uint32, uint32, uint32);
    virtual void Behavior10();
    virtual void Behavior11();

    uint32 mRefCount;  // guess
};
}

class cTSCameraGenericController
    : public virtual nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded> {
public:
    cTSCameraGenericController();
    virtual ~cTSCameraGenericController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void Camera00();
    virtual void Camera01();
    virtual void Camera02();
    virtual void Camera03();
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Camera05();
    virtual void Camera06();
    virtual void Reset();
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Camera10();
    virtual void Camera11();
    virtual void Camera12();
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);
    virtual void Camera14();
    virtual void Camera15();
    virtual void Camera16();
    virtual void Camera17();
    virtual void Camera18();
    virtual bool DoMessage(cGZMessage* message, void* context);

    virtual void Controller00();  // guess
    virtual void Controller01();  // guess
    virtual void Controller02();  // guess

    int mUnknown08[20];  // guess
};

class cTSCameraMouseController : public cTSCameraGenericController {
public:
    cTSCameraMouseController();
    virtual ~cTSCameraMouseController();

    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Reset();
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);

    virtual void SetDesiredObjectPosition(const cVector3& position);
    virtual void SetObjectPosition(const cVector3& position);
    virtual void SetStartPosition(const cVector3& direction, const cVector3& coi);
    virtual cVector3 ObjectPosition();
    virtual void SetCOIOffset(const cVector3& offset);
    virtual void SetCOI(const cVector3& coi);
    virtual void ResetCameraCOIOffset(nGZSceneGraph::cIViewerRefNode* viewer);

    cVector3 mCOIOffset;              // guess
    cVector3 mCOI;                    // guess
    int mUnknown70[5];                // guess
    int mUnknown84;                   // guess
    float mUnknown88;                 // guess
    float mUnknown8C;                 // guess
    cSmoothedPosition mObjectPosition;  // guess
    float mYaw;                       // guess
    float mPitch;                     // guess
    float mUnknownB4;                 // guess
    float mStartYaw;                  // guess
    float mStartPitch;                // guess
    cVector3 mStartCOI;               // guess
    int mUnknownCC;                   // guess
    float mUnknownD0;                 // guess
    float mUnknownD4;                 // guess
    float mUnknownD8;                 // guess
};

class cTSCameraMayaController : public cTSCameraMouseController {
public:
    cTSCameraMayaController();
    virtual ~cTSCameraMayaController();

    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);

    int mUnknownDC[5];  // guess
};

cTSCameraMayaController::~cTSCameraMayaController() {}
