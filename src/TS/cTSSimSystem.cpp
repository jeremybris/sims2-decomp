#include <string.h>
#include <ctype.h>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZMessage2;

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual void Service09();
    virtual void Service10();
    virtual bool OnIdle(uint32 elapsed);
    virtual void Service12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    int mRefCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    int mService[4];
};

class cITSTracer : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Start();  // guess
    virtual void Stop();   // guess
};

class cTSScriptParser {  // guess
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
    virtual void* Unknown41();  // guess
    virtual void* Unknown42();  // guess
    virtual void Unknown43();
    virtual void* GetClient();  // guess
    virtual void* Unknown44();  // guess
    virtual void* Unknown45();  // guess
    virtual void* Unknown46();  // guess
};

class cTSIdleTarget {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Idle(uint32 elapsed);  // guess
};

class cSimCheckTreeLoggingFullCheat {  // guess
public:
    virtual const char* GetName();  // guess
};

class cITSNeighborhoodSettings {  // guess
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
    virtual void SetOption(long option, long value);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual cITSNeighborhoodSettings* GetSettings();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

template <class T>
class cSimAutoPtr {  // guess
public:
    cSimAutoPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

template <class T>
class tPtr {  // guess
public:
    tPtr(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~tPtr() {
        if (mPtr) mPtr->Release();
    }
    tPtr() : mPtr(0) {}
    tPtr& operator=(T* p) {
        if (mPtr != p) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T** AsPPObj() {
        Reset();
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

struct cTSResourceKey {  // guess
    uint32 mType;
    int mGroup;
    int mInstance;
    int mPad;
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cTSResourceKey& key, uint32 id, void** out, uint32 flags, cIGZUnknown* unknown);
};
cIGZPersistResourceManager* GetResourceManager();  // guess

int ConvertPersonAgeToEnum(long age);  // guess

extern char gUnknown1014A18;  // guess

class cITSSimSystem : public cIGZUnknown {
public:
    virtual void Sim03();
    virtual bool GetDataFloat32(uint32 id, float& value);
    virtual bool SetDataFloat32(uint32 id, float value);
    virtual void Sim06();
    virtual void SetTreeTrace(cITSTracer* tracer);
    virtual bool GetAllMenusOn();                // guess
    virtual void SetAllMenusOn(bool value);      // guess
    virtual bool GetAllowAging();                // guess
    virtual void SetAllowAging(bool value);      // guess
    virtual bool GetUnknownOption();             // guess
    virtual void SetUnknownOption(bool value);   // guess
    virtual bool GetUnknownFlag8F();             // guess
    virtual void SetUnknownFlag8F(bool value);   // guess
    virtual bool GetUnknownAC();                 // guess
    virtual void SetUnknownAC(bool value);       // guess
    virtual bool GetFullObjectErrors();
    virtual void SetFullObjectErrors(bool value);
    virtual void LockoutFullObjectErrors();
    virtual void UnlockFullObjectErrors();
    virtual void Sim22();
    virtual void Sim23();
    virtual cRZString* GetLastUserTypedNamePtr();       // guess
    virtual bool GetLastUserTypedName(cIGZString& name);
    virtual void SetLastUserTypedName(const cIGZString& name);
    virtual cRZString* GetLastCustomErrorStringPtr();   // guess
    virtual void SetLastCustomErrorString(const cIGZString& text);
    virtual void SetLastCustomErrorString(const char* text);
    virtual uint32 GetUnknownTable1(long index);  // guess
    virtual uint32 GetUnknownTable2(long index);  // guess
    virtual bool GetAgeString(long age, cRZAutoRefCount<cIGZString>* out);     // guess
    virtual bool GetString5B(cRZAutoRefCount<cIGZString>* out);                // guess
    virtual bool GetString5C(cRZAutoRefCount<cIGZString>* out);                // guess
    virtual bool PlacementSurfaceTypeString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool SlotTypeString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool PlacementSurfaceTypeSingleChoiceString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool SlotTypeSingleChoiceString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool GetUnknown43();            // guess
    virtual void SetUnknown43(bool value);  // guess
    virtual bool GetUnknown41();            // guess
    virtual void SetUnknown41(bool value);  // guess
    virtual bool GetUnknown42();            // guess
    virtual void SetUnknown42(bool value);  // guess
    virtual long GetUnknownF8();            // guess
    virtual void SetUnknownF8(long value);  // guess
    virtual float GetUnknownFC();           // guess
    virtual void SetUnknownFC(float value); // guess
    virtual long GetUnknown100();           // guess
    virtual void SetUnknown100(long value); // guess
    virtual void Sim51();
    virtual void SetUnknown104(long value); // guess
    virtual bool GetUnknown45();            // guess
    virtual void SetUnknown45(bool value);  // guess
    virtual void* GetUnknown108();          // guess
    virtual void* GetUnknownClient();       // guess
    virtual void* GetScriptParserSlot45();  // guess
    virtual void* GetScriptParserSlot41();  // guess
    virtual void* GetScriptParserSlot42();  // guess
    virtual void* GetScriptParserSlot46();  // guess
    virtual void* GetScriptParserSlot47();  // guess
    virtual void Sim62();
    virtual long GetUnknown108Item6();      // guess
    virtual void Sim64();
    virtual void Sim65();
    virtual long GetUnknown108Item7();      // guess
    virtual cTSIdleTarget* GetIdleTarget(); // guess
    virtual bool GetUnknown164();           // guess
    virtual void SetUnknown164(bool value); // guess
    virtual void Sim70();
    virtual void Sim71();
    virtual void Sim72();
    virtual void Sim73();
    virtual int GetUnknownCategory(long value);  // guess
    virtual void* GetUnknownGlobal();            // guess
    virtual bool GetUnknownF4();                 // guess
    virtual void SetUnknownF4(bool value);       // guess
    virtual void Sim78();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSSimSystem : public cRZSystemService, public cITSSimSystem, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnIdle(uint32 elapsed);

    virtual bool GetDataFloat32(uint32 id, float& value);
    virtual bool SetDataFloat32(uint32 id, float value);
    virtual void SetTreeTrace(cITSTracer* tracer);
    virtual bool GetAllMenusOn();
    virtual void SetAllMenusOn(bool value);
    virtual bool GetAllowAging();
    virtual void SetAllowAging(bool value);
    virtual bool GetUnknownOption();
    virtual void SetUnknownOption(bool value);
    virtual bool GetUnknownFlag8F();
    virtual void SetUnknownFlag8F(bool value);
    virtual bool GetUnknownAC();                 // guess
    virtual void SetUnknownAC(bool value);       // guess
    virtual bool GetFullObjectErrors();
    virtual void SetFullObjectErrors(bool value);
    virtual void LockoutFullObjectErrors();
    virtual void UnlockFullObjectErrors();
    virtual cRZString* GetLastUserTypedNamePtr();       // guess
    virtual bool GetLastUserTypedName(cIGZString& name);
    virtual void SetLastUserTypedName(const cIGZString& name);
    virtual cRZString* GetLastCustomErrorStringPtr();   // guess
    virtual void SetLastCustomErrorString(const cIGZString& text);
    virtual void SetLastCustomErrorString(const char* text);
    virtual uint32 GetUnknownTable1(long index);
    virtual uint32 GetUnknownTable2(long index);
    virtual bool GetAgeString(long age, cRZAutoRefCount<cIGZString>* out);
    virtual bool GetString5B(cRZAutoRefCount<cIGZString>* out);
    virtual bool GetString5C(cRZAutoRefCount<cIGZString>* out);
    virtual bool PlacementSurfaceTypeString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool SlotTypeString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool PlacementSurfaceTypeSingleChoiceString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool SlotTypeSingleChoiceString(long type, cRZAutoRefCount<cIGZString>* out);
    virtual bool GetUnknown43();                 // guess
    virtual void SetUnknown43(bool value);
    virtual bool GetUnknown41();                 // guess
    virtual void SetUnknown41(bool value);
    virtual bool GetUnknown42();                 // guess
    virtual void SetUnknown42(bool value);
    virtual long GetUnknownF8();
    virtual void SetUnknownF8(long value);
    virtual float GetUnknownFC();
    virtual void SetUnknownFC(float value);      // guess
    virtual long GetUnknown100();                // guess
    virtual void SetUnknown100(long value);
    virtual void SetUnknown104(long value);      // guess
    virtual bool GetUnknown45();                 // guess
    virtual void SetUnknown45(bool value);
    virtual void* GetUnknown108();
    virtual void* GetUnknownClient();
    virtual void* GetScriptParserSlot45();       // guess
    virtual void* GetScriptParserSlot41();       // guess
    virtual void* GetScriptParserSlot42();       // guess
    virtual void* GetScriptParserSlot46();       // guess
    virtual void* GetScriptParserSlot47();       // guess
    virtual long GetUnknown108Item6();           // guess
    virtual long GetUnknown108Item7();           // guess
    virtual cTSIdleTarget* GetIdleTarget();      // guess
    virtual bool GetUnknown164();                // guess
    virtual void SetUnknown164(bool value);      // guess
    virtual int GetUnknownCategory(long value);  // guess
    virtual void* GetUnknownGlobal();            // guess
    virtual bool GetUnknownF4();                 // guess
    virtual void SetUnknownF4(bool value);       // guess


    bool UITextStringAtIndex(long table, long index, cRZAutoRefCount<cIGZString>* out);

    int mUnknown24[3];
    cTSScriptParser* mScriptParser;
    cSimAutoPtr<cITSTracer> mTreeTracer;
    char mUnknown38[9];
    bool mUnknown41;
    bool mUnknown42;
    bool mUnknown43;
    bool mUnknown44;
    bool mUnknown45;
    float mData0;
    float mData1;
    float mData2;
    float mData3;
    float mData4;
    float mData5;
    uint32 mTable1[9];
    uint32 mTable2[9];
    bool mAllMenusOn;
    bool mAllowAging;
    bool mUnknownOption;
    bool mUnknownFlag8F;
    bool mUnknownAC;
    bool mFullObjectErrors;
    long mFullObjectErrorLocks;
    cRZString mLastUserTypedName;
    cRZString mLastCustomError;
    bool mUnknownF4;   // guess
    long mUnknownF8;
    float mUnknownFC;
    long mUnknown100;
    int mUnknown104;
    int mUnknown108[23];
    bool mUnknown164;  // guess
    cTSIdleTarget* mIdleTarget;
};

bool cTSSimSystem::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xdae3783e:
        *out = static_cast<cITSSimSystem*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSSimSystem::OnIdle(uint32 elapsed) {
    if (mIdleTarget) mIdleTarget->Idle(elapsed);
    return true;
}

bool cTSSimSystem::GetDataFloat32(uint32 id, float& value) {
    value = 0.0f;
    switch (id) {
    case 1000:
        value = mData0;
        break;
    case 1001:
        value = mData1;
        break;
    case 1002:
        value = mData2;
        break;
    case 1003:
        value = mData3;
        break;
    case 1004:
        value = mData4;
        break;
    case 1005:
        value = mData5;
        break;
    default:
        return false;
    }
    return true;
}

bool cTSSimSystem::SetDataFloat32(uint32 id, float value) {
    switch (id) {
    case 1000:
        mData0 = value;
        return true;
    case 1001:
        mData1 = value;
        return true;
    case 1002:
        mData2 = value;
        return true;
    case 1003:
        mData3 = value;
        return true;
    case 1004:
        mData4 = value;
        return true;
    case 1005:
        mData5 = value;
        return true;
    }
    return false;
}

void cTSSimSystem::SetTreeTrace(cITSTracer* tracer) {
    if (mTreeTracer != tracer) {
        if (mTreeTracer) {
            mTreeTracer->Stop();
            mTreeTracer = 0;
        }
        if (tracer) {
            mTreeTracer = tracer;
            mTreeTracer->Start();
        }
    }
}

bool cTSSimSystem::GetAllMenusOn() {
    return mAllMenusOn;
}

void cTSSimSystem::SetAllMenusOn(bool value) {
    mAllMenusOn = value;
    cITSNeighborhoodSettings* settings = GetNeighborhoodSystem()->GetSettings();
    if (settings) settings->SetOption(0x1e, value);
}

bool cTSSimSystem::GetAllowAging() {
    return mAllowAging;
}

void cTSSimSystem::SetAllowAging(bool value) {
    mAllowAging = value;
    cITSNeighborhoodSettings* settings = GetNeighborhoodSystem()->GetSettings();
    if (settings) settings->SetOption(0x2a, value);
}

bool cTSSimSystem::GetUnknownOption() {
    return mUnknownOption;
}

void cTSSimSystem::SetUnknownOption(bool value) {
    mUnknownOption = value;
    cITSNeighborhoodSettings* settings = GetNeighborhoodSystem()->GetSettings();
    if (settings) settings->SetOption(0x38, value);
}

bool cTSSimSystem::GetUnknownFlag8F() {
    return mUnknownFlag8F;
}

void cTSSimSystem::SetUnknownFlag8F(bool value) {
    mUnknownFlag8F = value;
}

bool cTSSimSystem::GetFullObjectErrors() {
    return mFullObjectErrors && !mFullObjectErrorLocks;
}

void cTSSimSystem::SetFullObjectErrors(bool value) {
    mFullObjectErrors = value;
}

void cTSSimSystem::LockoutFullObjectErrors() {
    mFullObjectErrorLocks++;
}

void cTSSimSystem::UnlockFullObjectErrors() {
    if (mFullObjectErrorLocks) mFullObjectErrorLocks--;
}

bool cTSSimSystem::GetLastUserTypedName(cIGZString& name) {
    name.Copy(mLastUserTypedName);
    return true;
}

void cTSSimSystem::SetLastUserTypedName(const cIGZString& name) {
    mLastUserTypedName.operator=(name);
}

void cTSSimSystem::SetLastCustomErrorString(const char* text) {
    if (text) mLastCustomError.assign(text);
}

void cTSSimSystem::SetLastCustomErrorString(const cIGZString& text) {
    mLastCustomError.operator=(text);
}

uint32 cTSSimSystem::GetUnknownTable1(long index) {
    if (static_cast<uint32>(index) <= 8) return mTable1[index];
    return 0;
}

uint32 cTSSimSystem::GetUnknownTable2(long index) {
    if (static_cast<uint32>(index) <= 8) return mTable2[index];
    return 0;
}

bool cTSSimSystem::GetAgeString(long age, cRZAutoRefCount<cIGZString>* out) {
    int index = ConvertPersonAgeToEnum(age);
    if (index == -1) return false;
    if (index == 0) index = 1;
    return UITextStringAtIndex(0x89, index, out);
}

bool cTSSimSystem::GetString5B(cRZAutoRefCount<cIGZString>* out) {
    return UITextStringAtIndex(0x89, 0x5b, out);
}

bool cTSSimSystem::GetString5C(cRZAutoRefCount<cIGZString>* out) {
    return UITextStringAtIndex(0x89, 0x5c, out);
}

bool cTSSimSystem::PlacementSurfaceTypeString(long type, cRZAutoRefCount<cIGZString>* out) {
    long index;
    switch (type) {
    case 4:
        index = 5;
        break;
    case 2:
        index = 1;
        break;
    case 1:
        index = 2;
        break;
    case 0x800:
        index = 6;
        break;
    default:
        return false;
    case 0x4000:
        index = 4;
        break;
    case 0x2000:
        index = 7;
        break;
    }
    return UITextStringAtIndex(0xad, index, out);
}

bool cTSSimSystem::SlotTypeString(long type, cRZAutoRefCount<cIGZString>* out) {
    long index;
    switch (type) {
    case 2:
        index = 1;
        break;
    case 3:
        index = 2;
        break;
    case 4:
        index = 3;
        break;
    case 7:
        index = 4;
        break;
    case 8:
        index = 5;
        break;
    case 9:
        index = 6;
        break;
    case 10:
        index = 7;
        break;
    case 12:
        index = 0xf;
        break;
    default:
        return false;
    }
    return UITextStringAtIndex(0xae, index, out);
}

bool cTSSimSystem::SlotTypeSingleChoiceString(long type, cRZAutoRefCount<cIGZString>* out) {
    long index;
    switch (type) {
    case 2:
        index = 8;
        break;
    case 3:
        index = 9;
        break;
    case 4:
        index = 0xa;
        break;
    case 7:
        index = 0xb;
        break;
    case 8:
        index = 0xc;
        break;
    case 9:
        index = 0xd;
        break;
    case 10:
        index = 0xe;
        break;
    case 12:
        index = 0x10;
        break;
    default:
        return false;
    }
    return UITextStringAtIndex(0xae, index, out);
}

void cTSSimSystem::SetUnknown43(bool value) {
    mUnknown43 = value;
}

void cTSSimSystem::SetUnknown41(bool value) {
    mUnknown41 = value;
}

void cTSSimSystem::SetUnknown42(bool value) {
    mUnknown42 = value;
}

long cTSSimSystem::GetUnknownF8() {
    return mUnknownF8;
}

void cTSSimSystem::SetUnknownF8(long value) {
    mUnknownF8 = value;
}

float cTSSimSystem::GetUnknownFC() {
    return mUnknownFC;
}

void cTSSimSystem::SetUnknown100(long value) {
    mUnknown100 = value;
}

void cTSSimSystem::SetUnknown45(bool value) {
    mUnknown45 = value;
}

void* cTSSimSystem::GetUnknown108() {
    return mUnknown108;
}

void* cTSSimSystem::GetUnknownClient() {
    return mScriptParser->GetClient();
}

bool cTSSimSystem::GetUnknownAC() {
    return mUnknownAC;
}

void cTSSimSystem::SetUnknownAC(bool value) {
    mUnknownAC = value;
}

cRZString* cTSSimSystem::GetLastUserTypedNamePtr() {
    return &mLastUserTypedName;
}

cRZString* cTSSimSystem::GetLastCustomErrorStringPtr() {
    return &mLastCustomError;
}

bool cTSSimSystem::GetUnknown43() {
    return mUnknown43;
}

bool cTSSimSystem::GetUnknown41() {
    return mUnknown41;
}

bool cTSSimSystem::GetUnknown42() {
    return mUnknown42;
}

void cTSSimSystem::SetUnknownFC(float value) {
    mUnknownFC = value;
}

long cTSSimSystem::GetUnknown100() {
    return mUnknown100;
}

void cTSSimSystem::SetUnknown104(long value) {
    mUnknown104 = value;
}

bool cTSSimSystem::GetUnknown45() {
    return mUnknown45;
}

void* cTSSimSystem::GetScriptParserSlot45() {
    return mScriptParser->Unknown44();
}

void* cTSSimSystem::GetScriptParserSlot41() {
    return mScriptParser->Unknown41();
}

void* cTSSimSystem::GetScriptParserSlot42() {
    return mScriptParser->Unknown42();
}

void* cTSSimSystem::GetScriptParserSlot46() {
    return mScriptParser->Unknown45();
}

void* cTSSimSystem::GetScriptParserSlot47() {
    return mScriptParser->Unknown46();
}

long cTSSimSystem::GetUnknown108Item6() {
    return mUnknown108[6];
}

long cTSSimSystem::GetUnknown108Item7() {
    return mUnknown108[7];
}

cTSIdleTarget* cTSSimSystem::GetIdleTarget() {
    return mIdleTarget;
}

bool cTSSimSystem::GetUnknown164() {
    return mUnknown164;
}

void cTSSimSystem::SetUnknown164(bool value) {
    mUnknown164 = value;
}

int cTSSimSystem::GetUnknownCategory(long value) {
    if (value <= 1) return 0xd;
    if (value <= 2) return 2;
    if (value <= 0xf) return 1;
    if (value <= 0x12) return 3;
    if (value <= 0x32) return 0;
    return 4;
}

void* cTSSimSystem::GetUnknownGlobal() {
    return &gUnknown1014A18;
}

bool cTSSimSystem::GetUnknownF4() {
    return mUnknownF4;
}

void cTSSimSystem::SetUnknownF4(bool value) {
    mUnknownF4 = value;
    cITSNeighborhoodSettings* settings = GetNeighborhoodSystem()->GetSettings();
    if (settings) settings->SetOption(0x39, value);
}

// Not matching yet.
bool cTSSimSystem::PlacementSurfaceTypeSingleChoiceString(long type, cRZAutoRefCount<cIGZString>* out) {
    long index = type;
    switch (index) {
    case 4:
        index = 0xc;
        break;
    case 2:
        index = 8;
        break;
    case 1:
        index = 9;
        break;
    case 0x800:
        index = 0xd;
        break;
    case 0x4000:
        index = 0xb;
        break;
    case 0x2000:
        index = 0xe;
        break;
    }
    return UITextStringAtIndex(0xad, index, out);
}

bool IsIntegerString(const char* text) {  // guess
    if (!text || !text[0]) return false;
    size_t len = strlen(text);
    size_t i = 0;
    if (text[0] == '+' || text[0] == '-') {
        if (len == 1) return false;
        i = 1;
    }
    for (; i < len; i++) {
        if (!isdigit(text[i])) return false;
    }
    return true;
}

short GetIntegerStringSign(const char* text) {  // guess
    if (!IsIntegerString(text)) return 0;
    size_t len = strlen(text);
    if (text[0] == '+') return len >= 9 ? 1 : 0;
    if (text[0] == '-') return len >= 9 ? -1 : 0;
    return len >= 8 ? 1 : 0;
}

const char* cSimCheckTreeLoggingFullCheat::GetName() {
    return "simCheckTreeFullLogging";
}

bool cTSSimSystem::UITextStringAtIndex(long table, long index, cRZAutoRefCount<cIGZString>* out) {
    cTSResourceKey key = { 0x2026960b, 0x7fa7dc7c, (table << 16) | index, 0 };
    tPtr<cIGZString> resource(new cRZString);
    if (GetResourceManager()->GetResource(key, 0x89b7dc8, (void**)resource.AsPPObj(), 0, 0)) {
        cIGZString* result = new cRZString(resource->Data(), resource->Strlen());
        cIGZString* old = out->mPtr;
        if (result != old) {
            if (result) result->AddRef();
            out->mPtr = result;
            if (old) old->Release();
        }
        return true;
    }
    return false;
}
