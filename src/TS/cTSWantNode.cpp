#include <algorithm>
#include <map>
#include <vector>
#include "IGZUnknown.h"

// Reference holder for an interface pointer.
template <class T>
class cObjectRef {  // guess
public:
    cObjectRef() : mPtr(0) {}
    cObjectRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cObjectRef(const cObjectRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cObjectRef() {
        if (mPtr) mPtr->Release();
    }
    cObjectRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    __forceinline cObjectRef& operator=(const cObjectRef& other) {
        if (&other != this) {
            T* old = mPtr;
            if (other.mPtr != old) {
                if (other.mPtr) other.mPtr->AddRef();
                mPtr = other.mPtr;
                if (old) old->Release();
            }
        }
        return *this;
    }
    operator T*() const { return mPtr; }

    T* mPtr;
};

struct cTSWantSubject {  // guess
    long mType;  // guess
    union {
        uint32 mGuid;     // guess
        short mNeighbor;  // guess
    };
    short mExtra;  // guess
};

class cITSWantDefinition {  // guess
public:
    virtual void Definition00();
    virtual void Definition01();
    virtual void Definition02();
    virtual void Definition03();
    virtual void Definition04();
    virtual void Definition05();
    virtual int GetScore();       // guess
    virtual void* GetName();      // guess
    virtual void Definition08();
    virtual void Definition09();
    virtual void Definition10();
    virtual void Definition11();
    virtual void Definition12();
    virtual void Definition13();
    virtual void Definition14();
    virtual void Definition15();
    virtual void Definition16();
    virtual int GetComparison();  // guess
};

class cITSWantManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual cITSWantDefinition* GetWantDefinition(uint32 id);  // guess
};

class cITSPersonData {  // guess
public:
    virtual void Data00();
    virtual void Data01();
    virtual void Data02();
    virtual long GetValue(int index);  // guess
};

class cITSPersonInfo {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual void Info02();
    virtual void Info03();
    virtual cITSPersonData* GetData();  // guess
};

class cITSNeighbor {  // guess
public:
    virtual void Neighbor00(); virtual void Neighbor01(); virtual void Neighbor02(); virtual void Neighbor03();
    virtual cITSPersonInfo* GetInfo();  // guess
    virtual void Neighbor05(); virtual void Neighbor06(); virtual void Neighbor07(); virtual void Neighbor08();
    virtual void Neighbor09(); virtual void Neighbor10(); virtual void Neighbor11(); virtual void Neighbor12();
    virtual void Neighbor13(); virtual void Neighbor14(); virtual void Neighbor15(); virtual void Neighbor16();
    virtual void Neighbor17(); virtual void Neighbor18(); virtual void Neighbor19(); virtual void Neighbor20();
    virtual void Neighbor21(); virtual void Neighbor22(); virtual void Neighbor23(); virtual void Neighbor24();
    virtual void Neighbor25(); virtual void Neighbor26();
    virtual cITSNeighbor* GetOriginal();  // guess
};

