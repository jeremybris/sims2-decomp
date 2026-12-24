// cTSTreeProperties: the labels and parameter flags of one behaviour tree.
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream01();
    virtual void Stream02();
    virtual void Stream03();
    virtual void Stream04();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual void Stream18();
    virtual void Stream1c();
    virtual bool SetSint32(long value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual bool SetGZStr(const cIGZString& value);  // guess
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();  // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};
class cIGZIStream;

class cITSStringSet {  // guess
public:
    virtual void StringSet00();
    virtual void StringSet04();
    virtual void StringSet08();
    virtual void StringSet0c();
    virtual void StringSet10();
    virtual void StringSet14();
    virtual void StringSet18();
    virtual void StringSet1c();
    virtual void StringSet20();
    virtual void SetLanguage(int language);  // guess
};

class cITSStringList : public cIGZUnknown {  // guess
public:
    virtual cITSStringSet* GetStringSet();  // guess
    virtual void CopyFrom(cITSStringList* other);  // guess
    virtual long Count(int language);  // guess
    virtual void List18();
    virtual void GetString(cRZString& string, long index, int language);  // guess
    virtual void List20();
    virtual void List24();
    virtual void SetString(const cRZString& string, long index, int language);  // guess
    virtual void List2c();
    virtual void List30();
    virtual void List34();
    virtual void RemoveString(long index, int language);  // guess
};

class cITSFile {  // guess
public:
    virtual void File00();
    virtual void File04();
    virtual void File08();
    virtual void File0c();
    virtual void File10();
    virtual void File14();
    virtual void File18();
    virtual void File1c();
    virtual void File20();
    virtual void File24();
    virtual void File28();
    virtual uint32 GetGroup();  // guess
};

class cITSBehaviors : public cIGZUnknown {  // guess
public:
    virtual void Behaviors0c();
    virtual void Behaviors10();
    virtual void Behaviors14();
    virtual void Behaviors18();
    virtual void Behaviors1c();
    virtual void Behaviors20();
    virtual void Behaviors24();
    virtual void Behaviors28();
    virtual void Behaviors2c();
    virtual void Behaviors30();
    virtual void Behaviors34();
    virtual void Behaviors38();
    virtual void Behaviors3c();
    virtual void Behaviors40();
    virtual cITSFile* GetFile(unsigned short instance);  // guess
};

class cITSTreeProperties;

struct cTSResourceKeyData {  // guess
    cTSResourceKeyData(uint32 type, uint32 group, long instance) : mType(type), mGroup(group), mInstance(instance), mFlags(0) {}
    uint32 mType;
    uint32 mGroup;
    long mInstance;
    uint32 mFlags;
};

class cITSResourceList {  // guess
public:
    virtual void ResourceList00();
    virtual void ResourceList04();
    virtual void ResourceList08();
    virtual void ResourceList0c();
    virtual void ResourceList10();
    virtual void ResourceList14();
    virtual void ResourceList18();
    virtual void ResourceList1c();
    virtual void ResourceList20();
    virtual void ResourceList24();
    virtual void Add(const cTSResourceKeyData* key);  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry04();
    virtual void Registry08();
    virtual cITSResourceList* GetNewResources();  // guess
    virtual void Registry10();
    virtual void Registry14();
    virtual void Registry18();
    virtual void Registry1c();
    virtual void Registry20();
    virtual void Registry24();
    virtual void Registry28();
    virtual void Registry2c();
    virtual void Registry30();
    virtual void Registry34();
    virtual void Registry38();
    virtual void Registry3c();
    virtual void Registry40();
    virtual void Registry44();
    virtual void Registry48();
    virtual void Registry4c();
    virtual void Registry50();
    virtual void Registry54();
    virtual void Registry58();
    virtual void Registry5c();
    virtual void Registry60();
    virtual void Registry64();
    virtual void Registry68();
    virtual void Registry6c();
    virtual void Registry70();
    virtual void Registry74();
    virtual void Registry78();
    virtual void Registry7c();
    virtual void Registry80();
    virtual void Registry84();
    virtual void Registry88();
    virtual void Registry8c();
    virtual void Registry90();
    virtual void Registry94();
    virtual void Registry98();
    virtual void Registry9c();
    virtual void Registrya0();
    virtual void Registrya4();
    virtual void Registrya8();
    virtual void Registryac();
    virtual void Registryb0();
    virtual void Registryb4();
    virtual void Registryb8();
    virtual void Registrybc();
    virtual void Registryc0();
    virtual void Registryc4();
    virtual void Registryc8();
    virtual void Registrycc();
    virtual void Registryd0();
    virtual void Registryd4();
    virtual void Registryd8();
    virtual void Registrydc();
    virtual void Registrye0();
    virtual void Registrye4();
    virtual void Registrye8();
    virtual void Registryec();
    virtual void Registryf0();
    virtual void Registryf4();
    virtual void Registryf8();
    virtual void Registryfc();
    virtual void Registry100();
    virtual void Registry104();
    virtual void Registry108();
    virtual void Registry10c();
    virtual void Registry110();
    virtual void Registry114();
    virtual void Registry118();
    virtual void Registry11c();
    virtual int Save(cITSTreeProperties* properties, cITSFile* file, unsigned short instance);  // guess
    virtual int Load(cITSTreeProperties* properties, cITSFile* file, unsigned short instance, int flags);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSTreeProperties : public cIGZSerializable {
public:
    virtual bool Init(cITSBehaviors* behaviors, unsigned short instance) = 0;
    virtual void Copy(cITSTreeProperties* other) = 0;
    virtual bool Equal(cITSTreeProperties* other) = 0;
    virtual void Load() = 0;
    virtual void Save() = 0;
    virtual void Properties11();
    virtual void Properties12();
    virtual unsigned short GetInstance() = 0;
    virtual cITSFile* GetFile() = 0;
    virtual void GetListName(int list, cIGZString& name) = 0;
    virtual long CountLabels(long list) = 0;
    virtual void GetLabel(long list, short index, cIGZString& label) = 0;
    virtual void SetLabel(long list, short index, const cIGZString& label) = 0;
    virtual void RemoveLabel(long list, short index) = 0;
    virtual bool GetParamExpectedFromCaller(short index) = 0;
    virtual void SetParamExpectedFromCaller(short index, bool expected) = 0;
    virtual void Properties22();
    virtual void SetDefaultLabels();
    virtual void Properties24();
    virtual void GetDescription(cIGZString& description) = 0;
    virtual void SetDescription(const cIGZString& description) = 0;
    virtual void Properties6c();
    virtual void Properties70();
    virtual void Properties74();
    virtual void Properties78();
    virtual cITSStringList* GetStrings(long list) = 0;
    virtual void Properties32();
};

class cIGZPersistResource : public cIGZUnknown {
};

class cTSTreeProperties : public cITSTreeProperties, public cIGZPersistResource {
public:
    cTSTreeProperties();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool Init(cITSBehaviors* behaviors, unsigned short instance);
    virtual void Copy(cITSTreeProperties* other);
    virtual bool Equal(cITSTreeProperties* other);
    virtual void Load();
    virtual void Save();
    virtual unsigned short GetInstance();
    virtual cITSFile* GetFile();
    virtual void GetListName(int list, cIGZString& name);
    virtual long CountLabels(long list);
    virtual void GetLabel(long list, short index, cIGZString& label);
    virtual void SetLabel(long list, short index, const cIGZString& label);
    virtual void RemoveLabel(long list, short index);
    virtual bool GetParamExpectedFromCaller(short index);
    virtual void SetParamExpectedFromCaller(short index, bool expected);
    virtual void GetDescription(cIGZString& description);
    virtual void SetDescription(const cIGZString& description);
    virtual cITSStringList* GetStrings(long list);
    virtual ~cTSTreeProperties() {}

    uint32 mRefCount;
    uint32 mKey[4];  // guess
    cRZAutoRefCount<cITSBehaviors> mBehaviors;
    unsigned short mInstance;
    bool mChanged;
    bool mDefaultsOff;  // guess
    long mVersion;  // guess
    cRZAutoRefCount<cITSStringList> mLocalStrings;
    cRZAutoRefCount<cITSStringList> mParamStrings;
    cRZString mDescription;
    std::vector<unsigned char> mParams;
    long mType;  // guess
};

cTSTreeProperties::cTSTreeProperties() : mRefCount(0) {}

bool cTSTreeProperties::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSTreeProperties*>(this));
        AddRef();
        return true;
    case 0x1b36c800:
    case 0x1b36c827:
        *out = static_cast<cITSTreeProperties*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSTreeProperties::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSTreeProperties::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x55));
    uint32 clsid = GetGZCLSID();
    stream.SetUint32(clsid);
    stream.SetUint32(0x55);
    stream.SetUint32(0);
    long paramCount = mParamStrings->Count(0);
    long localCount = mLocalStrings->Count(0);
    stream.SetSint32(paramCount);
    stream.SetSint32(localCount);
    cRZString name;
    long i;
    for (i = 1; i <= paramCount; i++) {
        mParamStrings->GetString(name, i, 0);
        stream.SetGZStr(name);
    }
    for (i = 1; i <= localCount; i++) {
        mLocalStrings->GetString(name, i, 0);
        stream.SetGZStr(name);
    }
    stream.SetUint32(mDefaultsOff != 0);
    for (i = 0; i < paramCount; i++) stream.SetUint8(mParams[i]);
    stream.SetUint32(mType);
    stream.SetUint32(mVersion);
    return !stream.GetError();
}

