#include <algorithm>
#include <set>
#include <vector>

#include "cRZString.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey& operator=(const cGZPersistResourceKey& other) {
        mType = other.mType;
        mGroup = other.mGroup;
        mInstance = other.mInstance;
        mInstanceHigh = other.mInstanceHigh;
        return *this;
    }
    bool operator==(const cGZPersistResourceKey& other) const {
        return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup
            && mInstanceHigh == other.mInstanceHigh;
    }

    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<cGZPersistResourceKey, cRZAllocator<cGZPersistResourceKey> > tKeyList;

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cIGZPersistDBSegmentNamespace : public cIGZUnknown {  // guess
public:
    virtual void ToDiskKey(const cGZPersistResourceKey& key, cGZPersistResourceKey& diskKey);    // guess
    virtual void FromDiskKey(const cGZPersistResourceKey& diskKey, cGZPersistResourceKey& key);  // guess
};

struct cGZDBRecordInfo {  // guess
    uint32 mOffset;
    uint32 mLength;
    uint32 mSize : 31;
    uint32 mbCommitted : 1;
};

struct cGZDBPFIndexRecordTGI {  // guess
    cGZPersistResourceKey mKey;
    cGZDBRecordInfo mInfo;
};

class cIGZDBPFIndex {
public:
    virtual void IndexUnknown00();
    virtual void IndexUnknown01();
    virtual bool IsEmpty() = 0;
    virtual uint32 GetRecordCount() = 0;
    virtual uint32 GetTotalCompressedBytes() = 0;
    virtual uint32 GetTotalDecompressedBytes() = 0;
    virtual uint32 GetFarthestFileExtent() = 0;
    virtual uint32 GetMemoryFootprint() = 0;
    virtual void GetTypes(std::set<uint32>& types) = 0;
    virtual void GetGroups(std::set<uint32>& groups) = 0;
    virtual uint32 GetKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter) = 0;
    virtual cGZDBRecordInfo* FindRecord(const cGZPersistResourceKey& key, bool a, bool b) = 0;
    virtual cGZDBRecordInfo* FindRecordToModify(const cGZPersistResourceKey& key, bool a, bool b) = 0;
    virtual void AddRecord(const cGZPersistResourceKey& key, const cGZDBRecordInfo& info) = 0;
    virtual bool DeleteRecord(const cGZPersistResourceKey& key, cGZDBRecordInfo& info, bool a, bool b) = 0;
    virtual void SetDecompressedSize(const cGZPersistResourceKey& key, uint32 size) = 0;
    virtual bool ValidateFreeSpace(uint32 start, uint32 end) = 0;
    virtual bool Validate(uint32 start, uint32 size) = 0;
    virtual bool Read(const cGZDBPFIndexRecordTGI* records, uint32 count, cIGZPersistDBSegmentNamespace* names) = 0;
    virtual void Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names) = 0;
    virtual bool ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names, int keyType) = 0;
    virtual void WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType) = 0;
    virtual void WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType) = 0;
    virtual void MarkRecordsCommitted() = 0;
};

class cGZDBPFIndexStatic : public cIGZDBPFIndex {
public:
    typedef std::vector<cGZDBPFIndexRecordTGI> tRecords;

    cGZDBPFIndexStatic();
    virtual uint32 GetRecordCount();
    virtual uint32 GetTotalCompressedBytes();
    virtual uint32 GetTotalDecompressedBytes();
    virtual uint32 GetFarthestFileExtent();
    virtual void GetTypes(std::set<uint32>& types);
    virtual void GetGroups(std::set<uint32>& groups);
    virtual uint32 GetKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);
    virtual cGZDBRecordInfo* FindRecordToModify(const cGZPersistResourceKey& key, bool a, bool b);
    virtual bool ValidateFreeSpace(uint32 start, uint32 end);
    virtual bool Validate(uint32 start, uint32 size);
    virtual bool Read(const cGZDBPFIndexRecordTGI* records, uint32 count, cIGZPersistDBSegmentNamespace* names);
    virtual void Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names);
    virtual bool ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType);

    void InitializeHashMap();

    tRecords mRecords;                            // 0x04  guess
    std::vector<cGZDBPFIndexRecordTGI*> mBuckets;  // 0x10  guess
    uint32 mBucketCount;                          // 0x1c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZDBPFIndexStatic::cGZDBPFIndexStatic() {}

