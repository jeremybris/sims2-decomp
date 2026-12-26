#include <algorithm>
#include <set>
#include <unordered_map>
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

struct cGZPersistResourceKeyHash {  // guess
    size_t operator()(const cGZPersistResourceKey& key) const { return key.mInstance; }
};

void* FastAllocate(size_t size);  // guess
void FastFree(void* ptr);         // guess

template <class T>
class cRZFastSTLAllocatorThreadSafe {
public:
    typedef T value_type;
    cRZFastSTLAllocatorThreadSafe() {}
    template <class U>
    cRZFastSTLAllocatorThreadSafe(const cRZFastSTLAllocatorThreadSafe<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(FastAllocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) {
        if (ptr) FastFree(ptr);
    }
    bool operator==(const cRZFastSTLAllocatorThreadSafe&) const { return true; }
    bool operator!=(const cRZFastSTLAllocatorThreadSafe&) const { return false; }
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

class cGZDBPFIndexModifiable : public cIGZDBPFIndex {
public:
    typedef std::unordered_map<cGZPersistResourceKey, cGZDBRecordInfo, cGZPersistResourceKeyHash,
        std::equal_to<cGZPersistResourceKey>,
        cRZFastSTLAllocatorThreadSafe<std::pair<const cGZPersistResourceKey, cGZDBRecordInfo> > > tRecordMap;

    cGZDBPFIndexModifiable();
    virtual uint32 GetTotalCompressedBytes();
    virtual uint32 GetTotalDecompressedBytes();
    virtual uint32 GetFarthestFileExtent();
    virtual uint32 GetMemoryFootprint();
    virtual void GetTypes(std::set<uint32>& types);
    virtual void GetGroups(std::set<uint32>& groups);
    virtual uint32 GetKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter);
    virtual void AddRecord(const cGZPersistResourceKey& key, const cGZDBRecordInfo& info);
    virtual bool DeleteRecord(const cGZPersistResourceKey& key, cGZDBRecordInfo& info, bool a, bool b);
    virtual void SetDecompressedSize(const cGZPersistResourceKey& key, uint32 size);
    virtual bool ValidateFreeSpace(uint32 start, uint32 end);
    virtual bool Validate(uint32 start, uint32 size);
    virtual bool Read(const cGZDBPFIndexRecordTGI* records, uint32 count, cIGZPersistDBSegmentNamespace* names);
    virtual void Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names);
    virtual bool ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void MarkRecordsCommitted();

    tRecordMap mRecords;  // 0x04  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZDBPFIndexModifiable::cGZDBPFIndexModifiable() {}

uint32 cGZDBPFIndexModifiable::GetTotalCompressedBytes() {
    uint32 total = 0;
    for (tRecordMap::value_type& node : mRecords)
        total += node.second.mLength;
    return total;
}

uint32 cGZDBPFIndexModifiable::GetTotalDecompressedBytes() {
    uint32 total = 0;
    tRecordMap::iterator it, last;
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
        const cGZDBRecordInfo& info = it->second;
        total += info.mSize;
    }
    return total;
}

// Not matching yet.
uint32 cGZDBPFIndexModifiable::GetFarthestFileExtent() {
    uint32 extent = 0;
    tRecordMap::iterator it, last;
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
        const cGZDBRecordInfo& info = it->second;
        uint32 end = info.mOffset + info.mLength;
        extent = extent >= end ? extent : end;
    }
    return extent;
}

// Not matching yet: the game calls _Find_lower_bound out of line.
void cGZDBPFIndexModifiable::GetTypes(std::set<uint32>& types) {
    for (tRecordMap::value_type& node : mRecords)
        types.insert(node.first.mType);
}

// Not matching yet: the game calls _Find_lower_bound out of line.
void cGZDBPFIndexModifiable::GetGroups(std::set<uint32>& groups) {
    for (tRecordMap::value_type& node : mRecords)
        groups.insert(node.first.mGroup);
}

uint32 cGZDBPFIndexModifiable::GetMemoryFootprint() {
    return sizeof(*this) + mRecords.size() * 0x20;
}

// Not matching yet.
uint32 cGZDBPFIndexModifiable::GetKeyList(tKeyList* keys, cIGZPersistResourceKeyFilter* filter) {
    uint32 count = 0;
    std::vector<const cGZPersistResourceKey*> found;
    if (!filter)
        found.reserve(mRecords.size());

    for (tRecordMap::value_type& node : mRecords) {
        cGZPersistResourceKey key;
        key = node.first;
        if (key.mType != 0xe86b1eef && (!filter || filter->IsKeyIncluded(key))) {
            if (keys)
                found.push_back(&node.first);
            count++;
        }
    }

    if (keys) {
        std::sort(found.begin(), found.end());
        size_t oldSize = keys->size();
        keys->resize(oldSize + found.size());
        cGZPersistResourceKey* out = &(*keys)[0] + oldSize;
        for (size_t i = 0; i < found.size(); i++)
            *out++ = cGZPersistResourceKey(*found[i]);
    }
    return count;
}

void cGZDBPFIndexModifiable::AddRecord(const cGZPersistResourceKey& key, const cGZDBRecordInfo& info) {
    mRecords.insert(std::pair<const cGZPersistResourceKey, cGZDBRecordInfo>(key, info));
}