uint32 cTSTreeProperties::GetGZCLSID() {
    return 0x54505250;
}

bool cTSTreeProperties::Init(cITSBehaviors* behaviors, unsigned short instance) {
    if (behaviors != mBehaviors.mPtr) {
        cITSBehaviors* old = mBehaviors.mPtr;
        if (behaviors) behaviors->AddRef();
        mBehaviors.mPtr = behaviors;
        if (old) old->Release();
    }
    mInstance = instance;
    mChanged = false;
    mType = 5;
    mVersion = 0;
    cITSResourceFactory* factory = GetResourceFactory();
    if (mLocalStrings.mPtr) {
        cITSStringList* old = mLocalStrings.mPtr;
        mLocalStrings.mPtr = 0;
        old->Release();
    }
    factory->CreateInstance(0xdb4cb0f9, 0xfb4cb0de, reinterpret_cast<void**>(&mLocalStrings.mPtr));
    factory = GetResourceFactory();
    if (mParamStrings.mPtr) {
        cITSStringList* old = mParamStrings.mPtr;
        mParamStrings.mPtr = 0;
        old->Release();
    }
    factory->CreateInstance(0xdb4cb0f9, 0xfb4cb0de, reinterpret_cast<void**>(&mParamStrings.mPtr));
    mLocalStrings->GetStringSet()->SetLanguage(-1);
    mParamStrings->GetStringSet()->SetLanguage(-1);
    return true;
}

