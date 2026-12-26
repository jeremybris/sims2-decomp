// cTSMotiveCurve: a piecewise function that belongs to one motive.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cPoint {  // guess
    float mX;
    float mY;
};

struct cTSInterval {
    float mMin;  // guess
    float mMax;  // guess
};

class cITSPiecewiseFunction : public cIGZUnknown {
public:
    virtual void Reset() = 0;
    virtual void SetMaxPoints(long count) = 0;
    virtual void AddPoint(const cPoint& point) = 0;
    virtual void AddPointsFromText(const char* text) = 0;
    virtual long GetType() = 0;
    virtual float GetValue(float x) = 0;
    virtual long NumPoints() = 0;
    virtual cPoint Point(uint32 index) = 0;
    virtual cTSInterval GetDomain() = 0;
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual cTSInterval GetRange() = 0;
    virtual cTSInterval GetRange(const cTSInterval& domain) = 0;
};

class cTSPiecewiseFunction : public cITSPiecewiseFunction {
public:
    cTSPiecewiseFunction();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Reset();
    virtual void SetMaxPoints(long count);
    virtual void AddPoint(const cPoint& point);
    virtual void AddPointsFromText(const char* text);
    virtual long GetType();
    virtual float GetValue(float x);
    virtual long NumPoints();
    virtual cPoint Point(uint32 index);
    virtual cTSInterval GetDomain();
    virtual cTSInterval GetRange();
    virtual cTSInterval GetRange(const cTSInterval& domain);
    virtual ~cTSPiecewiseFunction();
    virtual uint32 RemoveRef();

    uint32 mRefCount;                 // guess
    std::vector<cPoint> mPoints;      // guess
    std::vector<float> mReciprocals;  // guess
    long mMaxPoints;                  // guess
};

class cITSMotiveCurve : public cIGZUnknown {
public:
    virtual cITSPiecewiseFunction* AsITSPiecewiseFunction() = 0;
    virtual long GetMotiveNumber() = 0;
    virtual void SetMotiveNumber(long number) = 0;
};

class cTSMotiveCurve : public cTSPiecewiseFunction, public cITSMotiveCurve {
public:
    cTSMotiveCurve();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual float GetValue(float x);
    virtual ~cTSMotiveCurve() {}
    virtual cITSPiecewiseFunction* AsITSPiecewiseFunction();
    virtual long GetMotiveNumber();
    virtual void SetMotiveNumber(long number);

    long mMotiveNumber;  // guess
};

cTSMotiveCurve::cTSMotiveCurve() {}  // guess

bool cTSMotiveCurve::QueryInterface(uint32 id, void** out) {
    if (id != 0x7bcdf303) return cTSPiecewiseFunction::QueryInterface(id, out);
    *out = static_cast<cITSMotiveCurve*>(this);
    AddRef();
    return true;
}

float cTSMotiveCurve::GetValue(float x) {
    return cTSPiecewiseFunction::GetValue(x);
}
