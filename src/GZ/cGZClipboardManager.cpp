#include <algorithm>
#include <map>

#define NOMINMAX
#include <windows.h>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZClipboardData;

class cRZCriticalSection {
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();  // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cRZCriticalSectionLock {  // guess
public:
    cRZCriticalSectionLock(cRZCriticalSection& section) : mSection(section) {
        mSection.Lock();
        mbLocked = true;
    }
    ~cRZCriticalSectionLock() {
        if (mbLocked)
            mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cIGZClipboard : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetID();  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void Clipboard07();
    virtual void Clipboard08();
    virtual void Clipboard09();
    virtual bool IsDataTypeAvailable(uint32 dataType);  // guess
    virtual uint32 GetAvailableDataTypes(uint32* dataTypes, uint32& count);  // guess
    virtual bool GetData(uint32 dataType, uint32 unknown, void** data);  // guess
    virtual cIGZClipboardData* Clipboard13(uint32 dataType);  // guess
    virtual bool SetData(cIGZClipboardData* data, unsigned char flag);  // guess
    virtual void Clear(uint32 dataType);  // guess
    virtual bool GetText(cIGZString& text);  // guess
    virtual bool GetText(void* buffer, uint32& length, uint32 unknown);  // guess
    virtual bool SetText(const cIGZString& text, unsigned char flag);  // guess
    virtual bool SetText(void* buffer, uint32 length, uint32 unknown, unsigned char flag);  // guess
};

class cIGZClipboardData : public cIGZUnknown {  // guess
public:
    virtual uint32 GetType();  // guess
    virtual bool Unknown10(uint32 id, void** out);  // guess
    virtual cIGZString* GetString();  // guess
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual void Unknown0C(void* message);  // guess
    virtual void Unknown10(void* message, uint32 flags);  // guess
};

cIGZMessageTarget* GetMessageTarget();  // guess

class cRZClipboardHelper;  // guess

class cRZClipboard : public cIGZClipboard {  // guess
public:
    cRZClipboard();
    virtual ~cRZClipboard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetID();
    virtual void SetID(uint32 id);
    virtual bool IsDataTypeAvailable(uint32 dataType);
    virtual uint32 GetAvailableDataTypes(uint32* dataTypes, uint32& count);
    virtual bool GetData(uint32 dataType, uint32 unknown, void** data);
    virtual cIGZClipboardData* Clipboard13(uint32 dataType);
    virtual bool SetData(cIGZClipboardData* data, unsigned char flag);
    virtual void Clear(uint32 dataType);
    virtual bool GetText(cIGZString& text);
    virtual bool GetText(void* buffer, uint32& length, uint32 unknown);
    virtual bool SetText(const cIGZString& text, unsigned char flag);
    virtual bool SetText(void* buffer, uint32 length, uint32 unknown, unsigned char flag);

    void PreDelete();  // guess
    void SetFlag(unsigned char flag);  // guess
    void NotifyChange(uint32 dataType);  // guess
    void NotifyEnabled(bool enabled);  // guess
    bool CreateHelper();  // guess
    bool DestroyHelper();  // guess

    bool mbInitialized;  // guess
    bool mbFlag;  // guess
    uint32 mRefCount;  // guess
    uint32 mID;  // guess
    uint32 mUnknown10;  // guess
    uint32 mUnknown14;  // guess
    cRZClipboardHelper* mUnknown18;  // guess
    std::map<uint32, cIGZClipboardData*> mData;  // guess
    cRZCriticalSection mLock;
};

class cRZClipboardData : public cIGZClipboardData {  // guess
public:
    cRZClipboardData(uint32 type, cIGZString* string);  // guess
    virtual ~cRZClipboardData();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetType();
    virtual bool Unknown10(uint32 id, void** out);
    virtual cIGZString* GetString();

    uint32 mRefCount;  // guess
    uint32 mType;  // guess
    cIGZString* mString;  // guess
};

class cRZClipboardHelper {  // guess
public:
    cRZClipboardHelper(cRZClipboard* clipboard);
    ~cRZClipboardHelper();

    void Process(cIGZString* text);  // guess

    char mUnknown00;
    char mPad01[3];
    uint32 mUnknown04;
    uint32 mUnknown08;
    cRZClipboard* mClipboard;
    HWND mUnknown10;  // guess
    HWND mUnknown14;  // guess
    uint32 mUnknown18;
};

LRESULT CALLBACK ClipboardWndProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam);  // guess