bool cGZDBPFIndexModifiable::DeleteRecord(const cGZPersistResourceKey& key, cGZDBRecordInfo& info, bool a, bool b) {
    tRecordMap::iterator it = mRecords.find(key);
    if (it == mRecords.end()) {
        bool anyInstanceHigh = a && key.mInstanceHigh == 0;
        bool plainRecord = b && key.mInstanceHigh != 0;
        if (anyInstanceHigh || plainRecord) {
            for (it = mRecords.begin(); it != mRecords.end(); ++it) {
                const cGZPersistResourceKey& existing = it->first;
                if (existing.mInstance == key.mInstance && existing.mType == key.mType
                    && existing.mGroup == key.mGroup
                    && (anyInstanceHigh || (plainRecord && existing.mInstanceHigh == 0))) {
                    info = it->second;
                    mRecords.erase(it);
                    return true;
                }
            }
        }
        return false;
    }
    info = it->second;
    mRecords.erase(it);
    return true;
}

void cGZDBPFIndexModifiable::SetDecompressedSize(const cGZPersistResourceKey& key, uint32 size) {
    cGZDBRecordInfo* info = FindRecordToModify(key, false, false);
    if (info)
        info->mSize = size;
}

bool cGZDBPFIndexModifiable::ValidateFreeSpace(uint32 start, uint32 end) {
    tRecordMap::iterator it, last;
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
        const cGZDBRecordInfo& info = it->second;
        if (info.mLength != 0) {
            if (info.mOffset - start >= end - start || info.mLength > end - info.mOffset)
                return false;
        }
    }
    return true;
}

bool cGZDBPFIndexModifiable::Validate(uint32 start, uint32 size) {
    if (size != 0) {
        uint32 end = start + size;
        tRecordMap::iterator it, last;
        for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
            const cGZDBRecordInfo& info = it->second;
            if (info.mLength != 0 && info.mOffset < end && start < info.mOffset + info.mLength)
                return false;
        }
    }
    return true;
}

// Not matching yet.
bool cGZDBPFIndexModifiable::Read(const cGZDBPFIndexRecordTGI* records, uint32 count,
                                  cIGZPersistDBSegmentNamespace* names) {
    for (uint32 i = 0; i < count; i++) {
        cGZPersistResourceKey key;
        key = records[i].mKey;
        cGZDBRecordInfo info = records[i].mInfo;
        if (names)
            names->FromDiskKey(key, key);
        info.mbCommitted = true;
        mRecords.insert(std::pair<const cGZPersistResourceKey, cGZDBRecordInfo>(key, info));
    }
    return true;
}

void cGZDBPFIndexModifiable::Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names) {
    for (tRecordMap::value_type& node : mRecords) {
        cGZPersistResourceKey key;
        key = node.first;
        if (names)
            names->ToDiskKey(key, key);
        records->mKey = key;
        records->mInfo = node.second;
        records++;
    }
}

// Not matching yet.
bool cGZDBPFIndexModifiable::ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names,
                                           int keyType) {
    for (uint32 i = 0; i < count; i++) {
        cGZPersistResourceKey key;
        key.mType = *data++;
        key.mGroup = *data++;
        key.mInstance = *data++;
        if (keyType == 2)
            key.mInstanceHigh = *data++;
        else
            key.mInstanceHigh = 0;
        if (names)
            names->FromDiskKey(key, key);
        cGZDBRecordInfo info;
        info.mOffset = *data++;
        info.mLength = *data++;
        info.mSize = info.mLength;
        info.mbCommitted = true;
        mRecords.insert(std::pair<const cGZPersistResourceKey, cGZDBRecordInfo>(key, info));
    }
    return true;
}

void cGZDBPFIndexModifiable::WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names,
                                            int keyType) {
    if (keyType == 1)
        data.resize(mRecords.size() * 5);
    else if (keyType == 2)
        data.resize(mRecords.size() * 6);

    uint32* out = &data[0];
    for (tRecordMap::value_type& node : mRecords) {
        cGZPersistResourceKey key;
        key = node.first;
        if (names)
            names->ToDiskKey(key, key);
        uint32 n = 0;
        out[n++] = key.mType;
        out[n++] = key.mGroup;
        out[n++] = key.mInstance;
        if (keyType == 2)
            out[n++] = key.mInstanceHigh;
        out[n++] = node.second.mOffset;
        out[n++] = node.second.mLength;
        out += n;
    }
}

void cGZDBPFIndexModifiable::WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names,
                                                    int keyType) {
    tRecordMap::iterator it, last;
    data.reserve(0x40);
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
        if (it->second.mSize > it->second.mLength) {
            cGZPersistResourceKey key;
        key = it->first;
            if (names)
                names->ToDiskKey(key, key);
            if (keyType == 1) {
                uint32 entry[4];
                entry[0] = key.mType;
                entry[1] = key.mGroup;
                entry[2] = key.mInstance;
                entry[3] = it->second.mSize;
                data.insert(data.end(), entry, entry + 4);
            } else if (keyType == 2) {
                uint32 entry[5];
                entry[0] = key.mType;
                entry[1] = key.mGroup;
                entry[2] = key.mInstance;
                entry[3] = key.mInstanceHigh;
                entry[4] = it->second.mSize;
                data.insert(data.end(), entry, entry + 5);
            }
        }
    }
}

void cGZDBPFIndexModifiable::MarkRecordsCommitted() {
    for (tRecordMap::value_type& node : mRecords)
        node.second.mbCommitted = true;
}
