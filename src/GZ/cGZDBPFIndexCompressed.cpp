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

class cGZDBPFIndexCompressed : public cIGZDBPFIndex {
public:
    struct tRecord {  // guess
        uint32 mInstance;
        uint32 mInstanceHigh;
        uint32 mOffset;
        uint16 mLength;  // 0xffff: the sizes are in mSizes[mSize]
        uint16 mSize;    // decompressed
    };
    struct tSizes {  // guess
        uint32 mLength;
        uint32 mSize;
    };
    struct tGroup {  // guess
        uint32 mType;
        uint32 mGroup;
        uint32 mFirst;
        uint32 mUnknownC;
    };
    typedef std::vector<tRecord> tRecords;

    cGZDBPFIndexCompressed();
    virtual uint32 GetTotalCompressedBytes();
    virtual uint32 GetTotalDecompressedBytes();
    virtual uint32 GetFarthestFileExtent();
    virtual uint32 GetMemoryFootprint();
    virtual void GetTypes(std::set<uint32>& types);
    virtual void GetGroups(std::set<uint32>& groups);
    virtual cGZDBRecordInfo* FindRecord(const cGZPersistResourceKey& key, bool a, bool b);
    virtual void SetDecompressedSize(const cGZPersistResourceKey& key, uint32 size);
    virtual bool ValidateFreeSpace(uint32 start, uint32 end);
    virtual bool Validate(uint32 start, uint32 size);
    virtual void Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names);
    virtual bool ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType);
    virtual void WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names, int keyType);

    tRecord* FindRecordInternal(const cGZPersistResourceKey& key, bool a, bool b);
    uint32 GetLength(const tRecord& record) const {  // guess
        return record.mLength < 0xffff ? record.mLength : mSizes[record.mSize].mLength;
    }

    tRecords mRecords;            // 0x04  guess
    std::vector<tSizes> mSizes;   // 0x10  guess
    std::vector<tGroup> mGroups;  // 0x1c  guess
    uint32 mGroupCount;           // 0x28  guess
    cGZDBRecordInfo mFound;       // 0x2c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZDBPFIndexCompressed::cGZDBPFIndexCompressed() {}

uint32 cGZDBPFIndexCompressed::GetTotalCompressedBytes() {
    uint32 total = 0;
    tRecords::iterator it, end;
    for (it = mRecords.begin(), end = mRecords.end(); it != end; ++it) {
        if (it->mLength != 0xffff)
            total += it->mLength;
    }
    std::vector<tSizes>::iterator sizes, last;
    for (sizes = mSizes.begin(), last = mSizes.end(); sizes != last; ++sizes)
        total += sizes->mLength;
    return total;
}

uint32 cGZDBPFIndexCompressed::GetTotalDecompressedBytes() {
    uint32 total = 0;
    tRecords::iterator it, end;
    for (it = mRecords.begin(), end = mRecords.end(); it != end; ++it) {
        if (it->mLength != 0xffff)
            total += it->mSize;
    }
    std::vector<tSizes>::iterator sizes, last;
    for (sizes = mSizes.begin(), last = mSizes.end(); sizes != last; ++sizes)
        total += sizes->mSize;
    return total;
}

uint32 cGZDBPFIndexCompressed::GetFarthestFileExtent() {
    uint32 extent = 0;
    tRecords::iterator it, end;
    for (it = mRecords.begin(), end = mRecords.end(); it != end; ++it) {
        uint32 recordEnd = it->mOffset + GetLength(*it);
        extent = extent >= recordEnd ? extent : recordEnd;
    }
    return extent;
}

uint32 cGZDBPFIndexCompressed::GetMemoryFootprint() {
    return sizeof(*this) + mRecords.size() * sizeof(tRecord) + mSizes.size() * sizeof(tSizes)
        + mGroups.size() * sizeof(tGroup);
}

// Not matching yet
void cGZDBPFIndexCompressed::GetTypes(std::set<uint32>& types) {
    for (tGroup& group : mGroups)
        types.insert(group.mType);
}

// Not matching yet
void cGZDBPFIndexCompressed::GetGroups(std::set<uint32>& groups) {
    for (tGroup& group : mGroups)
        groups.insert(group.mGroup);
}

cGZDBRecordInfo* cGZDBPFIndexCompressed::FindRecord(const cGZPersistResourceKey& key, bool a, bool b) {
    tRecord* record = FindRecordInternal(key, a, b);
    if (record) {
        mFound.mbCommitted = true;
        mFound.mOffset = record->mOffset;
        if (record->mLength < 0xffff) {
            mFound.mSize = record->mSize;
            mFound.mLength = record->mLength;
        } else {
            mFound.mLength = mSizes[record->mSize].mLength;
            mFound.mSize = mSizes[record->mSize].mSize;
        }
        return &mFound;
    }
    return 0;
}

void cGZDBPFIndexCompressed::SetDecompressedSize(const cGZPersistResourceKey& key, uint32 size) {
    tRecord* record = FindRecordInternal(key, false, false);
    if (record) {
        if (record->mLength == 0xffff) {
            mSizes[record->mSize].mSize = size;
        } else if (size < 0xffff) {
            record->mSize = (uint16)size;
        } else {
            tSizes sizes;
            sizes.mLength = record->mLength;
            sizes.mSize = size;
            record->mLength = 0xffff;
            record->mSize = (uint16)mSizes.size();
            mSizes.push_back(sizes);
        }
    }
}

