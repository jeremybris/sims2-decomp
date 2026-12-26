#include <algorithm>
#include <deque>
#include <map>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;  // guess
};

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual bool SetUint16(uint16 value);  // guess
    virtual void Unknown07();
    virtual bool SetSint32(long value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual bool SetFloat32(float value);  // guess
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool HasError();  // guess
};

class cIGZIStream;

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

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
    virtual uint32 GetRefCount();
};

class cITSPersistResource : public cIGZPersistResource {
public:
    virtual bool GetName(cIGZString& name);
    virtual void SetName(const cIGZString& name);
    virtual bool IsDirty();
    virtual void SetDirty(bool dirty);
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSProfitAndLossData : public cIGZUnknown {  // guess
public:
    virtual void DataUnknown03();
    virtual void DataUnknown04();
    virtual void DataUnknown05();
    virtual void DataUnknown06();
    virtual void DataUnknown07();
    virtual void DataUnknown08();
    virtual void DataUnknown09();
    virtual void DataUnknown10();
    virtual long GetTotal(long type);  // guess
    virtual long GetMinValue(long type);  // guess
    virtual long GetMaxValue(long type);  // guess
};

struct cProfitAndLossEntry {  // guess
    cRZAutoRefCount<cITSProfitAndLossData> mData;  // guess
    long mHours;  // guess
};

struct cCustomerData {  // guess
    long mValue;  // guess
    long mRatings[10];  // guess
    long mHistory[10];  // guess
    long mUnknown54;  // guess
    long mUnknown58;  // guess
    long mUnknown5C;  // guess
};

struct cEmployeeData {  // guess
    long mValue;  // guess
    long mUnknown04;  // guess
};

typedef std::map<short, cCustomerData> tCustomerMap;  // guess
typedef std::map<short, cEmployeeData> tEmployeeMap;  // guess

class cITSBusinessInfo : public cITSPersistResource {
public:
    virtual void BusinessUnknown16();  // guess
    virtual void BusinessUnknown17();  // guess
    virtual cProfitAndLossEntry& GetCurrentProfitAndLossData();  // guess
    virtual cProfitAndLossEntry& GetProfitAndLossData(long index);  // guess
    virtual void BusinessUnknown20();  // guess
    virtual void BusinessUnknown21();  // guess
    virtual void AddNewPnLData();  // guess
    virtual void GetCustomerIds(std::vector<short>& ids);  // guess
    virtual void BusinessUnknown24();  // guess
    virtual void BusinessUnknown25();  // guess
    virtual bool HasCustomerData(short id);  // guess
    virtual void AddCustomerData(short id);  // guess
    virtual bool RemoveCustomerData(short id);  // guess
    virtual void GetEmployeeIds(std::vector<short>& ids);  // guess
    virtual void BusinessUnknown30();  // guess
    virtual void BusinessUnknown31();  // guess
    virtual bool HasEmployeeData(short id);  // guess
    virtual void AddEmployeeData(short id);  // guess
    virtual bool RemoveEmployeeData(short id);  // guess
    virtual long GetMinValue(long type, uint32 count);  // guess
    virtual long GetMaxValue(long type, uint32 count);  // guess
    virtual long GetTotal(long type, uint32 count);  // guess
    virtual long GetTotalHours(uint32 count);  // guess
};

class cTSBusinessInfo : public cITSBusinessInfo, public cIGZSerializable, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetName(cIGZString& name);
    virtual cProfitAndLossEntry& GetCurrentProfitAndLossData();
    virtual void GetCustomerIds(std::vector<short>& ids);
    virtual bool HasCustomerData(short id);
    virtual void AddCustomerData(short id);
    virtual bool RemoveCustomerData(short id);
    virtual void GetEmployeeIds(std::vector<short>& ids);
    virtual bool HasEmployeeData(short id);
    virtual void AddEmployeeData(short id);
    virtual bool RemoveEmployeeData(short id);
    virtual long GetMinValue(long type, uint32 count);
    virtual long GetMaxValue(long type, uint32 count);
    virtual long GetTotal(long type, uint32 count);
    virtual long GetTotalHours(uint32 count);

    virtual bool Write(cIGZOStream& stream);
    virtual uint32 GetGZCLSID();

    cGZPersistResourceKey mKey;  // guess
    cRZString mName;  // guess
    bool mbDirty;  // guess
    long mUnknown44;  // guess
    long mUnknown48;  // guess
    long mUnknown4C;  // guess
    float mUnknown50;  // guess
    uint32 mUnknown54;  // guess
    tCustomerMap mCustomers;  // guess
    tEmployeeMap mEmployees;  // guess
    std::deque<cProfitAndLossEntry> mProfitAndLoss;  // guess
    long mNumPeriods;  // guess
};

bool cTSBusinessInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x456b8f1d:
    case 0x104f6a72:
    case 0x456b8543:
        *out = this;
        cRZUnknown::AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        cRZUnknown::AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

uint32 cTSBusinessInfo::AddRef() {
    return cRZUnknown::AddRef();
}

uint32 cTSBusinessInfo::Release() {
    return cRZUnknown::Release();
}

bool cTSBusinessInfo::GetName(cIGZString& name) {
    name = mName;
    return true;
}

cProfitAndLossEntry& cTSBusinessInfo::GetCurrentProfitAndLossData() {
    return mProfitAndLoss.back();
}

void cTSBusinessInfo::GetCustomerIds(std::vector<short>& ids) {
    ids.reserve(mCustomers.size());
    for (tCustomerMap::iterator it = mCustomers.begin(), end = mCustomers.end(); it != end; ++it) {
        short id = it->first;
        ids.emplace_back(id);
    }
}

