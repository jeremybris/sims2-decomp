#include <map>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZVariant : public cIGZUnknown {
public:
    virtual void Variant03(); virtual void Variant04(); virtual void Variant05(); virtual void Variant06();
    virtual void Variant07(); virtual void Variant08(); virtual void Variant09(); virtual void Variant10();
    virtual void Variant11(); virtual void Variant12(); virtual void Variant13(); virtual void Variant14();
    virtual void Variant15(); virtual void Variant16(); virtual void Variant17(); virtual void Variant18();
    virtual void Variant19(); virtual void Variant20(); virtual void Variant21(); virtual void Variant22();
    virtual void Variant23(); virtual void Variant24(); virtual void Variant25(); virtual void Variant26();
    virtual void Variant27(); virtual void Variant28(); virtual void Variant29(); virtual void Variant30();
    virtual void Variant31(); virtual void Variant32(); virtual void Variant33(); virtual void Variant34();
    virtual void Variant35(); virtual void Variant36(); virtual void Variant37(); virtual void Variant38();
    virtual void Variant39(); virtual void Variant40(); virtual void Variant41(); virtual void Variant42();
    virtual void Variant43(); virtual void Variant44(); virtual void Variant45(); virtual void Variant46();
    virtual void Variant47(); virtual void Variant48(); virtual void Variant49(); virtual void Variant50();
    virtual void Variant51(); virtual void Variant52(); virtual void Variant53(); virtual void Variant54();
    virtual void Variant55();
    virtual bool GetValString(cIGZString& text, uint32 unknown, char separator) const;  // guess
    virtual void Variant57(); virtual void Variant58(); virtual void Variant59(); virtual void Variant60();
    virtual void Variant61(); virtual void Variant62(); virtual void Variant63(); virtual void Variant64();
    virtual void Variant65();
    virtual void SetValue(const cIGZVariant& other);  // guess
};

class cRZVariant : public cIGZVariant {  // guess
public:
    cRZVariant();
    cRZVariant(long value);
    virtual ~cRZVariant();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRZVariant& operator=(const cIGZVariant& other) {
        SetValue(other);
        return *this;
    }
    char mData[0x10];
};

class cIGZCommandParameterSet : public cIGZUnknown {
public:
    virtual uint32 GetParameterCount();
    virtual void SetParameterCount(uint32 count);
    virtual cIGZVariant* operator[](uint32 id);
    virtual cIGZVariant* GetParameter(uint32 id);
    virtual void SetParameter(uint32 id, const cIGZVariant& variant);
    virtual void AppendParameter(const cIGZVariant& variant);
    virtual void RemoveParameter(uint32 id);
    virtual void SetStatusParameterValue(long status);
    virtual bool CompareParameterString(uint32 id, const char* other, bool caseSensitive);
    virtual bool ValidateParameter(uint32 id, uint32 type);
    virtual uint32 GetFirstParameterID();
    virtual uint32 GetNextParameterID(uint32 previousID);
};

typedef std::map<uint32, cRZVariant> tParameterMap;

class cGZCommandParameterSet : public cIGZCommandParameterSet {
public:
    cGZCommandParameterSet();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetParameterCount();
    virtual void SetParameterCount(uint32 count);
    virtual cIGZVariant* operator[](uint32 id);
    virtual cIGZVariant* GetParameter(uint32 id);
    virtual void SetParameter(uint32 id, const cIGZVariant& variant);
    virtual void AppendParameter(const cIGZVariant& variant);
    virtual void RemoveParameter(uint32 id);
    virtual void SetStatusParameterValue(long status);
    virtual bool CompareParameterString(uint32 id, const char* other, bool caseSensitive);
    virtual bool ValidateParameter(uint32 id, uint32 type);
    virtual uint32 GetFirstParameterID();
    virtual uint32 GetNextParameterID(uint32 previousID);
    virtual ~cGZCommandParameterSet();

    uint32 mRefCount;
    tParameterMap mParameters;
    cRZVariant mNullParameter;  // guess
};

cGZCommandParameterSet::cGZCommandParameterSet() : mRefCount(0) {}

bool cGZCommandParameterSet::QueryInterface(uint32 id, void** out) {
    if (id == 0x4b8c39e4) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x4b8c39e5) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZCommandParameterSet::AddRef() {
    return ++mRefCount;
}

uint32 cGZCommandParameterSet::GetParameterCount() {
    return mParameters.size();
}

uint32 cGZCommandParameterSet::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

void cGZCommandParameterSet::SetParameterCount(uint32 count) {
    while (mParameters.size() < count)
        AppendParameter(cRZVariant());
    while (mParameters.size() > count) {
        tParameterMap::iterator it = mParameters.end();
        --it;
        mParameters.erase(it);
    }
}

cIGZVariant* cGZCommandParameterSet::operator[](uint32 id) {
    tParameterMap::iterator it = mParameters.find(id);
    if (it != mParameters.end())
        return &it->second;
    return &mNullParameter;
}

cIGZVariant* cGZCommandParameterSet::GetParameter(uint32 id) {
    tParameterMap::iterator it = mParameters.find(id);
    if (it != mParameters.end())
        return &it->second;
    return 0;
}

void cGZCommandParameterSet::SetParameter(uint32 id, const cIGZVariant& variant) {
    mParameters[id] = variant;
}

void cGZCommandParameterSet::AppendParameter(const cIGZVariant& variant) {
    uint32 id = 0;
    if (!mParameters.empty()) {
        tParameterMap::iterator it = mParameters.end();
        --it;
        id = it->first + 1;
    }
    SetParameter(id, variant);
}

void cGZCommandParameterSet::RemoveParameter(uint32 id) {
    tParameterMap::iterator it = mParameters.find(id);
    if (it != mParameters.end())
        mParameters.erase(it);
}

void cGZCommandParameterSet::SetStatusParameterValue(long status) {
    SetParameter(0x2b999d2b, cRZVariant(status));
}

bool cGZCommandParameterSet::CompareParameterString(uint32 id, const char* other, bool caseSensitive) {
    if (id == (uint32)-2) {
        for (tParameterMap::iterator it = mParameters.begin(), end = mParameters.end(); it != end; ++it) {
            if (CompareParameterString(it->first, other, caseSensitive))
                return true;
        }
    } else {
        cIGZVariant* variant = GetParameter(id);
        if (variant) {
            cRZString text;
            if (variant->GetValString(text, 0, ' ')) {
                bool result = text.Find(other, 0, caseSensitive) != (uint32)-1 && text.size() == strlen(other);
                return result;
            }
        }
    }
    return false;
}

bool cGZCommandParameterSet::ValidateParameter(uint32 id, uint32 type) {
    if (GetParameter(id))
        return type == 0xff;
    return false;
}

uint32 cGZCommandParameterSet::GetFirstParameterID() {
    if (!mParameters.empty())
        return mParameters.begin()->first;
    return (uint32)-1;
}

uint32 cGZCommandParameterSet::GetNextParameterID(uint32 previousID) {
    tParameterMap::iterator it = mParameters.find(previousID);
    if (it != mParameters.end()) {
        ++it;
        if (it != mParameters.end())
            return it->first;
    }
    return (uint32)-1;
}

cGZCommandParameterSet::~cGZCommandParameterSet() {}
