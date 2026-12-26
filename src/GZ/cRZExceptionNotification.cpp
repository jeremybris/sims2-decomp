// cRZExceptionNotification: asks the user before an engine exception is thrown.
#include <windows.h>
#include <stdio.h>

#include "IGZUnknown.h"

class cIGZExceptionNotification : public cIGZUnknown {
public:
    virtual bool Notify(const char* module, int line) = 0;  // guess
};

class cRZExceptionNotification : public cIGZExceptionNotification {
public:
    cRZExceptionNotification();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Notify(const char* module, int line);
    virtual ~cRZExceptionNotification();

    uint32 mRefCount;  // 0x04  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cRZExceptionNotification::cRZExceptionNotification() {}

bool cRZExceptionNotification::QueryInterface(uint32 id, void** out) {
    if (id == 0xa4b30150) {  // guess: cIGZExceptionNotification id
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZExceptionNotification::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cRZExceptionNotification::Notify(const char* module, int line) {
    try {
        char message[200];
        _snprintf(message, sizeof(message), "Module: %s\nLine: %d", module ? module : "not specified", line);
        message[sizeof(message) - 1] = 0;
        return MessageBoxA(0, message, "Exception about to be thrown, accept?", MB_YESNO | MB_ICONWARNING) == IDYES;
    } catch (...) {
    }
    return true;
}
