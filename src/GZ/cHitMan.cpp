#include <list>
#include <map>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey(uint32 t, uint32 g, uint32 i, uint32 h) : type(t), group(g), instance(i), instanceHigh(h) {}
    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 instanceHigh;
};

template <class T>
class cSndRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    cSndRef() {}
    cSndRef(T* p) {
        this->mPtr = p;
        if (p) p->AddRef();
    }
    cSndRef(const cSndRef& o) {
        this->mPtr = o.mPtr;
        if (this->mPtr) this->mPtr->AddRef();
    }
    cSndRef& operator=(const cSndRef& o) {
        if (&o != this) cRZAutoRefCount<T>::operator=(o.mPtr);
        return *this;
    }
};

class cIGZFile : public cIGZUnknown {
public:
    virtual void File03();
    virtual void File04();
    virtual void Close();             // guess
    virtual void File06();
    virtual uint32 Length();          // guess
    virtual void File08();
    virtual void SeekToStart();       // guess
    virtual void File10();
    virtual void File11();
    virtual void File12();
    virtual void File13();
    virtual bool Read(void* buffer, uint32 size);  // guess
    virtual void File15();
    virtual void File16();
    virtual void File17();
    virtual void File18();
    virtual void File19();
    virtual void File20();
    virtual void File21();
    virtual void File22();
    virtual void File23();
    virtual void File24();
    virtual const cIGZString& Path();  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Seg03(); virtual void Seg04(); virtual void Seg05(); virtual void Seg06(); virtual void Seg07();
    virtual void Seg08(); virtual void Seg09(); virtual void Seg10(); virtual void Seg11(); virtual void Seg12();
    virtual void Seg13(); virtual void Seg14(); virtual void Seg15(); virtual void Seg16(); virtual void Seg17();
    virtual void Seg18(); virtual void Seg19(); virtual void Seg20(); virtual void Seg21();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZPersistDBRecord** record, uint32 mode);  // guess
};

class cIGZResourceManager : public cIGZUnknown {
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 a, uint32 b);  // guess
    virtual void Res04(); virtual void Res05(); virtual void Res06(); virtual void Res07(); virtual void Res08();
    virtual void Res09(); virtual void Res10(); virtual void Res11(); virtual void Res12(); virtual void Res13();
    virtual void Res14(); virtual void Res15(); virtual void Res16(); virtual void Res17(); virtual void Res18();
    virtual void Res19(); virtual void Res20(); virtual void Res21(); virtual void Res22(); virtual void Res23();
    virtual void Res24(); virtual void Res25(); virtual void Res26(); virtual void Res27(); virtual void Res28();
    virtual void Res29(); virtual void Res30(); virtual void Res31(); virtual void Res32(); virtual void Res33();
    virtual bool FindDBSegment(const cGZPersistResourceKey& key, cIGZPersistDBSegment** segment);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZResourceManager* operator->() const { return mPtr; }
    operator cIGZResourceManager*() const { return mPtr; }
    cIGZResourceManager* mPtr;
};

class cIHitFileStream : public cIGZUnknown {  // guess
public:
    virtual void SetRecord(cIGZUnknown* record);  // guess
    virtual void Stream04();
    virtual cIGZFile* File();                     // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

template <class T>
class cHitOutRef : public cRZAutoRefCount<T> {  // guess
public:
    T** Out() {
        if (this->mPtr) this->mPtr->Release();
        return &this->mPtr;
    }
};

class cIHitDataSegment : public cIGZUnknown {  // guess
public:
    virtual uint32 BaseOffset();                                  // guess
    virtual void SetData(const void* data, uint32 size);          // guess
    virtual bool FindTrack(uint32 id, uint32* offset);            // guess
    virtual void GetName(cRZString& name);                        // guess
};

class cRZFile : public cIGZFile {  // guess
public:
    cRZFile(const cRZString& path);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    ~cRZFile();
    bool Open(long mode, long share, long create);
    void Close();
    char mData[0x98];
};

class cHitDataSegment : public cIGZUnknown {  // guess
public:
    cHitDataSegment();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 BaseOffset();
    virtual void Data04();
    virtual void Data05();
    virtual void Data06();
    virtual void SetData(const void* data, uint32 size);  // guess
    virtual void AddEntry(uint32 key, uint32 value);      // guess
    virtual void Data09();
    virtual void SetName(const cRZString& name);          // guess
    char mData[0x4c];
};

class cIHitParser : public cIGZUnknown {  // guess
public:
    virtual void Parser03(); virtual void Parser04(); virtual void Parser05(); virtual void Parser06();
    virtual void Parser07(); virtual void Parser08();
    virtual void Parse(const cRZString& name, const void* data, uint32 size);  // guess
};

class cHitParserRef {  // guess
public:
    cHitParserRef();
    ~cHitParserRef();
    cIHitParser* mPtr;
};

class cIHitSem : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
};

