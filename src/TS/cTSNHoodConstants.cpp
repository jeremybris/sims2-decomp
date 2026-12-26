// cTSNeighborhoodConstants: the neighborhood tuning values.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSObjectFileRefs {  // guess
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
    virtual bool IsWritable();  // guess
};

struct cTSFloatConstant;

class cTSFloatConstants {
public:
    cTSFloatConstants();
    virtual ~cTSFloatConstants();
    virtual void Load(cITSObjectFileRefs* file, short id);
    virtual void Save(cITSObjectFileRefs* file, short id);
    virtual float Get(const char* name, float defaultValue, bool create);
    bool IsFlag8();  // guess

    uint32 mData[5];  // guess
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
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void SetPerfectFriendCount(float count);  // guess
    virtual void Unknown49();
    virtual void SetDirtyObjectPenalty(int penalty);  // guess
    virtual void Unknown51();
    virtual void SetBrokenObjectPenalty(int penalty);  // guess
};

cTSPersonGlobals* GetPersonGlobals();

extern int gNewFamilyStartHour;    // guess
extern float gPerfectFriendCount;  // guess
extern int gDirtyObjectPenalty;    // guess
extern int gBrokenObjectPenalty;   // guess

// The names of the two weights follow config/symbols.json; the constant names suggest they are swapped.
class cTSNeighborhood {
public:
    static float sYardScoreMultiplier;
    static int sLayoutFillValue;
    static float sLotSizeWeight;
};

class cITSConstantsClient {
public:
    virtual cITSObjectFileRefs* GetFile() = 0;
    virtual uint16 GetID() = 0;
    virtual bool GetUpdated() = 0;
    virtual void UpdateConstants() = 0;
};

class cTSConstantsClient : public cITSConstantsClient {
public:
    cTSConstantsClient();
    virtual cITSObjectFileRefs* GetFile();
    virtual uint16 GetID();
    virtual bool GetUpdated();
    virtual ~cTSConstantsClient();

    uint32 mUnknown04;  // guess
    uint16 mID;         // guess
    bool mbUpdated;     // guess
};

class cTSNeighborhoodConstants : public cTSConstantsClient {
public:
    enum eConstant { kNewFamilyMoney, kCollegeMoneyPerSim, kMinimumCollegeGrade };  // guess

    cTSNeighborhoodConstants();
    virtual void UpdateConstants();
    virtual ~cTSNeighborhoodConstants() {}
    virtual bool GetConstant(eConstant constant, unsigned long& value);
    virtual bool GetConstant(eConstant constant, float& value);

    bool mbLoaded;                          // guess
    unsigned long mNewFamilyMoney;          // guess
    unsigned long mCollegeMoneyPerSim;      // guess
    unsigned long mMinimumCollegeGrade;     // guess
    float mRentalDepositFactor;             // guess
    float mRankMultiplier;                  // guess
    float mEmployeeWageMultiplier;          // guess
};

// guess
cTSNeighborhoodConstants::cTSNeighborhoodConstants() {}

// Not matching yet
void cTSNeighborhoodConstants::UpdateConstants() {
    cITSObjectFileRefs* file = GetFile();
    uint16 id = GetID();
    cTSFloatConstants constants;
    if (file)
        constants.Load(file, id);
    mNewFamilyMoney = static_cast<unsigned long>(constants.Get("money for new family", 20000.0f, true));
    mCollegeMoneyPerSim =
        static_cast<unsigned long>(constants.Get("money per sim for college households", 2000.0f, true));
    mMinimumCollegeGrade =
        static_cast<unsigned long>(constants.Get("minimum grade for college admission", 2.0f, true));
    mRentalDepositFactor = constants.Get("ResidentialLotInUniversity_AsRentalPropertyDepositFactor", 0.25f, true);
    mRankMultiplier = constants.Get("BusinessRankValue_RankMultiplier", 1.0f, true);
    mEmployeeWageMultiplier = constants.Get("BusinessRankValue_EmployeeWageMultiplier", 1.0f, true);
    gNewFamilyStartHour = static_cast<int>(constants.Get("new family start hour", 7.0f, true));
    gPerfectFriendCount = constants.Get("perfect family friend count", 15.0f, true);
    cTSNeighborhood::sYardScoreMultiplier = constants.Get("weight of lot size in overall score", 3.0f, true);
    cTSNeighborhood::sLayoutFillValue =
        static_cast<int>(constants.Get("fill value for layout history", 200.0f, true));
    cTSNeighborhood::sLotSizeWeight = constants.Get("yard score multiplier", 0.33f, true);
    gDirtyObjectPenalty = static_cast<int>(constants.Get("upkeep penalty per dirty object", 6.0f, true));
    gBrokenObjectPenalty = static_cast<int>(constants.Get("upkeep penalty per broken object", 15.0f, true));

    cTSPersonGlobals* globals = GetPersonGlobals();
    globals->SetPerfectFriendCount(gPerfectFriendCount);
    globals->SetDirtyObjectPenalty(gDirtyObjectPenalty);
    globals->SetBrokenObjectPenalty(gBrokenObjectPenalty);

    if (constants.IsFlag8() && file && file->IsWritable())
        constants.Save(file, id);
    mbLoaded = true;
}

bool cTSNeighborhoodConstants::GetConstant(eConstant constant, unsigned long& value) {
    if (!mbLoaded)
        UpdateConstants();
    switch (constant) {
    case kMinimumCollegeGrade:
        value = mMinimumCollegeGrade;
        return true;
    case kCollegeMoneyPerSim:
        value = mCollegeMoneyPerSim;
        return true;
    case kNewFamilyMoney:
        value = mNewFamilyMoney;
        return true;
    }
    return false;
}