void cTSTreeProperties::Copy(cITSTreeProperties* other) {
    cRZAutoRefCount<cTSTreeProperties> source;
    if (other->QueryInterface(0x1b36c800, reinterpret_cast<void**>(&source.mPtr))) {
        mLocalStrings->CopyFrom(source->mLocalStrings);
        mParamStrings->CopyFrom(source->mParamStrings);
        mLocalStrings->GetStringSet()->SetLanguage(-1);
        mParamStrings->GetStringSet()->SetLanguage(-1);
        mDescription = source->mDescription;
        mParams = source->mParams;
        mDefaultsOff = source->mDefaultsOff;
        mVersion = source->mVersion;
        mType = source->mType;
        mChanged = true;
        return;
    }
    mChanged = false;
}

// Not matching yet.
bool cTSTreeProperties::Equal(cITSTreeProperties* other) {
    cRZAutoRefCount<cTSTreeProperties> source;
    if (other->QueryInterface(0x1b36c800, reinterpret_cast<void**>(&source.mPtr))
        && mDefaultsOff == source->mDefaultsOff && mVersion == source->mVersion
        && mDescription.compare(source->mDescription) == 0 && mParams == source->mParams
        && mLocalStrings->Count(0) == source->mLocalStrings->Count(0)
        && mParamStrings->Count(0) == source->mParamStrings->Count(0)) {
        cRZString name;
        cRZString otherName;
        for (long i = 1; i <= mLocalStrings->Count(0); i++) {
            mLocalStrings->GetString(name, i, 0);
            source->mLocalStrings->GetString(otherName, i, 0);
            if (name.compare(otherName) != 0) return false;
        }
        for (long j = 1; j <= mParamStrings->Count(0); j++) {
            mParamStrings->GetString(name, j, 0);
            source->mParamStrings->GetString(otherName, j, 0);
            if (name.compare(otherName) != 0) return false;
        }
        return true;
    }
    return false;
}

