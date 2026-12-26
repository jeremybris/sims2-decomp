#include <stdlib.h>
#include <algorithm>
#include <list>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;
    long mData1;
    long mData2;
    long mData3;
};

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinMessageFilter;

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual cIGZWin* GetMainWindow();                              // guess
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual cIGZWin* GetChildWindowFromID(uint32 id);              // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void ClientToScreen(long& x, long& y);                 // guess
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetWinFlag(long flag, long value);                // guess
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void AddMessageFilter(cIGZWinMessageFilter* filter);  // guess
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void Win166();
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    bool IsOnTop();
    void BringToTop();
    void SendToBottom();
    void ReleaseCapture();  // guess

    uint32 mWinRefCount;     // 0x04  guess
    char mUnknown08[0xf0];   // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();  // guess
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mUnknown04[5];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
};

class cRZVariant {  // guess
public:
    cRZVariant(cIGZUnknown* value);
    virtual ~cRZVariant();
    cRZVariant& operator=(const cRZVariant& other);
    char mData[0x10];  // guess
};

class cDragData {  // guess
public:
    cDragData();
    ~cDragData();
    cDragData& operator=(const cDragData& other);

    uint32 mType;                              // 0x00  guess
    cRZVariant mVariant;                       // 0x04  guess
    cRZAutoRefCount<cIGZWin> mpWindow;         // 0x18  guess
    long mX;                                   // 0x1c  guess
    long mY;                                   // 0x20  guess
    cRZAutoRefCount<cIGZWin> mpSource;         // 0x24  guess
    uint32 mData1;                             // 0x28  guess
    uint32 mData2;                             // 0x2c  guess
    cRZAutoRefCount<cIGZBuffer> mpImage;       // 0x30  guess
    cRZAutoRefCount<cIGZBuffer> mpDragImage;   // 0x34  guess
    uint32 mUnknown38;                         // guess
    bool mbPending;                            // 0x3c  guess
    uint32 mFlags;                             // 0x40  guess
};

class cDialogRef : public cRZAutoRefCount<cIGZWin> {  // guess
public:
    cDialogRef(cIGZWin* window) {
        mPtr = window;
        if (mPtr) mPtr->AddRef();
    }
    cDialogRef(const cDialogRef& other) {
        mPtr = other.mPtr;
        if (mPtr) mPtr->AddRef();
    }
    bool operator==(const cDialogRef& other) const { return mPtr == other.mPtr; }
};

class cIGZWinDragAndDropManager : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool StartDrag(cDragData* data, bool pending);
    virtual bool Drop();
    virtual bool CancelDrag();
    virtual bool IsDragging();
    virtual void Manager09();                                                    // guess
    virtual void SetDragData(cDragData* data);
    virtual void CreateDragData(cDragData* data, uint32 type, cRZVariant& value, cIGZWin* window, long flags,
                                long x, long y, cIGZBuffer* image, cIGZBuffer* dragImage);
    virtual bool AddDropSourceProxy(cIGZWin* window, bool add);
    virtual bool AddDropSourceProxy(uint32 id, cIGZWin* parent, bool add);
};

class cGZWinDragAndDropManager : public cIGZWinDragAndDropManager,
                                 public cIGZWinMessageFilter,
                                 public cRZSystemService,
                                 public cGZWin {
public:
    cGZWinDragAndDropManager();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool StartDrag(cDragData* data, bool pending);
    virtual bool Drop();
    virtual bool CancelDrag();
    virtual bool IsDragging();
    virtual void SetDragData(cDragData* data);
    virtual void CreateDragData(cDragData* data, uint32 type, cRZVariant& value, cIGZWin* window, long flags,
                                long x, long y, cIGZBuffer* image, cIGZBuffer* dragImage);
    virtual bool AddDropSourceProxy(cIGZWin* window, bool add);
    virtual bool AddDropSourceProxy(uint32 id, cIGZWin* parent, bool add);
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    void DispatchToWindows(cIGZWin* source, cIGZWin* target, cGZMessage& message);  // guess
    void SendMessageAE(cIGZWin* source, cIGZWin* target, uint32 type, void* data, uint32 data2, uint32 data3);
    void ClearDragData();
    void StartCaptureSourceWindowImage();
    void UpdateDragImage();  // guess

    bool mbInitialized;               // 0x11c  guess
    cDragData* mpDragData;            // 0x120  guess
    std::list<cDialogRef> mSources;   // 0x124  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinDragAndDropManager::cGZWinDragAndDropManager() {}

bool cGZWinDragAndDropManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xc6ae7085:
        *out = static_cast<cIGZWinMessageFilter*>(this);
        static_cast<cIGZWinDragAndDropManager*>(this)->AddRef();
        return true;
    case 0x4c0874d7:
        *out = static_cast<cIGZWinDragAndDropManager*>(this);
        static_cast<cIGZWinDragAndDropManager*>(this)->AddRef();
        return true;
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        static_cast<cIGZWinDragAndDropManager*>(this)->AddRef();
        return true;
    case 0x22ba0121:
        *out = static_cast<cGZWin*>(this);
        static_cast<cIGZWinDragAndDropManager*>(this)->AddRef();
        return true;
    default:
        return false;
    }
}

bool cGZWinDragAndDropManager::Init() {
    if (!mbInitialized) {
        mbInitialized = true;
        if (!mpDragData) mpDragData = new cDragData;
    }
    SetWinFlag(0x40000, 1);
    SetWinFlag(0x20000, 1);
    SetWinFlag(4, 1);
    return cGZWin::Init();
}

