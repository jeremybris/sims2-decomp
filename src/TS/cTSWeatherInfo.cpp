#include "cRZString.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 RefCount();

    int mUnknown04;
};

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool SetSint32(long value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool SetString(const cIGZString& value);  // guess
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool HasError();  // guess
};

class cIGZIStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool GetSint32(long& value);  // guess
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual bool GetString(cIGZString& value);  // guess
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool HasError();  // guess
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void MessageUnknown03();
    virtual void MessageUnknown04();
    virtual void SetType(uint32 type);  // guess
    virtual void MessageUnknown06();
    virtual void MessageUnknown07();
    virtual void MessageUnknown08();
    virtual void MessageUnknown09();
    virtual void MessageUnknown10();
    virtual void SetData1(uint32 value);  // guess
    virtual void MessageUnknown12();
    virtual void MessageUnknown13();
    virtual void MessageUnknown14();
    virtual void MessageUnknown15();
    virtual void SetData2(uint32 value);  // guess
    virtual void MessageUnknown17();
    virtual void MessageUnknown18();
    virtual void MessageUnknown19();
    virtual void MessageUnknown20();
    virtual void SetData3(uint32 value);  // guess
    virtual void MessageUnknown22();
    virtual void MessageUnknown23();
    virtual void MessageUnknown24();
    virtual void MessageUnknown25();
    virtual void SetData4(uint32 value);  // guess
};

class cTSWantMessage : public cIGZMessage2 {
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x28];
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual bool MessageSend(cIGZMessage2* message);  // guess
};

cTSMessageServer* GetMessageServer();

class cMessagePtr {  // guess
public:
    cMessagePtr(cTSWantMessage* message) : mPtr(message) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessagePtr() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    operator cTSWantMessage*() const { return mPtr; }

    cTSWantMessage* mPtr;
};

void GetDefaultSeasonDays(int season, long& days);  // guess

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount();
};

class cITSPersistResource : public cIGZPersistResource {
public:
    virtual bool GetName(cIGZString& name);
    virtual void SetName(const cIGZString& name);
    virtual bool IsDirty();
    virtual void SetDirty(bool dirty);
};

class cITSWeatherInfo : public cITSPersistResource {
public:
    virtual void CopyValues(cITSWeatherInfo* other, bool notify);
    virtual long Season();  // guess
    virtual void SetSeason(long season, bool notify);  // guess
    virtual long SeasonQuadrant();  // guess
    virtual void SetSeasonQuadrant(long quadrant, bool notify);  // guess
    virtual long SeasonDaysStandard();  // guess
    virtual void SetSeasonDaysStandard(long days, bool notify);  // guess
    virtual long SeasonDaysAdditional();  // guess
    virtual void SetSeasonDaysAdditional(long days, bool notify);  // guess
    virtual long PondFrozenState();  // guess
    virtual void SetPondFrozenState(long state, bool notify);  // guess
    virtual long PrecipitationType();  // guess
    virtual void SetPrecipitationType(long type, bool notify);  // guess
    virtual long PrecipitationIntensity();  // guess
    virtual void SetPrecipitationIntensity(long intensity, bool notify);  // guess
    virtual long AccumulationType();  // guess
    virtual void SetAccumulationType(long type, bool notify);  // guess
    virtual long Temperature();  // guess
    virtual void SetTemperature(long temperature);  // guess
    virtual long AccumulationLevel();  // guess
    virtual void SetAccumulationLevel(long level, bool notify);  // guess
    virtual long SkyClarity();  // guess
    virtual void SetSkyClarity(long clarity, bool notify);  // guess
    virtual bool CameraIsIndoor();  // guess
    virtual void SetCameraIsIndoor(bool indoor);  // guess
    virtual void SendWeatherMessage(uint32 type, uint32 data1, uint32 data2, uint32 data3, uint32 data4);  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cIGZSelfDescribing : public cIGZUnknown {
public:
    virtual bool GetDescription(cIGZString& description);
};

class cTSWeatherInfo : public cITSWeatherInfo,
                       public cIGZSerializable,
                       public cIGZSelfDescribing,
                       public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetRefCount();
    virtual bool GetName(cIGZString& name);
    virtual void SetName(const cIGZString& name);
    virtual void CopyValues(cITSWeatherInfo* other, bool notify);
    virtual void SetSeason(long season, bool notify);
    virtual void SetSeasonQuadrant(long quadrant, bool notify);
    virtual void SetSeasonDaysStandard(long days, bool notify);
    virtual void SetSeasonDaysAdditional(long days, bool notify);
    virtual void SetPondFrozenState(long state, bool notify);
    virtual void SetPrecipitationType(long type, bool notify);
    virtual void SetPrecipitationIntensity(long intensity, bool notify);
    virtual void SetAccumulationType(long type, bool notify);
    virtual void SetTemperature(long temperature);
    virtual void SetAccumulationLevel(long level, bool notify);
    virtual void SetSkyClarity(long clarity, bool notify);
    virtual void SetCameraIsIndoor(bool indoor);
    virtual void SendWeatherMessage(uint32 type, uint32 data1, uint32 data2, uint32 data3, uint32 data4);

    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();

