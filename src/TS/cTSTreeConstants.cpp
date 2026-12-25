// cTSTreeConstants: the named constants of one behaviour tree.
#include <stdio.h>
#include <algorithm>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

// Counted pointer that can be copied into a container.
template <class T>
class tProductPtr {
public:
    tProductPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    tProductPtr(const tProductPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

template <class T>
class cObjectRef {  // guess
public:
    cObjectRef(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cObjectRef(const cObjectRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    cObjectRef& operator=(const cObjectRef& other) {
        T* old = mPtr;
        if (other.mPtr != old) {
            if (other.mPtr) other.mPtr->AddRef();
            mPtr = other.mPtr;
            if (old) old->Release();
        }
        return *this;
    }
    ~cObjectRef() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
    virtual void Stream0c();
    virtual void Stream10();
    virtual void Stream14();
    virtual void Stream18();
    virtual void Stream1c();
    virtual void Stream20();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual void Stream3c();
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();                            // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZIStream {
public:
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
    virtual void Stream0c();
    virtual void Stream10();
    virtual void Stream14();
    virtual void Stream18();
    virtual void Stream1c();
    virtual bool GetSint32(long& value);    // guess
    virtual bool GetUint32(uint32& value);  // guess
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual void Stream3c();
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();                            // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cITSTreeConstant : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream& stream);  // guess
    virtual bool Read(cIGZIStream& stream);   // guess
    virtual void Constant14();
    virtual void Constant18();
    virtual bool IsUsed();  // guess
    virtual void Constant20();
    virtual void Constant24();
    virtual void Constant28();
    virtual void Constant2c();
    virtual void Constant30();
    virtual void Constant34();
    virtual void Constant38();
    virtual void Constant3c();
    virtual void Constant40();
    virtual void Constant44();
    virtual void Copy(cITSTreeConstant* other);  // guess
};

class cTSTreeConstant : public cITSTreeConstant {  // guess
public:
    cTSTreeConstant()
        : mRefCount(0), mIndex(0), mUsed(0), mOrder(0), mType(0), mMinimum(0), mMaximum(0), mValue(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;
    long mIndex;
    long mUsed;
    long mOrder;
    unsigned char mType;
    short mMinimum;
    short mMaximum;
    unsigned short mValue;
    cRZString mName;
    cRZString mDescription;
};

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

class cITSDataResource : public cIGZUnknown {  // guess
public:
    virtual void Data0c();
    virtual void Data10();
    virtual void Data14();
    virtual void Data18();
    virtual void Data1c();
    virtual void Data20();
    virtual unsigned short* GetData();  // guess
    virtual void Data28();
    virtual void Data2c();
    virtual void Data30();
    virtual void Data34();
    virtual void SetSize(long size);  // guess
};

class cITSConstantLabels : public cIGZUnknown {  // guess
public:
    virtual void Labels0c();
    virtual void Labels10();
    virtual void Labels14();
    virtual void Labels18();
    virtual bool IsTuning();  // guess
    virtual void Labels20();
    virtual void Labels24();
    virtual void Labels28();
    virtual unsigned short GetValue(long index);  // guess
    virtual void Labels30();
    virtual void GetName(cIGZString& name);  // guess
};

class cITSObjectFileRefs : public cIGZUnknown {  // guess
public:
    virtual void Refs0c();
    virtual void Refs10();
    virtual void Refs14();
    virtual void Refs18();
    virtual void Refs1c();
    virtual void Refs20();
    virtual void Refs24();
    virtual void Refs28();
    virtual uint32 GetGroup();  // guess
    virtual void Refs30();
    virtual void Refs34();
    virtual void Refs38();
    virtual void Refs3c();
    virtual void Refs40();
    virtual void Refs44();
    virtual void Refs48();
    virtual bool GetResource(uint32 type, short instance, void** out);  // guess
    virtual void Refs50();
    virtual void Refs54();
    virtual void Refs58();
    virtual void Refs5c();
    virtual void Refs60();
    virtual void Refs64();
    virtual void Refs68();
    virtual int AddResource(cITSDataResource* resource, uint32 type, short instance, cIGZString* name, bool flag);  // guess
    virtual int WriteResource(cITSDataResource* resource);                                                         // guess
};

class cITSTreeConstants;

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
    virtual void CreateResource(uint32 clsid, void** out);  // guess
    virtual void Registry11c();
    virtual int Save(cITSTreeConstants* constants, cITSObjectFileRefs* refs, short instance);             // guess
    virtual int Load(cITSTreeConstants* constants, cITSObjectFileRefs* refs, short instance, int flags);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cIGZPersistResourceManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager04();
    virtual void Manager08();
    virtual void Manager0c();
    virtual void Manager10();
    virtual void Manager14();
    virtual void Manager18();
    virtual void Manager1c();
    virtual void Manager20();
    virtual void Manager24();
    virtual void RemoveResource(const cTSResourceKeyData* key);  // guess
};
cIGZPersistResourceManager* GetResourceManager();

class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals04();
    virtual void Globals08();
    virtual void Globals0c();
    virtual void Globals10();
    virtual void Globals14();
    virtual void Globals18();
    virtual void Globals1c();
    virtual void Globals20();
    virtual void Globals24();
    virtual void Globals28();
    virtual void Globals2c();
    virtual void Globals30();
    virtual void Globals34();
    virtual void Globals38();
    virtual void Globals3c();
    virtual void Globals40();
    virtual void Globals44();
    virtual void Globals48();
    virtual void Globals4c();
    virtual void Globals50();
    virtual void Globals54();
    virtual void Globals58();
    virtual void Globals5c();
    virtual void Globals60();
    virtual void Globals64();
    virtual void Globals68();
    virtual void Globals6c();
    virtual void Globals70();
    virtual void Globals74();
    virtual void Globals78();
    virtual void Globals7c();
    virtual void Globals80();
    virtual void Globals84();
    virtual void Globals88();
    virtual void Globals8c();
    virtual void Globals90();
    virtual void Globals94();
    virtual void Globals98();
    virtual void Globals9c();
    virtual void Globalsa0();
    virtual void Globalsa4();
    virtual void Globalsa8();
    virtual void Globalsac();
    virtual void Globalsb0();
    virtual void Globalsb4();
    virtual void Globalsb8();
    virtual void Globalsbc();
    virtual void Globalsc0();
    virtual void Globalsc4();
    virtual void Globalsc8();
    virtual void Globalscc();
    virtual void Globalsd0();
    virtual void Globalsd4();
    virtual void Globalsd8();
    virtual void Globalsdc();
    virtual void Globalse0();
    virtual void Globalse4();
    virtual void Globalse8();
    virtual void Globalsec();
    virtual void Globalsf0();
    virtual void Globalsf4();
    virtual void Globalsf8();
    virtual void Globalsfc();
    virtual void Globals100();
    virtual void Globals104();
    virtual void Globals108();
    virtual void Globals10c();
    virtual void Globals110();
    virtual void Globals114();
    virtual void Globals118();
    virtual void Globals11c();
    virtual bool GetResource(const cTSResourceKeyData& key, uint32 iid, void** out);  // guess
};
cTSPersonGlobals* GetPersonGlobals();

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSTreeConstants : public cIGZSerializable {
public:
    virtual void Copy(const cITSTreeConstants* other) = 0;
    virtual void Append(const cITSTreeConstants* other) = 0;
    virtual void GetName(cIGZString& name) const = 0;
    virtual void SetName(const cIGZString& name) = 0;
    virtual int Load(cITSObjectFileRefs* refs, short instance) = 0;
    virtual int Save(cITSObjectFileRefs* refs, short instance) = 0;
    virtual int Save() = 0;
    virtual void Constants34();
    virtual void Constants38();
    virtual long Count() const = 0;
    virtual long Add() = 0;
    virtual void Remove(long index) = 0;
    virtual cTSTreeConstant* GetNthConstant(long index) const = 0;
    virtual void SwapUIOrder(long first, long second) = 0;
    virtual std::vector<cObjectRef<cIGZUnknown> >& GetUIMap() = 0;
    virtual void Constants54();
    virtual void Constants58();
    virtual void Constants5c();
};

class cIGZPersistResource : public cIGZUnknown {
};

struct TreeConstantOrder {  // guess
    bool operator()(const cObjectRef<cIGZUnknown>& a, const cObjectRef<cIGZUnknown>& b) const;
};

class cTSTreeConstants : public cITSTreeConstants, public cIGZPersistResource {
public:
    cTSTreeConstants();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual void Copy(const cITSTreeConstants* other);
    virtual void Append(const cITSTreeConstants* other);
    virtual void GetName(cIGZString& name) const;
    virtual void SetName(const cIGZString& name);
    virtual int Load(cITSObjectFileRefs* refs, short instance);
    virtual int Save(cITSObjectFileRefs* refs, short instance);
    virtual int Save();
    virtual long Count() const;
    virtual long Add();
    virtual void Remove(long index);
    virtual cTSTreeConstant* GetNthConstant(long index) const;
    virtual void SwapUIOrder(long first, long second);
    virtual std::vector<cObjectRef<cIGZUnknown> >& GetUIMap();
    virtual ~cTSTreeConstants() {
        mConstants.clear();
        mUIMap.clear();
    }

    uint32 mRefCount;
    uint32 mKey[4];  // guess
    cRZAutoRefCount<cITSObjectFileRefs> mFile;
    unsigned short mInstance;
    std::vector<tProductPtr<cTSTreeConstant> > mConstants;
    std::vector<cObjectRef<cIGZUnknown> > mUIMap;
    cRZAutoRefCount<cIGZString> mName;
    bool mIsTuning;
};

struct cTSConstantsHeader {  // guess
    unsigned short mCount : 15;
    unsigned short mIsTuning : 1;
};

cTSTreeConstants::cTSTreeConstants() : mRefCount(0) {}

bool cTSTreeConstants::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x5c1286d6:
        *out = static_cast<cITSTreeConstants*>(this);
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

uint32 cTSTreeConstants::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSTreeConstants::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x55));
    uint32 clsid = GetGZCLSID();
    stream.SetUint32(clsid);
    stream.SetUint32(0x55);
    stream.SetUint32(0);
    stream.SetUint32(mConstants.size());
    for (std::vector<tProductPtr<cTSTreeConstant> >::iterator it = mConstants.begin(); it != mConstants.end(); ++it)
        (*it)->Write(stream);
    return !stream.GetError();
}

