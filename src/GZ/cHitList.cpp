// A list of 64 bit values that are chosen at random without immediate repeats.
#include <list>
#include <vector>

#include "cRZAutoRefCount.h"

typedef unsigned __int64 cHitValue;  // guess

inline cHitValue MakeHitValue(uint32 low, uint32 high) {  // guess
    return (static_cast<cHitValue>(high) << 32) | low;
}

class cIGZIStream : public cIGZUnknown {};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Flush();                                             // guess
    virtual void SetSint8(); virtual void SetUint8(); virtual void SetSint16(); virtual void SetUint16();  // guess
    virtual void SetSint32();                                         // guess
    virtual bool SetUint32(uint32 value);                             // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {  // guess
public:
    virtual void Record03(); virtual void Record04(); virtual void Record05(); virtual void Record06();  // guess
    virtual void Record07(); virtual void Record08(); virtual void Record09(); virtual void Record10();  // guess
    virtual void Record11(); virtual void Record12(); virtual void Record13(); virtual void Record14();  // guess
    virtual void Record15(); virtual void Record16(); virtual void Record17(); virtual void Record18();  // guess
    virtual void Record19(); virtual void Record20(); virtual void Record21(); virtual void Record22();  // guess
    virtual void Record23(); virtual void Record24(); virtual void Record25(); virtual void Record26();  // guess
    virtual bool Read(void* buffer, uint32 size);                                                        // guess
    virtual void Record28(); virtual void Record29(); virtual void Record30(); virtual void Record31();  // guess
    virtual void Record32(); virtual void Record33(); virtual void Record34(); virtual void Record35();  // guess
    virtual void Record36(); virtual void Record37(); virtual void Record38(); virtual void Record39();  // guess
    virtual void Record40(); virtual void Record41(); virtual void Record42(); virtual void Record43();  // guess
    virtual void Record44(); virtual void Record45(); virtual void Record46(); virtual void Record47();  // guess
    virtual void Record48(); virtual void Record49(); virtual void Record50(); virtual void Record51();  // guess
    virtual uint32 GetSize();                                                                            // guess
};

class cIHitList : public cIGZUnknown {  // guess
public:
    virtual void List03() = 0;                                                  // guess
    virtual bool Add(uint32 low, uint32 high) = 0;
    virtual bool Remove(uint32 low, uint32 high) = 0;
    virtual bool RemoveAll() = 0;
    virtual bool SetThreshold(long threshold) = 0;                              // guess
    virtual cHitValue Choose() = 0;
    virtual uint32 GetCount() = 0;                                              // guess
    virtual void List10() = 0;                                                  // guess
    virtual bool GetValueByIndex(uint32 index, uint32& low, uint32& high) = 0;
    virtual void List12() = 0;                                                  // guess
    virtual void List13() = 0;                                                  // guess
    virtual bool SetValueByIndex(uint32 index, uint32 low, uint32 high) = 0;
    virtual void List15() = 0;                                                  // guess
    virtual bool RemoveByIndex(uint32 index) = 0;
};

class cHitList : public cIHitList {
public:
    cHitList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void List03();                                                      // guess
    virtual bool Add(uint32 low, uint32 high);
    virtual bool Remove(uint32 low, uint32 high);
    virtual bool RemoveAll();
    virtual bool SetThreshold(long threshold);                                  // guess
    virtual cHitValue Choose();
    virtual uint32 GetCount();                                                  // guess
    virtual void List10();                                                      // guess
    virtual bool GetValueByIndex(uint32 index, uint32& low, uint32& high);
    virtual void List12();                                                      // guess
    virtual void List13();                                                      // guess
    virtual bool SetValueByIndex(uint32 index, uint32 low, uint32 high);
    virtual void List15();                                                      // guess
    virtual bool RemoveByIndex(uint32 index);
    virtual ~cHitList();
    virtual void List18();                                                      // guess
    virtual bool ReadResource(cIGZIStream& stream, uint32 riid, cIGZUnknown* resource);
    virtual bool WriteResource(cIGZOStream& stream, uint32 riid, cIGZUnknown* resource);

    uint32 Random(long count);

    long mRefCount;                      // 0x04  guess
    std::list<cHitValue> mAvailable;     // 0x08  guess
    std::list<cHitValue> mUsed;          // 0x10  guess
    long mThreshold;                     // 0x18  guess
    bool mThresholdSet;                  // 0x1c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cHitList::cHitList() {}

bool cHitList::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xdb1acfb2) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cHitList::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cHitList::Add(uint32 low, uint32 high) {
    mAvailable.push_back(MakeHitValue(low, high));
    if (!mThresholdSet)
        mThreshold = (mUsed.size() + mAvailable.size()) / 2;
    return true;
}