class cHitTrackPlayer : public cIGZUnknown {  // guess
public:
    cHitTrackPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0xd4];
};

class cHitChannel : public cIGZUnknown {  // guess
public:
    cHitChannel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x40];
};

class cHitQueueItem : public cIGZUnknown {  // guess
public:
    virtual void Item03(); virtual void Item04(); virtual void Item05(); virtual void Item06();
    virtual void Item07(); virtual void Item08();
    virtual void Shutdown();  // guess
};

class cHitPlayer : public cIGZUnknown {  // guess
public:
    virtual void Player03(); virtual void Player04(); virtual void Player05(); virtual void Player06();
    virtual void Player07(); virtual void Player08(); virtual void Player09(); virtual void Player10();
    virtual void Player11(); virtual void Player12(); virtual void Player13(); virtual void Player14();
    virtual void Player15(); virtual void Player16(); virtual void Player17(); virtual void Player18();
    virtual void Player19(); virtual void Player20(); virtual void Player21(); virtual void Player22();
    virtual void Player23(); virtual void Player24(); virtual void Player25(); virtual void Player26();
    virtual void Player27(); virtual void Player28(); virtual void Player29(); virtual void Player30();
    virtual void Player31();
    virtual void SetCallback(void (*callback)(), uint32 a, uint32 b);  // guess
};

void HitTrackCallback();  // guess

