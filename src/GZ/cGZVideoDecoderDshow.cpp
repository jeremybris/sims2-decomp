// DirectShow movie decoder.
#include <windows.h>
#include <deque>
#include <list>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

extern "C" long AtomicAdd(long* value, long amount);

class cRZCriticalSection {  // guess
public:
    ~cRZCriticalSection();
    virtual void Critical00();
    virtual void Lock();
    virtual void Unlock();
    uint32 mSection;
};

class cIGZFile : public cIGZUnknown {  // guess
public:
    virtual void File03();                          // guess
    virtual bool IsOpen();                          // guess
    virtual void Close();                           // guess
    virtual void File06(); virtual void File07(); virtual void File08(); virtual void File09();  // guess
    virtual void File10(); virtual void File11(); virtual void File12(); virtual void File13();  // guess
    virtual void File14(); virtual void File15(); virtual void File16(); virtual void File17();  // guess
    virtual void File18(); virtual void File19(); virtual void File20(); virtual void File21();  // guess
    virtual void File22(); virtual void File23(); virtual void File24();                         // guess
    virtual const cIGZString& GetPath();            // guess
};

class cIGZSndDataSource : public cIGZUnknown {};

class cGZFrameHistory {  // guess
public:
    ~cGZFrameHistory();
    uint32 mData[6];
};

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

struct cVideoSample {  // guess
    float mTime;
    unsigned char* mData;
};

struct cQueuedMovie {  // guess
    cQueuedMovie(cIGZFile* file, uint32 userData) : mUserData(userData), mFile(file) {}

    uint32 mUserData;
    cGZMovieRef<cIGZFile> mFile;
};

class cIGZVideoDecoder : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void QueueMovie(cIGZFile* file, uint32 userData);
    virtual bool SetSnd(cIGZSnd* snd);
    virtual bool Start();
    virtual bool Stop();
    virtual bool IsPlaying();
    virtual void StopReadAhead(bool stop);                  // guess
    virtual void SetMaxSize(long width, long height);       // guess
    virtual bool GetWidthHeight(uint32& width, uint32& height);
    virtual bool SetMaxFrameRate(uint32 rate);
    virtual bool Video14();  // guess
    virtual bool Video15();  // guess
};

class cGZVideoDecoderDshow : public cIGZVideoDecoder, public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void QueueMovie(cIGZFile* file, uint32 userData);  // guess
    virtual bool SetSnd(cIGZSnd* snd);  // guess
    virtual bool Start();  // guess
    virtual bool Stop();  // guess
    virtual bool IsPlaying();  // guess
    virtual void StopReadAhead(bool stop);  // guess
    virtual void SetMaxSize(long width, long height);  // guess
    virtual bool GetWidthHeight(uint32& width, uint32& height);  // guess
    virtual bool SetMaxFrameRate(uint32 rate);  // guess
    virtual ~cGZVideoDecoderDshow();

    void ShutdownGraph();  // guess
    bool StartNextMovie();  // guess
    void BuildGraph(const char* path);  // guess

    long mRefCount;                               // 0x08  guess
    bool mInitialized;                            // 0x0c  guess
    long mMaxWidth;                               // 0x10  guess
    long mMaxHeight;                              // 0x14  guess
    uint32 mWidth;                                // 0x18  guess
    uint32 mHeight;                               // 0x1c  guess
    uint32 mUnknown20[2];                         // 0x20  guess
    uint32 mUnknown28;                            // 0x28  guess
    void* mAudioCallback;                         // 0x2c  guess
    void* mVideoCallback;                         // 0x30  guess
    uint32 mUnknown34[2];                         // 0x34  guess
    float mMinFrameTime;                          // 0x3c  guess
    uint32 mUnknown40;                            // 0x40  guess
    cGZMovieRef<cIGZFile> mMovie;                 // 0x44  guess
    uint32 mUnknown48[2];                         // 0x48  guess
    cGZFrameHistory mFrameHistory;                // 0x50  guess
    std::deque<cQueuedMovie> mQueue;              // 0x68  guess
    unsigned char* mFrame;                        // 0x7c  guess
    cRZCriticalSection mGraphLock;                // 0x80  guess
    cRZCriticalSection mFrameLock;                // 0x88  guess
    std::list<cVideoSample> mSamples;                    // 0x90  guess
    std::vector<unsigned char> mAudio;            // 0x98  guess
    uint32 mAudioPositions[4];                    // 0xa4  guess
    cGZSndRef mSnd;                               // 0xb4  guess
    cGZMovieRef<cIGZSndGetElapsedTime> mElapsed;  // 0xb8  guess
    bool mReadAheadStopped;                       // 0xbc  guess
    uint32 mUnknownC0[5];                         // 0xc0  guess
    bool mStopped;                                // 0xd4  guess
    bool mHasAudio;                               // 0xd5  guess
    uint32 mUnknownD8;                            // 0xd8  guess
    IUnknown* mMediaEvent;                        // 0xdc  guess
    uint32 mUnknownE0;                            // 0xe0  guess
    IUnknown* mMediaControl;                      // 0xe4  guess
    uint32 mUnknownE8[6];                         // 0xe8  guess
};

