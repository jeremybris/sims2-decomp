// cGZCOM: the component object manager, which loads libraries and hands out class objects.
#include <map>
#include <set>
#include <time.h>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZCOM;

class cIGZCOMDirector : public cIGZUnknown {  // guess
public:
    virtual void Director3();
    virtual bool OnStart(cIGZCOM* com);  // guess
    virtual void Director5();
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
    virtual bool CanUnloadNow();                                                 // guess
};

class cIGZCOMLibrary : public cIGZUnknown {  // guess
public:
    virtual void Library3();
    virtual cIGZCOMDirector* GetDirector() = 0;  // guess
    virtual const char* GetPath() = 0;           // guess
    virtual bool IsLoaded() = 0;                 // guess
};

class cGZCOMLibrary : public cIGZCOMLibrary {  // guess
public:
    cGZCOMLibrary(const cIGZString& path);
    bool operator<(const cGZCOMLibrary& other) const;
    bool Unload();  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Library3();
    virtual cIGZCOMDirector* GetDirector();
    virtual const char* GetPath();
    virtual bool IsLoaded();
    virtual ~cGZCOMLibrary() {}

    bool mbLoaded;                // 0x04  guess
    uint32 mUnknown08;            // 0x08  guess
    cIGZCOMDirector* mpDirector;  // 0x0c  guess
    cRZString mPath;              // 0x10  guess
    void* mpHandle;               // 0x30  guess
};

typedef bool (*tLibraryIterator)(cIGZCOMLibrary* library, void* context);  // guess

class cIGZCOM : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out) = 0;
    virtual void Com4() = 0;
    virtual bool AddLibrary(const cIGZString& path) = 0;
    virtual void FreeUnusedLibraries() = 0;
    virtual bool CreateGuid(uint32* guid) = 0;
    virtual bool CreateGuids(uint32* guids, uint32 count) = 0;
    virtual bool RealInit() = 0;
    virtual void RealShutdown() = 0;
    virtual void SetServiceRunning(bool running) = 0;
    // overloads get their slots in reverse declaration order
    virtual uint32 EnumerateLibraries(cIGZCOMLibrary** libraries, uint32& count) = 0;
    virtual void EnumerateLibraries(tLibraryIterator iterator, void* context) = 0;
};

class cRZCriticalSection {
public:
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;
};

class cRZThreadSafeObject {
public:
    uint32 mUnknown00;          // guess
    cRZCriticalSection mLock;   // guess
};

class cIGZSystemService : public cIGZUnknown {};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    virtual uint32 RemoveRef();  // guess
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetServiceRunning(bool running);  // guess
};

class cIGZServiceManager : public cIGZUnknown {};

class cGZSystemThing : public cIGZUnknown {  // guess
public:
    virtual bool Init(cIGZCOM* com, cIGZString& path);                            // guess
    virtual void System4();
    virtual void System5();
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();
cGZSystemThing* GetGZSystemThing();
void GetModuleDirectory(cIGZString& path);  // guess
void SleepMicroseconds(long microseconds);  // guess

class cHitRandom {  // guess
public:
    int Next(int range);
    uint32 mState[6];
};

struct cClassEntry {  // guess
    uint32 mUnknown00;
    cGZCOMLibrary* mpLibrary;
};

class cGZCOM : public cIGZCOM, public cRZThreadSafeObject, public cRZSystemService {
public:
    typedef std::map<uint32, cClassEntry> tClassMap;
    typedef std::set<cGZCOMLibrary> tLibrarySet;

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
    virtual void Com4();
    virtual bool AddLibrary(const cIGZString& path);
    virtual void FreeUnusedLibraries();
    virtual bool CreateGuid(uint32* guid);
    virtual bool CreateGuids(uint32* guids, uint32 count);
    virtual bool RealInit();
    virtual void RealShutdown();
    virtual void SetServiceRunning(bool running);
    virtual uint32 EnumerateLibraries(cIGZCOMLibrary** libraries, uint32& count);
    virtual void EnumerateLibraries(tLibraryIterator iterator, void* context);

    bool GetLibObject(cGZCOMLibrary& library, uint32 classID, uint32 interfaceID, void** out);
    bool CanUnloadLibrary(cGZCOMLibrary& library);
    bool LoadLibraryObject(cGZCOMLibrary& library);  // guess
    bool UpdateClassRegistry(cGZCOMLibrary& library);
    void FreeAllLibraries();
    static uint32 GetGuidTime();  // guess

