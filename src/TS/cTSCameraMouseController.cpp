#include <cmath>

struct cVector3 {  // guess
    float x, y, z;
};

// The game's virtual base chain is not needed by the functions below.
class cTSCameraGenericController {
public:
    int mUnknown04[21];  // guess
    cVector3 mCOIOffset;  // guess
    cVector3 mCOI;  // guess
    int mUnknown70[8];  // guess
    cVector3 mObjectPosition;  // guess
    cVector3 mDesiredObjectPosition;  // guess
    bool mbPositionSet;  // guess
    float mYaw;  // guess
    float mPitch;  // guess
    int mUnknownb4;  // guess
    float mStartYaw;  // guess
    float mStartPitch;  // guess
    cVector3 mStartCOI;  // guess
};

class cTSCameraMouseController : public cTSCameraGenericController {
public:
    virtual void Controller00();  // guess
    virtual void Controller01();  // guess
    virtual void Controller02();  // guess
    virtual void SetDesiredObjectPosition(const cVector3& position);  // guess
    virtual void SetObjectPosition(const cVector3& position);  // guess
    virtual void SetStartPosition(const cVector3& direction, const cVector3& coi);  // guess
    virtual cVector3 ObjectPosition();  // guess
    virtual void SetCOIOffset(const cVector3& offset);  // guess
    virtual void SetCOI(const cVector3& coi);  // guess
};

void cTSCameraMouseController::SetDesiredObjectPosition(const cVector3& position) {
    cVector3 p = position;
    mDesiredObjectPosition = p;
    if (!mbPositionSet) {
        mObjectPosition = p;
        mbPositionSet = true;
    }
}

// Not matching yet
void cTSCameraMouseController::SetObjectPosition(const cVector3& position) {
    mObjectPosition = position;
    cTSCameraMouseController::SetDesiredObjectPosition(position);
}

// Not matching yet
void cTSCameraMouseController::SetStartPosition(const cVector3& direction, const cVector3& coi) {
    float length = (float)sqrt((double)(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z));
    cVector3 n;
    n.x = 0.0f;
    n.z = 0.0f;
    n.y = 1.0f;
    if (length > 1e-8) {
        float inverse = 1.0f / length;
        n.x = -(direction.x * inverse);
        n.y = -(direction.y * inverse);
        n.z = -(direction.z * inverse);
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
    return mObjectPosition;
}

void cTSCameraMouseController::SetCOIOffset(const cVector3& offset) {
    mCOIOffset = offset;
}

void cTSCameraMouseController::SetCOI(const cVector3& coi) {
    mCOI = coi;
}