class cITSNeighborTable {  // guess
public:
    virtual void Table00(); virtual void Table01(); virtual void Table02(); virtual void Table03();
    virtual void Table04(); virtual void Table05(); virtual void Table06(); virtual void Table07();
    virtual void Table08(); virtual void Table09(); virtual void Table10(); virtual void Table11();
    virtual void Table12(); virtual void Table13();
    virtual cITSNeighbor* GetNeighbor(uint32 id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual cITSWantManager* GetWantManager();  // guess
    virtual void System05(); virtual void System06(); virtual void System07(); virtual void System08();
    virtual void System09(); virtual void System10(); virtual void System11(); virtual void System12();
    virtual void System13(); virtual void System14(); virtual void System15(); virtual void System16();
    virtual void System17(); virtual void System18(); virtual void System19(); virtual void System20();
    virtual void System21(); virtual void System22(); virtual void System23();
    virtual cITSNeighborTable* GetNeighborTable();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSWantInstance : public cIGZUnknown {
public:
    virtual void Want03();
    virtual void Want04();
    virtual void Want05();
    virtual void Want06();
    virtual void Want07();
    virtual void Want08();
    virtual void Want09();
    virtual void Want10();
    virtual void Want11();
    virtual void Want12();
    virtual uint32 GetWantID() const;                  // guess
    virtual const cTSWantSubject* GetSubject() const;  // guess
};

enum tFactorType { kFactorTypeCount = 7 };  // guess

class cITSWantNode : public cIGZUnknown {
public:
    virtual void Shutdown() = 0;  // guess
    virtual void Node04() = 0;
    virtual void SetPredecessor(cITSWantNode* node) = 0;   // guess
    virtual void AddSuccessor(cITSWantNode* node) = 0;     // guess
    virtual void RemoveSuccessor(cITSWantNode* node) = 0;  // guess
    virtual void Node08() = 0;
    virtual void Node09() = 0;
    virtual void Node10() = 0;
    virtual void Node11() = 0;
    virtual void Node12() = 0;
    virtual int GetDepth() = 0;                             // guess
    virtual cITSWantDefinition* GetWantDefinition() = 0;    // guess
    virtual void Node15() = 0;
    virtual void Node16() = 0;
    virtual void Node17() = 0;
    virtual void Node18() = 0;
    virtual void Node19() = 0;
    virtual void Node20() = 0;
    virtual void Node21() = 0;
    virtual void Node22() = 0;
    virtual int GetScore() = 0;           // guess
    virtual void* GetName() = 0;          // guess
    virtual void GetBaseRange(long& low, long& high) = 0;  // guess
    virtual bool UseFactor(tFactorType type) = 0;          // guess
    virtual bool IsExclusionary(tFactorType type) = 0;     // guess
    virtual int GetWeight(tFactorType type) = 0;           // guess
    virtual bool IsAgeRelevant(long age) = 0;              // guess
    virtual bool IsPersonalityRelevant(long trait) = 0;    // guess
    virtual bool IsAspirationRelevant(long aspiration) = 0;  // guess
    virtual bool GetAspirationScoreRange(long& low, long& high) = 0;   // guess
    virtual bool GetPersonDataFieldRange(long& low, long& high) = 0;   // guess
    virtual bool GetMoodRange(long& low, long& high) = 0;              // guess
    virtual bool GetRelationshipRange(long& low, long& high) = 0;      // guess
    virtual void Node36() = 0;
    virtual bool IsSatisfiedBy(const cITSWantInstance* want) = 0;      // guess
};

class cTSWantNode : public cITSWantNode {
public:
    cTSWantNode();
    ~cTSWantNode() {}

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Shutdown();  // guess
    virtual void SetPredecessor(cITSWantNode* node);   // guess
    virtual void AddSuccessor(cITSWantNode* node);     // guess
    virtual void RemoveSuccessor(cITSWantNode* node);  // guess
    virtual cITSWantDefinition* GetWantDefinition();    // guess
    virtual int GetScore();   // guess
    virtual void* GetName();  // guess
    virtual void GetBaseRange(long& low, long& high);  // guess
    virtual bool UseFactor(tFactorType type);          // guess
    virtual bool IsExclusionary(tFactorType type);     // guess
    virtual int GetWeight(tFactorType type);           // guess
    virtual bool IsAgeRelevant(long age);              // guess
    virtual bool IsPersonalityRelevant(long trait);    // guess
    virtual bool IsAspirationRelevant(long aspiration);  // guess
    virtual bool GetAspirationScoreRange(long& low, long& high);   // guess
    virtual bool GetPersonDataFieldRange(long& low, long& high);   // guess
    virtual bool GetMoodRange(long& low, long& high);              // guess
    virtual bool GetRelationshipRange(long& low, long& high);      // guess
    virtual bool IsSatisfiedBy(const cITSWantInstance* want);      // guess

    bool MeetsGoal(int comparison, long value, long goal);  // guess

    int mRefCount;           // +0x04 // guess
    uint32 mUnknown08[5];    // +0x08 // guess
    uint32 mDefinitionID;    // +0x1c // guess
    long mSubjectType;       // +0x20 // guess
    long mSubjectID;         // +0x24 // guess
    long mSubjectValue;      // +0x28 // guess
    uint32 mUnknown2c[3];    // +0x2c // guess
    int mScore;              // +0x38 // guess
    int mWeight[7];          // +0x3c // guess
    bool mExclusionary[7];   // +0x58 // guess
    bool mUnknown5f;         // +0x5f // guess
    long mBaseLow;           // +0x60 // guess
    long mBaseHigh;          // +0x64 // guess
    std::map<long, bool> mAges;          // +0x68 // guess
    std::map<long, bool> mPersonalities;  // +0x70 // guess
    std::map<long, bool> mAspirations;    // +0x78 // guess
    long mMoodLow;              // +0x80 // guess
    long mMoodHigh;             // +0x84 // guess
    long mRelationshipLow;      // +0x88 // guess
    long mRelationshipHigh;     // +0x8c // guess
    long mPersonDataLow;        // +0x90 // guess
    long mPersonDataHigh;       // +0x94 // guess
    long mAspirationScoreLow;   // +0x98 // guess
    long mAspirationScoreHigh;  // +0x9c // guess
    uint32 mUnknownA0[2];       // +0xa0 // guess
    cObjectRef<cITSWantNode> mPredecessor;                 // +0xa8 // guess
    std::vector<cObjectRef<cIGZUnknown> > mSuccessors;     // +0xac // guess
    int mDepth;                                            // +0xb8 // guess
};

cTSWantNode::cTSWantNode() {}  // guess

bool cTSWantNode::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x0d82acb6:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSWantNode::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

void cTSWantNode::Shutdown() {
    mPredecessor = 0;
    for (std::vector<cObjectRef<cIGZUnknown> >::iterator it = mSuccessors.begin(); it != mSuccessors.end(); ++it)
        static_cast<cITSWantNode*>(static_cast<cIGZUnknown*>(*it))->Shutdown();
    mSuccessors.clear();
}

void cTSWantNode::SetPredecessor(cITSWantNode* node) {
    mPredecessor = node;
    if (node)
        mDepth = node->GetDepth() + 1;
    else
        mDepth = 0;
}

void cTSWantNode::AddSuccessor(cITSWantNode* node) {
    mSuccessors.push_back(cObjectRef<cIGZUnknown>(node));
}

// Not matching yet
void cTSWantNode::RemoveSuccessor(cITSWantNode* node) {
    std::vector<cObjectRef<cIGZUnknown> >::iterator it =
        std::find(mSuccessors.begin(), mSuccessors.end(), static_cast<cIGZUnknown*>(node));
    if (it != mSuccessors.end()) mSuccessors.erase(it);
}

cITSWantDefinition* cTSWantNode::GetWantDefinition() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSWantManager* manager = system->GetWantManager();
        if (manager) return manager->GetWantDefinition(mDefinitionID);
    }
    return 0;
}

