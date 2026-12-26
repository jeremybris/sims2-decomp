#include "cRZString.h"

// Owning pointer that takes a reference when copied.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        *this = (T*)0;
        return &mPtr;
    }
    void** AsPPVoid() {
        *this = (T*)0;
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance, uint32 extra = 0)  // guess
        : mType(type), mGroup(group), mInstance(instance), mExtra(extra) {}
    uint32 mType;  // guess
    uint32 mGroup;  // guess
    uint32 mInstance;  // guess
    uint32 mExtra;  // guess
    bool IsNull() const { return mType == 0 && mGroup == 0 && mInstance == 0 && mExtra == 0; }  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual bool ReadSint8(char* value);  // guess
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual void InUnknown07();
    virtual bool ReadSint32(long* value);  // guess
    virtual bool ReadUint32(uint32* value);  // guess
    virtual void InUnknown10();
    virtual void InUnknown11();
    virtual void InUnknown12();
    virtual void InUnknown13();
    virtual void InUnknown14();
    virtual bool ReadGZStr(cIGZString* value);  // guess
    virtual void InUnknown16();
    virtual void InUnknown17();
    virtual bool GetError();  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual bool WriteUint8(unsigned char value);  // guess
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual bool WriteSint32(long value);  // guess
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual bool WriteGZStr(const cIGZString& value);  // guess
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual bool GetError();  // guess
};

uint32 GetNeighborhoodCount();  // guess

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
};

class cITSTextResource : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistResource* AsIGZPersistResource();  // guess
    virtual void Text04();
    virtual void Text05();
    virtual void Text06();
    virtual bool GetString(cIGZString& out, int index, int language);  // guess
    virtual void Text08();
    virtual void Text09();
    virtual void SetString(const cIGZString& text, int index, int language);  // guess
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void Text16();
    virtual void Text17();
    virtual void Text18();
    virtual void Text19();
    virtual void Text20();
    virtual long CheckStrings();  // guess
};

class cITSStateRecord {  // guess
public:
    virtual void Record00();
    virtual void Record01();
    virtual void Record02();
    virtual void Record03();
    virtual void Record04();
    virtual void Record05();
    virtual void Record06();
    virtual void Record07();
    virtual void Record08();
    virtual void Record09();
    virtual void Remove(const cGZPersistResourceKey& key);  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual cITSStateRecord* GetRecord();  // guess
    virtual void Registry04();
    virtual bool Open(const cGZPersistResourceKey& key, uint32 iid, void** out, int a, int b);  // guess
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual bool Save(cIGZPersistResource* resource, int flags);  // guess
};
cITSStateRegistry* GetStateRegistry();  // guess

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);
};
cITSResourceFactory* GetResourceFactory();

class cITSLanguageSystem {  // guess
public:
    virtual void Language00();
    virtual void Language01();
    virtual void Language02();
    virtual void Language03();
    virtual void Language04();
    virtual void Language05();
    virtual void Language06();
    virtual int GetCurrentLanguage();  // guess
};
cITSLanguageSystem* GetLanguageSystem();  // guess

class cITSWeatherInfo : public cIGZUnknown {  // guess
public:
    virtual void Weather03();
    virtual void SetKey(const cGZPersistResourceKey& key);  // guess
    virtual void Weather05();
    virtual void Weather06();
    virtual void Weather07();
    virtual void Weather08();
    virtual void Weather09();
    virtual void Weather10();
    virtual void Weather11();
    virtual void Weather12();
    virtual void SetName(const cIGZString& name);  // guess
};

class cITSWeatherManager {  // guess
public:
    virtual void Weather00();
    virtual void Weather01();
    virtual void Weather02();
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
    virtual void Register(cITSWeatherInfo* info, int a, int b, int c);  // guess
};

class cITSGlobals {  // guess
public:
    virtual void Global00();
    virtual void Global01();
    virtual void Global02();
    virtual void Global03();
    virtual void Global04();
    virtual void Global05();
    virtual void Global06();
    virtual void Global07();
    virtual void Global08();
    virtual void Global09();
    virtual void Global10();
    virtual void Global11();
    virtual void Global12();
    virtual void Global13();
    virtual void Global14();
    virtual void Global15();
    virtual void Global16();
    virtual void Global17();
    virtual void Global18();
    virtual void Global19();
    virtual void Global20();
    virtual void Global21();
    virtual void Global22();
    virtual void Global23();
    virtual void Global24();
    virtual void Global25();
    virtual void Global26();
    virtual void Global27();
    virtual void Global28();
    virtual void Global29();
    virtual void Global30();
    virtual void Global31();
    virtual void Global32();
    virtual void Global33();
    virtual cITSWeatherManager* GetSystem(uint32 id);  // guess
};
cITSGlobals* GetTSGlobals();  // guess