    cGZPersistResourceKey mKey;  // guess
    cRZString mName;  // guess
    bool mbDirty;  // guess
    long mSeason;  // guess
    long mSeasonQuadrant;  // guess
    long mSeasonDaysStandard;  // guess
    long mSeasonDaysAdditional;  // guess
    long mPondFrozenState;  // guess
    long mPrecipitationType;  // guess
    long mPrecipitationIntensity;  // guess
    long mAccumulationType;  // guess
    long mTemperature;  // guess
    long mAccumulationLevel;  // guess
    long mSkyClarity;  // guess
    bool mbCameraIsIndoor;  // guess
};

bool cTSWeatherInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x51f85085:
        *out = static_cast<cIGZSelfDescribing*>(this);
        cRZUnknown::AddRef();
        return true;
    case 0x456b8543:
    case 0x456b8f1d:
    case 0xd21be2b7:
        *out = this;
        cRZUnknown::AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        cRZUnknown::AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

uint32 cTSWeatherInfo::AddRef() {
    return cRZUnknown::AddRef();
}

uint32 cTSWeatherInfo::Release() {
    return cRZUnknown::Release();
}

uint32 cTSWeatherInfo::GetRefCount() {
    return cRZUnknown::RefCount();
}

bool cTSWeatherInfo::GetName(cIGZString& name) {
    name = mName;
    return true;
}

void cTSWeatherInfo::SetName(const cIGZString& name) {
    if (!mName.IsEqual(name, false)) {
        mName = name;
        SetDirty(true);
    }
}

void cTSWeatherInfo::CopyValues(cITSWeatherInfo* other, bool notify) {
    SetSeason(other->Season(), notify);
    SetSeasonQuadrant(other->SeasonQuadrant(), notify);
    SetSeasonDaysStandard(other->SeasonDaysStandard(), notify);
    SetSeasonDaysAdditional(other->SeasonDaysAdditional(), notify);
    SetPondFrozenState(other->PondFrozenState(), notify);
    SetPrecipitationType(other->PrecipitationType(), notify);
    SetPrecipitationIntensity(other->PrecipitationIntensity(), notify);
    SetAccumulationType(other->AccumulationType(), notify);
    SetTemperature(other->Temperature());
    SetAccumulationLevel(other->AccumulationLevel(), notify);
    SetSkyClarity(other->SkyClarity(), notify);
    SetCameraIsIndoor(other->CameraIsIndoor());
}

void cTSWeatherInfo::SetSeason(long season, bool notify) {
    long old = mSeason;
    if (old != season) {
        mSeason = season;
        mbDirty = true;
        if (notify) SendWeatherMessage(0xb23b7d66, season, old, 0, 0);
    }
}

void cTSWeatherInfo::SetSeasonQuadrant(long quadrant, bool notify) {
    long old = mSeasonQuadrant;
    if (old != quadrant) {
        mSeasonQuadrant = quadrant;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x1248d9c4, quadrant, old, 0, 0);
    }
}

void cTSWeatherInfo::SetSeasonDaysStandard(long days, bool notify) {
    long old = mSeasonDaysStandard;
    if (old != days) {
        mSeasonDaysStandard = days;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x524924b7, days, old, 0, 0);
    }
}

void cTSWeatherInfo::SetSeasonDaysAdditional(long days, bool notify) {
    long old = mSeasonDaysAdditional;
    if (old != days) {
        mSeasonDaysAdditional = days;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x524924bb, days, old, 0, 0);
    }
}

void cTSWeatherInfo::SetPondFrozenState(long state, bool notify) {
    long old = mPondFrozenState;
    if (old != state) {
        mPondFrozenState = state;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x122ced69, state, old, 0, 0);
    }
}

void cTSWeatherInfo::SetPrecipitationType(long type, bool notify) {
    long old = mPrecipitationType;
    if (old != type) {
        mPrecipitationType = type;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x322ced70, type, old, 0, 0);
    }
}