bool cTSBusinessInfo::HasCustomerData(short id) {
    return mCustomers.find(id) != mCustomers.end();
}

// Not matching yet
void cTSBusinessInfo::AddCustomerData(short id) {
    mCustomers[id];
    mbDirty = true;
}

bool cTSBusinessInfo::RemoveCustomerData(short id) {
    tCustomerMap::iterator it = mCustomers.find(id);
    if (it != mCustomers.end()) {
        mCustomers.erase(it);
        mbDirty = true;
        return true;
    }
    return false;
}

void cTSBusinessInfo::GetEmployeeIds(std::vector<short>& ids) {
    ids.reserve(mEmployees.size());
    for (tEmployeeMap::iterator it = mEmployees.begin(), end = mEmployees.end(); it != end; ++it) {
        short id = it->first;
        ids.emplace_back(id);
    }
}

bool cTSBusinessInfo::HasEmployeeData(short id) {
    return mEmployees.find(id) != mEmployees.end();
}

// Not matching yet
void cTSBusinessInfo::AddEmployeeData(short id) {
    mEmployees[id];
    mbDirty = true;
}

bool cTSBusinessInfo::RemoveEmployeeData(short id) {
    tEmployeeMap::iterator it = mEmployees.find(id);
    if (it != mEmployees.end()) {
        mEmployees.erase(it);
        mbDirty = true;
        return true;
    }
    return false;
}

// Not matching yet
long cTSBusinessInfo::GetMinValue(long type, uint32 count) {
    long result = 0x7fffffff;
    uint32 periods = mProfitAndLoss.size();
    if (count != -1) {
        periods = mNumPeriods > 0u ? periods - 1 : periods;
        periods = std::min(periods, count);
    }
    for (uint32 i = 0; i < periods; i++) {
        long value = GetProfitAndLossData(i).mData->GetMinValue(type);
        result = std::min(result, value);
    }
    return result;
}

// Not matching yet
long cTSBusinessInfo::GetMaxValue(long type, uint32 count) {
    long result = 0x80000000;
    uint32 periods = mProfitAndLoss.size();
    if (count != -1) {
        periods = mNumPeriods > 0u ? periods - 1 : periods;
        periods = std::min(periods, count);
    }
    for (uint32 i = 0; i < periods; i++) {
        long value = GetProfitAndLossData(i).mData->GetMaxValue(type);
        result = std::max(result, value);
    }
    return result;
}

long cTSBusinessInfo::GetTotal(long type, uint32 count) {
    long result = 0;
    uint32 periods = mProfitAndLoss.size();
    if (count != -1) {
        periods = mNumPeriods > 0u ? periods - 1 : periods;
        periods = std::min(periods, count);
    }
    for (uint32 i = 0; i < periods; i++) {
        result += GetProfitAndLossData(i).mData->GetTotal(type);
    }
    return result;
}

// Not matching yet
long cTSBusinessInfo::GetTotalHours(uint32 count) {
    long result = 0;
    uint32 periods = mProfitAndLoss.size();
    if (count != -1) {
        periods = mNumPeriods > 0u ? periods - 1 : periods;
        periods = std::min(periods, count);
    }
    for (uint32 i = 0; i < periods; i++) {
        result += GetProfitAndLossData(i).mHours;
    }
    return result;
}

// Not matching yet
bool cTSBusinessInfo::Write(cIGZOStream& stream) {
    stream.SetUint32(4);
    stream.SetSint32(mUnknown44);
    stream.SetSint32(mUnknown48);
    stream.SetSint32(mUnknown4C);
    stream.SetFloat32(mUnknown50);
    stream.SetUint32(mUnknown54);
    stream.SetSint32(mCustomers.size());
    for (tCustomerMap::iterator customer = mCustomers.begin(), customerEnd = mCustomers.end(); customer != customerEnd; ++customer) {
        uint16 customerId = customer->first;
        stream.SetUint16(customerId);
        stream.SetSint32(customer->second.mValue);
        stream.SetSint32(10);
        for (int i = 0; i < 10; i++) stream.SetSint32(customer->second.mRatings[i]);
        stream.SetSint32(10);
        for (int j = 0; j < 10; j++) stream.SetSint32(customer->second.mHistory[j]);
        stream.SetSint32(customer->second.mUnknown54);
        stream.SetSint32(customer->second.mUnknown58);
        stream.SetSint32(customer->second.mUnknown5C);
    }
    stream.SetSint32(mEmployees.size());
    for (tEmployeeMap::iterator employee = mEmployees.begin(), employeeEnd = mEmployees.end(); employee != employeeEnd; ++employee) {
        uint16 employeeId = employee->first;
        stream.SetUint16(employeeId);
        stream.SetSint32(employee->second.mValue);
        stream.SetSint32(employee->second.mUnknown04);
    }
    stream.SetSint32(mProfitAndLoss.size());
    for (std::deque<cProfitAndLossEntry>::iterator entry = mProfitAndLoss.begin(), entryEnd = mProfitAndLoss.end(); entry != entryEnd; ++entry) {
        cProfitAndLossEntry& data = *entry;
        stream.SetUint32(data.mHours);
        cRZAutoRefCount<cIGZSerializable> serializable;
        data.mData->QueryInterface(0xe4fda3d4, (void**)serializable.AsPPObj());
        if (serializable) serializable->Write(stream);
    }
    stream.SetUint32(mNumPeriods);
    return !stream.HasError();
}

uint32 cTSBusinessInfo::GetGZCLSID() {
    return 0x104f6a6e;
}
