#include <math.h>
#include <algorithm>
#include <vector>
#include "IGZUnknown.h"


struct cVector3 {  // guess
    cVector3() {}
    float v[3];

    cVector3 operator*(float scale) const {
        cVector3 r;
        for (int i = 0; i < 3; i++) r.v[i] = v[i] * scale;
        return r;
    }
    cVector3& operator+=(const cVector3& other) {
        for (int i = 0; i < 3; i++) v[i] += other.v[i];
        return *this;
    }
    float Length() const { return (float)sqrt((double)(v[0] * v[0] + v[1] * v[1] + v[2] * v[2])); }
};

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
    void CopyFrom(const cSmoothedValue& other) {
        SetPrevious(other.mPrevious);
        Set(other.mCurrent);
    }
    void SetPrevious(T value) { mPrevious = value; }
    void Commit() { mPrevious = mCurrent; }
    T Get() const { return mPrevious; }
};

struct cSmoothedAngle {  // guess
    float mPrevious;
    float mCurrent;
    bool mbSet;

    void Set(float value) {
        float wrapped = value;
        while (wrapped < 0.0f) wrapped += 6.2831855f;
        while (wrapped >= 6.2831855f) wrapped -= 6.2831855f;
        mCurrent = wrapped;
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    void CopyFrom(const cSmoothedAngle& other) {
        mPrevious = other.mPrevious;
        Set(other.mCurrent);
    }
    void Commit() { mPrevious = mCurrent; }
};

class cTSWantMessage {
public:
    cTSWantMessage();
    static void* operator new(size_t size);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess

    uint32 mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual bool Post(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

class cCameraMessageHolder {  // guess
public:
    cCameraMessageHolder(cTSWantMessage* message) : mPtr(message) {
        if (mPtr) mPtr->AddRef();
    }
    ~cCameraMessageHolder() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    operator cTSWantMessage*() const { return mPtr; }

    cTSWantMessage* mPtr;
};

// Virtual bases, in virtual base table order.
class cCameraBase2 {  // guess
public:
    virtual void Base2_00();
};
class cCameraBase3 {  // guess
public:
    virtual void Base3_00();
};
class cCameraBase4 {  // guess
public:
    virtual void Base4_00();
};
class cCameraBehavior {  // guess
public:
    virtual void SetField04Changed(uint32 value);  // guess
    virtual void Behavior01();
    virtual void Behavior02();
    virtual void Behavior03();
    virtual void Behavior04();
    virtual void SetMode(uint32 value);  // guess
    virtual void Behavior06();
    virtual void Behavior07();
    virtual void Behavior08();
    virtual void Behavior09();
    virtual void Behavior10();
    virtual void SetZoom(uint32 value);  // guess
};

class cITSCameraNode : public virtual cIGZUnknown {  // guess
public:
    virtual void Node00();
};

class cTSCameraGenericController : public virtual cIGZUnknown,
                                   public virtual cCameraBase2,
                                   public virtual cCameraBase3,
                                   public virtual cCameraBase4,
                                   public virtual cCameraBehavior {
public:
    virtual void Controller00();
    virtual void Controller01();
    virtual void Controller02();
    virtual void SetSubjectPosition(const cVector3& position) = 0;  // guess
    virtual void UpdateSubjectMotion(uint32 time, void* viewer) = 0;
    virtual void CommitSmoothing() = 0;  // guess
    virtual void SaveCameraPosition(int index) = 0;
    virtual void RestoreCameraPosition(int index) = 0;
    virtual void MatchThisControllerWith(cITSCameraNode* other) = 0;
    virtual void ZoomInterpolationParamsFromDistanceAlongCurve(unsigned long* low, unsigned long* high,
                                                               float* t, float distance) = 0;
    virtual float ClampDistanceAlongCurve(float distance) = 0;  // guess

    char mUnknown08[0x58 - 0x08];  // guess
};

struct cGZMessage {
    uint32 mType;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message) = 0;
};

struct tSavedCameraPosition {  // guess
    bool mbValid;
    uint32 mMode;
    bool mbFlag08;
    float mDistance;
    uint32 mZoom;
    bool mbFlag14;
    float mHeading;
    float mValue1C;
    float mValue20;
    float mValue24;
    float mValue28;
    cVector3 mSubject;
    uint32 mUnknown38[2];
};

class cTSCameraSmoothSims1Controller;

class cCameraControllerRef {  // guess
public:
    cCameraControllerRef() : mPtr(0) {}
    ~cCameraControllerRef();
    cTSCameraSmoothSims1Controller* mPtr;
};

class cTSCameraSmoothSims1Controller : public cTSCameraGenericController, public cIGZMessageTarget {
public:
    virtual void SetSubjectPosition(const cVector3& position);
    virtual void UpdateSubjectMotion(uint32 time, void* viewer);
    virtual void CommitSmoothing();
    virtual void SaveCameraPosition(int index);
    virtual void RestoreCameraPosition(int index);
    virtual void MatchThisControllerWith(cITSCameraNode* other);
    virtual void ZoomInterpolationParamsFromDistanceAlongCurve(unsigned long* low, unsigned long* high,
                                                               float* t, float distance);
    virtual float ClampDistanceAlongCurve(float distance);
    virtual bool DoMessage(cGZMessage& message);

