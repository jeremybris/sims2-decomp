// cTSWinDragAndDropMessageFilter: turns window messages into drag and drop events.
#include <unordered_map>
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZWin;

struct cGZMessage {  // guess
    uint32 mType;    // guess
    void* mData1;    // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

struct cDragInfo {  // guess
    char pad0[0x18];
    cIGZWin* mSource;  // guess
    char pad1c[8];
    cIGZWin* mTarget;  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

typedef bool (*tMessageCallback)(cIGZWin* window, cGZMessage& message, void* data);  // guess

struct cMessageCallbackEntry {  // guess
    cMessageCallbackEntry() : mCallback(0), mData(0) {}
    cMessageCallbackEntry(tMessageCallback callback, void* data) : mCallback(callback), mData(data) {}
    tMessageCallback mCallback;  // guess
    void* mData;                 // guess
};

class cTSWinDragAndDropMessageFilter : public cIGZWinMessageFilter {
public:
    cTSWinDragAndDropMessageFilter();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinDragAndDropMessageFilter();
    virtual void RegisterMessageCallback(uint32 type, tMessageCallback callback, void* data);

    bool HandleMessageCallback(cIGZWin* window, cGZMessage& message);

    long mRefCount;  // guess
    std::unordered_map<uint32, cMessageCallbackEntry> mCallbacks;         // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinDragAndDropMessageFilter::cTSWinDragAndDropMessageFilter() {}

cTSWinDragAndDropMessageFilter::~cTSWinDragAndDropMessageFilter() {}

bool cTSWinDragAndDropMessageFilter::QueryInterface(uint32 id, void** out) {
    if (id != 0xc6ae7085) return false;
    *out = this;
    AddRef();
    return true;
}

uint32 cTSWinDragAndDropMessageFilter::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

// Not matching yet
bool cTSWinDragAndDropMessageFilter::DoMessage(cIGZWin* window, cGZMessage& message) {
    cDragInfo* info = static_cast<cDragInfo*>(message.mData1);
    switch (message.mType) {
    case 0x8c085f48:
    case 0x8c0a1fcc:
    case 0xac085f47:
    case 0xac0fe76d:
        if (HandleMessageCallback(window, message)) return true;
        break;
    case 0xac085f43:
        if (HandleMessageCallback(window, message)) return true;
        if (info->mTarget == window) {
            cGZMessage event = {0x13, 0, 0, 0};
            window->DoMessage(event);
            return true;
        }
        break;
    case 0x6c085f45:
        if (HandleMessageCallback(window, message)) return true;
        if (info->mSource != window) {
            cGZMessage event = {0x14, 0, 0, 0};
            window->DoMessage(event);
            HandleMessageCallback(window, event);
            return true;
        }
        break;
    }
    return HandleMessageCallback(window, message);
}

void cTSWinDragAndDropMessageFilter::RegisterMessageCallback(uint32 type, tMessageCallback callback, void* data) {
    mCallbacks[type] = cMessageCallbackEntry(callback, data);
}