uint32 cGZDBPFIndexStatic::GetRecordCount() {
    return mRecords.size();
}

uint32 cGZDBPFIndexStatic::GetTotalCompressedBytes() {
    uint32 total = 0;
    tRecords::iterator it, end;
    for (it = mRecords.begin(), end = mRecords.end(); it != end; ++it)
        total += it->mInfo.mLength;
    return total;
}

uint32 cGZDBPFIndexStatic::GetTotalDecompressedBytes() {
    uint32 total = 0;
    tRecords::iterator it, end;
    for (it = mRecords.begin(), end = mRecords.end(); it != end; ++it)
        total += it->mInfo.mSize;
    return total;
}

uint32 cGZDBPFIndexStatic::GetFarthestFileExtent() {
    uint32 extent = 0;
    tRecords::iterator it, end;
    for (it = mRecords.begin(), end = mRecords.end(); it != end; ++it)
    {
        uint32 recordEnd = it->mInfo.mOffset + it->mInfo.mLength;
        extent = extent >= recordEnd ? extent : recordEnd;
    }
    return extent;
}

// Not matching yet
void cGZDBPFIndexStatic::GetTypes(std::set<uint32>& types) {
    for (cGZDBPFIndexRecordTGI& record : mRecords)
        types.insert(record.mKey.mType);
}

// Not matching yet
void cGZDBPFIndexStatic::GetGroups(std::set<uint32>& groups) {
    for (cGZDBPFIndexRecordTGI& record : mRecords)
        groups.insert(record.mKey.mGroup);
}

// Not matching yet
uint32 cGZDBPFIndexStatic::GetKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter) {
    uint32 count = 0;
    std::vector<const cGZDBPFIndexRecordTGI*> found;
    if (!filter)
        found.reserve(mRecords.size());

    for (cGZDBPFIndexRecordTGI& record : mRecords) {
        cGZPersistResourceKey key;
        key = record.mKey;
        if (key.mType != 0xe86b1eef && (!filter || filter->IsKeyIncluded(key))) {
            if (keys)
                found.push_back(&record);
            count++;
        }
    }

    if (keys) {
        std::sort(found.begin(), found.end());
        size_t oldSize = keys->size();
        keys->resize(oldSize + found.size());
        cGZPersistResourceKey* out = &(*keys)[0] + oldSize;
        for (const cGZDBPFIndexRecordTGI* record : found)
            *out++ = cGZPersistResourceKey(record->mKey);
    }
    return count;
}

// Not matching yet
cGZDBRecordInfo* cGZDBPFIndexStatic::FindRecordToModify(const cGZPersistResourceKey& key, bool a, bool b) {
    uint32 bucket = (key.mGroup + key.mType + key.mInstance) % mBucketCount;
    cGZDBPFIndexRecordTGI** range = &mBuckets[bucket];
    cGZDBPFIndexRecordTGI* end = range[1];
    cGZDBPFIndexRecordTGI* record = range[0];
    cGZDBPFIndexRecordTGI* candidate = 0;
    bool anyInstanceHigh = a && key.mInstanceHigh == 0;
    bool plainRecord = b && key.mInstanceHigh != 0;
    for (; record != end; ++record) {
        if (record->mKey.mInstance == key.mInstance && record->mKey.mType == key.mType
            && record->mKey.mGroup == key.mGroup) {
            if (record->mKey.mInstanceHigh == key.mInstanceHigh)
                return &record->mInfo;
            if (anyInstanceHigh || (plainRecord && record->mKey.mInstanceHigh == 0))
                candidate = record;
        }
    }
    if (candidate) {
        if (anyInstanceHigh)
            return &candidate->mInfo;
        cGZDBRecordInfo* info = 0;
        if (plainRecord)
            info = &candidate->mInfo;
        return info;
    }
    return 0;
}

bool cGZDBPFIndexStatic::ValidateFreeSpace(uint32 start, uint32 end) {
    for (cGZDBPFIndexRecordTGI& record : mRecords) {
        const cGZDBRecordInfo& info = record.mInfo;
        if (info.mLength != 0) {
            if (info.mOffset - start >= end - start || info.mLength > end - info.mOffset)
                return false;
        }
    }
    return true;
}

