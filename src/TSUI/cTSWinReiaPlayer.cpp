// cTSWinReiaPlayer: a window that plays a Reia movie.
#include <string.h>
#include <algorithm>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey;

struct cRZPoint {  // guess
    long mX;
    long mY;
};

struct cGZGimexPixelType {  // guess
    cGZGimexPixelType(long type) : mType(type), mBits(GetBits(type)) {}
    cGZGimexPixelType(const cGZGimexPixelType& other) : mType(other.mType), mBits(other.mBits) {}
    long GetBits(long type);  // guess
    long mType;
    long mBits;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
    virtual void Buffer04();
    virtual void Buffer05();
    virtual bool Lock(uint32 flags);    // guess
    virtual void Unlock(uint32 flags);  // guess
    virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10(); virtual void Buffer11(); virtual void Buffer12();
    virtual void Buffer13(); virtual void Buffer14(); virtual void Buffer15(); virtual void Buffer16(); virtual void Buffer17();
    virtual void Fill(long x, long y);  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00(); virtual void Factory01(); virtual void Factory02();
    virtual void CreateInstance(uint32 type, uint32 iid, void** out);
};
cITSResourceFactory* GetResourceFactory();

class cIGZPersistDBRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05();
    virtual void Close();  // guess
    virtual void Record07();
    virtual bool Read(void* buffer, uint32 size);  // guess
    virtual void Record09();
    virtual uint32 GetSize();  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06(); virtual void Manager07();
    virtual void Manager08(); virtual void Manager09(); virtual void Manager10(); virtual void Manager11(); virtual void Manager12();
    virtual void Manager13(); virtual void Manager14(); virtual void Manager15(); virtual void Manager16(); virtual void Manager17();
    virtual void Manager18(); virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23(); virtual void Manager24(); virtual void Manager25(); virtual void Manager26(); virtual void Manager27();
    virtual void Manager28(); virtual void Manager29(); virtual void Manager30(); virtual void Manager31(); virtual void Manager32();
    virtual void Manager33(); virtual void Manager34(); virtual void Manager35(); virtual void Manager36(); virtual void Manager37();
    virtual void Manager38();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record,
                            long mode);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* operator->() const { return mPtr; }
    operator cIGZPersistResourceManager*() const { return mPtr; }
    cIGZPersistResourceManager* mPtr;
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void Clear() {  // guess
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            if (old) old->Release();
        }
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
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZStopwatch {  // guess
public:
    void Start();
    void Restart();
    char mData[0x18];
};

struct cReiaHeader {  // guess
    uint32 mRiffTag;    // guess
    uint32 mRiffSize;   // guess
    uint32 mFormTag;    // guess
    uint32 mHeaderTag;  // guess
    uint32 mHeaderSize; // guess
    uint32 mVersion;    // guess
    long mWidth;        // guess
    long mHeight;       // guess
    uint32 mRateDivisor;  // guess
    uint32 mRateScale;    // guess
    uint32 mFrameCount;   // guess
};

__forceinline bool IsValidReiaHeader(const cReiaHeader* header) {  // guess
    return header->mRiffTag == 0x46464952 && header->mFormTag == 0x61696552 &&
           header->mHeaderTag == 0x64616568 && header->mHeaderSize >= 0x18 && header->mVersion == 1;
}

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15();
    virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19(); virtual void Win20();
    virtual void Win21(); virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30();
    virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35();
    virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39(); virtual void Win40();
    virtual void Win41(); virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49(); virtual void Win50();
    virtual void Win51(); virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59(); virtual void Win60();
    virtual void Win61(); virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65();
    virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69(); virtual void Win70();
    virtual void Win71(); virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79(); virtual void Win80();
    virtual void Win81(); virtual void Win82();
    virtual long SetFlag(long flag, long value);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    char mUnknown04[0xf4];  // guess
};

