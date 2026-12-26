// cTSUIPhoneBookEntryNeighbor: one neighbor listed in the phone book.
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

class cITSUIPhoneBookEntryNeighbor : public cIGZUnknown {  // guess
public:
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual bool GetFlag85() = 0;  // guess
    virtual bool GetFlag86() = 0;  // guess
    virtual bool GetFlag87() = 0;  // guess
    virtual long GetRelationshipScore() = 0;
    virtual long GetChemistryScore() = 0;
    virtual void Entry15();
    virtual void Entry16();
    virtual void Entry17();
    virtual void Entry18();
    virtual void Entry19();
    virtual void SetString4(const cIGZString& value) = 0;  // guess
    virtual void SetFlag84(bool value) = 0;                // guess
    virtual void SetFlag85(bool value) = 0;                // guess
    virtual void SetFlag86(bool value) = 0;                // guess
    virtual void SetFlag87(bool value) = 0;                // guess
    virtual void Entry25();
    virtual void SetChemistryScore(long score) = 0;
    virtual char CompareByName(cITSUIPhoneBookEntryNeighbor* other) = 0;
    virtual char CompareByRelationship(cITSUIPhoneBookEntryNeighbor* other) = 0;
    virtual char CompareByChemistry(cITSUIPhoneBookEntryNeighbor* other) = 0;
};

class cTSUIPhoneBookEntryNeighbor : public cRZUnknown, public cITSUIPhoneBookEntryNeighbor {
public:
    cTSUIPhoneBookEntryNeighbor();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIPhoneBookEntryNeighbor();
    virtual bool GetFlag85();
    virtual bool GetFlag86();
    virtual bool GetFlag87();
    virtual void SetString4(const cIGZString& value);
    virtual void SetFlag84(bool value);
    virtual void SetFlag85(bool value);
    virtual void SetFlag86(bool value);
    virtual void SetFlag87(bool value);
    virtual void SetChemistryScore(long score);
    virtual char CompareByRelationship(cITSUIPhoneBookEntryNeighbor* other);
    virtual char CompareByChemistry(cITSUIPhoneBookEntryNeighbor* other);

    cRZString mString1;       // guess
    cRZString mString2;       // guess
    cRZString mString3;       // guess
    cRZString mString4;       // guess
    bool mFlag84;             // guess
    bool mFlag85;             // guess
    bool mFlag86;             // guess
    bool mFlag87;             // guess
    uint32 mID;               // guess
    uint32 mGUID;             // guess
    long mRelationshipScore;  // guess
    long mChemistryScore;     // guess
};

cTSUIPhoneBookEntryNeighbor::cTSUIPhoneBookEntryNeighbor() {}  // guess

cTSUIPhoneBookEntryNeighbor::~cTSUIPhoneBookEntryNeighbor() {}

bool cTSUIPhoneBookEntryNeighbor::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8d20b734) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUIPhoneBookEntryNeighbor*>(this);
    AddRef();
    return true;
}

bool cTSUIPhoneBookEntryNeighbor::GetFlag85() { return mFlag85; }
bool cTSUIPhoneBookEntryNeighbor::GetFlag86() { return mFlag86; }
bool cTSUIPhoneBookEntryNeighbor::GetFlag87() { return mFlag87; }

void cTSUIPhoneBookEntryNeighbor::SetString4(const cIGZString& value) {
    static_cast<cIGZString&>(mString4) = value;
}

void cTSUIPhoneBookEntryNeighbor::SetFlag84(bool value) { mFlag84 = value; }
void cTSUIPhoneBookEntryNeighbor::SetFlag85(bool value) { mFlag85 = value; }
void cTSUIPhoneBookEntryNeighbor::SetFlag86(bool value) { mFlag86 = value; }
void cTSUIPhoneBookEntryNeighbor::SetFlag87(bool value) { mFlag87 = value; }

void cTSUIPhoneBookEntryNeighbor::SetChemistryScore(long score) {
    mChemistryScore = score;
}

// Not matching yet
char cTSUIPhoneBookEntryNeighbor::CompareByRelationship(cITSUIPhoneBookEntryNeighbor* other) {
    if (other) {
        if (mFlag86 || mFlag87) {
            if (!other->GetFlag86() && !other->GetFlag87()) return -1;
        } else {
            if (other->GetFlag86() || other->GetFlag87()) return 1;
        }
        if (mRelationshipScore < other->GetRelationshipScore()) return 1;
        if (mRelationshipScore > other->GetRelationshipScore()) return -1;
        return CompareByName(other);
    }
    return 0;
}

char cTSUIPhoneBookEntryNeighbor::CompareByChemistry(cITSUIPhoneBookEntryNeighbor* other) {
    if (other) {
        if (mChemistryScore < other->GetChemistryScore()) return 1;
        if (mChemistryScore > other->GetChemistryScore()) return -1;
        return CompareByName(other);
    }
    return 0;
}