bool cTSTreeConstants::Read(cIGZIStream& stream) {
    uint32 clsid;
    uint32 version;
    stream.GetUint32(clsid);
    stream.GetUint32(version);
    stream.GetUint32(clsid);
    stream.SetVersion(new cStreamVersion(version));
    long count;
    stream.GetSint32(count);
    mConstants.clear();
    for (long i = 0; i < count; i++) {
        {
            tProductPtr<cTSTreeConstant> constant(new cTSTreeConstant);
            mConstants.push_back(constant);
        }
        mConstants.back()->Read(stream);
    }
    return !stream.GetError();
}

uint32 cTSTreeConstants::GetGZCLSID() {
    return 0x5452434e;
}

void cTSTreeConstants::Copy(const cITSTreeConstants* other) {
    cRZString name;
    other->GetName(name);
    SetName(name);
    for (long i = Count() - 1; i >= 0; i--) Remove(i);
    Append(other);
}

void cTSTreeConstants::Append(const cITSTreeConstants* other) {
    long count = other->Count();
    for (long i = 0; i < count; i++) {
        long added = Add();
        cTSTreeConstant* constant = GetNthConstant(added);
        cTSTreeConstant* source = other->GetNthConstant(i);
        constant->Copy(source);
    }
}

void cTSTreeConstants::GetName(cIGZString& name) const {
    name.Copy(*mName);
}

