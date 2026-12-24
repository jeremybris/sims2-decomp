#include <algorithm>
#include <string>
#include <vector>

#include "IGZUnknown.h"

template <class It>
inline It FindValue(It first, It last, const int& value) {  // guess
    for (; first != last; ++first) {
        if (*first == value) break;
    }
    return first;
}

class cIGZString : public cIGZUnknown {
public:
    virtual void StringUnknown03();
    virtual void StringUnknown04();
    virtual void StringUnknown05();
    virtual void StringUnknown06();
    virtual void StringUnknown07();
    virtual void StringUnknown08();
    virtual void StringUnknown09();
    virtual void StringUnknown10();
    virtual void StringUnknown11();
    virtual void StringUnknown12();
    virtual void StringUnknown13();
    virtual void StringUnknown14();
    virtual void StringUnknown15();
    virtual void StringUnknown16();
    virtual void Copy(const cIGZString& other);  // guess
};

class cRZString : public std::string, public cIGZString {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown1C;
};

class cTSPersonDescription {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual int GetGUID();  // guess
};

class cTSPersonObject {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual cTSPersonDescription* GetDescription();  // guess
};

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSPerson : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual cTSPersonObject* AsObject();  // guess
};

int GetPersonData(int guid, int field);  // guess
int CountPersonExtra(int guid);          // guess

class cITSFamily : public cIGZSerializable {
public:
    virtual bool Init(int instance);
    virtual void AddMember(int guid);
    virtual void RemoveMember(int guid);
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void SetUnknown79(bool value);  // guess
    virtual int CountMembers(uint32 flags);
    virtual void Unknown25();
    virtual int* IndexedMember(int index);
    virtual int FamilyMemberGUIDByIndex(int index);
    virtual int* MemberByGUID(int guid);
    virtual bool TestMember(cITSPerson* person);
    virtual bool TestMember(int guid);
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void SetName(const cIGZString& name);  // guess
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Unknown65();
    virtual void Unknown66();
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
};

struct cGZPersistResourceKey;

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
    virtual uint32 GetRefCount() const;
};

class cTSFamily : public cITSFamily, public cIGZPersistResource {
public:
    virtual ~cTSFamily();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    virtual bool Init(int instance);
    virtual void AddMember(int guid);
    virtual void RemoveMember(int guid);
    virtual void SetUnknown79(bool value);
    virtual int CountMembers(uint32 flags);
    virtual int* IndexedMember(int index);
    virtual int FamilyMemberGUIDByIndex(int index);
    virtual int* MemberByGUID(int guid);
    virtual bool TestMember(cITSPerson* person);
    virtual bool TestMember(int guid);
    virtual void SetName(const cIGZString& name);

    uint32 mRefCount;
    uint32 mUnknown0C[2];
    cRZString mName;                  // guess
    cRZString mBio;                   // guess
    int mInstance;
    uint32 mUnknown58[7];
    bool mDirty;                      // guess
    bool mUnknown75;
    bool mUnknown76[3];
    bool mUnknown79;
    std::vector<int> mMembers;        // guess
};

bool cTSFamily::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x456b8f1d:
            *out = static_cast<cIGZPersistResource*>(this);
            AddRef();
            return true;
        case 1:
        case 0x7ab5bcbb:
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
        default:
            return false;
    }
}

uint32 cTSFamily::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

uint32 cTSFamily::GetGZCLSID() {
    return 0x46414d49;
}

bool cTSFamily::Init(int instance) {
    mInstance = instance;
    mName.clear();
    mBio.clear();
    mDirty = true;
    return true;
}

void cTSFamily::AddMember(int guid) {
    for (std::vector<int>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (*it == guid) return;
    }
    int value = guid;
    mMembers.push_back(value);
}

void cTSFamily::RemoveMember(int guid) {
    for (std::vector<int>::iterator it = mMembers.begin(), end = mMembers.end(); it != end; ++it) {
        if (*it == guid) {
            mMembers.erase(it);
            break;
        }
    }
}

void cTSFamily::SetUnknown79(bool value) {
    mUnknown79 = value;
}

int cTSFamily::CountMembers(uint32 flags) {
    int count = 0;
    for (std::vector<int>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (GetPersonData(*it, 0xba)) {
            if (flags & 2) ++count;
            if (flags & 8) count += CountPersonExtra(*it);
        } else {
            if (flags & 1) ++count;
            if (flags & 4) count += CountPersonExtra(*it);
        }
    }
    return count;
}

int* cTSFamily::IndexedMember(int index) {
    if (index >= 0 && index < mMembers.size()) return &mMembers[index];
    return 0;
}

int cTSFamily::FamilyMemberGUIDByIndex(int index) {
    if (index >= 0 && index < mMembers.size()) return mMembers[index];
    return 0;
}

int* cTSFamily::MemberByGUID(int guid) {
    for (std::vector<int>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (*it == guid) return &*it;
    }
    return 0;
}

bool cTSFamily::TestMember(int guid) {
    for (std::vector<int>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (*it == guid) return true;
    }
    return false;
}

bool cTSFamily::TestMember(cITSPerson* person) {
    int guid = person->AsObject()->GetDescription()->GetGUID();
    return TestMember(guid);
}

void cTSFamily::SetName(const cIGZString& name) {
    mName.Copy(name);
    mDirty = true;
}
