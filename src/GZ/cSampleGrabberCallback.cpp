// cSampleGrabberCallback: the DirectShow sample grabber callback.
#include <windows.h>

// guess: the parameter names follow the DirectShow declaration.

extern const IID IID_ISampleGrabberCB;

class ISampleGrabberCB : public IUnknown {
public:
    virtual HRESULT STDMETHODCALLTYPE SampleCB(double time, IUnknown* sample) = 0;
    virtual HRESULT STDMETHODCALLTYPE BufferCB(double time, BYTE* buffer, long length) = 0;
};

class cSampleGrabberCallback : public ISampleGrabberCB {
public:
    cSampleGrabberCallback();
    virtual HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid, void** out);
    virtual ULONG STDMETHODCALLTYPE AddRef();
};

// guess: stands in for the constructor, so the vtable is emitted here
cSampleGrabberCallback::cSampleGrabberCallback() {}

HRESULT cSampleGrabberCallback::QueryInterface(REFIID riid, void** out) {
    if (riid == IID_ISampleGrabberCB) {
        *out = this;
        return S_OK;
    }
    if (riid == IID_IUnknown) {
        *out = static_cast<IUnknown*>(this);
        return S_OK;
    }
    *out = 0;
    return E_NOINTERFACE;
}

ULONG cSampleGrabberCallback::AddRef() {
    return 2;
}