void cTSTreeConstants::SetName(const cIGZString& name) {
    mName->Copy(name);
}

int cTSTreeConstants::Load(cITSObjectFileRefs* refs, short instance) {
    if (!refs) return -1;
    cITSStateRegistry* registry = GetStateRegistry();
    uint32 group = refs->GetGroup();
    cRZString name;
    int result = registry->Load(this, refs, instance, 0);
    if (result == 0) {
        {
            cTSResourceKeyData key(0x42434f4e, group, instance);
            cRZAutoRefCount<cITSConstantLabels> labels;
            cTSPersonGlobals* globals = GetPersonGlobals();
            if (labels.mPtr) {
                cITSConstantLabels* old = labels.mPtr;
                labels.mPtr = 0;
                old->Release();
            }
            if (globals->GetResource(key, 0x5b267c89, reinterpret_cast<void**>(&labels.mPtr))) {
                labels->GetName(name);
                mIsTuning = labels->IsTuning();
                for (uint32 i = 0; i < mConstants.size(); i++) {
                    mConstants[i]->mIndex = i;
                    mConstants[i]->mValue = labels->GetValue(i);
                }
            }
        }
        if (refs != mFile.mPtr) {
            cITSObjectFileRefs* old = mFile.mPtr;
            refs->AddRef();
            mFile.mPtr = refs;
            if (old) old->Release();
        }
        mInstance = instance;
        *mName = name;
    } else {
        mConstants.clear();
    }
    mUIMap.clear();
    return result;
}

int cTSTreeConstants::Save() {
    if (!mFile) return -1;
    return Save(mFile, mInstance);
}

