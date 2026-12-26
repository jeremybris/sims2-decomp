// cTSMotiveCurveSet: the curves that weigh each motive, read from a string set resource.
#include <stdio.h>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {  // guess
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03();
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
};

class cITSStringSet : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResource* AsPersistResource();  // guess
    virtual void Set04();
    virtual long GetCount(long language);  // guess
    virtual void Set06();
    virtual void GetString(cIGZString& text, long index, long language);  // guess
};

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 a, uint32 b);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cITSObjectFileRefs : public cIGZUnknown {  // guess
public:
    virtual void Refs03();
    virtual void Refs04();
    virtual void Refs05();
    virtual void Refs06();
    virtual void Refs07();
    virtual void Refs08();
    virtual void Refs09();
    virtual void Refs10();
    virtual uint32 GetGroup();  // guess
};

// Owning pointer whose AsPPObj releases first.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 type);
    bool Load();  // guess

    uint32 mUnknown20[5];  // guess
};

struct cPoint {  // guess
    float x;
    float y;
};

class cITSPiecewiseFunction : public cIGZUnknown {
public:
    virtual void Reset();
    virtual void SetMaxPoints(long count);
    virtual void AddPoint(const cPoint& point);
    virtual void AddPointsFromText(const char* text);
};

class cITSMotiveCurve : public cIGZUnknown {  // guess
public:
    virtual cITSPiecewiseFunction* GetFunction();  // guess
    virtual void Curve04();
    virtual long GetMotive();           // guess
    virtual float GetValue(float x);  // guess
};

class cTSPiecewiseFunction : public cITSPiecewiseFunction {
public:
    uint32 mRefCount;                  // guess
    std::vector<cPoint> mPoints;       // guess
    std::vector<float> mReciprocals;   // guess
    long mMaxPoints;                   // guess
};

class cTSMotiveCurve : public cTSPiecewiseFunction, public cITSMotiveCurve {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mMotive;  // guess
};

class cITSMotiveCurveSet : public cIGZUnknown {
public:
    virtual void PrintMotiveGraph(const char* path) = 0;
    // Adjacent overloads: the vtable order is the reverse of this order.
    virtual void LoadFromFile(cITSObjectFileRefs* refs, short instance) = 0;
    virtual void LoadFromFile(uint32 group, short instance) = 0;
    virtual void LoadGlobal(long which) = 0;
    virtual void LoadCurveFromTableNum(int instance) = 0;
    virtual long GetCurveCount() = 0;
    virtual void Set09() = 0;
    virtual cITSMotiveCurve* GetCurve(long index) = 0;
};

class cTSMotiveCurveSet : public cITSMotiveCurveSet {
public:
    cTSMotiveCurveSet();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void PrintMotiveGraph(const char* path);
    virtual void LoadFromFile(cITSObjectFileRefs* refs, short instance);
    virtual void LoadFromFile(uint32 group, short instance);
    virtual void LoadGlobal(long which);
    virtual void LoadCurveFromTableNum(int instance);
    virtual long GetCurveCount();
    virtual cITSMotiveCurve* GetCurve(long index);
    virtual ~cTSMotiveCurveSet();

