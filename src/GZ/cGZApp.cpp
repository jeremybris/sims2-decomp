// cGZApp: the application object the framework runs.
#include "IGZUnknown.h"

// guess: member names here are inferred from behaviour.

class cIGZSystemService : public cIGZUnknown {};

class cRZUnknownMT : public cIGZUnknown {
public:
    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown0C[0x10];  // guess
};

class cIGZFrameWork : public cIGZUnknown {  // guess
public:
    virtual bool AddSystemService(cIGZSystemService* service);  // guess
};

class cIGZApp : public cIGZUnknown {
public:
    virtual void App03() = 0;
    virtual bool AddApplicationService(cIGZSystemService* service) = 0;
    virtual void App05() = 0;
    virtual void App06() = 0;
    virtual void App07() = 0;
    virtual void App08() = 0;
    virtual void App09() = 0;
    virtual cIGZFrameWork* FrameWork() = 0;  // guess
};

class cGZApp : public cRZSystemService, public cIGZApp {
public:
    cGZApp();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddApplicationService(cIGZSystemService* service);
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZApp::cGZApp() {}

bool cGZApp::QueryInterface(uint32 id, void** out) {
    if (id == 0x66) {  // guess: cIGZApp id
        *out = static_cast<cIGZApp*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

// Not matching yet
bool cGZApp::AddApplicationService(cIGZSystemService* service) {
    return FrameWork()->AddSystemService(service);
}