class cITSNeighborhoodInfo : public cIGZUnknown {
public:
    enum tNeighborhoodType { kType0, kType1, kType2, kType3, kType4, kType5, kType6, kType7 };  // guess
    enum tNeighborhoodTime { kTime0, kTime1 };  // guess
    virtual void SetGroupPrefix(const char* prefix) = 0;  // guess
    virtual const cIGZString& GroupPrefix() = 0;  // guess
    virtual void SetDescription(const char* description) = 0;  // guess
    virtual const cIGZString& Description() = 0;  // guess
    virtual void SetName(const char* name) = 0;  // guess
    virtual const cIGZString& Name() = 0;  // guess
    virtual void SetOriginalGroupPrefix(const char* prefix) = 0;  // guess
    virtual const cIGZString& OriginalGroupPrefix() = 0;  // guess
    virtual void SetID(long id) = 0;
    virtual void Info12() = 0;
    virtual void SetFlag(unsigned long flag, bool value) = 0;
    virtual bool IsFlag(unsigned long flag) = 0;
    virtual bool IsEqual(const char* name) = 0;
    virtual bool IsEqual(long id) = 0;
    virtual void Info17() = 0;
    virtual void Info18() = 0;
    virtual void Info19() = 0;
    virtual void Info20() = 0;
    virtual void Info21() = 0;
    virtual void Info22() = 0;
    virtual void Info23() = 0;
    virtual void Info24() = 0;
    virtual void Load() = 0;  // guess
    virtual void Unload() = 0;
    virtual bool Save() = 0;
    virtual bool GetWeatherInfo(cITSWeatherInfo** out) = 0;
    virtual int GetSeasonOfQuadrant(unsigned long quadrant) = 0;
    virtual void SetSeasonOfQuadrant(unsigned long season, unsigned long quadrant) = 0;
    virtual bool IsVacationNBHType() = 0;
    virtual bool IsProduct13Allowed() = 0;  // guess
    virtual bool IsProduct16Allowed() = 0;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cIGZSelfDescribing : public cIGZUnknown {
public:
    virtual bool DescribeSelf(cIGZString& description) = 0;  // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    uint32 mRefCount;  // guess
};

class cTSNeighborhoodInfo : public cITSNeighborhoodInfo,
                            public cIGZSerializable,
                            public cIGZPersistResource,
                            public cIGZSelfDescribing,
                            public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetGroupPrefix(const char* prefix);
    virtual const cIGZString& GroupPrefix();
    virtual void SetDescription(const char* description);
    virtual const cIGZString& Description();
    virtual void SetName(const char* name);
    virtual const cIGZString& Name();
    virtual void SetOriginalGroupPrefix(const char* prefix);
    virtual const cIGZString& OriginalGroupPrefix();
    virtual void SetID(long id);
    virtual void SetFlag(unsigned long flag, bool value);
    virtual bool IsFlag(unsigned long flag);
    virtual bool IsEqual(const char* name);
    virtual bool IsEqual(long id);
    virtual void Load();
    virtual void Unload();
    virtual bool Save();
    virtual bool GetWeatherInfo(cITSWeatherInfo** out);
    virtual int GetSeasonOfQuadrant(unsigned long quadrant);
    virtual void SetSeasonOfQuadrant(unsigned long season, unsigned long quadrant);
    virtual bool IsVacationNBHType();
    virtual bool IsProduct13Allowed();
    virtual bool IsProduct16Allowed();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual cGZPersistResourceKey GetKey() const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool SetInstance(uint32 instance);
    virtual bool DescribeSelf(cIGZString& description);

    cRZString mGroupPrefix;  // guess
    cRZString mDescription;  // guess
    cRZString mName;  // guess
    cRZString mOriginalGroupPrefix;  // guess
    long mID;  // guess
    uint32 mFlags;  // guess
    uint32 mVersion;  // guess
    uint32 mProductIndex;  // guess
    tNeighborhoodType mType;  // guess
    tNeighborhoodTime mTime;  // guess
    cGZPersistResourceKey mKey;  // guess
    cRefHolder<cITSWeatherInfo> mWeatherInfo;  // guess
    int mSeasons[4];  // guess
};

bool cTSNeighborhoodInfo::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xac8a7a29:
        *out = static_cast<cITSNeighborhoodInfo*>(this);
        AddRef();
        return true;
    case 0x51f85085:
        *out = static_cast<cIGZSelfDescribing*>(this);
        cRZUnknown::AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        AddRef();
        return true;
    default:
        return cRZUnknown::QueryInterface(id, out);
    }
}