class cITSWinReiaPlayer : public cIGZUnknown {  // guess
public:
    virtual void Reia03() = 0;  // guess
    virtual void SetSource(const void* data, unsigned long size) = 0;  // guess
    virtual bool SetSource(const cGZPersistResourceKey& key) = 0;      // guess
    virtual bool GetSize(cRZPoint& size) = 0;                          // guess
    virtual void Reia07() = 0;
    virtual void Reia08() = 0;
    virtual void SetFrame(uint32 frame) = 0;  // guess
    virtual void Reia10() = 0;
    virtual bool IsPlaying() = 0;  // guess
};

class cTSWinReiaPlayer : public cGZWin, public cITSWinReiaPlayer {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetSource(const void* data, unsigned long size);
    virtual bool SetSource(const cGZPersistResourceKey& key);
    virtual bool GetSize(cRZPoint& size);
    virtual void SetFrame(uint32 frame);
    virtual bool IsPlaying();

    const unsigned char* mpFrames;            // guess
    cWinPtr<cIGZBuffer> mBuffer;              // guess
    uint32 mUnknown104;                       // guess
    cRZStopwatch mStopwatch;                  // guess
    unsigned long long mFrameTime;            // guess
    uint32 mNextFrame;                        // guess
    uint32 mFrame;                            // guess
    cReiaHeader mHeader;                      // guess
    std::vector<unsigned char> mData;         // guess
};

bool cTSWinReiaPlayer::QueryInterface(uint32 id, void** out) {
    if (id != 0x6da279a3) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cITSWinReiaPlayer*>(this);
    static_cast<cGZWin*>(this)->AddRef();
    return true;
}

bool cTSWinReiaPlayer::Init() {
    if (!cGZWin::Init()) return false;
    SetFlag(0x2000, 1);
    return true;
}

bool cTSWinReiaPlayer::Shutdown() {
    mBuffer = 0;
    return cGZWin::Shutdown();
}

// Not matching yet
bool cTSWinReiaPlayer::SetSource(const cGZPersistResourceKey& key) {
    cResourceManagerPtr manager;
    bool result = false;
    if (manager) {
        cWinPtr<cIGZPersistDBRecord> record;
        if (manager->OpenRecord(key, record.AsPPObj(), 0)) {
            uint32 size = record->GetSize();
            mData.resize(size);
            bool read = record->Read(mData.data(), size);
            record->Close();
            record.Clear();
            if (read) SetSource(mData.data(), size);
            result = true;
        }
    }
    return result;
}

void cTSWinReiaPlayer::SetSource(const void* data, unsigned long size) {
    const cReiaHeader* header = static_cast<const cReiaHeader*>(data);
    if (!IsValidReiaHeader(header)) {
        mpFrames = 0;
        return;
    }
    memcpy(&mHeader, header, sizeof(mHeader));
    mpFrames = static_cast<const unsigned char*>(data) + 0x14 + header->mHeaderSize;
    long width = (mHeader.mWidth + 0x1f) & ~0x1f;
    long height = (mHeader.mHeight + 0x1f) & ~0x1f;
    GetResourceFactory()->CreateInstance(0xc470d325, 0x20732180, (void**)mBuffer.AsPPObj());
    mBuffer->Init(width, height, cGZGimexPixelType(9));
    if (mBuffer->Lock(0x8001)) {
        mBuffer->Fill(0, 0);
        mBuffer->Unlock(0x8001);
    }
    mFrameTime = (uint32)((unsigned long long)mHeader.mRateScale * 1000000 / mHeader.mRateDivisor);
    mStopwatch.Restart();
    mFrame = 0xffffffff;
    mNextFrame = 0;
}

bool cTSWinReiaPlayer::GetSize(cRZPoint& size) {
    size.mX = mHeader.mWidth;
    size.mY = mHeader.mHeight;
    return true;
}

void cTSWinReiaPlayer::SetFrame(uint32 frame) {
    mFrame = frame;
    if (IsPlaying()) mStopwatch.Start();
}

bool cTSWinReiaPlayer::IsPlaying() {
    return std::min(mFrame, mHeader.mFrameCount - 1) >= mNextFrame;
}