// Not matching yet.
int cTSTreeConstants::Save(cITSObjectFileRefs* refs, short instance) {
    cIGZPersistResourceManager* manager = GetResourceManager();
    cITSStateRegistry* factory = GetStateRegistry();
    cITSStateRegistry* registry = GetStateRegistry();
    int result = registry->Save(this, refs, instance);
    if (result == 0) {
        cTSResourceKeyData key(GetGZCLSID(), refs->GetGroup(), instance);
        registry->GetNewResources()->Add(&key);
        cTSResourceKeyData constantsKey(0x42434f4e, refs->GetGroup(), instance);
        manager->RemoveResource(&constantsKey);
        cRZAutoRefCount<cITSDataResource> resource;
        if (!refs->GetResource(0x42434f4e, instance, reinterpret_cast<void**>(&resource.mPtr))) {
            if (resource.mPtr) {
                cITSDataResource* old = resource.mPtr;
                resource.mPtr = 0;
                old->Release();
            }
            factory->CreateResource(0x3b2271c0, reinterpret_cast<void**>(&resource.mPtr));
            if (resource) resource->SetSize(mConstants.size() * 2 + 2);
        }
        if (resource) {
            cTSConstantsHeader* header = reinterpret_cast<cTSConstantsHeader*>(resource->GetData());
            short count = mConstants.size();
            header->mCount = count;
            header->mIsTuning = 0;
            if (mIsTuning) header->mIsTuning = 1;
            unsigned short* values = reinterpret_cast<unsigned short*>(header) + 1;
            for (uint32 i = 0; i < mConstants.size(); i++) *values++ = mConstants[i]->mValue;
            result = refs->AddResource(resource, 0x42434f4e, instance, mName, true);
            if (result == 0) result = refs->WriteResource(resource);
        }
    }
    if (result == 0) {
        if (refs != mFile.mPtr) {
            cITSObjectFileRefs* old = mFile.mPtr;
            refs->AddRef();
            mFile.mPtr = refs;
            if (old) old->Release();
        }
        mInstance = instance;
        return 0;
    }
    return result;
}

// Not matching yet.
long cTSTreeConstants::Add() {
    long used = 0;
    long index = mConstants.size();
    bool found = false;
    for (std::vector<tProductPtr<cTSTreeConstant> >::iterator it = mConstants.begin(); it != mConstants.end(); ++it) {
        if (!(*it)->mUsed && !found) {
            index = it - mConstants.begin();
            found = true;
        } else {
            used++;
        }
    }
    if (index == mConstants.size()) {
        tProductPtr<cTSTreeConstant> constant(new cTSTreeConstant);
        mConstants.push_back(constant);
    }
    char name[32];
    cTSTreeConstant* constant = mConstants[index];
    sprintf_s(name, sizeof(name), "new constant %d", index);
    constant->mValue = used;
    constant->mType = 0;
    constant->mMinimum = 0;
    constant->mMaximum = 100;
    constant->mIndex = index;
    constant->mUsed = 1;
    long highest = -1;
    for (std::vector<tProductPtr<cTSTreeConstant> >::iterator it = mConstants.begin(); it != mConstants.end(); ++it)
        highest = (*it)->mOrder > highest ? (*it)->mOrder : highest;
    constant->mOrder = highest + 1;
    static_cast<std::string&>(constant->mName) = name;
    static_cast<std::string&>(constant->mDescription) = "";
    mUIMap.clear();
    return index;
}

// Not matching yet.
void cTSTreeConstants::Remove(long index) {
    if (index >= 0 && index < mConstants.size()) {
        cTSTreeConstant* constant = mConstants[index];
        constant->mUsed = 0;
        static_cast<std::string&>(constant->mName) = "unused";
        static_cast<std::string&>(constant->mDescription) = "";
        if (index == mConstants.size() - 1) {
            mConstants.pop_back();
            mUIMap.clear();
        }
    }
}

cTSTreeConstant* cTSTreeConstants::GetNthConstant(long index) const {
    if (index >= 0 && index < mConstants.size()) return mConstants[index];
    return 0;
}

// Not matching yet.
void cTSTreeConstants::SwapUIOrder(long first, long second) {
    if (first >= 0 && first < mConstants.size() && second >= 0 && second < mConstants.size()) {
        long order = mConstants[first]->mOrder;
        long other = mConstants[second]->mOrder;
        mConstants[first]->mOrder = other;
        mConstants[second]->mOrder = order;
        mUIMap.clear();
    }
}

std::vector<cObjectRef<cIGZUnknown> >& cTSTreeConstants::GetUIMap() {
    if (mUIMap.empty()) {
        for (long i = 0; i < Count(); i++) {
            cTSTreeConstant* constant = GetNthConstant(i);
            if (constant->IsUsed()) mUIMap.push_back(cObjectRef<cIGZUnknown>(constant));
        }
        std::sort(mUIMap.begin(), mUIMap.end(), TreeConstantOrder());
    }
    return mUIMap;
}