    // Offsets are absolute within the object.
    uint32 mUnknown5C[3];  // guess
    uint32 mMode;  // guess
    float mDistance;  // guess
    std::vector<float> mZoomDistances;  // guess
    uint32 mUnknown7C[18];  // guess
    cSmoothedAngle mHeading;  // guess
    uint32 mUnknownD0[4];  // guess
    cSmoothedValue<float> mZoomDistance;  // guess
    uint32 mUnknownEC[4];  // guess
    cSmoothedValue<float> mSmoothedFC;  // guess
    uint32 mUnknown108[4];  // guess
    cSmoothedValue<float> mSmoothed118;  // guess
    uint32 mUnknown124[4];  // guess
    cSmoothedValue<float> mSmoothed134;  // guess
    uint32 mUnknown140[4];  // guess
    cSmoothedValue<float> mSmoothed150;  // guess
    uint32 mUnknown15C[4];  // guess
    cSmoothedValue<cVector3> mSubject;  // guess
    uint32 mUnknown188[7];  // guess
    uint32 mZoom;  // guess
    cVector3 mVelocity;  // guess
    uint32 mMotionTime;  // guess
    uint32 mUnknown1B8[13];  // guess
    uint32 mMatch1EC[5];  // guess
    bool mbFlag200;  // guess
    bool mbFlag201;  // guess
    bool mbUnknown202[4];  // guess
    bool mbMessageFlag;  // guess (0x206)
    uint32 mUnknown208[30];  // guess
    tSavedCameraPosition mSaved[7];  // guess
};

inline cCameraControllerRef::~cCameraControllerRef() {
    if (mPtr) static_cast<cTSCameraGenericController*>(mPtr)->Release();
}

struct cMatchData {  // guess
    uint32 mData[5];
};

void cTSCameraSmoothSims1Controller::SetSubjectPosition(const cVector3& position) {
    mSubject.Set(position);
}

// Not matching yet.
void cTSCameraSmoothSims1Controller::UpdateSubjectMotion(uint32 time, void* viewer) {
    if (mVelocity.Length() > 0.001f) {
        cVector3 velocity = mVelocity;
        cVector3 position = mSubject.mPrevious;
        position += velocity * (float)mMotionTime;
        SetSubjectPosition(position);
    } else {
        cVector3 position = mSubject.mCurrent;
        SetSubjectPosition(position);
    }
}

// Not matching yet.
void cTSCameraSmoothSims1Controller::CommitSmoothing() {
    mHeading.Commit();
    mZoomDistance.Commit();
    mSmoothedFC.Commit();
    mSmoothed118.Commit();
    mSmoothed134.Commit();
    mSmoothed150.Commit();
    mSubject.Commit();
}

void cTSCameraSmoothSims1Controller::SaveCameraPosition(int index) {
    if (index < 0 || index > 6) return;
    tSavedCameraPosition& saved = mSaved[index];
    saved.mbValid = true;
    saved.mMode = mMode;
    saved.mbFlag08 = mbFlag200;
    saved.mDistance = mZoomDistance.mPrevious;
    saved.mZoom = mZoom;
    saved.mbFlag14 = mbFlag201;
    saved.mHeading = mHeading.mPrevious;
    saved.mValue1C = mSmoothedFC.mPrevious;
    saved.mValue20 = mSmoothed118.mPrevious;
    saved.mValue24 = mSmoothed134.mPrevious;
    saved.mValue28 = mSmoothed150.mPrevious;
    saved.mSubject = mSubject.Get();
    cCameraMessageHolder message(new cTSWantMessage);
    message->SetType(0xed5059d3);
    GetMessageServer()->Post(message);
}

void cTSCameraSmoothSims1Controller::RestoreCameraPosition(int index) {
    if (index < 0 || index > 6) return;
    tSavedCameraPosition& saved = mSaved[index];
    if (!saved.mbValid) return;
    SetMode(saved.mMode);
    mbFlag200 = saved.mbFlag08;
    float distance = ClampDistanceAlongCurve(saved.mDistance);
    mDistance = distance;
    SetZoom(saved.mZoom);
    mbFlag201 = saved.mbFlag14;
    mHeading.Set(saved.mHeading);
    mSmoothedFC.Set(saved.mValue1C);
    mSmoothed118.Set(saved.mValue20);
    mSmoothed134.Set(saved.mValue24);
    mSmoothed150.Set(saved.mValue28);
    mZoomDistance.Set(distance);
    SetSubjectPosition(saved.mSubject);
    SetField04Changed(0);
}

// Not matching yet.
void cTSCameraSmoothSims1Controller::MatchThisControllerWith(cITSCameraNode* node) {
    cCameraControllerRef other;
    node->QueryInterface(0x4ddffa06, (void**)&other.mPtr);
    if (other.mPtr) {
        *(cMatchData*)mMatch1EC = *(cMatchData*)other.mPtr->mMatch1EC;
        mHeading.CopyFrom(other.mPtr->mHeading);
        mZoomDistance.CopyFrom(other.mPtr->mZoomDistance);
        mSmoothedFC.CopyFrom(other.mPtr->mSmoothedFC);
        mSmoothed118.CopyFrom(other.mPtr->mSmoothed118);
        mSmoothed134.CopyFrom(other.mPtr->mSmoothed134);
        mSmoothed150.CopyFrom(other.mPtr->mSmoothed150);
        mSubject.CopyFrom(other.mPtr->mSubject);
    }
}

// Not matching yet.
void cTSCameraSmoothSims1Controller::ZoomInterpolationParamsFromDistanceAlongCurve(
    unsigned long* low, unsigned long* high, float* t, float distance) {
    unsigned long lowIndex;
    unsigned long highIndex;
    float fraction;
    unsigned long count = mZoomDistances.size();
    if (count < 2) {
        lowIndex = 0;
        highIndex = 0;
        fraction = 0.0f;
    } else {
        unsigned long i;
        for (i = 0; i < count; i++) {
            if (distance >= mZoomDistances[i]) break;
        }
        lowIndex = i ? i - 1 : i;
        highIndex = lowIndex + 1 < count ? lowIndex + 1 : count - 1;
        fraction = (mZoomDistances[lowIndex] - distance)
                 / (mZoomDistances[lowIndex] - mZoomDistances[highIndex]);
        fraction = 0.0f > fraction ? 0.0f : fraction;
        fraction = 1.0f < fraction ? 1.0f : fraction;
    }
    *low = lowIndex;
    *high = highIndex;
    *t = fraction;
}

float cTSCameraSmoothSims1Controller::ClampDistanceAlongCurve(float distance) {
    float farthest = mZoomDistances[mZoomDistances.size() - 1];
    float nearest = mZoomDistances[0];
    float clamped = farthest > distance ? farthest : distance;
    return nearest < clamped ? nearest : clamped;
}

bool cTSCameraSmoothSims1Controller::DoMessage(cGZMessage& message) {
    switch (message.mType) {
        case 0x62ba7b42:
            mbMessageFlag = true;
            break;
        case 0x62ba7b43:
            mbMessageFlag = false;
            break;
    }
    return true;
}
