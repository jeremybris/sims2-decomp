#include <windows.h>

#include <deque>
#include <map>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZCursor : public cIGZUnknown {
public:
    virtual void Cursor03();
    virtual void Cursor04();
    virtual bool SetActive(bool active);  // guess
};

class cRZCursor : public cIGZCursor {
public:
    cRZCursor(uint32 resourceID);
    cRZCursor(const cIGZString& path);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown04[0x38];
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

cRZCursorManager::cRZCursorManager() {}  // guess: stands in for a function not yet written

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

uint32 cRZCursorManager::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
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
