#include "IGZUnknown.h"

struct cVector3 {  // guess
    float x, y, z;
};

struct cQuaternion {  // guess
    cQuaternion() {}
    cQuaternion(float x, float y, float z, float w) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
        v[3] = w;
    }
    cQuaternion operator-() const { return cQuaternion(-v[0], -v[1], -v[2], -v[3]); }

    float v[4];
};

float Dot(const cQuaternion& a, const cQuaternion& b);  // guess

template <class T>
struct cSmoothedValue {  // guess
    T mPrevious;
    T mCurrent;
    bool mbSet;

    void Set(T value) {
        mCurrent = value;
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    T Get() const { return mPrevious; }
    void Commit() { mPrevious = mCurrent; }
};

namespace nGZGraphic4 {
struct cMouseEvent {
    cMouseEvent() {}
    virtual ~cMouseEvent() {}

    uint32 mType;   // guess
    int mX;         // guess
    int mY;         // guess
    uint32 mUnknown10[4];  // guess
};
}

namespace nGZSceneGraph {
class cIViewerRefNode;
}

namespace nGZEvent {
class cIInputDeviceMap;
struct cIEventHeader {  // guess
    virtual void Header00();  // guess
    virtual void Header01();  // guess
    virtual void Header02();  // guess
    virtual void Header03();  // guess
    virtual void Header04();  // guess
    virtual void Header05();  // guess
    virtual void GetMouseEvent(nGZGraphic4::cMouseEvent* event) const;  // guess
};
struct cInputEventHeader : cIEventHeader {  // guess
    uint32 mAction;  // guess
};
struct cQuaternionEventHeader : cIEventHeader {  // guess
    cQuaternion mOrientation;
};
struct cPositionEventHeader : cIEventHeader {  // guess
    cVector3 mPosition;
};
struct cAttributeIDList {  // guess
    uint32 mUnknown[3];
};
struct cAttributeInfo {  // guess
    uint32 mUnknown[4];
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void HandleNotification(unsigned long, unsigned long, const cIEventHeader&, cIAbstractBehaviorType*) = 0;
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

struct cGZMessage;
class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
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
    virtual void HandleNotification(unsigned long, unsigned long, const cIEventHeader&, cIAbstractBehaviorType*);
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
    virtual bool DoMessage(cIGZMessage2* message);

    virtual void Controller00();  // guess
    virtual void Controller01();  // guess
    virtual void Controller02();  // guess

    int mUnknown08[20];  // guess
};

class cITSCameraSmoothFirstPersonController : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void First15() = 0;  // guess
    virtual void First16() = 0;  // guess
    virtual void First17() = 0;  // guess
    virtual void First18() = 0;  // guess
    virtual void First19() = 0;  // guess
    virtual void First20() = 0;  // guess
    virtual void First21() = 0;  // guess
    virtual void First22() = 0;  // guess
    virtual void First23() = 0;  // guess
    virtual void First24() = 0;  // guess
    virtual void First25() = 0;  // guess
    virtual void First26() = 0;  // guess
    virtual void SetHeading(float heading) = 0;   // guess
    virtual void SetPitch(float pitch) = 0;       // guess
    virtual void UpdateMouseOrientation() = 0;    // guess
};

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message) = 0;
};

class cTSCameraSmoothFirstPersonController
    : public nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>,
      public cTSCameraGenericController,
      public cIGZMessageTarget {
public:
    virtual ~cTSCameraSmoothFirstPersonController();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(unsigned long type, unsigned long data, const nGZEvent::cIEventHeader& header,
                                    nGZEvent::cIAbstractBehaviorType* source);
    virtual bool HandleRequest(unsigned long type, unsigned long data, const nGZEvent::cIEventHeader& header);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Reset();
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);
    virtual bool DoMessage(cGZMessage& message);

    uint32 mUnknown64[82];  // guess
    cSmoothedValue<cVector3> mPosition;        // 0x1ac, guess
    uint32 mUnknown1c8[4];                     // guess
    cSmoothedValue<cQuaternion> mOrientation;  // 0x1d8, guess
    uint32 mUnknown1fc[27];                    // guess
    bool mbPositionChanged;                    // 0x268, guess
    bool mbOrientationChanged;                 // 0x269, guess
    uint32 mUnknown26c[6];                     // guess
    float mHeadingSensitivity;                 // 0x284, guess
    float mPitchSensitivity;                   // 0x288, guess
    int mLastMouseX;                           // 0x28c, guess
    int mLastMouseY;                           // 0x290, guess
    bool mbUnknown294[2];                      // guess
    bool mbMouseLookAt;                        // 0x296, guess
    uint32 mUnknown298;                        // guess
    long mMotion[3];                           // 0x29c, guess
    float mHeading;                            // 0x2a8, guess
    float mUnknown2ac;                         // guess
    float mPitch;                              // 0x2b0, guess
    uint32 mUnknown2b4[4];                     // guess
    bool mbUnknown2c4;                         // guess
    bool mbInModalDialog;                      // 0x2c5, guess
    bool mbMouseButton;                        // 0x2c6, guess
};

