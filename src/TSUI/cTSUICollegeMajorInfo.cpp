// cTSUICollegeMajorInfo: the name, careers and skills of one college major.
#include <vector>
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)  // guess
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSCatalogProduct : public cIGZUnknown {  // guess
public:
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual uint32 GetGroupID();  // guess
};

class cITSObjectDefinition : public cIGZUnknown {  // guess
public:
    virtual void Def03();
    virtual void Def04();
    virtual void Def05();
    virtual void Def06();
    virtual void Def07();
    virtual void Def08();
    virtual void Def09();
    virtual void Def10();
    virtual void Def11();
    virtual void Def12();
    virtual void Def13();
    virtual void Def14();
    virtual void Def15();
    virtual void Def16();
    virtual void Def17();
    virtual void Def18();
    virtual void Def19();
    virtual void Def20();
    virtual void Def21();
    virtual void Def22();
    virtual void Def23();
    virtual void Def24();
    virtual void Def25();
    virtual void Def26();
    virtual void Def27();
    virtual uint32 GetGUID();  // guess
    virtual void Def29();
    virtual void Def30();
    virtual void Def31();
    virtual void Def32();
    virtual void Def33();
    virtual void Def34();
    virtual void Def35();
    virtual void Def36();
    virtual void Def37();
    virtual void Def38();
    virtual void Def39();
    virtual void Def40();
    virtual void Def41();
    virtual void Def42();
    virtual void Def43();
    virtual void Def44();
    virtual void Def45();
    virtual void Def46();
    virtual void Def47();
    virtual void Def48();
    virtual void GetName(cIGZString& name);  // guess
    virtual void Def50();
    virtual void Def51();
    virtual void Def52();
    virtual void GetDescription(cIGZString& text);  // guess
    virtual void Def54();
    virtual void Def55();
    virtual void Def56();
    virtual void Def57();
    virtual void Def58();
    virtual void Def59();
    virtual void Def60();
    virtual void Def61();
    virtual void Def62();
    virtual void Def63();
    virtual void Def64();
    virtual void Def65();
    virtual void Def66();
    virtual cITSCatalogProduct* GetProduct();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual short GetData(int index);  // guess
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual cITSObjectDefinition* GetDefinition();  // guess
};

struct cCareerInfo {  // guess
    cCareerInfo();
    cRZString mName;            // guess
    cGZPersistResourceKey mKey;  // guess
};

class cITSUICollegeMajorInfo : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cITSObject* object) = 0;
    virtual void AddAffiliatedCareer(cITSObject* object) = 0;
};

class cTSUICollegeMajorInfo : public cRZUnknown, public cITSUICollegeMajorInfo {
public:
    cTSUICollegeMajorInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICollegeMajorInfo();
    virtual bool Initialize(cITSObject* object);
    virtual void AddAffiliatedCareer(cITSObject* object);

    int mID;                              // guess
    uint32 mGUID;                         // guess
    cRZString mName;                      // guess
    cRZString mDescription;               // guess
    std::vector<cCareerInfo> mCareers;    // guess
    std::vector<unsigned int> mSkills;    // guess
};

cTSUICollegeMajorInfo::cTSUICollegeMajorInfo() {}  // guess

bool cTSUICollegeMajorInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2ea0bd5e) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUICollegeMajorInfo*>(this);
    AddRef();
    return true;
}

bool cTSUICollegeMajorInfo::Initialize(cITSObject* object) {
    if (object && object->GetDefinition()) {
        mID = object->GetData(0);
        mGUID = object->GetDefinition()->GetGUID();
        object->GetDefinition()->GetName(mName);
        object->GetDefinition()->GetDescription(mDescription);
        int skills = object->GetData(3);
        if (skills & 0x40) mSkills.push_back(0x40);
        if (skills & 1) mSkills.push_back(1);
        if (skills & 4) mSkills.push_back(4);
        if (skills & 2) mSkills.push_back(2);
        if (skills & 0x20) mSkills.push_back(0x20);
        if (skills & 8) mSkills.push_back(8);
        if (skills & 0x10) mSkills.push_back(0x10);
        return true;
    }
    return false;
}

void cTSUICollegeMajorInfo::AddAffiliatedCareer(cITSObject* object) {
    if (object && object->GetDefinition()) {
        cCareerInfo career;
        object->GetDefinition()->GetName(career.mName);
        cITSCatalogProduct* product = object->GetDefinition()->GetProduct();
        if (product) {
            career.mKey = cGZPersistResourceKey(0x856ddbac, product->GetGroupID(), 1);
        }
        mCareers.push_back(career);
    }
}
