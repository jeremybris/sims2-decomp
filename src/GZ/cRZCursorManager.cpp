#include <windows.h>

#include <deque>
#include <map>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZServiceManager;  // guess
cIGZServiceManager* GetServiceManager();

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic03(); virtual void Graphic04(); virtual void Graphic05(); virtual void Graphic06();
    virtual void Graphic07(); virtual void Graphic08(); virtual void Graphic09(); virtual void Graphic10();
    virtual void Graphic11(); virtual void Graphic12(); virtual void Graphic13(); virtual void Graphic14();
    virtual void Graphic15(); virtual void Graphic16(); virtual void Graphic17(); virtual void Graphic18();
    virtual void Graphic19(); virtual void Graphic20(); virtual void Graphic21(); virtual void Graphic22();
    virtual void Graphic23(); virtual void Graphic24(); virtual void Graphic25(); virtual void Graphic26();
    virtual void Graphic27(); virtual void Graphic28(); virtual void Graphic29(); virtual void Graphic30();
    virtual void SetCursor(cIGZUnknown* object, int x, int y);  // guess
    virtual bool IsCursorVisible();  // guess
};

cIGZGraphicSystem* GetGraphicSystem();  // guess

class cIGZCursor : public cIGZUnknown {
public:
    virtual bool Cursor03();
    virtual bool Cursor04();
    virtual void SetActive(bool active);  // guess
};

class cRZCursor : public cIGZCursor {
public:
    cRZCursor();
    cRZCursor(uint32 resourceID);
    cRZCursor(const cIGZString& path);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Cursor03();
    virtual bool Cursor04();
    virtual void SetActive(bool active);
    virtual BOOL ShowCursor(bool show);  // guess
    virtual void GetHotSpot(long* x, long* y);  // guess
    virtual void SetHotSpot(short x, short y);  // guess
    virtual bool Load(const cIGZString& path);  // guess: not matching yet
    virtual void SetHandle(HCURSOR handle);  // guess
    virtual void SetObject(cIGZUnknown* object);  // guess
    virtual bool IsFlag8();  // guess
    virtual cIGZUnknown* GetTarget();  // guess
    virtual ~cRZCursor();

    uint32 mUnknown04;  // guess
    bool mbUnknown08;  // guess
    cIGZGraphicSystem* mGraphicSystem;  // guess
    cRZString mString;  // guess
    cIGZUnknown* mObject30;  // guess
    short mHotX;  // guess
    short mHotY;  // guess
    HCURSOR mHandle;  // guess
};

class cRZSystemCursorW95 : public cRZCursor {
public:
    cRZSystemCursorW95(uint32 resourceID);
    virtual ~cRZSystemCursorW95() { mHandle = 0; }
};

class cIGZCursorManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool AddCursor(cIGZCursor* cursor, uint32 id) = 0;
    virtual bool AddCursor(const cIGZString& path, uint32 id) = 0;
    virtual bool RemoveCursor(uint32 id) = 0;
    virtual cIGZCursor* GetCursor(uint32 id) = 0;
    virtual cIGZCursor* GetCursor() = 0;
    virtual bool SetCursor(uint32 id) = 0;
    virtual bool SetCursor(cIGZCursor* cursor) = 0;
    virtual bool PushAutoCursor(uint32 id) = 0;
    virtual bool PopAutoCursor() = 0;
    virtual void ShowCursor() = 0;
    virtual void HideCursor() = 0;
    virtual bool IsCursorVisible() = 0;
};

class cRZCursorManager : public cIGZCursorManager {
public:
    cRZCursorManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool AddCursor(cIGZCursor* cursor, uint32 id);
    virtual bool AddCursor(const cIGZString& path, uint32 id);
    virtual bool RemoveCursor(uint32 id);
    virtual cIGZCursor* GetCursor(uint32 id);
    virtual cIGZCursor* GetCursor();
    virtual bool SetCursor(uint32 id);
    virtual bool SetCursor(cIGZCursor* cursor);
    virtual bool PushAutoCursor(uint32 id);
    virtual bool PopAutoCursor();
    virtual void ShowCursor();
    virtual void HideCursor();
    virtual bool IsCursorVisible();
    virtual ~cRZCursorManager();

    void set_current_cursor(cIGZCursor* cursor);
    void release_all_cursors();

