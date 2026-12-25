// cTSTradeableRewardsService: unlock codes and owner names of tradeable rewards.
#include <map>
#include <set>
#include <vector>
#include <wchar.h>

#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
    bool operator==(const cGZPersistResourceKey& other) const {
        return mType == other.mType && mGroup == other.mGroup && mInstance == other.mInstance &&
               mInstanceHigh == other.mInstanceHigh;
    }
    bool operator<(const cGZPersistResourceKey& other) const {
        if (mType != other.mType) return mType < other.mType;
        if (mGroup != other.mGroup) return mGroup < other.mGroup;
        if (mInstanceHigh != other.mInstanceHigh) return mInstanceHigh < other.mInstanceHigh;
        return mInstance < other.mInstance;
    }
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* mPtr;
};

class cITSTradeableRewardInfo : public cIGZUnknown {
};

class cTSTradeableRewardInfo : public cITSTradeableRewardInfo {
public:
    cTSTradeableRewardInfo(long id, unsigned long value, const cRZString& name, const cRZString& owner);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[20];
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 type, uint32 group, uint32 instance, uint32 language);
    uint32 mKey[5];  // guess
};

struct cTSReward {  // guess
    uint32 mUnknown00;
    long mId;
    unsigned short mTableType;  // guess
    unsigned short mTableGroup;  // guess
    uint32 mTableInstance;       // guess
    std::set<cGZPersistResourceKey> mUnknown10;  // guess
    unsigned long mValue;  // guess
    uint32 mFlags;
    cRZString mOwner;  // guess
    std::set<cGZPersistResourceKey> mUnknown40;  // guess
};

class cHitRandom {
public:
    cHitRandom(int seed);
    int Next(int maximum);
    uint32 mData[6];
};

class cServiceRef {  // guess
public:
    void Release();
    void* mPtr;
};

class cIGZServiceManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

void GetUnlockCharacters(wchar_t* out);                                              // guess
bool ParseUnlockCode(const wchar_t* code, short* id, wchar_t* personal);             // guess
bool BuildUnlockCode(wchar_t* code, long id, const wchar_t* personal);               // guess

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mData[4];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 serviceID, uint32 priority);  // guess
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    uint32 mServiceData;  // guess
};

class cITSTradeableRewardsService : public cIGZUnknown {
public:
    virtual uint32 GetRewardsInfo(std::vector<cAutoPtr<cITSTradeableRewardInfo> >& rewards, uint32 mask) = 0;
    virtual bool SetRewardOwnerName(long id, const cIGZString& owner) = 0;
    virtual bool UnlockReward(const cIGZString& code) = 0;
    virtual long UnlockRandomReward() = 0;
    virtual bool GenerateUnlockCode(cIGZString& code, long id, const cIGZString& personal) = 0;
    virtual bool IsBinLocked(const cGZPersistResourceKey& key) = 0;
    virtual bool IsBinUnlocked(const cGZPersistResourceKey& key) = 0;
    virtual bool ValidatePersonalString(const cIGZString& text) = 0;
    virtual bool FindPair(const cGZPersistResourceKey& key, cGZPersistResourceKey& other) const = 0;
    virtual uint32 GetCount() = 0;
    virtual long GetRewardId(unsigned long index) = 0;
    virtual bool GetRewardOwnerName(long id, cIGZString& owner) = 0;
};

class cTSTradeableRewardsService : public cRZSystemService, public cITSTradeableRewardsService {
public:
    cTSTradeableRewardsService();
    virtual ~cTSTradeableRewardsService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetRewardsInfo(std::vector<cAutoPtr<cITSTradeableRewardInfo> >& rewards, uint32 mask);
    virtual bool SetRewardOwnerName(long id, const cIGZString& owner);
    virtual bool UnlockReward(const cIGZString& code);
    virtual long UnlockRandomReward();
    virtual bool GenerateUnlockCode(cIGZString& code, long id, const cIGZString& personal);
    virtual bool IsBinLocked(const cGZPersistResourceKey& key);
    virtual bool IsBinUnlocked(const cGZPersistResourceKey& key);
    virtual bool ValidatePersonalString(const cIGZString& text);
    virtual bool FindPair(const cGZPersistResourceKey& key, cGZPersistResourceKey& other) const;
    virtual uint32 GetCount();
    virtual long GetRewardId(unsigned long index);
    virtual bool GetRewardOwnerName(long id, cIGZString& owner);

    void CheckDataInit();
    cTSReward* GetReward(long id);
    bool IsRewardLocked(long id);
    bool IsRewardAvailable(long id);  // guess
    void SaveRewards(long id);        // guess
    void SaveUnlockCode(const cIGZString& code);
    void RZStringToUTF16(const cIGZString& from, wchar_t* to, unsigned long size);
    void UTF16ToRZString(const wchar_t* from, unsigned long size, cIGZString& to);

    std::vector<cTSReward> mRewards;                                       // guess
    std::map<cGZPersistResourceKey, cGZPersistResourceKey> mBinPairs;       // guess
    cAutoPtr<cIGZUnknown> mSegment;                                         // guess
    bool mDataInitialized;                                                  // guess
};

cTSTradeableRewardsService::cTSTradeableRewardsService()
    : cRZSystemService(0x51817c0d, 0), mSegment(0), mDataInitialized(false) {}

cTSTradeableRewardsService::~cTSTradeableRewardsService() {}


