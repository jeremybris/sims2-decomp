#include "IGZUnknown.h"

class cITSMotives : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual float Get(int motive);  // guess
    virtual void Unknown10();
    virtual void Set(int motive, float value);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void LoadEffects();  // guess
    virtual void Method16();  // guess
};

class cTSMotives : public cITSMotives {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSPersonGlobals {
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
    virtual bool Method43();  // guess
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
    virtual int GetSimAge(int age);  // guess
};

cTSPersonGlobals* GetPersonGlobals();  // guess

// Primary base of cTSPerson.
class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Shared09();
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
    virtual short GetLevel();
    virtual void SetLevel(short value);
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
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Method65(int a, int b);
};

class cITSTreeSim : public cIGZUnknown {
public:
    virtual void TreeUnknown03();
    virtual void TreeUnknown04();
    virtual void TreeUnknown05();
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual void TreeUnknown12();
    virtual void TreeUnknown13();
    virtual void TreeUnknown14();
    virtual void TreeUnknown15();
    virtual void TreeUnknown16();
    virtual void TreeUnknown17();
    virtual void TreeUnknown18();
    virtual void TreeUnknown19();
    virtual void TreeUnknown20();
    virtual void TreeUnknown21();
    virtual void TreeUnknown22();
    virtual void TreeUnknown23();
    virtual void TreeUnknown24();
    virtual void TreeUnknown25();
    virtual void TreeUnknown26();
    virtual void TreeUnknown27();
    virtual void TreeUnknown28();
    virtual void TreeUnknown29();
    virtual void TreeUnknown30();
    virtual void TreeUnknown31();
    virtual void TreeUnknown32();
    virtual void TreeUnknown33();
    virtual void TreeUnknown34();
    virtual void TreeUnknown35();
    virtual void Method4_36(int a, int b, int c);
    virtual void TreeUnknown37();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown010[0x64];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void Shared09();
    virtual void EdithUnknown04();
    virtual void EdithUnknown05();
    virtual void EdithUnknown06();
    virtual void EdithUnknown07();
    virtual void EdithUnknown08();
    virtual void EdithUnknown09();
    virtual void EdithUnknown10();
    virtual void EdithUnknown11();
    virtual void EdithUnknown12();
    virtual void EdithUnknown13();
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetGZCLSID();
    virtual void SetLevel(short value);
    virtual void Method65(int a, int b);
    virtual void Method4_36(int a, int b, int c);

    char mUnknown078[0x21b];
    bool mFlag293;  // guess
    char mUnknown294[0x5c];
};

// Interface of cTSPerson at offset 752.
class cITSPerson : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Shared09();
    virtual short GetPersonData(int index, bool flag);
    virtual void SetPersonData(int index, short value, bool flag);
    virtual short* GetPersonDataArray();
    virtual float GetMotive(int motive);
    virtual void SetMotive(int motive, float value);
    virtual void LoadMotiveEffects();
    virtual void Method16();
    virtual cTSMotives* GetMotives();
    virtual int GetSimAge();
    virtual int GetRawAgeFlag();
    virtual int Method20();
    virtual int GetSESpeciesFlag();
    virtual int GetSEAgeFlag();
    virtual int GetSEGenderFlag();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual uint32 Method28(uint32 divisor);
    virtual bool Method29();
    virtual bool IsSelected();
    virtual bool IsSelectable();
    virtual bool Method32();
    virtual bool Method33();
    virtual bool Method34();
    virtual short Method35();
    virtual bool IsFemale();
    virtual bool IsMale();
    virtual bool IsHuman();
    virtual bool IsBabyHuman();
    virtual bool IsToddlerHuman();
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
    virtual bool Method55();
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
    virtual void* Method68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual void Unknown78();
    virtual void Unknown79();
    virtual void Unknown80();
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83();
    virtual void Unknown84();
    virtual void Unknown85();
    virtual void Unknown86();
    virtual void Unknown87();
    virtual void Unknown88();
    virtual void Unknown89();
    virtual void Unknown90();
    virtual void Unknown91();
    virtual void Unknown92();
    virtual void Unknown93();
    virtual void Unknown94();
    virtual void Unknown95();
    virtual void Unknown96();
    virtual void Unknown97();
    virtual void Unknown98();
    virtual void Unknown99();
    virtual void Unknown100();
    virtual void Unknown101();
    virtual void Unknown102();
    virtual void Unknown103();
    virtual void Unknown104();
    virtual void Unknown105();
    virtual void Unknown106();
    virtual void Unknown107();
    virtual void Unknown108();
    virtual void Unknown109();
    virtual void Unknown110();
    virtual void Unknown111();
    virtual void Unknown112();
    virtual void Unknown113();
    virtual void Unknown114();
    virtual void Unknown115();
    virtual void Unknown116();
    virtual void Unknown117();
    virtual void Unknown118();
    virtual void Unknown119();
    virtual void Unknown120();
    virtual void Unknown121();
    virtual void Unknown122();
    virtual void Unknown123();
    virtual void Unknown124();
    virtual void Unknown125();
    virtual void Unknown126();
    virtual void Unknown127();
    virtual void Unknown128();
    virtual void Unknown129();
    virtual void Unknown130();
    virtual void Unknown131();
    virtual void Unknown132();
    virtual void Unknown133();
    virtual void Unknown134();
    virtual void Unknown135();
    virtual void Unknown136();
    virtual void Unknown137();
    virtual void Unknown138();
    virtual void Unknown139();
    virtual void Unknown140();
    virtual void Method141(bool value);
};

