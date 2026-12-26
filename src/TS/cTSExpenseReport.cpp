// cTSExpenseReport: income and expenses of a household by category.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSExpenseReport : public cIGZUnknown {
public:
    virtual void Spend(long category, long amount) = 0;                     // guess
    virtual long GetSpent(long category) = 0;                               // guess
    virtual void SetSpent(long category, long amount) = 0;                  // guess
    virtual void Clear() = 0;                                               // guess
    virtual cITSExpenseReport& operator=(cITSExpenseReport& other) = 0;     // guess
    virtual long GetTotalExpenses() = 0;                                    // guess
    virtual long GetTotalIncome() = 0;                                      // guess
    virtual ~cITSExpenseReport() {}
};

class cTSExpenseReport : public cITSExpenseReport {
public:
    cTSExpenseReport();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Spend(long category, long amount);                 // guess
    virtual long GetSpent(long category);                           // guess
    virtual void SetSpent(long category, long amount);              // guess
    virtual void Clear();                                           // guess
    virtual cITSExpenseReport& operator=(cITSExpenseReport& other); // guess
    virtual long GetTotalExpenses();                                // guess
    virtual long GetTotalIncome();                                  // guess

    uint32 mRefCount;   // guess
    long mSpent[10];    // guess
};

cTSExpenseReport::cTSExpenseReport() : mRefCount(0) {
    Clear();
}

bool cTSExpenseReport::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7a3dd334:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cTSExpenseReport::Spend(long category, long amount) {
    mSpent[category] += amount;
}

long cTSExpenseReport::GetSpent(long category) {
    return mSpent[category];
}

void cTSExpenseReport::SetSpent(long category, long amount) {
    mSpent[category] = amount;
}

void cTSExpenseReport::Clear() {
    for (int i = 0; i < 10; i++) mSpent[i] = 0;
}

cITSExpenseReport& cTSExpenseReport::operator=(cITSExpenseReport& other) {
    for (int i = 0; i < 10; i++) mSpent[i] = other.GetSpent(i);
    return *this;
}

long cTSExpenseReport::GetTotalExpenses() {
    return -(mSpent[9] + mSpent[8] + mSpent[2] + mSpent[1]);
}

long cTSExpenseReport::GetTotalIncome() {
    return mSpent[6] + mSpent[5] + mSpent[4] + mSpent[3] + mSpent[0];
}
