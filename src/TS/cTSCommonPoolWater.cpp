// cTSCommonPoolWater: the height field simulation of the water in a pool.
#include <algorithm>
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03(); virtual void Standard04(); virtual void Standard05();
    virtual void Standard06(); virtual void Standard07(); virtual void Standard08();
    virtual uint32 GetData1();  // guess
    virtual void Standard10(); virtual void Standard11(); virtual void Standard12(); virtual void Standard13();
    virtual uint32 GetData2();  // guess
    virtual void Standard15(); virtual void Standard16(); virtual void Standard17(); virtual void Standard18();
    virtual long GetData3();  // guess
    virtual void Standard20(); virtual void Standard21(); virtual void Standard22(); virtual void Standard23();
    virtual long GetData4();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

struct cTSWaterVector {  // guess
    float x;  // guess
    float y;  // guess
    float z;  // guess
};

struct cTSWaterPoint {  // guess
    cTSWaterPoint(float px, float py) : x(px), y(py) {}
    cTSWaterPoint operator-(const cTSWaterPoint& other) const { return cTSWaterPoint(x - other.x, y - other.y); }
    float x;  // guess
    float y;  // guess
};

class cITSPoolNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29(); virtual void Node30();
    virtual void Node31(); virtual void Node32(); virtual void Node33(); virtual void Node34();
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38();
    virtual void Node39(); virtual void Node40(); virtual void Node41(); virtual void Node42();
    virtual void Node43(); virtual void Node44(); virtual void Node45(); virtual void Node46();
    virtual void Node47(); virtual void Node48(); virtual void Node49(); virtual void Node50();
    virtual void Node51(); virtual void Node52();
    virtual cTSWaterVector GetPosition();  // guess
};

// A reference counted grid of water heights. Its Release comes before its AddRef.
class cTSWaterHeightField {  // guess
public:
    cTSWaterHeightField();  // guess
    virtual ~cTSWaterHeightField();
    virtual uint32 Release();
    virtual uint32 AddRef();

    long mRefCount;           // guess
    int mWidth;               // guess
    int mHeight;              // guess
    std::vector<float> mData;  // guess
    float mScaleX;            // guess
    float mScaleY;            // guess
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

class cTSMessageRegistration {
public:
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cITSCommonPoolWater : public cIGZUnknown {
public:
    struct cSimulationParams {
        float mValue[5];  // guess
    };

    virtual bool Init() = 0;                                               // guess
    virtual bool Shutdown() = 0;                                           // guess
    virtual void SetSize(int width, int height) = 0;                       // guess
    virtual void SetStyle(int style) = 0;                                  // guess
    virtual void SetSimulationParams(const cSimulationParams& params) = 0;  // guess
    virtual cITSPoolNode* PoolNode() = 0;                                  // guess
    virtual void Update(float seconds) = 0;                                // guess
    virtual void AddWaterBlob(int x, int y, float amount, int radius) = 0;  // guess
    virtual void BuildMesh() = 0;                                          // guess
};

class cTSCommonPoolWater : public cITSCommonPoolWater, public cIGZMessageTarget2 {
public:
    cTSCommonPoolWater();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetSize(int width, int height);
    virtual void SetStyle(int style);
    virtual void SetSimulationParams(const cSimulationParams& params);
    virtual cITSPoolNode* PoolNode();
    virtual void Update(float seconds);
    virtual void AddWaterBlob(int x, int y, float amount, int radius);
    virtual void BuildMesh();
    virtual ~cTSCommonPoolWater();
    virtual bool DoMessage(cIGZMessage2* message);

    void UpdateGomezWater(float seconds);            // guess
    void UpdateGomezWaterSingleStep(float seconds);  // guess

    bool mbInitialized;                         // guess
    uint32 mRefCount;                           // guess
    cTSMessageRegistration mMessages;           // guess
    int mWidth;                                 // guess
    int mHeight;                                // guess
    int mScale;                                 // guess
    uint32 mUnknown24[3];                       // guess
    cRefHolder<cITSPoolNode> mPoolNode;         // guess
    bool mbRunning;                             // guess
    bool mbDirty;                               // guess
    uint32 mUnknown38[2];                       // guess
    cRefHolder<cTSWaterHeightField> mCurrent;   // guess
    cRefHolder<cTSWaterHeightField> mPrevious;  // guess
    float mTime;                                // guess
    cSimulationParams mParams;                  // guess
};

inline int RoundToInt(float value) {  // guess
    union {
        float f;
        int i;
    } bits;
    bits.f = value + 12582912.0f;
    return bits.i - 0x4b400000;
}

inline int CeilToInt(float value) {  // guess
    int result = RoundToInt(value + 0.5f);
    if ((float)(result - 1) == value) result = result - 1;
    return result;
}

// guess: stub, needed so that the vtables and ??_G are emitted
cTSCommonPoolWater::cTSCommonPoolWater() {}

bool cTSCommonPoolWater::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0x6f58073 + 0x452294aa:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSCommonPoolWater::Release() {
    mRefCount = mRefCount - 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSCommonPoolWater::Init() {
    if (!mbInitialized) {
        mbInitialized = true;
        mCurrent = new cTSWaterHeightField;
        mPrevious = new cTSWaterHeightField;
        mMessages.Register(this, 0);
        return true;
    }
    return false;
}

// Not matching yet
bool cTSCommonPoolWater::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        mPoolNode = 0;
        mCurrent = 0;
        mPrevious = 0;
        mMessages.Unregister(this, 0);
        return true;
    }
    return false;
}

void cTSCommonPoolWater::SetSize(int width, int height) {
    if (mWidth != width || mHeight != height) {
        mWidth = width;
        mHeight = height;
    }
}

void cTSCommonPoolWater::SetSimulationParams(const cSimulationParams& params) {
    mParams = params;
}

void cTSCommonPoolWater::Update(float seconds) {
    if (mbRunning && mbDirty) UpdateGomezWater(seconds);
}

// Not matching yet
void cTSCommonPoolWater::AddWaterBlob(int x, int y, float amount, int radius) {
    if (!mCurrent->mData.empty()) {
        int width = mCurrent->mWidth - 2;
        int height = mCurrent->mHeight - 2;
        float delta = amount * mParams.mValue[4] / (float)radius;
        for (int i = 0; i < radius; i++) {
            int left = x - i;
            int top = y - i;
            int right = x + i;
            int bottom = y + i;
            if (right < 1 || left > width || bottom < 1 || top > height) break;
            left = std::max(1, left);
            top = std::max(1, top);
            right = std::min(width, right);
            bottom = std::min(height, bottom);
            for (int row = top; row <= bottom; row++)
                for (int column = left; column <= right; column++)
                    mCurrent->mData[mCurrent->mWidth * row + column] += delta;
        }
        mbDirty = true;
    }
}

// Not matching yet
bool cTSCommonPoolWater::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()));
        if (message->GetType() == 0x4c8edbe5) {
            float x = static_cast<float>(standard->GetData1() / 100.0);
            float y = static_cast<float>(standard->GetData2() / 100.0);
            float amount = static_cast<float>(standard->GetData3() / 100.0);
            float radius = static_cast<float>(standard->GetData4() / 100.0);
            if (mPoolNode) {
                cTSWaterVector position;
                position = mPoolNode->GetPosition();
                cTSWaterPoint offset = cTSWaterPoint(x, y) - cTSWaterPoint(position.x, position.y);
                if (offset.x < mWidth && offset.y < mHeight)
                    AddWaterBlob(RoundToInt(offset.x * mScale), RoundToInt(offset.y * mScale), amount, CeilToInt(radius));
            }
        }
    }
    return false;
}
