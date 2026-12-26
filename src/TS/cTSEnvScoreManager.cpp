// cTSEnvironmentScoreManager: scores rooms by the niceness and clutter of what is in them.
#include <algorithm>
#include <map>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cITSPiecewiseFunction : public cIGZUnknown {  // guess
public:
    virtual void Clear();                       // guess
    virtual void SetSize(long size);            // guess
    virtual void Function05();
    virtual void Parse(const char* text);       // guess
};

class cTSPiecewiseFunction : public cITSPiecewiseFunction {  // guess
public:
    cTSPiecewiseFunction();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x20];  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 type);

    uint32 mUnknown20[5];  // guess
};

struct cPoint {  // guess
    float x;
    float y;
};

class cITSLot {  // guess
public:
    virtual void Lot00();
    virtual void Lot01();
    virtual void Lot02();
    virtual void Lot03();
    virtual void Lot04();
    virtual void Lot05();
    virtual void Lot06();
    virtual void Lot07();
    virtual void Lot08();
    virtual void Lot09();
    virtual void Lot10();
    virtual void Lot11();
    virtual void Lot12();
    virtual void Lot13();
    virtual void Lot14();
    virtual void Lot15();
    virtual void Lot16();
    virtual void Lot17();
    virtual void Lot18();
    virtual void Lot19();
    virtual void Lot20();
    virtual void Lot21();
    virtual void Lot22();
    virtual void Lot23();
    virtual void Lot24();
    virtual void Lot25();
    virtual void Lot26();
    virtual void Lot27();
    virtual void Lot28();
    virtual void Lot29();
    virtual void Lot30();
    virtual void Lot31();
    virtual void Lot32();
    virtual void Lot33();
    virtual void Lot34();
    virtual void Lot35();
    virtual void Lot36();
    virtual void Lot37();
    virtual void Lot38();
    virtual void Lot39();
    virtual void Lot40();
    virtual void Lot41();
    virtual void Lot42();
    virtual void Lot43();
    virtual void Lot44();
    virtual void Lot45();
    virtual void Lot46();
    virtual void Lot47();
    virtual void Lot48();
    virtual void Lot49();
    virtual void Lot50();
    virtual void Lot51();
    virtual void Lot52();
    virtual void Lot53();
    virtual void Lot54();
    virtual void Lot55();
    virtual void Lot56();
    virtual void Lot57();
    virtual void Lot58();
    virtual void Lot59();
    virtual void Lot60();
    virtual void Lot61();
    virtual void Lot62();
    virtual void Lot63();
    virtual void Lot64();
    virtual void Lot65();
    virtual void Lot66();
    virtual void Lot67();
    virtual void Lot68();
    virtual void Lot69();
    virtual void Lot70();
    virtual void Lot71();
    virtual void Lot72();
    virtual void Lot73();
    virtual void Lot74();
    virtual float GetOriginX();  // guess
    virtual float GetOriginY();  // guess
};

cITSLot* GetCurrentLot();

struct cRoomInfo {  // guess
    long mScore;  // guess
};

class cITSEnvironmentScoreManager : public cIGZMessageTarget2 {
public:
    virtual bool Init() = 0;                                                   // guess
    virtual void Shutdown() = 0;                                               // guess
    virtual void InitTuningCurves() = 0;                                       // guess
    virtual void SetTuningConstant(long index, float value) = 0;               // guess
    virtual void Manager08() = 0;
    virtual long GetEnvironmentRoomID(short room, const cPoint& location) = 0;  // guess
};

class cTSEnvironmentScoreManager : public cITSEnvironmentScoreManager {
public:
    cTSEnvironmentScoreManager();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Shutdown();                                                // guess
    virtual void InitTuningCurves();                                        // guess
    virtual void SetTuningConstant(long index, float value);                // guess
    virtual long GetEnvironmentRoomID(short room, const cPoint& location);  // guess
    virtual ~cTSEnvironmentScoreManager() {}

    float mTuning[9];                          // guess
    cITSPiecewiseFunction* mCurve;             // guess
    std::map<long, cRoomInfo> mRooms;          // guess
    bool mbLive;                               // guess
    cTSMessageRegistration mRegistration;      // guess
    uint32 mRefCount;                          // guess
};

// guess
cTSEnvironmentScoreManager::cTSEnvironmentScoreManager() {}

bool cTSEnvironmentScoreManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    case 0x452294aa:
        *out = this;
        AddRef();
        return true;
    case 0xed8fddab:
        *out = this;
        AddRef();
        return true;
    case 0xed8fddb3:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSEnvironmentScoreManager::AddRef() {
    return ++mRefCount;
}

uint32 cTSEnvironmentScoreManager::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cTSEnvironmentScoreManager::Shutdown() {
    delete mCurve;
    mCurve = 0;
    mRegistration.Unregister(this, 0);
}

void cTSEnvironmentScoreManager::InitTuningCurves() {
    if (!mCurve) mCurve = new cTSPiecewiseFunction;
    mCurve->Clear();
    mCurve->SetSize(0x20);
    cTSResourceString text(0x2bc, 1, 0x7fd46cd0, 0x2026960b);
    mCurve->Parse(text.c_str());
}

void cTSEnvironmentScoreManager::SetTuningConstant(long index, float value) {
    mTuning[index] = value;
}

long cTSEnvironmentScoreManager::GetEnvironmentRoomID(short room, const cPoint& location) {
    if (room == -1) return -1;
    if (room) return room + 0x10000;
    float scale = std::max(mTuning[8], 1.0f);
    cITSLot* lot = GetCurrentLot();
    int x = (int)((location.x - lot->GetOriginX()) / scale);
    int y = (int)((location.y - lot->GetOriginY()) / scale);
    if (x < 0)
        x = 0;
    else if (x >= 0x100)
        x = 0xff;
    if (y < 0)
        y = 0;
    else if (y >= 0x100)
        y = 0xff;
    return (y << 8) + x;
}