bool cGZDBPFIndexStatic::Validate(uint32 start, uint32 size) {
    if (size != 0) {
        uint32 end = start + size;
        for (cGZDBPFIndexRecordTGI& record : mRecords) {
            const cGZDBRecordInfo& info = record.mInfo;
            if (info.mLength != 0 && info.mOffset < end && start < info.mOffset + info.mLength)
                return false;
        }
    }
    return true;
}

// Not matching yet
bool cGZDBPFIndexStatic::Read(const cGZDBPFIndexRecordTGI* records, uint32 count,
                              cIGZPersistDBSegmentNamespace* names) {
    mRecords.resize(count);
    for (cGZDBPFIndexRecordTGI& record : mRecords) {
        cGZPersistResourceKey key;
        key = records->mKey;
        if (names)
            names->FromDiskKey(key, key);
        record.mKey = key;
        record.mInfo = records->mInfo;
        records++;
    }
    InitializeHashMap();
    return true;
}

// Not matching yet
void cGZDBPFIndexStatic::Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names) {
    for (cGZDBPFIndexRecordTGI& record : mRecords) {
        if (names) {
            cGZPersistResourceKey key;
            key = record.mKey;
            cGZPersistResourceKey diskKey;
            diskKey.mType = 0;
            diskKey.mGroup = 0;
            diskKey.mInstance = 0;
            diskKey.mInstanceHigh = 0;
            names->ToDiskKey(key, diskKey);
            records->mKey = diskKey;
        } else {
            records->mKey = record.mKey;
        }
        records->mInfo = record.mInfo;
        records++;
    }
}

// Not matching yet
bool cGZDBPFIndexStatic::ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names,
                                       int keyType) {
    mRecords.resize(count);
    if (count) {
        cGZDBPFIndexRecordTGI* record = &mRecords[0];
        for (uint32 i = 0; i < count; i++) {
            cGZPersistResourceKey key;
            key.mType = *data++;
            key.mGroup = *data++;
            key.mInstance = *data++;
            if (keyType == 2)
                key.mInstanceHigh = *data++;
            else
                key.mInstanceHigh = 0;
            cGZDBRecordInfo info;
            info.mOffset = *data++;
            info.mLength = *data++;
            info.mSize = info.mLength;
            info.mbCommitted = true;
            if (names)
                names->FromDiskKey(key, key);
            record->mKey = key;
            record->mInfo = info;
            record++;
        }
    }
    InitializeHashMap();
    return true;
}

// Not matching yet
void cGZDBPFIndexStatic::WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names,
                                        int keyType) {
    uint32 size = keyType;
    if (keyType == 1)
        size = mRecords.size() * 5;
    else if (keyType == 2)
        size = mRecords.size() * 6;
    data.resize(size);

    uint32* out = &data[0];
    for (cGZDBPFIndexRecordTGI& record : mRecords) {
        cGZPersistResourceKey key;
        key = record.mKey;
        if (names)
            names->ToDiskKey(key, key);
        *out++ = key.mType;
        *out++ = key.mGroup;
        *out++ = key.mInstance;
        if (keyType == 2)
            *out++ = key.mInstanceHigh;
        *out++ = record.mInfo.mOffset;
        *out++ = record.mInfo.mLength;
    }
}

void cGZDBPFIndexStatic::WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names,
                                                int keyType) {
    tRecords::iterator it, last;
    data.reserve(0x40);
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
        if (it->mInfo.mSize > it->mInfo.mLength) {
            cGZPersistResourceKey key;
            key = it->mKey;
            if (names)
                names->ToDiskKey(key, key);
            if (keyType == 1) {
                uint32 entry[4];
                entry[0] = key.mType;
                entry[1] = key.mGroup;
                entry[2] = key.mInstance;
                entry[3] = it->mInfo.mSize;
                data.insert(data.end(), entry, entry + 4);
            } else if (keyType == 2) {
                uint32 entry[5];
                entry[0] = key.mType;
                entry[1] = key.mGroup;
                entry[2] = key.mInstance;
                entry[3] = key.mInstanceHigh;
                entry[4] = it->mInfo.mSize;
                data.insert(data.end(), entry, entry + 5);
            }
        }
    }
}