bool cGZWinDragAndDropManager::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        if (mpDragData) {
            delete mpDragData;
            mpDragData = 0;
        }
        mSources.clear();
        bool result = cGZWin::Shutdown();
        mWinRefCount = 0;
        return result;
    }
    return false;
}

bool cGZWinDragAndDropManager::StartDrag(cDragData* data, bool pending) {
    if (mbInitialized) {
        if (IsDragging()) Drop();
        if (data && data->mType) {
            *mpDragData = *data;
            mpDragData->mbPending = pending;
            if (!pending) StartCaptureSourceWindowImage();
        }
        return true;
    }
    return false;
}

bool cGZWinDragAndDropManager::Drop() {
    if (mbInitialized) {
        if (IsDragging() && mpDragData) {
            if (!mpDragData->mbPending)
                SendMessageAE(mpDragData->mpSource, mpDragData->mpWindow, 0x8c0a1fcc, mpDragData, mpDragData->mData1,
                              mpDragData->mData2);
            ClearDragData();
        }
        if (IsOnTop()) SendToBottom();
        return true;
    }
    return false;
}

bool cGZWinDragAndDropManager::CancelDrag() {
    if (mbInitialized) {
        if (mpDragData) {
            SendMessageAE(mpDragData->mpSource, mpDragData->mpWindow, 0x8c085f48, mpDragData, mpDragData->mData1,
                          mpDragData->mData2);
            ClearDragData();
        }
        return true;
    }
    return false;
}

bool cGZWinDragAndDropManager::IsDragging() {
    return mpDragData && mpDragData->mType;
}

void cGZWinDragAndDropManager::SetDragData(cDragData* data) {
    if (mpDragData) *mpDragData = *data;
}

void cGZWinDragAndDropManager::CreateDragData(cDragData* data, uint32 type, cRZVariant& value, cIGZWin* window,
                                              long flags, long x, long y, cIGZBuffer* image,
                                              cIGZBuffer* dragImage) {
    data->mType = type;
    data->mVariant = value;
    data->mpWindow = window;
    data->mFlags = flags;
    data->mX = x;
    data->mY = y;
    data->mpSource = 0;
    data->mData1 = 0;
    data->mData2 = 0;
    data->mpImage = image;
    data->mpDragImage = dragImage;
    data->mUnknown38 = 0;
    data->mbPending = false;
}

bool cGZWinDragAndDropManager::AddDropSourceProxy(uint32 id, cIGZWin* parent, bool add) {
    if (!parent) parent = GetMainWindow();
    if (parent) {
        cIGZWin* window = parent->GetChildWindowFromID(id);
        if (window) return AddDropSourceProxy(window, add);
    }
    return false;
}

// Not matching yet
bool cGZWinDragAndDropManager::AddDropSourceProxy(cIGZWin* window, bool add) {
    cDialogRef ref(window);
    std::list<cDialogRef>& sources = mSources;
    std::list<cDialogRef>::iterator last = sources.end();
    std::list<cDialogRef>::iterator it = std::find(sources.begin(), last, ref);
    if (add) {
        if (it == last) {
            window->AddMessageFilter(this);
            sources.push_back(ref);
            return false;
        }
    } else if (it != last) {
        (*it)->RemoveMessageFilter(this);
        sources.erase(it);
    }
    return true;
}

// Not matching yet
bool cGZWinDragAndDropManager::DoMessage(cIGZWin* window, cGZMessage& message) {
    cDialogRef ref(window);
    std::list<cDialogRef>::iterator it = std::find(mSources.begin(), mSources.end(), ref);
    bool result = false;
    if (it != mSources.end()) {
        switch (message.mType) {
        case 13:
            if (IsDragging() && mpDragData->mbPending) {
                if (mpDragData->mpWindow && mpDragData->mpWindow == window) {
                    long x = (short)message.mData1;
                    long y = (short)message.mData2;
                    long startX = mpDragData->mX;
                    long startY = mpDragData->mY;
                    window->ClientToScreen(x, y);
                    mpDragData->mpWindow->ClientToScreen(startX, startY);
                    if (abs(x - startX) > 3 || abs(y - startY) > 3) {
                        mpDragData->mbPending = false;
                        SendMessageAE(mpDragData->mpSource, mpDragData->mpWindow, 0xac0fe76d, mpDragData,
                                      mpDragData->mData1, mpDragData->mData2);
                        UpdateDragImage();
                        StartCaptureSourceWindowImage();
                        cGZWin::ReleaseCapture();
                        BringToTop();
                        result = true;
                    }
                } else {
                    mpDragData->mbPending = false;
                }
            }
            break;
        case 10:
            Drop();
            break;
        case 7: {
            cDragData data;
            CreateDragData(&data, 0xcc0cae33, cRZVariant(window), window, 0xac0c7f4a, (short)message.mData1,
                           (short)message.mData2, 0, 0);
            StartDrag(&data, true);
            break;
        }
        case 5:
            if (IsDragging()) Drop();
            break;
        }
    }
    return result;
}

void cGZWinDragAndDropManager::SendMessageAE(cIGZWin* source, cIGZWin* target, uint32 type, void* data, uint32 data2,
                                             uint32 data3) {
    if (source || target) {
        cGZMessage message;
        message.mType = type;
        message.mData1 = reinterpret_cast<long>(data);
        message.mData2 = data2;
        message.mData3 = data3;
        DispatchToWindows(source, target, message);
    }
}

void cGZWinDragAndDropManager::ClearDragData() {
    mpDragData->mType = 0;
    mpDragData->mpWindow = 0;
    mpDragData->mpSource = 0;
    mpDragData->mpImage = 0;
    mpDragData->mpDragImage = 0;
}
