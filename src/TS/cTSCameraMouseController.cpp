#include <cfloat>
#include <cmath>

#include "IGZUnknown.h"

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

struct cBoundingBox {  // guess
    cBoundingBox() : mMin(FLT_MAX, FLT_MAX, FLT_MAX), mMax(-FLT_MAX, -FLT_MAX, -FLT_MAX) {}

    bool IsEmpty() const { return mMin.x > mMax.x || mMin.y > mMax.y || mMin.z > mMax.z; }
    cVector3 Size() const { return mMax - mMin; }
    cVector3 Center() const { return mMin + Size() * 0.5f; }

    cVector3 mMin;
    cVector3 mMax;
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

void GetNodeBounds(cBoundingBox* box, uint32 flags, nGZSceneGraph::cIViewerRefNode* node,
                   nGZSceneGraph::cIViewerRefNode* relativeTo);  // guess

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
    virtual ~cTSCameraMouseController() {}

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

void cTSCameraMouseController::Reset() {
    mYaw = 1.275f;
    mPitch = 0.145f;
    mUnknownB4 = 1.0f;
    mUnknown88 = 0.0001f;
    mUnknown8C = 0.01f;
    mUnknown84 = 5;
}

// Not matching yet
cTSCameraMouseController::cTSCameraMouseController()
    : mUnknown84(10),
      mUnknown88(0.0f),
      mUnknown8C(0.0f),

      mUnknownD0(60.0f),
      mUnknownD4(1.0f),
      mUnknownD8(100.0f) {
    Reset();
}

void cTSCameraMouseController::OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer) {
    ResetCameraCOIOffset(viewer);
    if (viewer) {
        mPitch = 35.0f * (3.14159265f / 180.0f) / 3.14159265f;
        mYaw = 205.0f * (3.14159265f / 180.0f) / 3.14159265f;
    }
}

void cTSCameraMouseController::SetDesiredObjectPosition(const cVector3& position) {
    mObjectPosition.Set(position);
}

void cTSCameraMouseController::SetObjectPosition(const cVector3& position) {
    mObjectPosition.SetPrevious(position);
    mObjectPosition.Set(position);
}

void cTSCameraMouseController::SetStartPosition(const cVector3& direction, const cVector3& coi) {
    float length = (float)sqrt((double)(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z));
    cVector3 n(0.0f, 1.0f, 0.0f);
    if (length > 1e-8) {
        float inverse = 1.0f / length;
        n = cVector3(-(direction.x * inverse), -(direction.y * inverse), -(direction.z * inverse));
    }
    float pitch = -(float)asin((double)n.z) / 3.14159265f;
    mPitch = pitch;
    float yaw = -(float)atan2((double)-n.x, (double)n.y) / 3.14159265f;
    mYaw = yaw;
    mCOI = coi;
    mCOI.y += (float)sqrt((double)(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z));
    mStartYaw = yaw;
    mStartPitch = pitch;
    mStartCOI = mCOI;
}

cVector3 cTSCameraMouseController::ObjectPosition() {
    return mObjectPosition.Get();
}

void cTSCameraMouseController::SetCOIOffset(const cVector3& offset) {
    mCOIOffset = offset;
}

void cTSCameraMouseController::SetCOI(const cVector3& coi) {
    mCOI = coi;
}

// Not matching yet
void cTSCameraMouseController::ResetCameraCOIOffset(nGZSceneGraph::cIViewerRefNode* viewer) {
    if (viewer) {
        while (viewer->GetParent()) viewer = viewer->GetParent();
        cBoundingBox box;
        GetNodeBounds(&box, 0x1f, viewer, viewer);
        cVector3 center(0.0f, 0.0f, 0.0f);
        cVector3 size(1.0f, 1.0f, 1.0f);
        if (!box.IsEmpty()) {
            size = box.Size();
            center = box.Center();
        }
        SetObjectPosition(center);
        float length = (float)sqrt((double)(size.x * size.x + size.y * size.y + size.z * size.z));
        mCOI = cVector3(0.0f, (float)(length * 1.1), 0.0f);
    }
}