void CopyCharString(const std::string& from, cIGZString* to);  // guess
void CopyWideString(const std::wstring& from, cIGZString* to);  // guess

class cIGZClipboardManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual uint32 GetClipboardCount() = 0;
    virtual cIGZClipboard* GetClipboard(uint32 clipboardID) = 0;
    virtual uint32 GetClipboards(cIGZClipboard** clipboards, uint32& count) = 0;
    virtual bool AddClipboard(cIGZClipboard* clipboard) = 0;
    virtual bool RemoveClipboard(cIGZClipboard* clipboard) = 0;
    virtual bool RemoveClipboard(uint32 clipboardID) = 0;
    virtual bool IsClipboardDataTypeAvailable(uint32 dataType, uint32 clipboardID) = 0;
    virtual uint32 GetAvailableClipboardDataTypes(uint32* dataTypes, uint32& count, uint32 clipboardID) = 0;
    virtual uint32 GetClipboardWithDataTypeAvailable(uint32 dataType) = 0;
    virtual bool GetClipboardData(uint32 dataType, uint32 unknown, void** data, uint32 clipboardID) = 0;
    virtual bool SetClipboardData(cIGZClipboardData* data, unsigned char flag, uint32 clipboardID) = 0;
    virtual bool ClearClipboard(uint32 dataType, uint32 clipboardID) = 0;
    virtual bool GetClipboardText(cIGZString& text, uint32 clipboardID) = 0;
    virtual bool GetClipboardText(void* buffer, uint32& length, uint32 unknown, uint32 clipboardID) = 0;
    virtual bool SetClipboardText(const cIGZString& text, unsigned char flag, uint32 clipboardID) = 0;
    virtual bool SetClipboardText(void* buffer, uint32 length, uint32 unknown, unsigned char flag, uint32 clipboardID) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cRZUnknownMT : public cRZUnknown {
public:
    cRZUnknownMT();  // guess
    virtual ~cRZUnknownMT();
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    uint32 mUnknown14;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 unknownA, uint32 unknownB);  // guess
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

typedef std::map<uint32, cIGZClipboard*> tClipboardMap;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void Manager05();  // guess
    virtual void Manager06();  // guess
    virtual void Manager07();  // guess
    virtual void Manager08();  // guess
    virtual bool AddService(cIGZSystemService* service);  // guess
    virtual bool RemoveService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cGZTimerService : public cIGZSystemService {  // guess
public:
    virtual bool Shutdown();  // guess
};

class cGZClipboardManager : public cIGZClipboardManager, public cRZSystemService {
public:
    cGZClipboardManager();
    virtual ~cGZClipboardManager();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClipboardCount();
    virtual cIGZClipboard* GetClipboard(uint32 clipboardID);
    virtual uint32 GetClipboards(cIGZClipboard** clipboards, uint32& count);
    virtual bool AddClipboard(cIGZClipboard* clipboard);
    virtual bool RemoveClipboard(cIGZClipboard* clipboard);
    virtual bool RemoveClipboard(uint32 clipboardID);
    virtual bool IsClipboardDataTypeAvailable(uint32 dataType, uint32 clipboardID);
    virtual uint32 GetAvailableClipboardDataTypes(uint32* dataTypes, uint32& count, uint32 clipboardID);
    virtual uint32 GetClipboardWithDataTypeAvailable(uint32 dataType);
    virtual bool GetClipboardData(uint32 dataType, uint32 unknown, void** data, uint32 clipboardID);
    virtual bool SetClipboardData(cIGZClipboardData* data, unsigned char flag, uint32 clipboardID);
    virtual bool ClearClipboard(uint32 dataType, uint32 clipboardID);
    virtual bool GetClipboardText(cIGZString& text, uint32 clipboardID);
    virtual bool GetClipboardText(void* buffer, uint32& length, uint32 unknown, uint32 clipboardID);
    virtual bool SetClipboardText(const cIGZString& text, unsigned char flag, uint32 clipboardID);
    virtual bool SetClipboardText(void* buffer, uint32 length, uint32 unknown, unsigned char flag, uint32 clipboardID);

    void PreDelete();  // guess

    bool mbInitialized;  // guess
    uint32 mRefCount;
    tClipboardMap mClipboards;
    cRZCriticalSection mLock;
};

cGZClipboardManager::cGZClipboardManager()
    : cRZSystemService(0x27ebfffd, 0x131334), mbInitialized(false), mRefCount(0) {}

cGZClipboardManager::~cGZClipboardManager() {}