bool cTSTradeableRewardsService::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x5181c4cc:
        *out = static_cast<cITSTradeableRewardsService*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSTradeableRewardsService::Init() {
    if (!cRZSystemService::Init()) return false;
    cServiceRef ref;
    ref.mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetSystemService(0x2a4915ea, 0x4a490e00, &ref.mPtr);
    ref.Release();
    return true;
}

bool cTSTradeableRewardsService::Shutdown() {
    mRewards.clear();
    mBinPairs.clear();
    mSegment.Reset();
    mDataInitialized = false;
    return cRZSystemService::Shutdown();
}

uint32 cTSTradeableRewardsService::GetRewardsInfo(std::vector<cAutoPtr<cITSTradeableRewardInfo> >& rewards,
                                                  uint32 mask) {
    CheckDataInit();
    for (std::vector<cTSReward>::iterator it = mRewards.begin(); it != mRewards.end(); ++it) {
        if (it->mFlags & mask) {
            cTSResourceString name(it->mTableType, it->mTableGroup, it->mTableInstance, 0x2026960b);
            cAutoPtr<cITSTradeableRewardInfo> info(
                new cTSTradeableRewardInfo(it->mId, it->mValue, name, it->mOwner));
            rewards.push_back(info);
        }
    }
    return rewards.size();
}

bool cTSTradeableRewardsService::SetRewardOwnerName(long id, const cIGZString& owner) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        cIGZString& name = reward->mOwner;
        name = owner;
        SaveRewards(id);
        return true;
    }
    return false;
}

bool cTSTradeableRewardsService::UnlockReward(const cIGZString& code) {
    CheckDataInit();
    wchar_t wide[20];
    RZStringToUTF16(code, wide, 19);
    short id;
    wchar_t personal[10];
    if (ParseUnlockCode(wide, &id, personal) && IsRewardLocked(id)) {
        cTSReward* reward = GetReward(id);
        if (reward) {
            UTF16ToRZString(personal, 8, reward->mOwner);
            SaveUnlockCode(code);
            return true;
        }
    }
    return false;
}

long cTSTradeableRewardsService::UnlockRandomReward() {
    CheckDataInit();
    std::vector<long> ids;
    for (std::vector<cTSReward>::iterator it = mRewards.begin(); it != mRewards.end(); ++it) {
        if (IsRewardAvailable(it->mId) && !(it->mFlags & 4)) ids.emplace_back(std::move(it->mId));
    }
    int count = ids.size();
    if (count > 0) {
        cHitRandom random(-1);
        int index = random.Next(count - 1);
        if (index >= 0 && index < count) {
            long id = ids[index];
            if (IsRewardLocked(id)) {
                cTSReward* reward = GetReward(id);
                if (reward) {
                    cRZString code;
                    if (GenerateUnlockCode(code, id, reward->mOwner)) SaveUnlockCode(code);
                    return id;
                }
            }
        }
    }
    return -1;
}

bool cTSTradeableRewardsService::GenerateUnlockCode(cIGZString& code, long id, const cIGZString& personal) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        wchar_t widePersonal[10];
        RZStringToUTF16(personal, widePersonal, 8);
        wchar_t wide[20];
        if (BuildUnlockCode(wide, id, widePersonal)) {
            UTF16ToRZString(wide, 19, code);
            return true;
        }
    }
    return false;
}

bool cTSTradeableRewardsService::IsBinLocked(const cGZPersistResourceKey& key) {
    CheckDataInit();
    for (std::map<cGZPersistResourceKey, cGZPersistResourceKey>::const_iterator it = mBinPairs.begin();
         it != mBinPairs.end(); ++it) {
        if (it->second == key) return true;
    }
    return false;
}

bool cTSTradeableRewardsService::IsBinUnlocked(const cGZPersistResourceKey& key) {
    CheckDataInit();
    return mBinPairs.find(key) != mBinPairs.end();
}

bool cTSTradeableRewardsService::ValidatePersonalString(const cIGZString& text) {
    wchar_t wide[10];
    RZStringToUTF16(text, wide, 8);
    wchar_t valid[256];
    GetUnlockCharacters(valid);
    size_t validLength = wcslen(valid);
    size_t length = wcslen(wide);
    for (size_t i = 0; i < length; i++) {
        for (size_t j = 0;; j++) {
            if (j >= validLength) return false;
            if (wide[i] == valid[j]) break;
        }
    }
    return true;
}

bool cTSTradeableRewardsService::FindPair(const cGZPersistResourceKey& key, cGZPersistResourceKey& other) const {
    std::map<cGZPersistResourceKey, cGZPersistResourceKey>::const_iterator it = mBinPairs.find(key);
    if (it != mBinPairs.end()) {
        other = it->second;
        return true;
    }
    for (it = mBinPairs.begin(); it != mBinPairs.end(); ++it) {
        if (it->second == key) {
            other = it->first;
            return true;
        }
    }
    return false;
}

uint32 cTSTradeableRewardsService::GetCount() {
    CheckDataInit();
    return mRewards.size();
}

long cTSTradeableRewardsService::GetRewardId(unsigned long index) {
    CheckDataInit();
    if (index < GetCount()) return mRewards[index].mId;
    return -1;
}

bool cTSTradeableRewardsService::GetRewardOwnerName(long id, cIGZString& owner) {
    CheckDataInit();
    cTSReward* reward = GetReward(id);
    if (reward) {
        owner = reward->mOwner;
        return true;
    }
    return false;
}
