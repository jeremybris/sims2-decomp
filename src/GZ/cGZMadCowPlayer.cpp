// MAD movie decoder.
#include <deque>
#include <queue>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

extern "C" long AtomicAdd(long* value, long amount);

class cRZCriticalSection {  // guess
public:
    virtual void Critical00();
    virtual void Lock();
    virtual void Unlock();
    uint32 mSection;
};

class cRZCriticalSectionLock {  // guess
public:
    cRZCriticalSectionLock(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionLock() {
        if (mbLocked)
            mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

// Holds a section that may not exist.
class cRZCriticalSectionPtrLock {  // guess
public:
    cRZCriticalSectionPtrLock(cRZCriticalSection* section) : mpSection(section) {
        if (mpSection)
            mpSection->Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionPtrLock() {
        if (mbLocked && mpSection)
            mpSection->Unlock();
    }
    cRZCriticalSection* mpSection;
    bool mbLocked;
};

class cIGZFile : public cIGZUnknown {  // guess
public:
    virtual void File03();                                               // guess
    virtual bool IsOpen();                                               // guess
    virtual void Close();                                                // guess
    virtual uint32 Position();                                           // guess
    virtual void File07(); virtual void File08();                        // guess
    virtual void SeekToStart();                                          // guess
};

class cIGZSndDataSource : public cIGZUnknown {};

class cIGZSndDataSourceHolder : public cIGZUnknown {
public:
    virtual bool SetDataSource(cIGZSndDataSource* source, int type) = 0;
};

class cIGZSndGetElapsedTime : public cIGZUnknown {
public:
    virtual bool GetElapsedTimeMsec(uint32& time) = 0;
};

class cIGZSnd : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Snd05();  // guess
    virtual void Snd06();  // guess
    virtual bool IsPlaying();
    virtual void Stop();
};

class cGZSndRef : public cRZAutoRefCount<cIGZSnd> {  // guess
public:
    void Set(cIGZSnd* snd) {
        if (snd != mPtr) {
            cIGZSnd* old = mPtr;
            if (snd)
                snd->AddRef();
            mPtr = snd;
            if (old)
                old->Release();
        }
    }
    void Clear() {
        if (mPtr) {
            cIGZSnd* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
};

template <class T>
class cGZMovieRef {  // guess
public:
    cGZMovieRef() : mPtr(0) {}
    cGZMovieRef(T* p) : mPtr(p) {
        if (mPtr)
            mPtr->AddRef();
    }
    cGZMovieRef(const cGZMovieRef& other) : mPtr(other.mPtr) {
        if (mPtr)
            mPtr->AddRef();
    }
    cGZMovieRef& operator=(const cGZMovieRef& other);
    ~cGZMovieRef() {
        if (mPtr)
            mPtr->Release();
    }
    void Clear() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    void** AsPPVoid() {
        Clear();
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

struct cQueuedMovie {  // guess
    cQueuedMovie(cIGZFile* file, uint32 userData) : mUserData(userData), mFile(file) {}

    uint32 mUserData;
    cGZMovieRef<cIGZFile> mFile;
};

class cIGZWin;

struct cFrameEvent {  // guess
    cFrameEvent(uint32 frame, cIGZWin* window, uint32 message) : mFrame(frame), mpWindow(window), mMessage(message) {}
    bool operator<(const cFrameEvent& other) const { return !(mFrame < other.mFrame); }

    uint32 mFrame;      // guess
    cIGZWin* mpWindow;  // guess
    uint32 mMessage;    // guess
};

struct cDisplayMode {  // guess
    uint32 mWidth;   // guess
    long mDepth;     // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic03(); virtual void Graphic04(); virtual void Graphic05();  // guess
    virtual void Graphic06(); virtual void Graphic07(); virtual void Graphic08();  // guess
    virtual const cDisplayMode& GetDisplayMode(cDisplayMode& mode);                // guess
};

cIGZGraphicSystem* GetGraphicSystem();

class cIGZSndSys : public cIGZUnknown {  // guess
public:
    virtual void Snd03(); virtual void Snd04(); virtual void Snd05(); virtual void Snd06();  // guess
    virtual void Snd07(); virtual void Snd08(); virtual void Snd09(); virtual void Snd10();  // guess
    virtual void Snd11(); virtual void Snd12(); virtual void Snd13(); virtual void Snd14();  // guess
    virtual void Snd15(); virtual void Snd16(); virtual void Snd17(); virtual void Snd18();  // guess
    virtual void Snd19(); virtual void Snd20(); virtual void Snd21(); virtual void Snd22();  // guess
    virtual void Snd23(); virtual void Snd24(); virtual void Snd25(); virtual void Snd26();  // guess
    virtual void Snd27(); virtual void Snd28(); virtual void Snd29(); virtual void Snd30();  // guess
    virtual void Snd31(); virtual void Snd32(); virtual void Snd33(); virtual void Snd34();  // guess
    virtual void Snd35(); virtual void Snd36(); virtual void Snd37(); virtual void Snd38();  // guess
    virtual void Snd39(); virtual void Snd40();                                              // guess
    virtual cRZCriticalSection* GetCriticalSection();                                        // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 id, uint32 riid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cServiceRef {
public:
    void Release();
};

class cSndSysRef : public cServiceRef {  // guess
public:
    cSndSysRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager)
            manager->GetService(0x23cecba0, 0x106077d2, reinterpret_cast<void**>(&mPtr));
    }
    ~cSndSysRef() { Release(); }

    cIGZSndSys* mPtr;
};

class cIGZBuffer;

class cIGZVideoDecoder : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void QueueMovie(cIGZFile* file, uint32 userData);
    virtual bool SetSnd(cIGZSnd* snd);
    virtual bool Start();
    virtual bool Stop();
    virtual bool IsPlaying();
    virtual void SetAudioEnabled(bool enabled);
    virtual void SetMaxSize(long width, long height);  // guess
    virtual bool GetWidthHeight(uint32& width, uint32& height);
    virtual bool SetMaxFrameRate(uint32 rate);
    virtual bool GetCurrentBuffer(cIGZBuffer** buffer);
    virtual bool DecodeToGZBuffer(cIGZBuffer* buffer);
};

class cGZMadCowPlayer : public cIGZVideoDecoder, public cIGZSndDataSource {
public:
    cGZMadCowPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void QueueMovie(cIGZFile* file, uint32 userData);
    virtual bool SetSnd(cIGZSnd* snd);
    virtual bool Start();
    virtual bool Stop();
    virtual bool IsPlaying();
    virtual void SetAudioEnabled(bool enabled);
    virtual void SetMaxSize(long width, long height);  // guess
    virtual bool GetWidthHeight(uint32& width, uint32& height);
    virtual bool SetMaxFrameRate(uint32 rate);
    virtual bool GetCurrentBuffer(cIGZBuffer** buffer);
    virtual bool DecodeToGZBuffer(cIGZBuffer* buffer);
    virtual ~cGZMadCowPlayer();
    virtual void SetFrameEvent(uint32 frame, cIGZWin* window, uint32 message);

    void InitYuvTables(long depth);
    bool StartNextMovie();

    std::deque<cQueuedMovie> mQueue;                  // 0x08  guess
    long mRefCount;                                   // 0x1c  guess
    bool mbInitialized;                               // 0x20  guess
    uint32 mUnknown24[7];                             // 0x24  guess
    cGZMovieRef<cIGZFile> mMovie;                     // 0x40  guess
    cRZCriticalSection mSection;                      // 0x44  guess
    cRZCriticalSection* mpSndSection;                 // 0x4c  guess
    uint32 mMovieLength;                              // 0x50  guess
    bool mbPlaying;                                   // 0x54  guess
    uint32 mUnknown58[2];                             // 0x58  guess
    std::priority_queue<cFrameEvent> mFrameEvents;    // 0x60  guess
    uint32 mUnknown70[16];                            // 0x70  guess
    uint32 mAudioChunks;                              // 0xb0  guess
    uint32 mUnknownB4[10];                            // 0xb4  guess
    long mMaxWidth;                                   // 0xdc  guess
    long mMaxHeight;                                  // 0xe0  guess
    cGZMovieRef<cIGZUnknown> mBuffer;                 // 0xe4  guess
    uint32 mUnknownE8[2];                             // 0xe8  guess
    cGZSndRef mSnd;                                   // 0xf0  guess
    cGZMovieRef<cIGZSndGetElapsedTime> mElapsed;      // 0xf4  guess
    bool mbAudioEnabled;                              // 0xf8  guess
    uint32 mUnknownFC[27];                            // 0xfc  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZMadCowPlayer::cGZMadCowPlayer() {}

uint32 cGZMadCowPlayer::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cGZMadCowPlayer::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cGZMadCowPlayer::Shutdown() {
    if (mbInitialized) {
        {
            cRZCriticalSectionPtrLock sndLock(mpSndSection);
            mMovie.Clear();
            mQueue.clear();
            SetSnd(0);
            if (mSnd) {
                mSnd->Shutdown();
                mSnd.Clear();
            }
        }
        mpSndSection = 0;
        mBuffer.Clear();
        mbInitialized = false;
    }
    return true;
}

// Not matching yet
void cGZMadCowPlayer::QueueMovie(cIGZFile* file, uint32 userData) {
    if (!mbInitialized)
        cGZMadCowPlayer::Init();
    if (file)
        file->SeekToStart();
    mQueue.push_back(cQueuedMovie(file, userData));
}

// Not matching yet
bool cGZMadCowPlayer::Init() {
    if (!mbInitialized) {
        cDisplayMode mode;
        InitYuvTables(GetGraphicSystem()->GetDisplayMode(mode).mDepth);
        cSndSysRef sndSys;
        if (sndSys.mPtr)
            mpSndSection = sndSys.mPtr->GetCriticalSection();
        mbInitialized = true;
    }
    return true;
}

bool cGZMadCowPlayer::SetSnd(cIGZSnd* snd) {
    cRZCriticalSectionPtrLock sndLock(mpSndSection);
    if (!snd && mSnd) {
        cRZAutoRefCount<cIGZSndDataSourceHolder> holder;
        if (mSnd->QueryInterface(0x9d002d2, reinterpret_cast<void**>(&holder.mPtr))) {
            holder->SetDataSource(snd ? this : 0, 2);
            mSnd->Shutdown();
        }
    }
    mSnd.Set(snd);
    if (mSnd) {
        cRZAutoRefCount<cIGZSndDataSourceHolder> holder;
        if (mSnd->QueryInterface(0x9d002d2, reinterpret_cast<void**>(&holder.mPtr))) {
            holder->SetDataSource(this, 1);
            mSnd->Init();
        }
        mSnd->QueryInterface(0xec3a1141, mElapsed.AsPPVoid());
    } else {
        mElapsed.Clear();
    }
    return true;
}

bool cGZMadCowPlayer::Start() {
    cRZCriticalSectionLock lock(mSection);
    if (mMovie)
        return false;
    mAudioChunks = 0;
    return StartNextMovie();
}

bool cGZMadCowPlayer::Stop() {
    cRZCriticalSectionPtrLock sndLock(mpSndSection);
    cRZCriticalSectionLock lock(mSection);
    if (mbPlaying && mMovie) {
        {
            cRZCriticalSectionLock movieLock(mSection);
            mMovie.Clear();
        }
        if (mSnd) {
            mSnd->Stop();
            mSnd.Clear();
        }
        while (!mFrameEvents.empty())
            mFrameEvents.pop();
    }
    return true;
}

// Not matching yet
bool cGZMadCowPlayer::IsPlaying() {
    cRZCriticalSectionPtrLock sndLock(mpSndSection);
    cRZCriticalSectionLock lock(mSection);
    bool playing;
    if (mbAudioEnabled)
        playing = mSnd ? mSnd->IsPlaying() : false;
    else
        playing = mMovie && mMovie->Position() < mMovieLength;
    return playing;
}

void cGZMadCowPlayer::SetAudioEnabled(bool enabled) {
    mbAudioEnabled = enabled;
}

void cGZMadCowPlayer::SetMaxSize(long width, long height) {
    mMaxWidth = width;
    mMaxHeight = height;
}

void cGZMadCowPlayer::SetFrameEvent(uint32 frame, cIGZWin* window, uint32 message) {
    mFrameEvents.push(cFrameEvent(frame, window, message));
}