int cTSWantNode::GetScore() {
    if (mScore == 0x42424242) {
        cITSWantDefinition* definition = GetWantDefinition();
        return definition ? definition->GetScore() : 0;
    }
    return mScore;
}

void* cTSWantNode::GetName() {
    cITSWantDefinition* definition = GetWantDefinition();
    if (definition) return definition->GetName();
    return 0;
}

void cTSWantNode::GetBaseRange(long& low, long& high) {
    low = mBaseLow;
    high = mBaseHigh;
}

bool cTSWantNode::UseFactor(tFactorType type) {
    return mWeight[type] > 0 || mExclusionary[type];
}

bool cTSWantNode::IsExclusionary(tFactorType type) {
    return mExclusionary[type];
}

int cTSWantNode::GetWeight(tFactorType type) {
    return mWeight[type];
}

bool cTSWantNode::IsAgeRelevant(long age) {
    switch (age) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 13: {
        std::map<long, bool>::iterator it = mAges.find(age);
        if (it != mAges.end()) return it->second;
        break;
    }
    }
    return false;
}

bool cTSWantNode::IsPersonalityRelevant(long trait) {
    switch (trait) {
    case 1:
    case 2:
    case 4:
    case 0x10:
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100: {
        std::map<long, bool>::iterator it = mPersonalities.find(trait);
        if (it != mPersonalities.end()) return it->second;
        break;
    }
    }
    return false;
}

bool cTSWantNode::IsAspirationRelevant(long aspiration) {
    switch (aspiration) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12: {
        std::map<long, bool>::iterator it = mAspirations.find(aspiration);
        if (it != mAspirations.end()) return it->second;
        break;
    }
    }
    return false;
}

bool cTSWantNode::GetAspirationScoreRange(long& low, long& high) {
    low = mAspirationScoreLow;
    high = mAspirationScoreHigh;
    return low || high;
}

bool cTSWantNode::GetPersonDataFieldRange(long& low, long& high) {
    low = mPersonDataLow;
    high = mPersonDataHigh;
    return low || high;
}

bool cTSWantNode::GetMoodRange(long& low, long& high) {
    low = mMoodLow;
    high = mMoodHigh;
    return low || high;
}

bool cTSWantNode::GetRelationshipRange(long& low, long& high) {
    low = mRelationshipLow;
    high = mRelationshipHigh;
    return low || high;
}

// Not matching yet
bool cTSWantNode::IsSatisfiedBy(const cITSWantInstance* want) {
    if (mDefinitionID == want->GetWantID()) {
        cITSWantDefinition* definition = GetWantDefinition();
        switch (mSubjectType) {
        case 0:
        case 1:
            return MeetsGoal(definition->GetComparison(), want->GetSubject()->mExtra, mSubjectValue);
        case 2:
            if (mSubjectID && want->GetSubject()->mGuid && want->GetSubject()->mGuid != mSubjectID) return false;
            if (MeetsGoal(definition->GetComparison(), want->GetSubject()->mExtra, mSubjectValue)) return true;
            return false;
        case 3:
            if (mSubjectID) {
                switch (want->GetSubject()->mType) {
                case 2: {
                    cITSNeighbor* neighbor = GetNeighborhoodSystem()->GetNeighborTable()->GetNeighbor(want->GetSubject()->mGuid);
                    if (!neighbor) return false;
                    if (neighbor->GetOriginal()) neighbor = neighbor->GetOriginal();
                    if (neighbor->GetInfo()->GetData()->GetValue(0x2f) != mSubjectID) return false;
                    break;
                }
                case 3:
                    return want->GetSubject()->mGuid == mSubjectID;
                }
            }
            if (MeetsGoal(definition->GetComparison(), want->GetSubject()->mExtra, mSubjectValue)) return true;
            return false;
        case 4: {
            bool result = true;
            if (mSubjectID) result = want->GetSubject()->mNeighbor == mSubjectID;
            if (mSubjectValue) return result && want->GetSubject()->mExtra == mSubjectValue;
            return result;
        }
        case 5: {
            bool result = true;
            if (mSubjectID) result = want->GetSubject()->mGuid == mSubjectID;
            if (mSubjectValue) return result && want->GetSubject()->mExtra == mSubjectValue;
            return result;
        }
        case 6: {
            bool result = true;
            if (mSubjectID) result = want->GetSubject()->mGuid == mSubjectID;
            return result;
        }
        }
    }
    return false;
}