    std::vector<cTSMotiveCurve> mCurves;  // guess
    uint32 mRefCount;                     // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSMotiveCurveSet::cTSMotiveCurveSet() : mRefCount(0) {}

cTSMotiveCurveSet::~cTSMotiveCurveSet() {}

bool cTSMotiveCurveSet::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
        case 0x7bcdf304:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSMotiveCurveSet::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cTSMotiveCurveSet::PrintMotiveGraph(const char* path) {
    FILE* file = fopen(path, "w");
    if (file) {
        fprintf(file, "Values\t");
        for (long i = 0; i < GetCurveCount(); i++) {
            cTSResourceString name(0x86, GetCurve(i)->GetMotive() + 1, 0x7fe59fd0, 0x2026960b);
            if (name.Load())
                fprintf(file, "%s\t", name.c_str());
            else
                fprintf(file, "%d\t", i);
        }
        fprintf(file, "\n");
        for (float x = -100.0f; x <= 100.0f; x += 1.0f) {
            fprintf(file, "%f\t", x);
            long count = GetCurveCount();
            for (long i = 0; i < count; i++) {
                float value = GetCurve(i)->GetValue(x);
                fprintf(file, "%f\t", value);
            }
            fprintf(file, "\n");
        }
        fclose(file);
    }
}

// Not matching yet
void cTSMotiveCurveSet::LoadFromFile(uint32 group, short instance) {
    cGZPersistResourceKey key(0x53545223, group, instance);
    cITSStateRegistryOwner* registry = GetStateRegistry();
    cRefHolder<cITSStringSet> strings;
    if (!registry->GetResource(key, 0xfb4cb0de, reinterpret_cast<void**>(strings.AsPPObj()), 0, 0)) {
        GetResourceFactory()->GetClassObject(0xdb4cb0f9, 0xfb4cb0de, reinterpret_cast<void**>(strings.AsPPObj()));
        strings->AsPersistResource()->SetKey(key);
    }

    long count = strings->GetCount(0);
    std::vector<cTSMotiveCurve>& curves = mCurves;
    if (count > GetCurveCount()) curves.resize(count);

    long i = 1;
    for (; i <= count; i++) {
        cITSMotiveCurve* curve = &curves[i - 1];
        curve->GetFunction()->Reset();
        cRZString text;
        strings->GetString(text, i, 0);
        if (!text.empty()) curve->GetFunction()->AddPointsFromText(text.c_str());
    }
    if (count < GetCurveCount()) {
        for (; i <= GetCurveCount(); i++) {
            cITSMotiveCurve* curve = &curves[i - 1];
            curve->GetFunction()->Reset();
            cPoint point = {0.0f, 1.0f};
            curve->GetFunction()->AddPoint(point);
        }
    }
}

void cTSMotiveCurveSet::LoadFromFile(cITSObjectFileRefs* refs, short instance) {
    if (refs) LoadFromFile(refs->GetGroup(), instance);
}

void cTSMotiveCurveSet::LoadCurveFromTableNum(int instance) {
    if (instance) LoadFromFile(0x7fd46cd0, instance);
}

// Not matching yet
void cTSMotiveCurveSet::LoadGlobal(long which) {
    switch (which) {
        case 0: cTSMotiveCurveSet::LoadCurveFromTableNum(0x28a); break;
        case 1: cTSMotiveCurveSet::LoadCurveFromTableNum(0x28b); break;
        case 2: cTSMotiveCurveSet::LoadCurveFromTableNum(0x28c); break;
        case 3: cTSMotiveCurveSet::LoadCurveFromTableNum(0x28d); break;
        case 4: cTSMotiveCurveSet::LoadCurveFromTableNum(0x28e); break;
        case 5: cTSMotiveCurveSet::LoadCurveFromTableNum(0x28f); break;
        case 6: cTSMotiveCurveSet::LoadCurveFromTableNum(0x290); break;
        case 7: cTSMotiveCurveSet::LoadCurveFromTableNum(0x291); break;
        case 8: cTSMotiveCurveSet::LoadCurveFromTableNum(0x292); break;
        case 9: cTSMotiveCurveSet::LoadCurveFromTableNum(0x293); break;
        case 10: cTSMotiveCurveSet::LoadCurveFromTableNum(0x294); break;
        case 11: cTSMotiveCurveSet::LoadCurveFromTableNum(0x295); break;
        case 12: cTSMotiveCurveSet::LoadCurveFromTableNum(0x296); break;
        case 13: cTSMotiveCurveSet::LoadCurveFromTableNum(0x297); break;
    }
}

long cTSMotiveCurveSet::GetCurveCount() {
    return mCurves.size();
}

cITSMotiveCurve* cTSMotiveCurveSet::GetCurve(long index) {
    return &mCurves[index];
}
