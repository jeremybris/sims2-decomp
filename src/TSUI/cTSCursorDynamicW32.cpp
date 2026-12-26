// cTSCursorDynamicW32: a mouse cursor built at run time from a bitmap.
#include <windows.h>

#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZCursor : public cIGZUnknown {  // guess
public:
    virtual void Cursor03() = 0;
    virtual void Cursor04() = 0;
    virtual void ShowCursor(bool show) = 0;  // guess
};

class cRZRefCount {
public:
    virtual void RefCount00();  // guess
};

class cTSCursorDynamicW32 : public cIGZCursor, public cRZRefCount {
public:
    cTSCursorDynamicW32();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ShowCursor(bool show);

    uint32 mRefCount;   // guess
    HCURSOR mCursor;    // guess
    HBITMAP mMask;      // guess
    HBITMAP mColor;     // guess
    bool mbDirty;       // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSCursorDynamicW32::cTSCursorDynamicW32() {}

bool cTSCursorDynamicW32::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0x834c471e) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

void cTSCursorDynamicW32::ShowCursor(bool show) {
    if (show) {
        if (mbDirty && mMask && mColor) {
            if (mCursor) DestroyCursor(mCursor);
            ICONINFO info;
            info.fIcon = FALSE;
            info.yHotspot = info.xHotspot = 16;
            info.hbmMask = mMask;
            info.hbmColor = mColor;
            mCursor = CreateIconIndirect(&info);
            mbDirty = false;
        }
        if (mCursor) SetCursor(mCursor);
    }
}