void cTSWeatherInfo::SetPrecipitationIntensity(long intensity, bool notify) {
    long old = mPrecipitationIntensity;
    if (old != intensity) {
        mPrecipitationIntensity = intensity;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x522ced95, intensity, old, 0, 0);
    }
}

void cTSWeatherInfo::SetAccumulationType(long type, bool notify) {
    long old = mAccumulationType;
    if (old != type) {
        mAccumulationType = type;
        mbDirty = true;
        if (notify) SendWeatherMessage(0xb23b7d6f, type, old, 0, 0);
    }
}

void cTSWeatherInfo::SetTemperature(long temperature) {
    if (mTemperature != temperature) {
        mTemperature = temperature;
        mbDirty = true;
    }
}

void cTSWeatherInfo::SetAccumulationLevel(long level, bool notify) {
    long old = mAccumulationLevel;
    if (old != level) {
        mAccumulationLevel = level;
        mbDirty = true;
        if (notify) SendWeatherMessage(0xd23b7d7c, level, old, 0, 0);
    }
}

void cTSWeatherInfo::SetSkyClarity(long clarity, bool notify) {
    long old = mSkyClarity;
    if (old != clarity) {
        mSkyClarity = clarity;
        mbDirty = true;
        if (notify) SendWeatherMessage(0x925df53f, clarity, old, 0, 0);
    }
}

void cTSWeatherInfo::SetCameraIsIndoor(bool indoor) {
    mbCameraIsIndoor = indoor;
}

void cTSWeatherInfo::SendWeatherMessage(uint32 type, uint32 data1, uint32 data2, uint32 data3, uint32 data4) {
    cMessagePtr message(new cTSWantMessage);
    message->SetType(type);
    message->SetData1(data1);
    message->SetData2(data2);
    message->SetData3(data3);
    message->SetData4(data4);
    GetMessageServer()->MessageSend(message);
}

bool cTSWeatherInfo::Write(cIGZOStream& stream) {
    stream.SetUint32(3);
    stream.SetString(mName);
    stream.SetSint32(mSeason);
    stream.SetSint32(mSeasonQuadrant);
    stream.SetSint32(mSeasonDaysStandard);
    stream.SetSint32(mSeasonDaysAdditional);
    stream.SetSint32(mPondFrozenState);
    stream.SetSint32(mPrecipitationType);
    stream.SetSint32(mPrecipitationIntensity);
    stream.SetSint32(mAccumulationType);
    stream.SetSint32(mTemperature);
    stream.SetSint32(mAccumulationLevel);
    stream.SetSint32(mSkyClarity);
    return !stream.HasError();
}

bool cTSWeatherInfo::Read(cIGZIStream& stream) {
    uint32 version = 0;
    stream.GetUint32(version);
    long value;
    if (version < 1) {
        mSeason = 1;
        mSeasonQuadrant = 0;
        value = 0;
        GetDefaultSeasonDays(1, value);
        mSeasonDaysStandard = (short)value;
        mSeasonDaysAdditional = 0;
        mPondFrozenState = 0;
        mPrecipitationType = 0;
        mPrecipitationIntensity = 0;
        mAccumulationType = 0;
        mTemperature = 0;
        mAccumulationLevel = 0;
        mSkyClarity = 0;
    } else {
        if (version >= 3) stream.GetString(mName);
        long season, quadrant, pond, precipitation, intensity, accumulation, level;
        stream.GetSint32(season);
        mSeason = season;
        stream.GetSint32(quadrant);
        mSeasonQuadrant = quadrant;
        stream.GetSint32(mSeasonDaysStandard);
        stream.GetSint32(mSeasonDaysAdditional);
        stream.GetSint32(pond);
        mPondFrozenState = pond;
        stream.GetSint32(precipitation);
        mPrecipitationType = precipitation;
        stream.GetSint32(intensity);
        mPrecipitationIntensity = intensity;
        stream.GetSint32(accumulation);
        mAccumulationType = accumulation;
        stream.GetSint32(mTemperature);
        stream.GetSint32(level);
        mAccumulationLevel = level;
        if (version >= 2) {
            stream.GetSint32(value);
            mSkyClarity = value;
        } else {
            mSkyClarity = 0;
        }
    }
    mbDirty = false;
    mbCameraIsIndoor = false;
    return !stream.HasError();
}

uint32 cTSWeatherInfo::GetGZCLSID() {
    return 0xb21be28b;
}