    bool mbInitialized;  // guess
    uint32 mRefCount;
    std::map<uint32, cIGZCursor*> mCursors;  // guess
    std::deque<cIGZCursor*> mAutoCursors;    // guess
    cIGZCursor* mpCurrentCursor;             // guess
};

cRZCursor::cRZCursor()
    : mUnknown04(0),
      mbUnknown08(false),
      mGraphicSystem(0),
      mObject30(0),
      mHotX(0),
      mHotY(0),
      mHandle(0) {
    if (GetServiceManager()) {
        mGraphicSystem = GetGraphicSystem();
        if (mGraphicSystem)
            mbUnknown08 = mGraphicSystem->IsCursorVisible();
    }
}

cRZCursor::cRZCursor(const cIGZString& path)
    : mUnknown04(0),
      mbUnknown08(false),
      mGraphicSystem(0),
      mObject30(0),
      mHotX(0),
      mHotY(0),
      mHandle(0) {
    if (GetServiceManager()) {
        mGraphicSystem = GetGraphicSystem();
        if (mGraphicSystem)
            mbUnknown08 = mGraphicSystem->IsCursorVisible();
    }
    Load(path);
}

cRZCursor::~cRZCursor() {
    if (mHandle)
        SetHandle(0);
    if (mObject30) {
        mObject30->Release();
        mObject30 = 0;
    }
}

bool cRZCursor::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x834c471e:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

BOOL cRZCursor::ShowCursor(bool show) {  // guess
    if (show)
        return ::ShowCursor(TRUE);
    return ::ShowCursor(FALSE);
}

void cRZCursor::GetHotSpot(long* x, long* y) {  // guess
    *x = mHotX;
    *y = mHotY;
}

void cRZCursor::SetHotSpot(short x, short y) {  // guess
    mHotX = x;
    mHotY = y;
}

void cRZCursor::SetHandle(HCURSOR handle) {  // guess
    if (mHandle != handle) {
        if (mHandle)
            ::DestroyCursor(mHandle);
        mHandle = handle;
    }
}

void cRZCursor::SetObject(cIGZUnknown* object) {  // guess
    if (mObject30 != object) {
        if (object)
            object->AddRef();
        if (mObject30)
            mObject30->Release();
        mObject30 = object;
    }
}

uint32 cRZCursor::AddRef() {
    return ++mUnknown04;
}

uint32 cRZCursor::Release() {
    if (mUnknown04 > 1)
        return --mUnknown04;
    delete this;
    return 0;
}

bool cRZCursor::Cursor03() {
    return true;
}

bool cRZCursor::Cursor04() {
    return true;
}

bool cRZCursor::IsFlag8() {  // guess
    return mbUnknown08;
}

cIGZUnknown* cRZCursor::GetTarget() {  // guess
    return mObject30;
}

void cRZCursor::SetActive(bool active) {
    if (active) {
        if (mHandle) {
            if (!mbUnknown08 && mGraphicSystem && !mGraphicSystem->IsCursorVisible()) {
                mGraphicSystem->SetCursor(mObject30, 0, 0);
            } else {
                ::SetCursor(mHandle);
            }
        } else if (mGraphicSystem) {
            mGraphicSystem->SetCursor(mObject30, mHotX, mHotY);
        }
    }
}

cRZSystemCursorW95::cRZSystemCursorW95(uint32 resourceID) {
    LPCTSTR name = 0;
    switch (resourceID) {
    case 1:
        name = MAKEINTRESOURCE(0x7f00);
        break;
    case 2:
        name = MAKEINTRESOURCE(0x7f03);
        break;
    case 3:
        name = MAKEINTRESOURCE(0x7f01);
        break;
    case 5:
        name = MAKEINTRESOURCE(0x7f88);
        break;
    case 6:
        name = MAKEINTRESOURCE(0x7f86);
        break;
    case 7:
        name = MAKEINTRESOURCE(0x7f83);
        break;
    case 8:
        name = MAKEINTRESOURCE(0x7f85);
        break;
    case 9:
        name = MAKEINTRESOURCE(0x7f82);
        break;
    case 10:
        name = MAKEINTRESOURCE(0x7f84);
        break;
    case 11:
        name = MAKEINTRESOURCE(0x7f04);
        break;
    case 15:
        name = MAKEINTRESOURCE(0x7f02);
        break;
    case 16:
        name = MAKEINTRESOURCE(0x7f89);
        break;
    case 17:
        name = MAKEINTRESOURCE(0x7f8b);
        break;
    }
    if (name)
        mHandle = ::LoadCursor(NULL, name);
}

