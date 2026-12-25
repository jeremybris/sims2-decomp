// cTSMotives: the current and previous motive values of one person.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void PersonUnknown03();
    virtual void PersonUnknown04();
    virtual void PersonUnknown05();
    virtual void PersonUnknown06();
    virtual void PersonUnknown07();
    virtual void PersonUnknown08();
    virtual void PersonUnknown09();
    virtual short GetData(short index, int flags);  // guess
    virtual void PersonUnknown11();
    virtual void PersonUnknown12();
    virtual void PersonUnknown13();
    virtual void PersonUnknown14();
    virtual void PersonUnknown15();
    virtual void PersonUnknown16();
    virtual void PersonUnknown17();
    virtual void PersonUnknown18();
    virtual void PersonUnknown19();
    virtual void PersonUnknown20();
    virtual void PersonUnknown21();
    virtual void PersonUnknown22();
    virtual void PersonUnknown23();
    virtual void PersonUnknown24();
    virtual void PersonUnknown25();
    virtual void PersonUnknown26();
    virtual void PersonUnknown27();
    virtual void PersonUnknown28();
    virtual void PersonUnknown29();
    virtual void PersonUnknown30();
    virtual void PersonUnknown31();
    virtual void PersonUnknown32();
    virtual void PersonUnknown33();
    virtual void PersonUnknown34();
    virtual void PersonUnknown35();
    virtual void PersonUnknown36();
    virtual void PersonUnknown37();
    virtual bool IsChild();  // guess
};

// Owning pointer with inline assignment.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSMotives : public cIGZUnknown {
public:
    virtual void Init() = 0;                               // guess
    virtual void Sim() = 0;                                // guess
    virtual void Unknown05() = 0;
    virtual bool IsMotiveUsed(long motive) = 0;            // guess
    virtual cITSPerson* GetAssociatedPerson() = 0;         // guess
    virtual void SetAssociatedPerson(cITSPerson* person) = 0;  // guess
    virtual float GetMotive(long motive) = 0;              // guess
    virtual float GetOldMotive(long motive) = 0;           // guess
    virtual void SetMotive(long motive, float value) = 0;  // guess
    virtual void SetOldMotive(long motive, float value) = 0;  // guess
    virtual void Unknown13() = 0;
    virtual void UpdateMetaMood() = 0;                     // guess
    virtual float* GetMotiveRef(long motive) = 0;          // guess
    virtual float* GetOldMotiveRef(long motive) = 0;       // guess
};

void InitHappyCurves();  // guess
extern bool sHappyCurvesInitialized;  // guess

class cTSMotives : public cITSMotives {
public:
    cTSMotives();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init();
    virtual void Sim();
    virtual void Unknown05();
    virtual bool IsMotiveUsed(long motive);
    virtual cITSPerson* GetAssociatedPerson();
    virtual void SetAssociatedPerson(cITSPerson* person);
    virtual float GetMotive(long motive);
    virtual float GetOldMotive(long motive);
    virtual void SetMotive(long motive, float value);
    virtual void SetOldMotive(long motive, float value);
    virtual void Unknown13();
    virtual void UpdateMetaMood();
    virtual float* GetMotiveRef(long motive);
    virtual float* GetOldMotiveRef(long motive);
    virtual ~cTSMotives();

    uint32 mRefCount;
    float mMotives[16];
    float mOldMotives[16];
    cRefHolder<cITSPerson> mPerson;
};

cTSMotives::cTSMotives() : mRefCount(0) {}

cTSMotives::~cTSMotives() {
    mPerson = 0;
}

bool cTSMotives::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xfb71a710:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSMotives::Release() {
    if (mRefCount <= 1)
        delete this;
    else
        --mRefCount;
    return 0;
}

void cTSMotives::Init() {
    if (!sHappyCurvesInitialized) InitHappyCurves();
    for (int i = 0; i < 16; i++) mMotives[i] = 0.0f;
    for (int j = 0; j < 16; j++) mOldMotives[j] = 0.0f;
    mMotives[5] = mOldMotives[5] = 70.0f;
    mMotives[11] = 0.0f;
    mMotives[7] = -40.0f;
    mMotives[0] = 0.0f;
    SetAssociatedPerson(0);
}

bool cTSMotives::IsMotiveUsed(long motive) {
    if (motive == 2 || motive == 10 || motive == 12 || motive == 11 || static_cast<uint32>(motive) > 0xf) return false;
    if (mPerson) {
        if (mPerson->GetData(0x76, 1) & (1 << motive)) return false;
        if (mPerson->IsChild()) return motive != 1;
        return motive != 0xd;
    }
    return true;
}

float cTSMotives::GetMotive(long motive) {
    if (static_cast<uint32>(motive) <= 0xf) {
        if (motive == 0xd && mPerson) {
            short value = mPerson->GetData(0x79, 1);
            if (value) return value;
        }
        return mMotives[motive];
    }
    return 0.0f;
}

float cTSMotives::GetOldMotive(long motive) {
    float value;
    if (static_cast<uint32>(motive) <= 0xf)
        value = mOldMotives[motive];
    else
        value = 0.0f;
    return value;
}

void cTSMotives::SetMotive(long motive, float value) {
    if (static_cast<uint32>(motive) <= 0xf) {
        float clamped = -100.0f > value ? -100.0f : value;
        mMotives[motive] = 100.0f < clamped ? 100.0f : clamped;
    }
}

void cTSMotives::SetOldMotive(long motive, float value) {
    if (static_cast<uint32>(motive) <= 0xf) {
        float clamped = -100.0f > value ? -100.0f : value;
        mOldMotives[motive] = 100.0f < clamped ? 100.0f : clamped;
    }
}

void cTSMotives::UpdateMetaMood() {
    mMotives[4] = mMotives[3];
    if (mMotives[4] > 100.0f)
        mMotives[4] = 100.0f;
    else if (mMotives[4] < -100.0f)
        mMotives[4] = -100.0f;
}

float* cTSMotives::GetMotiveRef(long motive) {
    if (motive < 0 || motive >= 16) motive = 0xc;
    return &mMotives[motive];
}

float* cTSMotives::GetOldMotiveRef(long motive) {
    if (motive < 0 || motive >= 16) motive = 0xc;
    return &mOldMotives[motive];
}