// Not matching yet
void cTSNeighborhoodInfo::SetGroupPrefix(const char* prefix) { mGroupPrefix = prefix; }

const cIGZString& cTSNeighborhoodInfo::GroupPrefix() { return mGroupPrefix; }

// Not matching yet
void cTSNeighborhoodInfo::SetDescription(const char* description) { mDescription = description; }

const cIGZString& cTSNeighborhoodInfo::Description() { return mDescription; }

// Not matching yet
void cTSNeighborhoodInfo::SetName(const char* name) { mName = name; }

const cIGZString& cTSNeighborhoodInfo::Name() { return mName; }

// Not matching yet
void cTSNeighborhoodInfo::SetOriginalGroupPrefix(const char* prefix) { mOriginalGroupPrefix = prefix; }

const cIGZString& cTSNeighborhoodInfo::OriginalGroupPrefix() { return mOriginalGroupPrefix; }

bool cTSNeighborhoodInfo::SetInstance(uint32 instance) {
    mKey.mInstance = instance;
    return true;
}

bool cTSNeighborhoodInfo::DescribeSelf(cIGZString& description) {
    description = GroupPrefix();
    return true;
}

// Not matching yet
void cTSNeighborhoodInfo::SetSeasonOfQuadrant(unsigned long season, unsigned long quadrant) {
    if (season <= 3 && quadrant <= 3)
        mSeasons[quadrant] = season;
}

void cTSNeighborhoodInfo::SetID(long id) { mID = id; }

void cTSNeighborhoodInfo::SetFlag(unsigned long flag, bool value) {
    if (value)
        mFlags |= flag;
    else
        mFlags &= ~flag;
}

bool cTSNeighborhoodInfo::IsFlag(unsigned long flag) { return (mFlags & flag) == flag; }

bool cTSNeighborhoodInfo::IsEqual(long id) { return mID == id; }

bool cTSNeighborhoodInfo::IsEqual(const char* name) {
    return static_cast<const cIGZString&>(mGroupPrefix).CompareTo(name, -1, false) == 0 ||
           static_cast<const cIGZString&>(mName).CompareTo(name, -1, false) == 0;
}

void cTSNeighborhoodInfo::Load() {
    cITSStateRegistry* registry = GetStateRegistry();
    if (mVersion >= 3) {
        cGZPersistResourceKey key(0x43545353, GetGroup(), 1);
        cRefHolder<cITSTextResource> text;
        if (registry->Open(key, 0xfb4cb0de, text.AsPPVoid(), 0, 0)) {
            text->GetString(mGroupPrefix, 1, -1);
            text->GetString(mDescription, 2, -1);
        }
    } else if (mVersion >= 2) {
        cGZPersistResourceKey key(0x53545223, GetGroup(), GetInstance());
        cRefHolder<cITSTextResource> text;
        registry->Open(key, 0xfb4cb0de, text.AsPPVoid(), 0, 0);
        if (text) {
            text->GetString(mGroupPrefix, 1, -1);
            text->GetString(mDescription, 2, -1);
        }
    }
}

void cTSNeighborhoodInfo::Unload() {
    cITSStateRegistry* registry = GetStateRegistry();
    if (!GetKey().IsNull()) {
        cGZPersistResourceKey weatherKey;
        weatherKey = cGZPersistResourceKey(0xb21be28b, GetGroup(), 1, 1);
        registry->GetRecord()->Remove(weatherKey);
        mWeatherInfo = (cITSWeatherInfo*)0;
        cGZPersistResourceKey textKey(0x43545353, GetGroup(), 1);
        registry->GetRecord()->Remove(textKey);
        registry->GetRecord()->Remove(GetKey());
    }
}

// Not matching yet
bool cTSNeighborhoodInfo::Save() {
    cITSStateRegistry* registry = GetStateRegistry();
    bool result = true;
    result &= registry->Save(this, 0);
    cGZPersistResourceKey key(0x43545353, GetGroup(), 1);
    cRefHolder<cITSTextResource> text;
    if (!registry->Open(key, 0xfb4cb0de, text.AsPPVoid(), 0, 0)) {
        GetResourceFactory()->CreateInstance(0xdb4cb0f9, 0xfb4cb0de, text.AsPPVoid());
        text->AsIGZPersistResource()->SetKey(key);
        text->SetString(mGroupPrefix, 1, 0);
        text->SetString(mDescription, 2, 0);
    }
    if (text) {
        text->SetString(mGroupPrefix, 1, -1);
        text->SetString(mDescription, 2, -1);
        if (GetLanguageSystem()->GetCurrentLanguage() != 1) {
            text->SetString(mGroupPrefix, 1, 0);
            text->SetString(mDescription, 2, 0);
        }
        result = text->CheckStrings() == 0 ? result : false;
    }
    return result;
}