// Not matching yet
cTSCameraSmoothFirstPersonController::~cTSCameraSmoothFirstPersonController() {}

bool cTSCameraSmoothFirstPersonController::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xca124fa:
            *out = this;
            AddRef();
            return true;
        default:
            return cTSCameraGenericController::QueryInterface(id, out);
    }
}

uint32 cTSCameraSmoothFirstPersonController::AddRef() {
    return cTSCameraGenericController::AddRef();
}

uint32 cTSCameraSmoothFirstPersonController::Release() {
    return cTSCameraGenericController::Release();
}

void cTSCameraSmoothFirstPersonController::HandleNotification(unsigned long type, unsigned long data,
                                                              const nGZEvent::cIEventHeader& header,
                                                              nGZEvent::cIAbstractBehaviorType* source) {
    cAbstractBehaviorTypeT::HandleNotification(type, data, header, source);
    switch (type) {
        case 0x1b637482: {
            nGZGraphic4::cMouseEvent event;
            header.GetMouseEvent(&event);
            if (event.mType == 0xd && mbMouseLookAt && !mbInModalDialog) {
                float x = (float)event.mX;
                float y = (float)event.mY;
                if (x != (float)mLastMouseX || y != (float)mLastMouseY) {
                    float dx = x - (float)mLastMouseX;
                    float dy = y - (float)mLastMouseY;
                    mHeading -= dx * mHeadingSensitivity;
                    mPitch -= dy * mPitchSensitivity;
                    SetHeading(mHeading);
                    SetPitch(mPitch);
                    UpdateMouseOrientation();
                }
            }
            break;
        }
        case 0x1b637474:
            switch (static_cast<const nGZEvent::cInputEventHeader&>(header).mAction) {
                case 2:
                    mbMouseButton = false;
                    break;
                case 1:
                    mbMouseButton = true;
                    break;
            }
            break;
    }
}

// Not matching yet
bool cTSCameraSmoothFirstPersonController::HandleRequest(unsigned long type, unsigned long data,
                                                         const nGZEvent::cIEventHeader& header) {
    switch (type) {
        default:
            return cTSCameraGenericController::HandleRequest(type, data, header);
        case 0xccb772e6: {
            const nGZEvent::cQuaternionEventHeader& event =
                static_cast<const nGZEvent::cQuaternionEventHeader&>(header);
            cQuaternion previous = mOrientation.Get();
            cQuaternion orientation = event.mOrientation;
            mOrientation.Set(Dot(event.mOrientation, previous) >= 0.0f ? event.mOrientation : -orientation);
            mbOrientationChanged = true;
            return true;
        }
        case 0xbb661105:
            mPosition.Set(static_cast<const nGZEvent::cPositionEventHeader&>(header).mPosition);
            mbPositionChanged = true;
            return true;
    }
}

// Not matching yet
bool cTSCameraSmoothFirstPersonController::DoMessage(cGZMessage& message) {
    switch (message.mType) {
        case 0x62ba7b42:
            mbInModalDialog = true;
            break;
        case 0x62ba7b43:
            if (message.mData3 == 0) {
                mbInModalDialog = false;
                mMotion[0] = 0;
                mMotion[1] = 0;
                mMotion[2] = 0;
                mPosition.Commit();
                mOrientation.Commit();
            }
            break;
    }
    return true;
}