bool cGZClipboardManager::QueryInterface(uint32 id, void** out) {
    cRZCriticalSectionLock lock(mLock);
    bool result;
    if (id != 0x7ec0010) {
        result = cRZSystemService::QueryInterface(id, out);
    } else {
        *out = this;
        AddRef();
        result = true;
    }
    return result;
}

uint32 cGZClipboardManager::AddRef() {
    cRZCriticalSectionLock lock(mLock);
    return ++mRefCount;
}

uint32 cGZClipboardManager::Release() {
    mLock.Lock();
    if (mRefCount > 1) {
        uint32 count = --mRefCount;
        mLock.Unlock();
        return count;
    }
    mLock.Unlock();
    PreDelete();
    delete this;
    return 0;
}

bool cGZClipboardManager::Init() {
    cRZCriticalSectionLock lock(mLock);
    if (!mbInitialized) {
        mbInitialized = true;
        cRZClipboard* clipboard = new cRZClipboard;
        std::pair<uint32, cIGZClipboard*> entry(0, clipboard);
        clipboard->AddRef();
        clipboard->SetID(0);
        clipboard->Init();
        mClipboards.insert(entry);
    }
    return true;
}

bool cGZClipboardManager::Shutdown() {
    cRZCriticalSectionLock lock(mLock);
    if (mbInitialized) {
        mbInitialized = false;
        RemoveClipboard((uint32)-1);
    }
    return true;
}

uint32 cGZClipboardManager::GetClipboardCount() {
    cRZCriticalSectionLock lock(mLock);
    return mClipboards.size();
}

cIGZClipboard* cGZClipboardManager::GetClipboard(uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    tClipboardMap::iterator it = mClipboards.find(clipboardID);
    if (it != mClipboards.end())
        return it->second;
    return 0;
}

uint32 cGZClipboardManager::GetClipboards(cIGZClipboard** clipboards, uint32& count) {
    cRZCriticalSectionLock lock(mLock);
    uint32 size = mClipboards.size();
    if (clipboards) {
        tClipboardMap::iterator it = mClipboards.begin();
        count = std::min(size, count);
        for (uint32 i = 0; i < count; ++i, ++it) {
            cIGZClipboard* clipboard = it->second;
            clipboard->AddRef();
            clipboards[i] = clipboard;
        }
    } else {
        count = size;
    }
    return count;
}

bool cGZClipboardManager::AddClipboard(cIGZClipboard* clipboard) {
    cRZCriticalSectionLock lock(mLock);
    uint32 id = clipboard->GetID();
    RemoveClipboard(id);
    std::pair<uint32, cIGZClipboard*> entry(id, clipboard);
    clipboard->AddRef();
    clipboard->Init();
    mClipboards.insert(entry);
    return true;
}

bool cGZClipboardManager::RemoveClipboard(uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-1) {
        tClipboardMap::iterator it, end;
        for (it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            cIGZClipboard* clipboard = it->second;
            clipboard->Shutdown();
            clipboard->Release();
        }
        mClipboards.clear();
        return true;
    } else {
        tClipboardMap::iterator it = mClipboards.find(clipboardID);
        if (it != mClipboards.end()) {
            cIGZClipboard* clipboard = it->second;
            clipboard->Shutdown();
            clipboard->Release();
            mClipboards.erase(it);
            return true;
        }
    }
    return false;
}

bool cGZClipboardManager::RemoveClipboard(cIGZClipboard* clipboard) {
    cRZCriticalSectionLock lock(mLock);
    for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
        cIGZClipboard* current = it->second;
        if (current == clipboard) {
            current->Shutdown();
            current->Release();
            mClipboards.erase(it);
            return true;
        }
    }
    return false;
}

bool cGZClipboardManager::IsClipboardDataTypeAvailable(uint32 dataType, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-2) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            if (it->second->IsDataTypeAvailable(dataType))
                return true;
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->IsDataTypeAvailable(dataType);
    }
    return false;
}

uint32 cGZClipboardManager::GetAvailableClipboardDataTypes(uint32* dataTypes, uint32& count, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-1) {
        tClipboardMap::iterator it, end;
        it = mClipboards.begin();
        end = mClipboards.end();
        uint32 total = 0;
        while (total < count && it != end) {
            cIGZClipboard* clipboard = it->second;
            uint32 remaining = count - total;
            total += clipboard->GetAvailableDataTypes(dataTypes + total, remaining);
            ++it;
        }
        count = total;
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->GetAvailableDataTypes(dataTypes, count);
    }
    return count;
}

