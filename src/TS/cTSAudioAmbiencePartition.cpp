// cTSAudioAmbienceScenePartition: the ambience scene nodes of one part of the world.
#include <math.h>
#include <list>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess (nGZNumerics::cVector<3>)
    cVector3() {}
    float x, y, z;  // guess
};

inline float Length(const cVector3& v) {  // guess
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

inline float Distance(cVector3 a, const cVector3& b) {  // guess
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return Length(a);
}

inline cVector3 operator+(cVector3 a, const cVector3& b) {  // guess
    cVector3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}

inline cVector3 operator*(const cVector3& v, float scale) {  // guess
    cVector3 result;
    result.x = v.x * scale;
    result.y = v.y * scale;
    result.z = v.z * scale;
    return result;
}

struct cBoundsPoint {  // guess
    cBoundsPoint(const cVector3& v) : x(v.x), y(v.y), z(v.z) {}
    float x, y, z;  // guess
};

class cAmbienceBounds {  // guess
public:
    bool Contains(const cBoundsPoint& point);  // guess

    float mData[6];  // guess
};

class cITSAudioAmbienceSceneNode : public cIGZUnknown {
public:
    virtual uint32 GetType();                            // guess
    virtual uint32 GetSubType();                         // guess
    virtual void Node14();
    virtual const cVector3& GetPosition();               // guess
    virtual void SetPosition(const cVector3& position);  // guess
};

class cITSAudioAmbienceScenePartition : public cIGZUnknown {
public:
    virtual bool IsIncluded(const cVector3& point) = 0;  // guess
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool merge) = 0;  // guess
    virtual bool HasNodeType(uint32 types) = 0;  // guess
    virtual bool HasNodeSubType(uint32 types) = 0;  // guess
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node) = 0;  // guess
    virtual void Clear() = 0;  // guess
    virtual cVector3 GetPosition() = 0;      // guess
    virtual void Partition10() = 0;          // guess
    virtual void Partition11() = 0;          // guess
};

class cTSAudioAmbienceScenePartition : public cITSAudioAmbienceScenePartition {
public:
    cTSAudioAmbienceScenePartition();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsIncluded(const cVector3& point);  // guess
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool merge);  // guess
    virtual bool HasNodeType(uint32 types);  // guess
    virtual bool HasNodeSubType(uint32 types);  // guess
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node);  // guess
    virtual void Clear();  // guess
    virtual cVector3 GetPosition();  // guess
    virtual void Partition10();
    virtual void Partition11();
    virtual ~cTSAudioAmbienceScenePartition();

    cITSAudioAmbienceSceneNode* FindExistingNodeType(uint32 type);  // guess

    uint32 mRefCount;                              // guess
    cVector3 mPosition;                            // guess
    float mRadius;                                 // guess
    cAmbienceBounds mBounds;                       // guess
    std::list<cITSAudioAmbienceSceneNode*> mNodes;  // guess
    uint32 mTypes;                                 // guess
    uint32 mSubTypes;                              // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSAudioAmbienceScenePartition::cTSAudioAmbienceScenePartition() {}

bool cTSAudioAmbienceScenePartition::IsIncluded(const cVector3& point) {
    if (Distance(mPosition, point) > mRadius) return false;
    return mBounds.Contains(point);
}

void cTSAudioAmbienceScenePartition::AddNode(cITSAudioAmbienceSceneNode* node, bool merge) {
    if (merge) {
        cITSAudioAmbienceSceneNode* existing = FindExistingNodeType(node->GetType());
        if (existing) {
            cVector3 middle;
            middle = (node->GetPosition() + existing->GetPosition()) * 0.5f;
            existing->SetPosition(middle);
            return;
        }
    }
    mTypes |= node->GetType();
    mSubTypes |= node->GetSubType();
    node->AddRef();
    mNodes.push_back(node);
}

bool cTSAudioAmbienceScenePartition::HasNodeType(uint32 types) {
    return (mTypes & types) == types;
}

bool cTSAudioAmbienceScenePartition::HasNodeSubType(uint32 types) {
    return (mSubTypes & types) == types;
}

void cTSAudioAmbienceScenePartition::RemoveNode(cITSAudioAmbienceSceneNode* node) {
    for (std::list<cITSAudioAmbienceSceneNode*>::iterator it = mNodes.begin(), end = mNodes.end(); it != end; ++it) {
        if (*it == node) {
            mNodes.erase(it);
            node->Release();
            break;
        }
    }
}

void cTSAudioAmbienceScenePartition::Clear() {
    while (!mNodes.empty()) {
        cITSAudioAmbienceSceneNode* node = mNodes.back();
        mNodes.pop_back();
        node->Release();
    }
}