cRZCursorManager::cRZCursorManager()
    : mbInitialized(false), mRefCount(0), mpCurrentCursor(0) {
}

cRZCursorManager::~cRZCursorManager() {}

bool cRZCursorManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa34c498a:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZCursorManager::AddRef() {
    return ++mRefCount;
}

uint32 cRZCursorManager::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

cIGZCursor* cRZCursorManager::GetCursor() {
    return mpCurrentCursor;
}

bool cRZCursorManager::Init() {
    if (!mbInitialized) {
        cRZCursor* cursor = new cRZCursor(1);
        AddCursor(cursor, 1);
        SetCursor(cursor);
        AddCursor(new cRZCursor(3), 3);
        AddCursor(new cRZCursor(0xf), 0xf);
        AddCursor(new cRZCursor(0x10), 0x10);
        AddCursor(new cRZCursor(0x11), 0x11);
        mbInitialized = true;
    }
    return true;
}

bool cRZCursorManager::Shutdown() {
    if (mbInitialized) {
        set_current_cursor(0);
        while (!mAutoCursors.empty()) {
            mAutoCursors.back()->Release();
            mAutoCursors.pop_back();
        }
        release_all_cursors();
        mbInitialized = false;
    }
    return true;
}

bool cRZCursorManager::AddCursor(const cIGZString& path, uint32 id) {
    return AddCursor(new cRZCursor(path), id);
}

bool cRZCursorManager::AddCursor(cIGZCursor* cursor, uint32 id) {
    if (cursor)
        cursor->AddRef();
    std::map<uint32, cIGZCursor*>::iterator it = mCursors.find(id);
    if (it != mCursors.end()) {
        if (it->second)
            it->second->Release();
        mCursors.erase(it);
    }
    if (cursor)
        mCursors.insert(std::pair<uint32, cIGZCursor*>(id, cursor));
    return true;
}

bool cRZCursorManager::RemoveCursor(uint32 id) {
    std::map<uint32, cIGZCursor*>::iterator it = mCursors.find(id);
    if (it != mCursors.end()) {
        it->second->Release();
        mCursors.erase(it);
        return true;
    }
    return false;
}

cIGZCursor* cRZCursorManager::GetCursor(uint32 id) {
    std::map<uint32, cIGZCursor*>::iterator it = mCursors.find(id);
    if (it != mCursors.end())
        return it->second;
    return 0;
}

bool cRZCursorManager::SetCursor(cIGZCursor* cursor) {
    set_current_cursor(cursor);
    cursor->SetActive(true);
    return true;
}

bool cRZCursorManager::SetCursor(uint32 id) {
    cIGZCursor* cursor = GetCursor(id);
    if (cursor) {
        cursor->SetActive(true);
        set_current_cursor(cursor);
        return true;
    }
    return false;
}

bool cRZCursorManager::PushAutoCursor(uint32 id) {
    cIGZCursor* previous = mpCurrentCursor;
    previous->AddRef();
    if (SetCursor(id)) {
        mAutoCursors.push_back(previous);
        return true;
    }
    previous->Release();
    return false;
}

bool cRZCursorManager::PopAutoCursor() {
    if (!mAutoCursors.empty()) {
        cIGZCursor* cursor = mAutoCursors.back();
        mAutoCursors.pop_back();
        SetCursor(cursor);
        cursor->Release();
        return true;
    }
    return false;
}

void cRZCursorManager::ShowCursor() {
    int count = ::ShowCursor(TRUE);
    if (count != 0) {
        BOOL show = count <= 0;
        while (::ShowCursor(show) != 0) {
        }
    }
}

void cRZCursorManager::HideCursor() {
    int count = ::ShowCursor(FALSE);
    if (count != -1) {
        BOOL show = count < -1;
        while (::ShowCursor(show) != -1) {
        }
    }
}

bool cRZCursorManager::IsCursorVisible() {
    CURSORINFO info;
    info.cbSize = sizeof(info);
    ::GetCursorInfo(&info);
    return info.flags == CURSOR_SHOWING;
}