uint32 cGZClipboardManager::GetClipboardWithDataTypeAvailable(uint32 dataType) {
    cRZCriticalSectionLock lock(mLock);
    tClipboardMap::iterator it, end;
    for (it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
        if (it->second->IsDataTypeAvailable(dataType))
            return it->first;
    }
    return (uint32)-3;
}

bool cGZClipboardManager::GetClipboardData(uint32 dataType, uint32 unknown, void** data, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-2) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            if (it->second->GetData(dataType, unknown, data))
                return true;
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->GetData(dataType, unknown, data);
    }
    return false;
}

bool cGZClipboardManager::SetClipboardData(cIGZClipboardData* data, unsigned char flag, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-1) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            it->second->SetData(data, flag);
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->SetData(data, flag);
    }
    return false;
}

bool cGZClipboardManager::ClearClipboard(uint32 dataType, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-1) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            it->second->Clear(dataType);
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
        {
            clipboard->Clear(dataType);
            return true;
        }
    }
    return false;
}

bool cGZClipboardManager::GetClipboardText(void* buffer, uint32& length, uint32 unknown, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-2) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            if (it->second->GetText(buffer, length, unknown))
                return true;
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->GetText(buffer, length, unknown);
    }
    return false;
}

bool cGZClipboardManager::GetClipboardText(cIGZString& text, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-2) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            if (it->second->GetText(text))
                return true;
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->GetText(text);
    }
    return false;
}

bool cGZClipboardManager::SetClipboardText(void* buffer, uint32 length, uint32 unknown, unsigned char flag, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-1) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            it->second->SetText(buffer, length, unknown, 1);
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->SetText(buffer, length, unknown, 1);
    }
    return false;
}

bool cGZClipboardManager::SetClipboardText(const cIGZString& text, unsigned char flag, uint32 clipboardID) {
    cRZCriticalSectionLock lock(mLock);
    if (clipboardID == (uint32)-1) {
        for (tClipboardMap::iterator it = mClipboards.begin(), end = mClipboards.end(); it != end; ++it) {
            it->second->SetText(text, flag);
        }
    } else {
        cIGZClipboard* clipboard = GetClipboard(clipboardID);
        if (clipboard)
            return clipboard->SetText(text, flag);
    }
    return false;
}

cRZClipboard::cRZClipboard()
    : mbInitialized(false), mbFlag(false), mRefCount(0), mID((uint32)-3),
      mUnknown10(0), mUnknown14(0), mUnknown18(0) {}

cRZClipboard::~cRZClipboard() {}

uint32 cRZClipboard::AddRef() {
    cRZCriticalSectionLock lock(mLock);
    return ++mRefCount;
}

uint32 cRZClipboard::GetAvailableDataTypes(uint32* dataTypes, uint32& count) {
    cRZCriticalSectionLock lock(mLock);
    uint32 size = mData.size();
    if (dataTypes) {
        std::map<uint32, cIGZClipboardData*>::iterator it = mData.begin();
        count = std::min(size, count);
        for (uint32 i = 0; i < count; ++i, ++it) {
            dataTypes[i] = it->first;
        }
    } else {
        count = size;
    }
    return count;
}

bool cRZClipboard::GetData(uint32 dataType, uint32 unknown, void** data) {
    cRZCriticalSectionLock lock(mLock);
    std::map<uint32, cIGZClipboardData*>::iterator it = mData.find(dataType);
    return it != mData.end() ? it->second->QueryInterface(unknown, data) : false;
}

cIGZClipboardData* cRZClipboard::Clipboard13(uint32 dataType) {
    cRZCriticalSectionLock lock(mLock);
    std::map<uint32, cIGZClipboardData*>::iterator it = mData.find(dataType);
    return it != mData.end() ? it->second : 0;
}

bool cRZClipboard::IsDataTypeAvailable(uint32 dataType) {
    std::map<uint32, cIGZClipboardData*>::iterator it;
    std::map<uint32, cIGZClipboardData*>::iterator end;
    {
        cRZCriticalSectionLock lock(mLock);
        end = mData.end();
        it = mData.find(dataType);
    }
    return it != end;
}

void cRZClipboard::SetID(uint32 id) {
    mID = id;
    if (mbInitialized) {
        if (id == 0)
            CreateHelper();
        else
            DestroyHelper();
    }
}

void cRZClipboard::SetFlag(unsigned char flag) {
    mbFlag = flag != 0;
}