bool cGZDBPFIndexCompressed::ValidateFreeSpace(uint32 start, uint32 end) {
    tRecords::iterator it, last;
    for (it = mRecords.begin(), last = mRecords.end(); it != last; ++it) {
        const tRecord& record = *it;
        uint32 offset = record.mOffset;
        uint32 length = GetLength(record);
        if (length != 0) {
            if (offset - start >= end - start || length > end - offset)
                return false;
        }
    }
    return true;
}

bool cGZDBPFIndexCompressed::Validate(uint32 start, uint32 size) {
    if (size != 0) {
        uint32 end = start + size;
        for (tRecord& record : mRecords) {
            if (record.mLength != 0) {
                uint32 offset = record.mOffset;
                uint32 length = GetLength(record);
                if (offset < end && start < offset + length)
                    return false;
            }
        }
    }
    return true;
}

// Not matching yet
void cGZDBPFIndexCompressed::Write(cGZDBPFIndexRecordTGI* records, cIGZPersistDBSegmentNamespace* names) {
    for (uint32 i = 0; i < mGroupCount; i++) {
        const tGroup& group = mGroups[i];
        tRecords::iterator it, end;
        for (it = mRecords.begin() + group.mFirst, end = mRecords.begin() + mGroups[i + 1].mFirst; it != end;
             ++it) {
            cGZPersistResourceKey key;
            key.mType = group.mType;
            key.mGroup = group.mGroup;
            key.mInstance = it->mInstance;
            key.mInstanceHigh = it->mInstanceHigh;
            if (names)
                names->ToDiskKey(key, key);
            records->mKey = key;
            records->mInfo.mOffset = it->mOffset;
            if (it->mLength < 0xffff) {
                records->mInfo.mLength = it->mLength;
                records->mInfo.mSize = it->mSize;
            } else {
                records->mInfo.mLength = mSizes[it->mSize].mLength;
                records->mInfo.mSize = mSizes[it->mSize].mSize;
            }
            records->mInfo.mbCommitted = true;
            records++;
        }
    }
}

// Not matching yet
bool cGZDBPFIndexCompressed::ReadDiskIndex(const uint32* data, uint32 count, cIGZPersistDBSegmentNamespace* names,
                                           int keyType) {
    std::vector<cGZDBPFIndexRecordTGI> records(count);
    if (count) {
        cGZDBPFIndexRecordTGI* record = &records[0];
        for (uint32 i = 0; i < count; ++i, ++record) {
            record->mKey.mType = *data++;
            record->mKey.mGroup = *data++;
            record->mKey.mInstance = *data++;
            if (keyType == 2)
                record->mKey.mInstanceHigh = *data++;
            else
                record->mKey.mInstanceHigh = 0;
            record->mInfo.mOffset = *data++;
            record->mInfo.mLength = *data++;
            record->mInfo.mSize = record->mInfo.mLength;
            record->mInfo.mbCommitted = true;
        }
    }
    return Read(&records[0], count, names);
}

// Not matching yet
void cGZDBPFIndexCompressed::WriteDiskIndex(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names,
                                            int keyType) {
    uint32 count = mRecords.size();
    std::vector<cGZDBPFIndexRecordTGI> records(count);
    Write(&records[0], names);

    uint32 size = keyType;
    if (keyType == 1)
        size = count * 5;
    else if (keyType == 2)
        size = count * 6;
    data.resize(size);

    uint32* out = &data[0];
    for (cGZDBPFIndexRecordTGI& record : records) {
        cGZPersistResourceKey key;
        key = record.mKey;
        if (names)
            names->ToDiskKey(key, key);
        uint32 n = 0;
        out[n++] = key.mType;
        out[n++] = key.mGroup;
        out[n++] = key.mInstance;
        if (keyType == 2)
            out[n++] = key.mInstanceHigh;
        out[n++] = record.mInfo.mOffset;
        out[n++] = record.mInfo.mLength;
        out += n;
    }
}

// Not matching yet
void cGZDBPFIndexCompressed::WriteDiskCompressedSet(std::vector<uint32>& data, cIGZPersistDBSegmentNamespace* names,
                                                    int keyType) {
    data.reserve(0x40);
    for (uint32 i = 0; i < mGroupCount; i++) {
        const tGroup& group = mGroups[i];
        tRecords::iterator it, end;
        for (end = mRecords.begin() + mGroups[i + 1].mFirst, it = mRecords.begin() + group.mFirst; it != end;
             ++it) {
            uint32 length;
            uint32 size;
            if (it->mLength < 0xffff) {
                size = it->mSize;
                length = it->mLength;
            } else {
                length = mSizes[it->mSize].mLength;
                size = mSizes[it->mSize].mSize;
            }
            if (length < size) {
                cGZPersistResourceKey key;
                key.mType = group.mType;
                key.mGroup = group.mGroup;
                key.mInstance = it->mInstance;
                key.mInstanceHigh = it->mInstanceHigh;
                if (names)
                    names->ToDiskKey(key, key);
                if (keyType == 1) {
                    uint32 entry[4];
                    entry[0] = key.mType;
                    entry[1] = key.mGroup;
                    entry[2] = key.mInstance;
                    entry[3] = size;
                    data.insert(data.end(), entry, entry + 4);
                } else if (keyType == 2) {
                    uint32 entry[5];
                    entry[0] = key.mType;
                    entry[1] = key.mGroup;
                    entry[2] = key.mInstance;
                    entry[3] = key.mInstanceHigh;
                    entry[4] = size;
                    data.insert(data.end(), entry, entry + 5);
                }
            }
        }
    }
}
