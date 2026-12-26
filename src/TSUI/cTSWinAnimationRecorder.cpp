// cTSWinAnimationRecorder: records the screen to a video file.
#include "cRZAutoRefCount.h"

class cIGZMessageTarget2 : public cIGZUnknown {};  // guess

class cITSWinAnimationRecorder : public cIGZUnknown {  // guess
public:
    virtual const void* GetFilename();  // guess
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();
    bool IsVisible();

    char mUnknown04[0xf4];  // guess
};

class cTSMessageRegistration {  // guess
public:
    void Unregister(cIGZMessageTarget2* target, int priority);
    uint32 mData[2];  // guess
};

class cIGZVideoCapture : public cIGZUnknown {  // guess
public:
    virtual void Capture03();
    virtual void Stop();  // guess
};

class cTSWinAnimationRecorder : public cGZWin, public cITSWinAnimationRecorder, public cIGZMessageTarget2 {
public:
    cTSWinAnimationRecorder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual bool Shutdown();
    virtual const void* GetFilename();  // guess
    void Stop(bool abort);              // guess

    cRZAutoRefCount<cIGZUnknown> mUnknown100;  // guess
    cIGZUnknown* mUnknown104;                  // guess
    char mUnknown108[0x20];
    cIGZUnknown* mUnknown128;                  // guess
    char mUnknown12c[0x20];
    cIGZUnknown* mUnknown14c;                  // guess
    cIGZUnknown* mUnknown150;                  // guess
    cIGZUnknown* mUnknown154;                  // guess
    cIGZUnknown* mUnknown158;                  // guess
    char mUnknown15c[0x30];
    cTSMessageRegistration mRegistration;      // guess
    uint32 mFilename;                          // guess
    char mUnknown198[0x81];
    bool mRecording;                           // guess
    char mUnknown21a[0x3e];
    cRZAutoRefCount<cIGZUnknown> mUnknown258;  // guess
    cRZAutoRefCount<cIGZVideoCapture> mCapture;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinAnimationRecorder::cTSWinAnimationRecorder() {}

bool cTSWinAnimationRecorder::QueryInterface(uint32 id, void** out) {
    if (id != 0x452294aa) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZMessageTarget2*>(this);
    AddRef();
    return true;
}

const void* cTSWinAnimationRecorder::GetFilename() {
    return &mFilename;
}

bool cTSWinAnimationRecorder::Shutdown() {
    if (IsVisible()) {
        mUnknown100 = 0;
        mUnknown14c = 0;
        mRegistration.Unregister(this, 0);
        if (mRecording) Stop(true);
        if (mUnknown104) {
            mUnknown104->Release();
            mUnknown104 = 0;
        }
        if (mUnknown128) {
            mUnknown128->Release();
            mUnknown128 = 0;
        }
        if (mUnknown14c) {
            mUnknown14c->Release();
            mUnknown14c = 0;
        }
        if (mUnknown154) {
            mUnknown154->Release();
            mUnknown154 = 0;
        }
        if (mUnknown150) {
            mUnknown150->Release();
            mUnknown150 = 0;
        }
        if (mUnknown158) {
            mUnknown158->Release();
            mUnknown158 = 0;
        }
        mUnknown258 = 0;
        if (mCapture) {
            mCapture->Stop();
            mCapture = 0;
        }
    }
    return cGZWin::Shutdown();
}