class cTSPerson : public cTSObject, public cITSPerson {
public:
    cTSPerson();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 GetGZCLSID();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void Shared09();
    virtual void SetLevel(short value);
    virtual void Method65(int a, int b);
    virtual void Method4_36(int a, int b, int c);
    virtual short GetPersonData(int index, bool flag);
    virtual void SetPersonData(int index, short value, bool flag);
    virtual short* GetPersonDataArray();
    virtual float GetMotive(int motive);
    virtual void SetMotive(int motive, float value);
    virtual void LoadMotiveEffects();
    virtual void Method16();
    virtual cTSMotives* GetMotives();
    virtual int GetSimAge();
    virtual int Method20();
    virtual int GetSESpeciesFlag();
    virtual int GetSEAgeFlag();
    virtual int GetSEGenderFlag();
    virtual uint32 Method28(uint32 divisor);
    virtual bool IsSelected();
    virtual bool IsSelectable();
    virtual bool Method32();
    virtual bool Method33();
    virtual bool Method34();
    virtual short Method35();
    virtual bool IsFemale();
    virtual bool IsMale();
    virtual bool IsHuman();
    virtual bool IsBabyHuman();

    char mUnknown2f4[0x352];
    short mPersonData[0xe7];  // guess
    cTSMotives* mMotives;     // guess
    char mUnknown818[0x90];
    short mLast49;            // guess
};

cTSPerson::cTSPerson() {}

bool cTSPerson::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x5a69d3d5:
        *out = static_cast<cITSPerson*>(this);
        static_cast<cTSObject*>(this)->AddRef();
        return true;
    case 0x99c7f5b:
        *out = this;
        static_cast<cTSObject*>(this)->AddRef();
        return true;
    }
    return cTSObject::QueryInterface(id, out);
}

uint32 cTSPerson::GetGZCLSID() { return 0x50455253; }

void cTSPerson::SetLevel(short value) {
    if (value != GetLevel()) cTSObject::SetLevel(value);
}

void cTSPerson::Method65(int a, int b) {
    if (mLast49 != GetPersonData(0x49, true)) {
        mLast49 = GetPersonData(0x49, true);
        mFlag293 = false;
    }
    cTSObject::Method65(a, b);
}

void cTSPerson::Method4_36(int a, int b, int c) {
    Method141(true);
    cTSObject::Method4_36(a, b, c);
}

short cTSPerson::GetPersonData(int index, bool flag) { return mPersonData[index]; }

void cTSPerson::SetPersonData(int index, short value, bool flag) { mPersonData[index] = value; }

short* cTSPerson::GetPersonDataArray() { return mPersonData; }

float cTSPerson::GetMotive(int motive) { return mMotives ? mMotives->Get(motive) : 0.0f; }

void cTSPerson::SetMotive(int motive, float value) { mMotives->Set(motive, value); }

void cTSPerson::LoadMotiveEffects() { mMotives->LoadEffects(); }

void cTSPerson::Method16() { mMotives->Method16(); }

cTSMotives* cTSPerson::GetMotives() { return mMotives; }

int cTSPerson::GetSimAge() {
    int age = mPersonData[0x3a];
    return GetPersonGlobals()->GetSimAge(age);
}

int cTSPerson::Method20() {
    int flag = GetRawAgeFlag();
    return flag == 0xe ? 0 : flag;
}

int cTSPerson::GetSESpeciesFlag() {
    switch (mPersonData[0xba]) {
    case 1:
        return 2;
    case 2:
        return 4;
    case 3:
        return 8;
    default:
        return 1;
    }
}

int cTSPerson::GetSEAgeFlag() {
    short age = mPersonData[0x3a];
    if (age <= 1) return 0x20;
    if (age <= 2) return 1;
    if (age <= 15) return 2;
    if (age <= 18) return 4;
    if (age <= 50) return mPersonData[0xaf] == 0 ? 8 : 0x40;
    return 0x10;
}

int cTSPerson::GetSEGenderFlag() { return (mPersonData[0x41] == 0) + 1; }

uint32 cTSPerson::Method28(uint32 divisor) {
    return (uint32)((mMotives->Get(3) + 100.0f) / (float)(200 / divisor));
}

bool cTSPerson::IsSelected() { return mPersonData[0x20] != 0; }

bool cTSPerson::IsSelectable() {
    if (GetPersonGlobals() && IsSelected())
        return GetPersonGlobals()->Method43() || Method55() || (mPersonData[0x9e] & 1);
    return mPersonData[0x9e] & 1;
}

bool cTSPerson::Method32() { return (mPersonData[0x9e] & 2) != 0; }

bool cTSPerson::Method33() { return mPersonData[0x4a] & 1; }

bool cTSPerson::Method34() { return (mPersonData[0x4a] >> 1) & 1; }

short cTSPerson::Method35() { return mPersonData[0x4a]; }

bool cTSPerson::IsFemale() { return mPersonData[0x41] == 0; }

bool cTSPerson::IsMale() { return mPersonData[0x41] == 1; }

bool cTSPerson::IsHuman() { return mPersonData[0xba] == 0; }

bool cTSPerson::IsBabyHuman() { return mPersonData[0xba] == 0 && (uint16)mPersonData[0x3a] <= 1; }