    bool mbInitialized;                     // 0x2c  guess
    uint32 mUnknown30;                      // 0x30  guess
    tClassMap mClasses;                     // 0x34  guess
    tLibrarySet mLibraries;                 // 0x3c  guess
    cGZCOMLibrary* mpRegistering;           // 0x44  guess
    cIGZServiceManager* mpServiceManager;   // 0x48  guess
    cGZSystemThing* mpSystem;               // 0x4c  guess
    cHitRandom mRandom;                     // 0x50  guess
    long mNextGuidTime;                     // 0x68  guess
};

bool cGZCOM::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x4241330d:
        *out = static_cast<cIGZCOM*>(this);
        AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

uint32 cGZCOM::Release() {
    return RemoveRef();
}

bool cGZCOM::GetClassObject(uint32 classID, uint32 interfaceID, void** out) {
    mLock.Lock();
    tClassMap::iterator it = mClasses.find(classID);
    if (it == mClasses.end()) {
        mLock.Unlock();
        if (classID == 1000) return mpServiceManager->QueryInterface(interfaceID, out);
        return mpSystem->GetClassObject(classID, interfaceID, out);
    }
    cGZCOMLibrary* library = it->second.mpLibrary;
    mLock.Unlock();
    return GetLibObject(*library, classID, interfaceID, out);
}

bool cGZCOM::GetLibObject(cGZCOMLibrary& library, uint32 classID, uint32 interfaceID, void** out) {
    if (library.IsLoaded() || LoadLibraryObject(library))
        return library.GetDirector()->GetClassObject(classID, interfaceID, out);
    return false;
}

// Not matching yet
bool cGZCOM::AddLibrary(const cIGZString& path) {
    cGZCOMLibrary library(path);
    mLock.Lock();
    if (mLibraries.find(library) != mLibraries.end()) {
        mLock.Unlock();
    } else {
        std::pair<tLibrarySet::iterator, bool> inserted = mLibraries.insert(library);
        mLock.Unlock();
        cGZCOMLibrary& added = const_cast<cGZCOMLibrary&>(*inserted.first);
        if (UpdateClassRegistry(added)) {
            cIGZCOMDirector* director = added.GetDirector();
            if (director) director->OnStart(this);
            return true;
        }
        return false;
    }
    return true;
}

bool cGZCOM::CanUnloadLibrary(cGZCOMLibrary& library) {
    if (library.IsLoaded()) return library.GetDirector()->CanUnloadNow();
    return true;
}

void cGZCOM::FreeUnusedLibraries() {
    mLock.Lock();
    for (tLibrarySet::iterator it = mLibraries.begin(); it != mLibraries.end(); ++it) {
        cGZCOMLibrary& library = const_cast<cGZCOMLibrary&>(*it);
        if (library.IsLoaded() && CanUnloadLibrary(library)) library.Unload();
    }
    mLock.Unlock();
}

bool cGZCOM::CreateGuid(uint32* guid) {
    mLock.Lock();
    while (time(0) < mNextGuidTime)
        SleepMicroseconds(250000);
    uint32 high = mRandom.Next(8) << 29;
    *guid = (GetGuidTime() & 0x1fffffff) | high;
    mNextGuidTime = (long)time(0) + 1;
    mLock.Unlock();
    return true;
}

bool cGZCOM::CreateGuids(uint32* guids, uint32 count) {
    mLock.Lock();
    if (count) {
        while (time(0) < mNextGuidTime)
            SleepMicroseconds(250000);
        uint32 base = GetGuidTime();
        for (uint32 i = 0; i < count; ++i)
            guids[i] = (((i >> 3) + base) & 0x1fffffff) | (i << 29);
        mNextGuidTime = (long)time(0) + ((count + 7) >> 3);
    }
    mLock.Unlock();
    return true;
}

bool cGZCOM::RealInit() {
    if (!mbInitialized) {
        mpServiceManager = GetServiceManager();
        mpSystem = GetGZSystemThing();
        cRZString path;
        GetModuleDirectory(path);
        if (mpSystem->Init(this, path)) {
            mbInitialized = true;
            return true;
        }
        return false;
    }
    return true;
}

void cGZCOM::RealShutdown() {
    if (mbInitialized) {
        FreeAllLibraries();
        mpServiceManager = 0;
        mbInitialized = false;
    }
}

void cGZCOM::SetServiceRunning(bool running) {
    cRZSystemService::SetServiceRunning(running);
}

void cGZCOM::EnumerateLibraries(tLibraryIterator iterator, void* context) {
    if (iterator) {
        for (tLibrarySet::iterator it = mLibraries.begin(), end = mLibraries.end(); it != end; ++it) {
            if (!iterator(&const_cast<cGZCOMLibrary&>(*it), context)) break;
        }
    }
}

uint32 cGZCOM::EnumerateLibraries(cIGZCOMLibrary** libraries, uint32& count) {
    uint32 size = mLibraries.size();
    if (libraries) {
        uint32 i = 0;
        tLibrarySet::iterator it = mLibraries.begin();
        if (count > size) count = size;
        for (; i < count; ++i, ++it) {
            libraries[i] = &const_cast<cGZCOMLibrary&>(*it);
            libraries[i]->AddRef();
        }
    } else {
        count = size;
    }
    return count;
}
