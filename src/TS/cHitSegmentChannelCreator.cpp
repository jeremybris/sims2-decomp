// cHitSegmentDataSourceChannelCreator: makes sound channels for Hit segment data sources.
#include <list>
#include "cRZAutoRefCount.h"

// guess: class layout and most method names are inferred from behaviour.

class cIGZSoundChannel : public cIGZUnknown {};  // guess

class cIGZSoundRenderer : public cIGZUnknown {  // guess
public:
    virtual void Renderer03();
    virtual void Renderer04();
    virtual void Renderer05();
    virtual void Renderer06();
    virtual void Renderer07();
    virtual void Renderer08();
    virtual void Renderer09();
    virtual void Renderer10();
    virtual void Renderer11();
    virtual void Renderer12();
    virtual void Renderer13();
    virtual void Renderer14();
    virtual void Renderer15();
    virtual void Renderer16();
    virtual void Renderer17();
    virtual void Renderer18();
    virtual void Renderer19();
    virtual void Renderer20();
    virtual void Renderer21();
    virtual void Renderer22();
    virtual void Renderer23();
    virtual bool CreateChannel(uint32 a, uint32 b, uint32 c, uint32 d, uint32 riid, void** out);  // guess
};

class cIGZSoundDataSource : public cIGZUnknown {  // guess
public:
    virtual bool SetChannel(cIGZSoundChannel* channel, uint32 mode);  // guess
};

class cIGZSoundProperties : public cIGZUnknown {  // guess
public:
    virtual bool SetProperty(uint32 name, uint32 value, uint32 flags);  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

// Owning pointer that releases what it holds when passed as an out parameter.
template <class T>
class cHitRef {  // guess
public:
    cHitRef() : mPtr(0) {}
    ~cHitRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) mPtr->Release();
        return &mPtr;
    }

    T* mPtr;
};

class cIGZSoundCreator : public cIGZUnknown {
public:
    virtual bool CreateSoundChannel(uint32 a, uint32 b, uint32 c, uint32 d, uint32 riid, void** out) = 0;  // guess
};
class cIGZSoundCreatorSoundDefRegistrar : public cIGZUnknown {
public:
    virtual bool AddSoundDef(uint32 id, uint32 a, uint32 b, uint32 c) = 0;  // guess
};
class cIGZSndDefParserRegistrar : public cIGZUnknown {
public:
    virtual bool RegisterSndDefParser(cIGZUnknown* server) = 0;  // guess
};

class cHitSegmentDataSourceChannelCreator : public cIGZSoundCreator,
                                            public cIGZSoundCreatorSoundDefRegistrar,
                                            public cIGZSndDefParserRegistrar {
public:
    cHitSegmentDataSourceChannelCreator();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateSoundChannel(uint32 a, uint32 b, uint32 c, uint32 d, uint32 riid, void** out);
    virtual ~cHitSegmentDataSourceChannelCreator();
    virtual bool AddSoundDef(uint32 id, uint32 a, uint32 b, uint32 c);
    virtual bool RegisterSndDefParser(cIGZUnknown* server);

    uint32 mRefCount;                    // 0x0c  guess
    std::list<uint32> mSoundDefs;        // 0x10  guess
    uint32 mUnknown18;                   // guess
    cRZAutoRefCount<cIGZUnknown> mParser;  // 0x1c  guess
    cIGZSoundRenderer* mpRenderer;       // 0x20  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHitSegmentDataSourceChannelCreator::cHitSegmentDataSourceChannelCreator() : mRefCount(0) {}

uint32 cHitSegmentDataSourceChannelCreator::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cHitSegmentDataSourceChannelCreator::CreateSoundChannel(uint32 a, uint32 b, uint32 c, uint32 d, uint32 riid,
                                                             void** out) {
    bool result = false;
    cRZAutoRefCount<cIGZSoundChannel> channel;
    if (mpRenderer->CreateChannel(a, b, c, d, 0x3afd825f, reinterpret_cast<void**>(channel.AsPPObj()))) {
        cHitRef<cIGZSoundDataSource> source;
        GetResourceFactory()->GetClassObject(0x3b1ea5be, 0x9d002d2, reinterpret_cast<void**>(source.AsPPObj()));
        if (source) {
            source->SetChannel(channel, 2);
            cRZAutoRefCount<cIGZSoundProperties> properties;
            source->QueryInterface(0xfd584467, reinterpret_cast<void**>(properties.AsPPObj()));
            properties->SetProperty(0xffff3067, 0xdd2d94d, 0);
            properties->SetProperty(0xff4c97be, 0xcb954e2c, 0);
            result = source->QueryInterface(riid, out);
        }
    }
    return result;
}

bool cHitSegmentDataSourceChannelCreator::AddSoundDef(uint32 id, uint32 a, uint32 b, uint32 c) {
    mSoundDefs.push_back(id);
    return true;
}

bool cHitSegmentDataSourceChannelCreator::RegisterSndDefParser(cIGZUnknown* server) {
    cIGZUnknown* parser = 0;
    server->QueryInterface(0x7b8c0324, reinterpret_cast<void**>(&parser));
    mParser = parser;
    parser->Release();
    return true;
}