// Not matching yet
bool cTSNeighborhoodInfo::GetWeatherInfo(cITSWeatherInfo** out) {
    if (!mWeatherInfo) {
        cGZPersistResourceKey key;
        key = cGZPersistResourceKey(0xb21be28b, GetGroup(), 1, 1);
        cITSWeatherManager* manager = GetTSGlobals()->GetSystem(0xd0590041);
        if (!manager) return false;
        manager->GetResource(key, 0xd21be2b7, mWeatherInfo.AsPPVoid());
        if (!mWeatherInfo) {
            GetResourceFactory()->CreateInstance(0xb21be28b, 0xd21be2b7, mWeatherInfo.AsPPVoid());
            if (!mWeatherInfo) return false;
            cRZString name;
            name.Sprintf("WeatherInfo for neighborhood %s", Name().ToChar());
            mWeatherInfo->SetName(name);
            mWeatherInfo->SetKey(key);
            manager->Register(mWeatherInfo, 0, 0, -1);
        }
    }
    *out = mWeatherInfo;
    (*out)->AddRef();
    return true;
}

int cTSNeighborhoodInfo::GetSeasonOfQuadrant(unsigned long quadrant) { return mSeasons[quadrant]; }

bool cTSNeighborhoodInfo::IsVacationNBHType() {
    if (mType == kType5 || mType == kType6) return true;
    return mType == kType7;
}

bool cTSNeighborhoodInfo::IsProduct13Allowed() {
    if (mProductIndex == 13) return IsFlag(4) ? true : false;
    return false;
}

bool cTSNeighborhoodInfo::IsProduct16Allowed() {
    if (mProductIndex == 16) return IsFlag(4) ? true : false;
    return false;
}

bool cTSNeighborhoodInfo::Write(cIGZOStream& stream) {
    stream.WriteUint32(10);
    stream.WriteGZStr(mName);
    stream.WriteSint32(mID);
    stream.WriteUint32(mType);
    stream.WriteGZStr(mOriginalGroupPrefix);
    stream.WriteUint32(mTime);
    uint32 count = GetNeighborhoodCount();
    stream.WriteUint32(count);
    stream.WriteUint32(mProductIndex);
    stream.WriteUint32(mFlags);
    stream.WriteUint8(mSeasons[0]);
    stream.WriteUint8(mSeasons[1]);
    stream.WriteUint8(mSeasons[2]);
    stream.WriteUint8(mSeasons[3]);
    return !stream.GetError();
}

bool cTSNeighborhoodInfo::Read(cIGZIStream& stream) {
    stream.ReadUint32(&mVersion);
    if (mVersion < 2) stream.ReadGZStr(&mGroupPrefix);
    stream.ReadGZStr(&mName);
    stream.ReadSint32(&mID);
    if (mVersion >= 4) {
        uint32 type = mType;
        stream.ReadUint32(&type);
        mType = static_cast<tNeighborhoodType>(type);
    }
    if (mVersion >= 5) stream.ReadGZStr(&mOriginalGroupPrefix);
    if (mVersion >= 6) {
        uint32 time = mTime;
        stream.ReadUint32(&time);
        mTime = static_cast<tNeighborhoodTime>(time);
    } else if (mType == kType3) {
        mTime = kTime1;
    }
    if (mVersion >= 7) {
        uint32 count;
        stream.ReadUint32(&count);
        if (count > GetNeighborhoodCount()) return false;
    }
    if (mVersion >= 8) {
        stream.ReadUint32(&mProductIndex);
    } else {
        switch (mType) {
        case kType2:
            mProductIndex = 1;
            break;
        case kType3:
            mProductIndex = 2;
            break;
        case kType5:
        case kType6:
        case kType7:
            mProductIndex = 10;
            break;
        default:
            mProductIndex = 0;
            break;
        }
    }
    if (mVersion >= 9) stream.ReadUint32(&mFlags);
    if (mVersion >= 10) {
        char season;
        stream.ReadSint8(&season);
        mSeasons[0] = season;
        stream.ReadSint8(&season);
        mSeasons[1] = season;
        stream.ReadSint8(&season);
        mSeasons[2] = season;
        stream.ReadSint8(&season);
        mSeasons[3] = season;
    } else {
        mSeasons[0] = 1;
        mSeasons[1] = 2;
        mSeasons[2] = 3;
        mSeasons[3] = 0;
    }
    return !stream.GetError();
}

uint32 cTSNeighborhoodInfo::GetGZCLSID() { return 0xac8a7a2e; }

cGZPersistResourceKey cTSNeighborhoodInfo::GetKey() const { return mKey; }

bool cTSNeighborhoodInfo::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}