// The two DirectShow methods the decoder polls.
struct IGZMediaControl : public IUnknown {  // guess
    virtual void __stdcall Dispatch03(); virtual void __stdcall Dispatch04();  // guess
    virtual void __stdcall Dispatch05(); virtual void __stdcall Dispatch06();  // guess
    virtual void __stdcall Run(); virtual void __stdcall Pause(); virtual void __stdcall StopGraph();  // guess
    virtual HRESULT __stdcall GetState(long timeout, long* state);
};

struct IGZMediaEvent : public IUnknown {  // guess
    virtual void __stdcall Dispatch03(); virtual void __stdcall Dispatch04();  // guess
    virtual void __stdcall Dispatch05(); virtual void __stdcall Dispatch06();  // guess
    virtual void __stdcall GetEventHandle(); virtual void __stdcall GetEvent();  // guess
    virtual HRESULT __stdcall WaitForCompletion(long timeout, long* code);
};

bool cGZVideoDecoderDshow::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x3afd825f:  // guess: cIGZSndDataSource id
        *out = static_cast<cIGZSndDataSource*>(this);
        AddRef();
        return true;
    case 1:
    case 0x0c362f5f:  // guess: cIGZVideoDecoder id
        *out = static_cast<cIGZVideoDecoder*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZVideoDecoderDshow::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cGZVideoDecoderDshow::Release() {
    long count = AtomicAdd(&mRefCount, -1);
    if (count == 0) {
        delete static_cast<cGZVideoDecoderDshow*>(this);
        return 0;
    }
    return count;
}

cGZVideoDecoderDshow::~cGZVideoDecoderDshow() {
    cGZVideoDecoderDshow::Shutdown();
}

bool cGZVideoDecoderDshow::Shutdown() {
    mMovie.Clear();
    mQueue.clear();
    if (mInitialized) {
        ShutdownGraph();
        if (mSnd) {
            mSnd->Shutdown();
            mSnd.Clear();
        }
        if (mVideoCallback) {
            delete mVideoCallback;
            mVideoCallback = 0;
        }
        if (mAudioCallback) {
            delete mAudioCallback;
            mAudioCallback = 0;
        }
        if (mFrame) {
            delete[] mFrame;
            mFrame = 0;
        }
        mInitialized = false;
    }
    return true;
}

void cGZVideoDecoderDshow::QueueMovie(cIGZFile* file, uint32 userData) {
    if (!mInitialized)
        cGZVideoDecoderDshow::Init();
    if (file->IsOpen())
        file->Close();
    mQueue.push_back(cQueuedMovie(file, userData));
}

bool cGZVideoDecoderDshow::SetSnd(cIGZSnd* snd) {
    mSnd.Set(snd);
    if (mSnd) {
        cGZMovieRef<cIGZSndDataSourceHolder> holder;
        if (mSnd->QueryInterface(0x9d002d2, holder.AsPPVoid())) {
            holder->SetDataSource(this, 1);
            mSnd->Init();
        }
        mSnd->QueryInterface(0xec3a1141, mElapsed.AsPPVoid());
    } else {
        mElapsed.Clear();
    }
    return true;
}

bool cGZVideoDecoderDshow::Start() {
    if (!IsPlaying()) {
        mUnknown28 = 0;
        if (!StartNextMovie()) {
            ShutdownGraph();
            return false;
        }
        return true;
    }
    return false;
}

bool cGZVideoDecoderDshow::Stop() {
    if (mSnd)
        mSnd->Stop();
    mStopped = true;
    return true;
}

// Not matching yet
bool cGZVideoDecoderDshow::IsPlaying() {
    if (mStopped)
        return false;
    if (mSnd.mPtr != 0 && mHasAudio && !mSnd->IsPlaying()) {
        mStopped = true;
        return false;
    }
    if (!mMediaEvent)
        return false;
    if (mSamples.size() == 0 || &mSamples.front() == &mSamples.back()) {
        mGraphLock.Lock();
        long state;
        HRESULT result = static_cast<IGZMediaControl*>(mMediaControl)->GetState(0, &state);
        mGraphLock.Unlock();
        if (SUCCEEDED(result) && state != 1) {
            if (state == 0)
                return false;
            long code;
            if (static_cast<IGZMediaEvent*>(mMediaEvent)->WaitForCompletion(0, &code) != E_ABORT) {
                mStopped = true;
                return false;
            }
        }
    }
    return true;
}

void cGZVideoDecoderDshow::StopReadAhead(bool stop) {
    mReadAheadStopped = stop;
}

void cGZVideoDecoderDshow::SetMaxSize(long width, long height) {
    mMaxWidth = width;
    mMaxHeight = height;
}

// Not matching yet
bool cGZVideoDecoderDshow::GetWidthHeight(uint32& width, uint32& height) {
    if (!mWidth && !mHeight) {
        if (mMovie) {
            cRZString path(mMovie->GetPath());
            const cIGZString& text = path;
            BuildGraph(text.ToChar());
        } else {
            cQueuedMovie movie(mQueue.front());
            mMovie = movie.mFile;
            cRZString path(mMovie->GetPath());
            BuildGraph(path.ToChar());
            mMovie.Clear();
        }
    }
    if (!mWidth && !mHeight)
        return false;
    width = mWidth;
    height = mHeight;
    return true;
}

bool cGZVideoDecoderDshow::SetMaxFrameRate(uint32 rate) {
    if (rate)
        mMinFrameTime = (float)(1000.0 / rate);
    else
        mMinFrameTime = 0.0f;
    return true;
}