void cTSTreeProperties::Load() {
    if (GetFile()) {
        int result = GetStateRegistry()->Load(this, GetFile(), GetInstance(), 0);
        mChanged = false;
        mDefaultsOff = false;
        if (result == -0x62) SetDefaultLabels();
    }
}

void cTSTreeProperties::Save() {
    if (GetFile()) {
        cITSStateRegistry* registry = GetStateRegistry();
        if (registry->Save(this, GetFile(), GetInstance()) == 0) {
            cITSFile* file = GetFile();
            long instance = (short)GetInstance();
            cTSResourceKeyData key(GetGZCLSID(), file->GetGroup(), instance);
            registry->GetNewResources()->Add(&key);
        }
        mChanged = false;
    }
}

cITSFile* cTSTreeProperties::GetFile() {
    return mBehaviors->GetFile(mInstance);
}

void cTSTreeProperties::GetListName(int list, cIGZString& name) {
    if (list == 0)
        name.FromChar("parameter");
    else if (list == 1)
        name.FromChar("local");
    else
        name.FromChar("???");
}

long cTSTreeProperties::CountLabels(long list) {
    cITSStringList* strings = GetStrings(list);
    if (strings) return strings->Count(0);
    return 0;
}

void cTSTreeProperties::GetLabel(long list, short index, cIGZString& label) {
    cRZString result(label);
    cITSStringList* strings = GetStrings(list);
    cRZString name;
    if (strings && (strings->GetString(name, index + 1, 0), !name.empty()))
        result = name;
    else
        result.clear();
    label.Copy(result);
}

void cTSTreeProperties::SetLabel(long list, short index, const cIGZString& label) {
    cITSStringList* strings = GetStrings(list);
    cRZString name(label);
    if (name.Strlen() == 0) name.Sprintf("%d", index);
    if (strings) {
        strings->SetString(name, index + 1, 0);
        if (list == 0 && index == mParams.size()) mParams.push_back(true);
        mChanged = true;
    }
    mDefaultsOff = false;
}

// Not matching yet.
void cTSTreeProperties::RemoveLabel(long list, short index) {
    if (index >= 0 && index < (short)CountLabels(list)) {
        cITSStringList* strings = GetStrings(list);
        if (strings) {
            if (index == strings->Count(0) - 1) {
                strings->RemoveString(index + 1, -1);
                if (list == 0) mParams.pop_back();
            } else {
                cRZString empty;
                strings->SetString(empty, index + 1, 0);
            }
            mChanged = true;
        }
        mDefaultsOff = false;
    }
}

bool cTSTreeProperties::GetParamExpectedFromCaller(short index) {
    if (index >= 0 && index < mParams.size()) return mParams[index] != 0;
    return true;
}

void cTSTreeProperties::SetParamExpectedFromCaller(short index, bool expected) {
    if (index >= 0 && index < mParams.size()) mParams[index] = expected;
}

void cTSTreeProperties::GetDescription(cIGZString& description) {
    description.Copy(mDescription);
}

void cTSTreeProperties::SetDescription(const cIGZString& description) {
    mDescription.Copy(description);
    mChanged = true;
}

cITSStringList* cTSTreeProperties::GetStrings(long list) {
    switch (list) {
    case 0:
        return mParamStrings;
    case 1:
        return mLocalStrings;
    default:
        return 0;
    }
}
