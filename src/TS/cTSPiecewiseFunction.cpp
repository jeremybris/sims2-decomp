// cTSPiecewiseFunction: a function made of straight segments between points.
#include <stdio.h>
#include <algorithm>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cPoint {  // guess
    cPoint() {}
    cPoint(float x, float y) : mX(x), mY(y) {}
    float mX;
    float mY;
};

struct cTSInterval {
    cTSInterval(float min, float max) : mMin(min), mMax(max) {}
    bool IsEmpty() const { return mMin > mMax; }  // guess
    void Include(float value) {                   // guess
        if (IsEmpty()) {
            mMin = value;
            mMax = value;
        } else if (mMin > value) {
            mMin = value;
        } else if (value > mMax) {
            mMax = value;
        }
    }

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

    void AddPoint(const cPoint& point, bool update);  // guess
    void Optimize();                                  // guess
    void UpdateReciprocals();                         // guess

    uint32 mRefCount;                  // guess
    std::vector<cPoint> mPoints;       // guess
    std::vector<float> mReciprocals;   // guess
    long mMaxPoints;                   // guess
};

cTSPiecewiseFunction::cTSPiecewiseFunction() {}

bool cTSPiecewiseFunction::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
        case 0x1b5a2143:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

void cTSPiecewiseFunction::Reset() {
    mPoints.clear();
    mReciprocals.clear();
}

void cTSPiecewiseFunction::SetMaxPoints(long count) {
    Reset();
    mMaxPoints = count;
    if (count > 0) {
        mPoints.reserve(count);
        mReciprocals.reserve(count - 1);
    }
}

void cTSPiecewiseFunction::AddPoint(const cPoint& point) {
    AddPoint(point, true);
}

void cTSPiecewiseFunction::AddPointsFromText(const char* text) {
    for (;;) {
        while (*text && *text != '(') text++;
        int length = 0;
        while (text[length] && text[length] != ')') length++;
        if (!length || !text[length]) break;
        length++;
        char buffer[256];
        std::copy_n(text, length, buffer);
        buffer[length] = 0;
        float x, y;
        if (sscanf(buffer, "(%f;%f)", &x, &y) == 2) AddPoint(cPoint(x, y), false);
        text += length;
    }
    Optimize();
    UpdateReciprocals();
}

long cTSPiecewiseFunction::GetType() {
    if (mPoints.empty()) return 0;
    int count = mPoints.size();
    long type = 1;
    if (count == 1) return type;
    for (int i = 0; i < count - 1; i++) {
        float first = mPoints[i].mY;
        float second = mPoints[i + 1].mY;
        if (second > first) {
            if (type == 3) return 4;
            type = 2;
        } else if (first > second) {
            if (type == 2) return 4;
            type = 3;
        }
    }
    return type;
}

// Not matching yet
float cTSPiecewiseFunction::GetValue(float x) {
    if (mPoints.empty()) return 0.0f;
    int last = mPoints.size() - 1;
    int i;
    float offset;
    for (i = last; i >= 0; i--) {
        offset = x - mPoints[i].mX;
        if (offset > 0.0f) break;
    }
    if (i == last) return mPoints[i].mY;
    if (i == -1) return mPoints[0].mY;
    return offset * mReciprocals[i] * (mPoints[i + 1].mY - mPoints[i].mY) + mPoints[i].mY;
}

long cTSPiecewiseFunction::NumPoints() {
    return mPoints.size();
}

cPoint cTSPiecewiseFunction::Point(uint32 index) {
    if (index >= mPoints.size()) return cPoint(0.0f, 0.0f);
    return mPoints[index];
}

// Not matching yet
cTSInterval cTSPiecewiseFunction::GetDomain() {
    if (mPoints.empty()) return cTSInterval(1.0f, 0.0f);
    return cTSInterval(std::min(mPoints.back().mX, mPoints.front().mX),
                       std::max(mPoints.front().mX, mPoints.back().mX));
}

// Not matching yet
cTSInterval cTSPiecewiseFunction::GetRange(const cTSInterval& domain) {
    if (mPoints.empty()) return cTSInterval(1.0f, 0.0f);
    float low = GetValue(domain.mMin);
    float high = GetValue(domain.mMax);
    cTSInterval range(1.0f, 0.0f);
    range.Include(low);
    range.Include(high);
    int count = mPoints.size();
    int last = count - 1;
    int first;
    for (first = 0; first < count; first++) {
        if (mPoints[first].mX > domain.mMin) break;
    }
    for (int i = 0; i < count; i++) {
        if (mPoints[i].mX > domain.mMax) {
            last = i - 1;
            break;
        }
    }
    for (int j = first; j <= last; j++) range.Include(mPoints[j].mY);
    return range;
}

cTSInterval cTSPiecewiseFunction::GetRange() {
    cTSInterval range(1.0f, 0.0f);
    int count = mPoints.size();
    for (int i = 0; i < count; i++) range.Include(mPoints[i].mY);
    return range;
}

uint32 cTSPiecewiseFunction::RemoveRef() {
    if (mRefCount <= 1) return 0;
    return --mRefCount;
}