void cRZCursorManager::release_all_cursors() {
    std::map<uint32, cIGZCursor*>::iterator it = mCursors.begin();
    while (it != mCursors.end()) {
        it->second->Release();
        ++it;
    }
    mCursors.clear();
}

void cRZCursorManager::set_current_cursor(cIGZCursor* cursor) {
    if (cursor != mpCurrentCursor) {
        if (cursor)
            cursor->AddRef();
        if (mpCurrentCursor)
            mpCurrentCursor->Release();
        mpCurrentCursor = cursor;
    }
}

class cRZUnknownServiceOwner {  // guess
public:
    bool InitService();  // guess
    char mUnknown00[0x34];  // guess
    cIGZServiceManager* mServiceManager;  // guess
};

bool cRZUnknownServiceOwner::InitService() {  // guess
    mServiceManager = GetServiceManager();
    return mServiceManager != 0;
}

class cRZUnknownConstantId {  // guess
public:
    uint32 GetId();  // guess
};

uint32 cRZUnknownConstantId::GetId() {  // guess
    return 0xa3cad79a;
}

class cRZUnknownFlagItem : public cIGZUnknown {  // guess
public:
    bool GetFlag();  // guess
    bool mFlag;  // guess
};

bool cRZUnknownFlagItem::GetFlag() {  // guess
    return mFlag;
}

class cRZUnknownPredicate {  // guess
public:
    bool Accept(uint32 value);  // guess
};

bool cRZUnknownPredicate::Accept(uint32 value) {  // guess
    return true;
}

class cRZUnknownByteSetter {  // guess
public:
    void SetFlag(bool value);  // guess
    char mUnknown00[0x34];  // guess
    bool mFlag;  // guess
};

void cRZUnknownByteSetter::SetFlag(bool value) {  // guess
    mFlag = value;
}

class cRZUnknownTimeValue {  // guess
public:
    uint32 GetHour();  // guess
    uint32 GetTotalSeconds();  // guess
};

uint32 cRZUnknownTimeValue::GetHour() {  // guess
    return (GetTotalSeconds() % 86400) / 3600;
}

class cIGZUnknownTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();  // guess
    virtual void Target04();  // guess
    virtual void Target05();  // guess
    virtual void Dispatch(int a, int b, int c);  // guess
    virtual bool IsValid();  // guess
};

class cIGZUnknownSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();  // guess
    virtual cIGZUnknownTarget* GetTarget();  // guess
    virtual void Source05();  // guess
    virtual bool IsReady();  // guess
    bool Check();  // guess
};

class cRZUnknownDispatcher {  // guess
public:
    void Dispatch(cIGZUnknownSource* source, int a, int b, int c);  // guess
};

void cRZUnknownDispatcher::Dispatch(cIGZUnknownSource* source, int a, int b, int c) {  // guess
    if (source->IsReady() || source->Check()) {
        source->GetTarget()->Dispatch(a, b, c);
    }
}

class cRZUnknownSourceChecker {  // guess
public:
    bool CheckSource(cIGZUnknownSource* source);  // guess
};

bool cRZUnknownSourceChecker::CheckSource(cIGZUnknownSource* source) {  // guess
    if (source->IsReady())
        return source->GetTarget()->IsValid();
    return true;
}

class cIGZUnknownDataSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03(); virtual void Sink04(); virtual void Sink05(); virtual void Sink06();  // guess
    virtual void Sink07(); virtual void Sink08(); virtual void Sink09(); virtual void Sink10();  // guess
    virtual void Sink11(); virtual void Sink12(); virtual void Sink13(); virtual void Sink14();  // guess
    virtual void Sink15(); virtual void Sink16();  // guess
    virtual void SetData(void* data);  // guess
};

class cRZUnknownDataSource {  // guess
public:
    void SendTo(cIGZUnknownDataSink* sink);  // guess
    char mUnknown00[0x10];  // guess
    uint32 mData;  // guess
};

void cRZUnknownDataSource::SendTo(cIGZUnknownDataSink* sink) {  // guess
    sink->SetData(&mData);
}

class cRZUnknownFlagOwner {  // guess
public:
    bool HandleFlags(uint32 flags);  // guess
    char mUnknown00[0x34];  // guess
    uint32 mFlagCount;  // guess
};

bool cRZUnknownFlagOwner::HandleFlags(uint32 flags) {  // guess
    if (!(flags & 0x8000))
        return true;
    ++mFlagCount;
    return true;
}