class cHitRandom {  // guess
public:
    int Next(int range);
    char mData[0x2c];
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual uint32 GetServicePriority();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
    virtual bool OnIdle(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mUnknown04[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIHitMan : public cIGZUnknown {
public:
    virtual void Hit03() = 0;
    virtual void Hit04() = 0;
    virtual void SetTrackCallback() = 0;  // guess
    virtual bool Update() = 0;            // guess
    virtual void Hit07() = 0;
    virtual void Hit08() = 0;
    virtual bool LoadHitFileByName(const cIGZString& name) = 0;            // guess
    virtual bool LoadHitFileByKey(const cGZPersistResourceKey& key) = 0;   // guess
    virtual bool UnloadHitFile(const cIGZString& name) = 0;                // guess
    virtual bool RegisterSegment(cIGZUnknown* segment) = 0;                // guess
    virtual bool UnregisterSegment(cIHitDataSegment* segment) = 0;         // guess
    virtual bool FindSegment(uint32 id, cIHitDataSegment** segment, uint32* offset) = 0;  // guess
    virtual uint32 TrackDataEntryPoint(uint32 id) = 0;                     // guess
    virtual bool CreateTrackPlayer(uint32 riid, void** out) = 0;           // guess
    virtual bool GetResource(uint32 instance, uint32 high, uint32 unknown, void** out) = 0;  // guess
    virtual bool AllocChannel(uint32 unknown, cIGZUnknown** out) = 0;      // guess
    virtual void FreeChannel(cIGZUnknown* channel) = 0;                    // guess
    virtual bool RegisterSem(cIHitSem* sem) = 0;                           // guess
    virtual bool RemoveSem(uint32 id) = 0;                                 // guess
    virtual bool RemoveAllSems() = 0;                                      // guess
    virtual cIHitSem* GetSem(uint32 id) = 0;                               // guess
    virtual bool GetSem(uint32 id, uint32 riid, void** out) = 0;           // guess
    virtual void Hit25() = 0;
    virtual cIHitSem* GetSemAt(uint32 index) = 0;                          // guess
    virtual int Random(int high, int low) = 0;                             // guess
    virtual void Hit28() = 0; virtual void Hit29() = 0; virtual void Hit30() = 0; virtual void Hit31() = 0;
    virtual void Hit32() = 0; virtual void Hit33() = 0; virtual void Hit34() = 0; virtual void Hit35() = 0;
    virtual void Hit36() = 0; virtual void Hit37() = 0; virtual void Hit38() = 0; virtual void Hit39() = 0;
    virtual void Hit40() = 0; virtual void Hit41() = 0; virtual void Hit42() = 0;
    virtual void UpdateView() = 0;                                         // guess
};

class cHitMan;

class cHitManRef {  // guess
public:
    cHitManRef();
    ~cHitManRef() { Release(); }
    void Release();
    cIHitMan* operator->() const { return mPtr; }
    cIHitMan* mPtr;
};

class cHitMan : public cRZSystemService, public cIHitMan {
public:
    cHitMan();
    virtual ~cHitMan();
    virtual bool QueryInterface(uint32 riid, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetServicePriority();
    virtual bool Shutdown();
    virtual void Man12();
    virtual bool FilepathHasEmbeddedKey(cRZString& path, cGZPersistResourceKey& key);  // guess
    virtual bool LoadHitResource(const cGZPersistResourceKey& key);  // guess
    virtual bool ParseHitFile(cIGZFile& file);                       // guess
    virtual bool Enqueue(cHitQueueItem* item);                       // guess
    virtual bool Dequeue(cHitQueueItem* item);                       // guess

    virtual void SetTrackCallback();
    virtual bool Update();
    virtual bool LoadHitFileByName(const cIGZString& name);
    virtual bool LoadHitFileByKey(const cGZPersistResourceKey& key);
    virtual bool RegisterSegment(cIGZUnknown* segment);
    virtual bool UnregisterSegment(cIHitDataSegment* segment);
    virtual bool FindSegment(uint32 id, cIHitDataSegment** segment, uint32* offset);
    virtual uint32 TrackDataEntryPoint(uint32 id);
    virtual bool CreateTrackPlayer(uint32 riid, void** out);
    virtual bool GetResource(uint32 instance, uint32 high, uint32 unknown, void** out);
    virtual bool AllocChannel(uint32 unknown, cIGZUnknown** out);
    virtual void FreeChannel(cIGZUnknown* channel);
    virtual bool RegisterSem(cIHitSem* sem);
    virtual bool RemoveSem(uint32 id);
    virtual bool RemoveAllSems();
    virtual cIHitSem* GetSem(uint32 id);
    virtual bool GetSem(uint32 id, uint32 riid, void** out);
    virtual cIHitSem* GetSemAt(uint32 index);
    virtual int Random(int high, int low);

    typedef std::list<cHitQueueItem*> Queue;
    typedef std::map<uint32, cSndRef<cIHitSem> > SemMap;
    typedef std::list<cSndRef<cIHitDataSegment> > SegmentList;
    typedef std::map<uint32, std::list<uint32>*> GroupMap;

    bool mbInitialized;                          // guess
    uint32 mUnknown24[2];
    cHitPlayer* mpPlayer;                        // guess
    Queue* mpQueue;                              // guess
    uint32 mUnknown34[5];
    cRZAutoRefCount<cIGZUnknown> mRef48;         // guess
    uint32 mUnknown4C;
    cRZAutoRefCount<cIGZUnknown> mRef50;         // guess
    uint32 mUnknown54;
    cRZAutoRefCount<cIGZUnknown> mRef58;         // guess
    uint32 mUnknown5C[2];
    std::list<cIGZUnknown*> mChannels;           // guess
    SemMap mSems;                                // guess
    SegmentList mSegments;                       // guess
    long mLockCount;                             // guess
    std::map<uint32, cSndRef<cIGZUnknown> > mMap80;  // guess
    cHitRandom mRandom;                          // guess
    std::list<int> mListB4;                      // guess
    GroupMap mGroups;                            // guess
    char mUnknownC4[0x5c];
};

cHitMan::cHitMan() {}  // guess

bool cHitMan::QueryInterface(uint32 riid, void** out) {
    if (riid == 1) {
        *out = static_cast<cIGZUnknown*>(static_cast<cIHitMan*>(this));
        AddRef();
        return true;
    }
    if (riid == 0xbb1bd9a8) {
        *out = static_cast<cIHitMan*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(riid, out);
}

uint32 cHitMan::GetServicePriority() {
    return 0x7a11f;
}

bool cHitMan::Shutdown() {
    if (mbInitialized) {
        mMap80.clear();
        if (mpQueue) {
            for (Queue::iterator it = mpQueue->begin(); it != mpQueue->end(); ++it) {
                if (*it)
                    (*it)->Shutdown();
            }
            mpQueue->clear();
            delete mpQueue;
            mpQueue = 0;
        }
        while (!mGroups.empty()) {
            GroupMap::iterator it = mGroups.begin();
            delete it->second;
            mGroups.erase(it);
        }
        mRef48 = 0;
        mRef50 = 0;
        mRef58 = 0;
        mSems.clear();
        mSegments.clear();
        mMap80.clear();
        mListB4.clear();
        mRef48 = 0;
        mRef50 = 0;
        mbInitialized = false;
    }
    return true;
}

bool cHitMan::LoadHitResource(const cGZPersistResourceKey& key) {
    bool result = false;
    cResourceManagerPtr manager;
    cIGZPersistDBSegment* segment;
    if (manager && manager->FindDBSegment(key, &segment)) {
        cIGZPersistDBRecord* record = 0;
        if (segment->OpenRecord(key, &record, 1)) {
            cIGZUnknown* stream = 0;
            if (record->QueryInterface(0xc56b8f08, (void**)&stream)) {
                cHitOutRef<cIHitFileStream> file;
                GetResourceFactory()->CreateInstance(0xa32c0da, 0x8a32c0ac, (void**)file.Out());
                if (file) {
                    file->SetRecord(stream);
                    result = ParseHitFile(*file->File());
                    file->File()->Close();
                }
                stream->Release();
            }
            record->Release();
        }
        segment->Release();
    }
    return result;
}

bool cHitMan::ParseHitFile(cIGZFile& file) {
    cRZString name(file.Path());
    uint32 size = file.Length();
    uint32 magic;
    file.Read(&magic, 4);
    char* data = new char[size];
    char* end = data + size;
    file.SeekToStart();
    file.Read(data, size);

    cHitDataSegment* segment = new cHitDataSegment;
    segment->AddRef();
    segment->SetName(name);
    segment->SetData(data, size);
    RegisterSegment(segment);
    segment->Release();

    for (char* p = data; p < end; p++) {
        if (*(uint32*)p == 0x50544e45) {
            p += 4;
            while (p < end) {
                uint32 key = *(uint32*)p;
                if (key == 0x544e4545)
                    break;
                uint32 value = *(uint32*)(p + 4);
                p += 8;
                segment->AddEntry(key, value);
            }
            break;
        }
    }

    cHitParserRef parser;
    if (parser.mPtr)
        parser.mPtr->Parse(name, data, size);
    return true;
}

bool cHitMan::Enqueue(cHitQueueItem* item) {
    Dequeue(item);
    mpQueue->push_back(item);
    return true;
}

bool cHitMan::Dequeue(cHitQueueItem* item) {
    if (mpQueue->begin() != mpQueue->end())
        mpQueue->erase(mpQueue->begin());
    return true;
}

void cHitMan::SetTrackCallback() {
    if (mpPlayer)
        mpPlayer->SetCallback(HitTrackCallback, 0, 0);
}

bool cHitMan::Update() {
    UpdateView();
    return true;
}

bool cHitMan::LoadHitFileByName(const cIGZString& path) {
    cRZString name(path);
    cRZString loaded;
    for (cSndRef<cIHitDataSegment> segment : mSegments) {
        segment->GetName(loaded);
        if (loaded == name)
            return false;
    }
    bool result = false;
    cGZPersistResourceKey key(0, 0, 0, 0);
    if (FilepathHasEmbeddedKey(name, key) && LoadHitResource(key)) {
        result = true;
    } else {
        cRZFile file(name);
        if (file.Open(1, 2, 1)) {
            result = ParseHitFile(file);
            file.Close();
        }
    }
    return result;
}

bool cHitMan::LoadHitFileByKey(const cGZPersistResourceKey& key) {
    return LoadHitResource(key);
}

bool cHitMan::RegisterSegment(cIGZUnknown* segment) {
    if (segment) {
        cIHitDataSegment* data = 0;
        if (segment->QueryInterface(0x9b82eae7, (void**)&data)) {
            UnregisterSegment((cIHitDataSegment*)segment);
            mLockCount++;
            mSegments.push_front(cSndRef<cIHitDataSegment>((cIHitDataSegment*)segment));
            mLockCount--;
            data->Release();
            return true;
        }
    }
    return false;
}

bool cHitMan::UnregisterSegment(cIHitDataSegment* segment) {
    mLockCount++;
    mSegments.remove(segment);
    mLockCount--;
    return true;
}

bool cHitMan::FindSegment(uint32 id, cIHitDataSegment** segment, uint32* offset) {
    bool result = false;
    SegmentList::iterator end = mSegments.end();
    mLockCount++;
    for (SegmentList::iterator it = mSegments.begin(); it != end; ++it) {
        uint32 found;
        if ((*it)->FindTrack(id, &found)) {
            result = true;
            *segment = *it;
            *offset = found;
            break;
        }
    }
    mLockCount--;
    return result;
}

uint32 cHitMan::TrackDataEntryPoint(uint32 id) {
    uint32 result = 0;
    uint32 offset = 0;
    cIHitDataSegment* segment = 0;
    cHitManRef hitMan;
    if (hitMan->FindSegment(id, &segment, &offset))
        result = segment->BaseOffset() + offset;
    return result;
}

bool cHitMan::CreateTrackPlayer(uint32 riid, void** out) {
    cHitTrackPlayer* player = new cHitTrackPlayer;
    return player->QueryInterface(riid, out);
}

bool cHitMan::AllocChannel(uint32 unknown, cIGZUnknown** out) {
    cHitChannel* object = new cHitChannel;
    cIGZUnknown* channel = 0;
    bool result = object->QueryInterface(0x206077d2, (void**)&channel);
    if (result && channel)
        mChannels.push_back(channel);
    *out = channel;
    return result;
}

void cHitMan::FreeChannel(cIGZUnknown* channel) {
    for (std::list<cIGZUnknown*>::iterator it = mChannels.begin(); it != mChannels.end(); ++it) {
        if (*it == channel) {
            mChannels.erase(it);
            channel->Release();
            break;
        }
    }
}

bool cHitMan::RegisterSem(cIHitSem* sem) {
    uint32 id = sem->GetID();
    mSems[id] = sem;
    return id != 0;
}

bool cHitMan::RemoveSem(uint32 id) {
    SemMap::iterator it = mSems.find(id);
    if (it == mSems.end())
        return false;
    mSems.erase(it);
    return true;
}

bool cHitMan::RemoveAllSems() {
    mSems.clear();
    return true;
}

cIHitSem* cHitMan::GetSem(uint32 id) {
    SemMap::iterator it = mSems.find(id);
    return it == mSems.end() ? 0 : (cIHitSem*)it->second;
}

bool cHitMan::GetSem(uint32 id, uint32 riid, void** out) {
    SemMap::iterator it = mSems.find(id);
    if (it == mSems.end())
        return false;
    return it->second->QueryInterface(riid, out);
}

cIHitSem* cHitMan::GetSemAt(uint32 index) {
    SemMap::iterator it = mSems.begin();
    for (; index != 0; index--)
        ++it;
    return it->second;
}

int cHitMan::Random(int high, int low) {
    return mRandom.Next(high - low) + low;
}
