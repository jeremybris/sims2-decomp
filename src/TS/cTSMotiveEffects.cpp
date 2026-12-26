// cTSMotiveEffects: how much each motive of one Sim weighs on its choices.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cPoint {  // guess
    cPoint() {}
    cPoint(float x, float y) : mX(x), mY(y) {}
    float mX;
    float mY;
};

class cITSPiecewiseFunction : public cIGZUnknown {
public:
    virtual void Reset();
    virtual void SetMaxPoints(long count);
    virtual void AddPoint(const cPoint& point);
};

class cITSMotiveCurve : public cIGZUnknown {  // guess
public:
    virtual cITSPiecewiseFunction* AsITSPiecewiseFunction();
    virtual void SetMotiveNumber(long number);
};

class cITSMotiveCurveSet : public cIGZUnknown {
public:
    virtual void SetUnknown03() = 0;
    virtual void SetUnknown04() = 0;
    virtual void SetUnknown05() = 0;
    virtual void SetUnknown06() = 0;
    virtual void SetUnknown07() = 0;
    virtual long GetCurveCount() = 0;
    virtual void SetUnknown09() = 0;
    virtual cITSMotiveCurve* GetCurve(long index) = 0;
};

class cTSMotiveCurveSet : public cITSMotiveCurveSet {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetUnknown03();
    virtual void SetUnknown04();
    virtual void SetUnknown05();
    virtual void SetUnknown06();
    virtual void SetUnknown07();
    virtual long GetCurveCount();
    virtual void SetUnknown09();
    virtual cITSMotiveCurve* GetCurve(long index);
    virtual ~cTSMotiveCurveSet();

    uint32 mCurves[3];  // guess
    uint32 mRefCount;   // guess
};

template <int kCount>
class cTSMotiveCurveArray : public cTSMotiveCurveSet {
public:
    virtual ~cTSMotiveCurveArray() {}
};

class cITSMotives : public cIGZUnknown {  // guess
};

class cITSPerson : public cIGZUnknown {
public:
    virtual void PersonUnknown03();
    virtual void PersonUnknown04();
    virtual void PersonUnknown05();
    virtual void PersonUnknown06();
    virtual void PersonUnknown07();
    virtual void PersonUnknown08();
    virtual void PersonUnknown09();
    virtual void PersonUnknown10();
    virtual void PersonUnknown11();
    virtual void PersonUnknown12();
    virtual void PersonUnknown13();
    virtual void PersonUnknown14();
    virtual void PersonUnknown15();
    virtual void PersonUnknown16();
    virtual cITSMotives* GetMotives();  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSMotiveEffects : public cIGZUnknown {
public:
    virtual void EffectsUnknown03() = 0;
    virtual bool Init(cITSPerson* person) = 0;
    virtual bool Shutdown() = 0;
};

class cTSMotiveEffects : public cTSMotiveCurveArray<16>, public cITSMotiveEffects {
public:
    cTSMotiveEffects();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void EffectsUnknown03();
    virtual bool Init(cITSPerson* person);
    virtual bool Shutdown();
    virtual ~cTSMotiveEffects() {}

    cRefHolder<cITSPerson> mPerson;    // guess
    cRefHolder<cITSMotives> mMotives;  // guess
};

cTSMotiveEffects::cTSMotiveEffects() {}  // guess

bool cTSMotiveEffects::QueryInterface(uint32 id, void** out) {
    if (id != 0x9bf16bf3) return cTSMotiveCurveSet::QueryInterface(id, out);
    *out = static_cast<cITSMotiveEffects*>(this);
    AddRef();
    return true;
}

bool cTSMotiveEffects::Init(cITSPerson* person) {
    if (!person) return false;
    mPerson = person;
    mMotives = person->GetMotives();
    cPoint low(-100.0f, -100.0f);
    cPoint high(100.0f, 100.0f);
    for (int i = 0; i < GetCurveCount(); i++) {
        GetCurve(i)->SetMotiveNumber(i);
        GetCurve(i)->AsITSPiecewiseFunction()->SetMaxPoints(0x20);
        GetCurve(i)->AsITSPiecewiseFunction()->AddPoint(low);
        GetCurve(i)->AsITSPiecewiseFunction()->AddPoint(high);
    }
    return true;
}

bool cTSMotiveEffects::Shutdown() {
    mPerson = 0;
    mMotives = 0;
    return true;
}