struct cRZClipboardMessage {  // guess
    uint32 mType;
    cRZClipboard* mClipboard;
    uint32 mID;
    uint32 mValue;
};

cRZClipboardData::cRZClipboardData(uint32 type, cIGZString* string) : mRefCount(0), mType(type), mString(string) {
    if (mString)
        mString->AddRef();
}

cRZClipboardData::~cRZClipboardData() {
    if (mString)
        mString->Release();
}

bool cRZClipboardData::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7ec0006:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cRZClipboardData::Unknown10(uint32 id, void** out) {
    if (mString)
        return mString->QueryInterface(id, out);
    return false;
}

// Not matching yet: only register allocation differs.
bool cRZClipboard::QueryInterface(uint32 id, void** out) {
    bool result = false;
    cRZCriticalSectionLock lock(mLock);
    if (id == 1 || id == 0x87ec000b) {
        *out = this;
        AddRef();
        result = true;
    }
    return result;
}

uint32 cRZClipboard::Release() {
    mLock.Lock();
    if (mRefCount > 1) {
        uint32 count = --mRefCount;
        mLock.Unlock();
        return count;
    }
    mLock.Unlock();
    PreDelete();
    delete this;
    return 0;
}

void cRZClipboard::Clear(uint32 dataType) {
    cRZCriticalSectionLock lock(mLock);
    if (mData.size()) {
        if (dataType == (uint32)-1) {
            std::map<uint32, cIGZClipboardData*>::iterator it, end;
            for (it = mData.begin(), end = mData.end(); it != end; ++it) {
                cIGZClipboardData* data = it->second;
                data->Release();
            }
            mData.clear();
            mUnknown14++;
            NotifyChange((uint32)-1);
        } else {
            std::map<uint32, cIGZClipboardData*>::iterator it = mData.find(dataType);
            if (it != mData.end()) {
                cIGZClipboardData* data = it->second;
                data->Release();
                mData.erase(it);
                mUnknown14++;
                NotifyChange(dataType);
            }
        }
    }
}

void cRZClipboard::NotifyChange(uint32 dataType) {
    if (mbFlag && mUnknown10 == 0 && dataType != 0) {
        cRZClipboardMessage message;
        message.mType = 0x87ec0025;
        message.mClipboard = this;
        message.mID = mID;
        message.mValue = dataType;
        cIGZMessageTarget* target = GetMessageTarget();
        if (target)
            target->Unknown10(&message, 0);
    }
}

void cRZClipboard::NotifyEnabled(bool enabled) {
    if (mbFlag) {
        cRZClipboardMessage message;
        message.mType = 0x87ec0025;
        message.mClipboard = this;
        message.mID = mID;
        message.mValue = enabled;
        cIGZMessageTarget* target = GetMessageTarget();
        if (target)
            target->Unknown0C(&message);
    }
}

bool cRZClipboard::CreateHelper() {
    if (mID == 0 && mUnknown18 == 0) {
        mUnknown18 = new cRZClipboardHelper(this);
    }
    return true;
}

bool cRZClipboard::DestroyHelper() {
    if (mUnknown18) {
        delete mUnknown18;
        mUnknown18 = 0;
    }
    return true;
}

bool cRZClipboard::Init() {
    mLock.Lock();
    if (!mbInitialized) {
        mbInitialized = true;
        CreateHelper();
        mLock.Unlock();
        NotifyEnabled(true);
        mLock.Lock();
    }
    mLock.Unlock();
    return true;
}

bool cRZClipboard::Shutdown() {
    mLock.Lock();
    if (mbInitialized) {
        mLock.Unlock();
        NotifyEnabled(false);
        mLock.Lock();
        Clear((uint32)-1);
        DestroyHelper();
        mbInitialized = false;
    }
    mLock.Unlock();
    return true;
}

bool cRZClipboard::GetText(void* buffer, uint32& length, uint32 unknown) {
    cRZCriticalSectionLock lock(mLock);
    return false;
}

bool cRZClipboard::GetText(cIGZString& text) {
    cRZCriticalSectionLock lock(mLock);
    cIGZClipboardData* data = Clipboard13(0x67ec001d);
    if (!data)
        return false;
    cIGZString* string = data->GetString();
    if (!string)
        return false;
    cIGZString* copy;
    if (!string->QueryInterface(0x89b7dc8, (void**)&copy))
        return false;
    text.Copy(*copy);
    copy->Release();
    return true;
}

