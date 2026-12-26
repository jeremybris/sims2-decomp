// cTSWinProcCameraCtrl: the camera rotate and zoom buttons.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};
class cIGZWin;

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);
    bool HasKey(const char* name);
    float GetFloat(const char* name);
    uint32 mData[9];  // guess
};

extern const char* kRotationIncKey;  // guess
extern const char* kZoomIncKey;      // guess
extern const char* kZoomMinKey;      // guess
extern const char* kZoomMaxKey;      // guess
extern const char* kOffsetZKey;      // guess

class cIGZWin : public cIGZUnknown {};  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};
class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcCameraCtrl : public cIGZUnknown {};  // guess

class cTSWinProcCameraCtrl : public cRZWinProc4, public cITSWinProcCameraCtrl {
public:
    cTSWinProcCameraCtrl();
    virtual ~cTSWinProcCameraCtrl();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Camera25();
    virtual void Camera26();
    virtual void Camera27();
    virtual float GetTranslationFactor(bool update);

    float mRotationZ;           // guess
    float mRotationIncZ;        // guess
    float mZoom;                // guess
    float mZoomInc;             // guess
    float mZoomMin;             // guess
    float mZoomMax;             // guess
    float mTranslationFactor;   // guess
    float mOffsetZ;             // guess
    cWinPtr<cIGZWin> mWindow;   // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcCameraCtrl::cTSWinProcCameraCtrl() {}  // guess

bool cTSWinProcCameraCtrl::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x10907051) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcCameraCtrl*>(this);
    AddRef();
    return true;
}

bool cTSWinProcCameraCtrl::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cRZWinProc4::onAttach(window, message)) return false;
    mWindow = window;
    cUIParams params;
    params.Load(mWindow, 0x9098034a);
    if (params.HasKey(kRotationIncKey)) mRotationIncZ = params.GetFloat(kRotationIncKey);
    if (params.HasKey(kZoomIncKey)) mZoomInc = params.GetFloat(kZoomIncKey);
    if (params.HasKey(kZoomMinKey)) mZoomMin = params.GetFloat(kZoomMinKey);
    if (params.HasKey(kZoomMaxKey)) mZoomMax = params.GetFloat(kZoomMaxKey);
    if (params.HasKey(kOffsetZKey)) mOffsetZ = params.GetFloat(kOffsetZKey);
    return true;
}

bool cTSWinProcCameraCtrl::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcCameraCtrl::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f8) {
        bool down = message.mData3 != 0;
        switch (message.mData2) {
        case 0x4cafb7aa:
            if (down) {
                mRotationZ = -mRotationIncZ;
            } else {
                mRotationZ = 0.0f;
            }
            return true;
        case 0x2d486ac2:
            if (down) {
                mZoom = -mZoomInc;
            } else {
                mZoom = 0.0f;
            }
            return true;
        case 0x2d486acd:
            if (down) {
                mZoom = mZoomInc;
            } else {
                mZoom = 0.0f;
            }
            return true;
        case 0x2cafb772:
            if (down) {
                mRotationZ = mRotationIncZ;
            } else {
                mRotationZ = 0.0f;
            }
            return true;
        }
    }
    return cRZWinProc4::onCommand(window, message);
}

float cTSWinProcCameraCtrl::GetTranslationFactor(bool update) {
    if (update && mZoom != 0.0f) {
        mTranslationFactor += mZoom;
        float low = mZoomMin;
        float high = mZoomMax;
        if (mTranslationFactor < low) mTranslationFactor = low;
        if (mTranslationFactor > high) mTranslationFactor = high;
    }
    return mTranslationFactor;
}
