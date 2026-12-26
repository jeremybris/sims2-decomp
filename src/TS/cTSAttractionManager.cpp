// cTSAttractionManager: the table of turn ons and turn offs, and the ones each neighbor has.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cITSNeighbor : public cIGZUnknown {  // guess
public:
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual void Neighbor08();
    virtual void Neighbor09();
    virtual void Neighbor10();
    virtual void Neighbor11();
    virtual void Neighbor12();
    virtual void Neighbor13();
    virtual void Neighbor14();
    virtual void Neighbor15();
    virtual short GetPersonData(long index);  // guess
};

class cITSNeighborManager : public cIGZUnknown {  // guess
public:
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
    virtual cITSNeighbor* GetNeighbor(long id, bool create);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
uint32 GetInstalledExpansionFlags();

class cITSAttractionManager : public cIGZUnknown {  // guess
public:
    struct cTurnOnOffInfo {  // guess
        uint32 mUnknown00;
        uint16 mBit;        // guess
        short mTurnOnData;  // guess
        short mTurnOffData;  // guess
        uint32 mUnknown0C[3];
        uint32 mExpansionFlags;  // guess
        uint32 mUnknown1C;
    };
    typedef std::vector<const cTurnOnOffInfo*> tInfoList;  // guess

    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool GetTurnOnsForNeighbor(long id, tInfoList& out) = 0;
    virtual bool GetTurnOffsForNeighbor(long id, tInfoList& out) = 0;
    virtual void GetTurnOnsOffsForBitField(long data, uint16 bits, tInfoList& out) = 0;
    virtual void GetTurnOnsOffs(tInfoList& out) = 0;
    virtual const cTurnOnOffInfo* GetInfoByID(uint32 index) = 0;
    virtual void SetBitsFromInfo(const cTurnOnOffInfo* info, bool turnOn, short& bits1, short& bits2,
                                 short& bits3) = 0;
};

class cTSAttractionManager : public cITSAttractionManager, public cRZUnknown {  // guess
public:
    cTSAttractionManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool GetTurnOnsForNeighbor(long id, tInfoList& out);
    virtual bool GetTurnOffsForNeighbor(long id, tInfoList& out);
    virtual void GetTurnOnsOffsForBitField(long data, uint16 bits, tInfoList& out);
    virtual void GetTurnOnsOffs(tInfoList& out);
    virtual const cTurnOnOffInfo* GetInfoByID(uint32 index);
    virtual void SetBitsFromInfo(const cTurnOnOffInfo* info, bool turnOn, short& bits1, short& bits2, short& bits3);

    std::vector<cTurnOnOffInfo> mInfos;  // guess
};

// Only here so that the compiler emits the class's tables.
cTSAttractionManager::cTSAttractionManager() {}

bool cTSAttractionManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x8fa08ab0:
        *out = this;
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cTSAttractionManager::Shutdown() {
    mInfos.clear();
    return true;
}

bool cTSAttractionManager::GetTurnOnsForNeighbor(long id, tInfoList& out) {
    if (GetNeighborhoodSystem()->GetNeighborManager()) {
        cITSNeighbor* neighbor = GetNeighborhoodSystem()->GetNeighborManager()->GetNeighbor(id, true);
        if (neighbor) {
            GetTurnOnsOffsForBitField(0xb6, neighbor->GetPersonData(0xb6), out);
            GetTurnOnsOffsForBitField(0xb7, neighbor->GetPersonData(0xb7), out);
            GetTurnOnsOffsForBitField(0xc9, neighbor->GetPersonData(0xc9), out);
        }
    }
    return false;
}

bool cTSAttractionManager::GetTurnOffsForNeighbor(long id, tInfoList& out) {
    if (GetNeighborhoodSystem()->GetNeighborManager()) {
        cITSNeighbor* neighbor = GetNeighborhoodSystem()->GetNeighborManager()->GetNeighbor(id, true);
        if (neighbor) {
            GetTurnOnsOffsForBitField(0xb8, neighbor->GetPersonData(0xb8), out);
            GetTurnOnsOffsForBitField(0xb9, neighbor->GetPersonData(0xb9), out);
            GetTurnOnsOffsForBitField(0xca, neighbor->GetPersonData(0xca), out);
        }
    }
    return false;
}

void cTSAttractionManager::GetTurnOnsOffsForBitField(long data, uint16 bits, tInfoList& out) {
    uint32 flags = GetInstalledExpansionFlags();
    for (std::vector<cTurnOnOffInfo>::iterator it = mInfos.begin(), end = mInfos.end(); bits && it != end; ++it) {
        const cTurnOnOffInfo* info = &*it;
        if ((info->mExpansionFlags & flags) && (info->mTurnOnData == data || info->mTurnOffData == data)) {
            uint32 mask = 1 << (info->mBit - 1);
            if (mask & bits) {
                bits &= ~mask;
                out.push_back(info);
            }
        }
    }
}

void cTSAttractionManager::GetTurnOnsOffs(tInfoList& out) {
    uint32 flags = GetInstalledExpansionFlags();
    for (std::vector<cTurnOnOffInfo>::iterator it = mInfos.begin(), end = mInfos.end(); it != end; ++it) {
        const cTurnOnOffInfo* info = &*it;
        if (info->mExpansionFlags & flags) out.push_back(info);
    }
}

const cITSAttractionManager::cTurnOnOffInfo* cTSAttractionManager::GetInfoByID(uint32 index) {
    if (index < mInfos.size()) return &mInfos[index];
    return 0;
}

void cTSAttractionManager::SetBitsFromInfo(const cTurnOnOffInfo* info, bool turnOn, short& bits1, short& bits2,
                                           short& bits3) {
    if (!info) return;
    if (turnOn) {
        if (info->mTurnOnData == 0xb6)
            bits1 |= 1 << (info->mBit - 1);
        else if (info->mTurnOnData == 0xb7)
            bits2 |= 1 << (info->mBit - 1);
        else if (info->mTurnOnData == 0xc9)
            bits3 |= 1 << (info->mBit - 1);
    } else {
        if (info->mTurnOffData == 0xb8)
            bits1 |= 1 << (info->mBit - 1);
        else if (info->mTurnOffData == 0xb9)
            bits2 |= 1 << (info->mBit - 1);
        else if (info->mTurnOffData == 0xca)
            bits3 |= 1 << (info->mBit - 1);
    }
}