bool cRZClipboard::SetText(const cIGZString& text, unsigned char flag) {
    cRZCriticalSectionLock lock(mLock);
    cRZString* string = new cRZString(text);
    string->AddRef();
    cRZClipboardData* data = new cRZClipboardData(0x67ec001d, string);
    data->AddRef();
    bool result = SetData(data, flag);
    data->Release();
    string->Release();
    return result;
}

bool cRZClipboard::SetData(cIGZClipboardData* data, unsigned char flag) {
    bool changed = false;
    uint32 changedType = 0;
    cRZCriticalSectionLock lock(mLock);
    if (flag && mData.size()) {
        changedType = (uint32)-1;
        mUnknown10++;
        Clear((uint32)-1);
        mUnknown10--;
        changed = true;
    }
    if (data) {
        uint32 type = data->GetType();
        changedType = type;
        if (mData.size()) {
            mUnknown10++;
            Clear(type);
            mUnknown10--;
        }
        std::pair<uint32, cIGZClipboardData*> entry(type, data);
        data->AddRef();
        mData.insert(entry);
        if (mID == 0 && type == 0x67ec001d && mUnknown18) {
            cIGZString* string = data->GetString();
            if (string) {
                cIGZString* value;
                if (string->QueryInterface(0x89b7dc8, (void**)&value)) {
                    cRZClipboardHelper* helper = mUnknown18;
                    mLock.Unlock();
                    helper->Process(value);
                    mLock.Lock();
                    value->Release();
                }
            }
        }
        changed = true;
    }
    if (changed) {
        mUnknown14++;
        mLock.Unlock();
        NotifyChange(changedType);
        mLock.Lock();
    }
    return true;
}

bool cRZClipboard::SetText(void* buffer, uint32 length, uint32 unknown, unsigned char flag) {
    cRZCriticalSectionLock lock(mLock);
    return false;
}

void CopyCharString(const std::string& from, cIGZString* to) {  // guess
    to->FromChar(from.c_str(), from.size());
}

void CopyWideString(const std::wstring& from, cIGZString* to) {  // guess
    to->Resize(0);
    int count = (int)from.size();
    for (int i = 0; i < count; ++i) {
        char c = (char)from[i];
        to->Append(&c, 1);
    }
}

cRZClipboardHelper::cRZClipboardHelper(cRZClipboard* clipboard)
    : mUnknown00(1), mUnknown04(0), mUnknown08(0), mClipboard(clipboard),
      mUnknown10(0), mUnknown14(0), mUnknown18(0x409) {
    GetVersion();
    if (mUnknown00) {
        WNDCLASSA wc;
        wc.style = 0;
        wc.lpfnWndProc = ClipboardWndProc;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 4;
        wc.hInstance = GetModuleHandleA(0);
        wc.hIcon = 0;
        wc.hCursor = 0;
        wc.hbrBackground = 0;
        wc.lpszMenuName = 0;
        wc.lpszClassName = "Win32ClipboardSupportClass";
        RegisterClassA(&wc);
        mUnknown10 = CreateWindowExA(0, "Win32ClipboardSupportClass", "Win32ClipboardSupport", 0,
                                     CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT,
                                     0, 0, GetModuleHandleA(0), 0);
        if (mUnknown10) {
            SetWindowLongA(mUnknown10, -21, (LONG)this);
            mUnknown14 = SetClipboardViewer(mUnknown10);
        }
    }
}

cRZClipboardHelper::~cRZClipboardHelper() {
    if (mUnknown10) {
        ChangeClipboardChain(mUnknown10, mUnknown14);
        DestroyWindow(mUnknown10);
    }
}

bool cGZTimerService::Shutdown() {
    GetServiceManager()->RemoveService(this);
    return true;
}

cRZSystemService::~cRZSystemService() {}

// Not matching yet: needed to emit the cRZSystemService vtable and thunks.
cRZSystemService::cRZSystemService(uint32 unknownA, uint32 unknownB) {
    cRZUnknownMT* mt = static_cast<cRZUnknownMT*>(this);
    mt->mUnknown08 = unknownA;
    mt->mUnknown0C = unknownB;
    mt->mUnknown10 = unknownB;
    mt->mUnknown14 = 0;
}

bool cRZSystemService::QueryInterface(uint32 id, void** out) {
    if (id == 0x287fb697) {
        *out = this;
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

uint32 cRZSystemService::AddRef() {
    return cRZUnknownMT::AddRef();
}

uint32 cRZSystemService::Release() {
    return cRZUnknownMT::Release();
}
