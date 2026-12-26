// cTSAudioResourceSoundMetaData: a property set resource that describes a sound.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}

    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mInstanceHigh;  // guess
};

class cIGZIStream;
class cIGZOStream;

template <class K, long A, long B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {
public:
    virtual void SetUnknown03();
    virtual void SetUnknown04();
    virtual void SetUnknown05();
    virtual void SetUnknown06();
    virtual void SetUnknown07();
    virtual void SetUnknown08();
    virtual void SetUnknown09();
    virtual void SetUnknown10();
    virtual void SetUnknown11();
    virtual void SetUnknown12();
};

template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPropertySetT();
    virtual void SetUnknown14();

    uint32 mData[5];  // guess
};

typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, (long)0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() = 0;  // guess
    virtual bool SetKey(const cGZPersistResourceKey& key) = 0;  // guess
};

class cITSAudioResource : public cIGZUnknown {
public:
    virtual uint32 GetType() = 0;  // guess
    virtual bool Read(cIGZIStream& stream, uint32 version, cIGZUnknown* context) = 0;
    virtual bool Write(cIGZOStream& stream, uint32 version, cIGZUnknown* context) = 0;
};

class cPropertySetStreamer {  // guess
public:
    cPropertySetStreamer();  // guess
    ~cPropertySetStreamer();
    bool Read(cIGZIStream& stream, cGZPropertySetUint32* properties);                       // guess
    bool Write(cIGZOStream& stream, cGZPropertySetUint32* properties, uint32 flags);        // guess

    uint32 mData[4];  // guess
};

class cTSAudioResourceSoundMetaData : public cGZPropertySetUint32,
                                      public cIGZPersistResource,
                                      public cITSAudioResource {
public:
    cTSAudioResourceSoundMetaData();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioResourceSoundMetaData();
    virtual cGZPersistResourceKey GetKey();
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType();
    virtual bool Read(cIGZIStream& stream, uint32 version, cIGZUnknown* context);
    virtual bool Write(cIGZOStream& stream, uint32 version, cIGZUnknown* context);

    cGZPersistResourceKey mKey;  // guess
};

// Not matching yet
// guess: stub, needed so that the vtables and ??_G are emitted
cTSAudioResourceSoundMetaData::cTSAudioResourceSoundMetaData()  {}

bool cTSAudioResourceSoundMetaData::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        break;
    case 0x6ea603ce:
        *out = static_cast<cITSAudioResource*>(this);
        break;
    default:
        return cGZPropertySetUint32::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

cGZPersistResourceKey cTSAudioResourceSoundMetaData::GetKey() {
    return mKey;
}

bool cTSAudioResourceSoundMetaData::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

bool cTSAudioResourceSoundMetaData::Read(cIGZIStream& stream, uint32 version, cIGZUnknown* context) {
    cPropertySetStreamer streamer;
    return streamer.Read(stream, this);
}

bool cTSAudioResourceSoundMetaData::Write(cIGZOStream& stream, uint32 version, cIGZUnknown* context) {
    cPropertySetStreamer streamer;
    return streamer.Write(stream, this, 0);
}