bool cHitList::Remove(uint32 low, uint32 high) {
    cHitValue value = MakeHitValue(low, high);
    mAvailable.remove(value);
    mUsed.remove(value);
    if (!mThresholdSet)
        mThreshold = (mUsed.size() + mAvailable.size()) / 2;
    return true;
}

bool cHitList::RemoveAll() {
    mAvailable.clear();
    mUsed.clear();
    return true;
}

bool cHitList::SetThreshold(long threshold) {
    mThreshold = threshold;
    mThresholdSet = true;
    return true;
}

// Not matching yet
cHitValue cHitList::Choose() {
    cHitValue value;
    if (mAvailable.size() == 0) {
        std::list<cHitValue>::iterator front = mUsed.begin();
        value = *front;
        mUsed.pop_front();
        mUsed.push_back(value);
    } else {
        uint32 index = Random(mAvailable.size());
        std::list<cHitValue>::iterator it = mAvailable.begin();
        for (uint32 i = 0; i < index; i++)
            ++it;
        value = *it;
        mAvailable.erase(it);
        mUsed.push_back(value);
        while (static_cast<long>(mUsed.size()) > mThreshold) {
            cHitValue oldest = mUsed.front();
            mUsed.pop_front();
            mAvailable.push_back(oldest);
        }
    }
    return value;
}

uint32 cHitList::GetCount() {
    return mUsed.size() + mAvailable.size();
}

bool cHitList::GetValueByIndex(uint32 index, uint32& low, uint32& high) {
    if (index >= mAvailable.size())
        return index < GetCount();
    return true;
}

bool cHitList::SetValueByIndex(uint32 index, uint32 low, uint32 high) {
    cHitValue value = MakeHitValue(low, high);
    uint32 available = mAvailable.size();
    if (index < available) {
        std::list<cHitValue>::iterator it = mAvailable.begin();
        for (uint32 i = 0; i < index; i++)
            ++it;
        *it = value;
        return true;
    }
    if (index < GetCount()) {
        std::list<cHitValue>::iterator it = mUsed.begin();
        for (uint32 i = available; i < index; i++)
            ++it;
        *it = value;
        return true;
    }
    return false;
}

bool cHitList::RemoveByIndex(uint32 index) {
    uint32 available = mAvailable.size();
    if (index < available) {
        std::list<cHitValue>::iterator it = mAvailable.begin();
        for (uint32 i = 0; i < index; i++)
            ++it;
        mAvailable.erase(it);
        return true;
    }
    if (index < GetCount()) {
        std::list<cHitValue>::iterator it = mUsed.begin();
        for (uint32 i = available; i < index; i++)
            ++it;
        mUsed.erase(it);
        return true;
    }
    return false;
}

// Not matching yet
bool cHitList::ReadResource(cIGZIStream& stream, uint32 riid, cIGZUnknown* resource) {
    bool result = false;
    cRZAutoRefCount<cIGZPersistDBRecord> record;
    stream.QueryInterface(0xc56b8f08, reinterpret_cast<void**>(&record.mPtr));
    if (record) {
        uint32 size = record->GetSize();
        std::vector<unsigned char> data;
        data.resize(size);
        record->Read(&data[0], size);
        switch (*reinterpret_cast<uint32*>(&data[0])) {
        case 0x38: {
            const uint32* values = reinterpret_cast<const uint32*>(&data[8]);
            uint32 count = (size - 8) / 8;
            for (uint32 i = 0; i < count; i++, values += 2)
                mAvailable.push_back(MakeHitValue(values[0], values[1]));
            break;
        }
        case 1:
            for (uint32 i = 0; i < (size - 8) / 4; i++)
                mAvailable.push_back(reinterpret_cast<uint32*>(data.data())[i + 2]);
            break;
        }
        SetThreshold(mAvailable.size() / 3 + 1);
        result = true;
    }
    return result;
}

// Not matching yet
bool cHitList::WriteResource(cIGZOStream& stream, uint32 riid, cIGZUnknown* resource) {
    stream.SetUint32(0x38);
    uint32 used = mUsed.size();
    uint32 available = mAvailable.size();
    stream.SetUint32(used + available);
    for (uint32 i = available; i != 0; i--) {
        cHitValue value = *mAvailable.begin();
        mAvailable.pop_front();
        mAvailable.push_back(value);
        stream.SetUint32(static_cast<uint32>(value));
        stream.SetUint32(static_cast<uint32>(value >> 32));
    }
    for (uint32 i = used; i != 0; i--) {
        cHitValue value = mUsed.front();
        mUsed.pop_front();
        mUsed.push_back(value);
        stream.SetUint32(static_cast<uint32>(value));
        stream.SetUint32(static_cast<uint32>(value >> 32));
    }
    return true;
}
