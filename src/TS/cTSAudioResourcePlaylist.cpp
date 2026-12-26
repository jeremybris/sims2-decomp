// cTSAudioResourceSoundPlaylist: a sound playlist stored as a resource.
#include <list>
#include <vector>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual uint32 RemoveRef();
    virtual uint32 RefCount();

    long mRefCount;
};

class cHitRandom {  // guess
public:
    uint32 mState[6];
};

class cITSAudioSoundPlaylist : public cIGZUnknown {
public:
    virtual void List03(); virtual void List04(); virtual void List05(); virtual void List06(); virtual void List07(); virtual void List08(); virtual void List09(); virtual void List10(); virtual void List11(); virtual void List12(); virtual void List13(); virtual void List14();
};

class cTSAudioSoundPlaylist : public cRZUnknown, public cITSAudioSoundPlaylist {
public:
    virtual bool QueryInterface(uint32 id, void** out);

    uint32 mFlags;                                    // guess
    bool mInitialized;                                // guess
    unsigned long long mCurrent;                      // guess
    std::list<unsigned long long> mList;              // guess
    std::list<unsigned long long>::iterator mNext;    // guess
    uint32 mUnknown2c;                                // guess
    cHitRandom mRandom;                               // guess
};

class cIGZIStream : public cIGZUnknown {};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Out03(); virtual void Out04(); virtual void Out05(); virtual void Out06(); virtual void Out07(); virtual void Out08();
    virtual bool SetUint32(uint32 value);  // guess
};

class cIGZPersistDBSerialRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06(); virtual void Record07(); virtual void Record08(); virtual void Record09(); virtual void Record10(); virtual void Record11(); virtual void Record12(); virtual void Record13(); virtual void Record14(); virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18(); virtual void Record19(); virtual void Record20(); virtual void Record21(); virtual void Record22(); virtual void Record23(); virtual void Record24(); virtual void Record25(); virtual void Record26();
    virtual bool GetVoid(void* data, uint32 size);  // guess
    virtual void Record28(); virtual void Record29(); virtual void Record30(); virtual void Record31(); virtual void Record32(); virtual void Record33(); virtual void Record34(); virtual void Record35(); virtual void Record36(); virtual void Record37(); virtual void Record38(); virtual void Record39(); virtual void Record40(); virtual void Record41(); virtual void Record42(); virtual void Record43(); virtual void Record44(); virtual void Record45(); virtual void Record46(); virtual void Record47(); virtual void Record48(); virtual void Record49(); virtual void Record50(); virtual void Record51();
    virtual uint32 GetBufferSize();  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05();
};

class cITSAudioResource : public cIGZUnknown {
public:
    virtual void Resource03();
    virtual bool Read(cIGZIStream& in, uint32 length, cIGZUnknown* context) = 0;   // guess
    virtual bool Write(cIGZOStream& out, uint32 length, cIGZUnknown* context) = 0;  // guess
};

union cSoundId {  // guess
    unsigned long long mValue;
    struct {
        uint32 mInstance;
        uint32 mGroup;
    } mParts;
};

template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSAudioResourceSoundPlaylist : public cTSAudioSoundPlaylist,
                                      public cIGZPersistResource,
                                      public cITSAudioResource {
public:
    cTSAudioResourceSoundPlaylist();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioResourceSoundPlaylist();
    virtual bool Read(cIGZIStream& in, uint32 length, cIGZUnknown* context);
    virtual bool Write(cIGZOStream& out, uint32 length, cIGZUnknown* context);

    uint32 mData50[4];  // guess
};

// Not matching yet
// guess: stub, needed so that the vtables and ??_G are emitted
cTSAudioResourceSoundPlaylist::cTSAudioResourceSoundPlaylist() {}

bool cTSAudioResourceSoundPlaylist::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x6ea603ce:
        *out = static_cast<cITSAudioResource*>(this);
        break;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        break;
    default:
        return cTSAudioSoundPlaylist::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSAudioResourceSoundPlaylist::Read(cIGZIStream& in, uint32 length, cIGZUnknown* context) {
    bool result = false;
    cAutoRef<cIGZPersistDBSerialRecord> record;
    in.QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&record.mPtr));
    if (record) {
        uint32 size = record->GetBufferSize();
        std::vector<unsigned char> buffer;
        buffer.resize(size);
        record->GetVoid(&buffer[0], size);
        switch (*reinterpret_cast<const uint32*>(&buffer[0])) {
        case 0x38:
            for (uint32 i = 0, count = (size - 8) >> 3; i < count; i++) {
                const uint32* id = reinterpret_cast<const uint32*>(&buffer[8 + i * 8]);
                mList.push_back(id[0] | (static_cast<unsigned long long>(id[1]) << 32));
            }
            result = true;
            break;
        case 1:
            for (uint32 i = 0, count = (size - 8) >> 2; i < count; i++)
                mList.push_back(reinterpret_cast<const uint32*>(&buffer[0])[i + 2]);
            result = true;
            break;
        }
    }
    return result;
}

bool cTSAudioResourceSoundPlaylist::Write(cIGZOStream& out, uint32 length, cIGZUnknown* context) {
    out.SetUint32(0x38);
    out.SetUint32(mList.size());
    for (unsigned long long value : mList) {
        cSoundId id;
        id.mValue = value;
        out.SetUint32(id.mParts.mInstance);
        out.SetUint32(id.mParts.mGroup);
    }
    return true;
}
