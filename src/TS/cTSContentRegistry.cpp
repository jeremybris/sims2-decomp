#include <set>
#include <unordered_map>
#include <vector>
#include "cRZString.h"

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Unknown0C() = 0;
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown0C();
    virtual void Unknown10() = 0;
    virtual void Unknown14() = 0;
    virtual void Unknown18() = 0;
    virtual void Unknown1C() = 0;
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Unknown28() = 0;
    virtual void Unknown2C() = 0;
    virtual void Unknown30() = 0;

    uint32 mServiceData[4];  // guess
};

// 128-bit CRC.
struct cTSCrc128 {
    cTSCrc128() {
        for (int i = 3; i >= 0; i--) mData[i] = 0;
    }
    bool operator==(const cTSCrc128& o) const {
        return mData[0] == o.mData[0] && mData[1] == o.mData[1] && mData[2] == o.mData[2] && mData[3] == o.mData[3];
    }
    bool operator<(const cTSCrc128& o) const {
        for (int i = 0; i < 4; i++) {
            if (mData[i] != o.mData[i]) return mData[i] < o.mData[i];
        }
        return false;
    }

    uint32 mData[4];  // guess
};

struct hash_cTSCrc128 {
    size_t operator()(cTSCrc128 crc) const {
        return crc.mData[0] + crc.mData[1] + crc.mData[2] + crc.mData[3];
    }
};

extern const unsigned char kInitialCrc[16];  // guess

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                  // guess
    virtual bool Shutdown() = 0;                              // guess
    virtual bool Open(bool read, bool write) = 0;             // guess
    virtual void Unknown18() = 0;
    virtual void Unknown1C() = 0;
    virtual void Unknown20() = 0;
    virtual bool Close() = 0;                                 // guess
    virtual void Unknown28() = 0;
    virtual void GetPath(cIGZString& path) const = 0;         // guess
    virtual bool SetPath(const cIGZString& path) = 0;         // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {
public:
    virtual void Unknown0C() = 0;
    virtual void Unknown10() = 0;
    virtual void Unknown14() = 0;
    virtual void Unknown18() = 0;
    virtual void Unknown1C() = 0;
    virtual void Unknown20() = 0;
    virtual void Unknown24() = 0;
    virtual void Unknown28() = 0;
    virtual void Unknown2C() = 0;
    virtual void Unknown30() = 0;
    virtual void Unknown34() = 0;
    virtual void Unknown38() = 0;
    virtual void Unknown3C() = 0;
    virtual void Unknown40() = 0;
    virtual void Unknown44() = 0;
    virtual void Unknown48() = 0;
    virtual void Unknown4C() = 0;
    virtual void Unknown50() = 0;
    virtual void Unknown54() = 0;
    virtual void Unknown58() = 0;
    virtual void Unknown5C() = 0;
    virtual void Unknown60() = 0;
    virtual void Unknown64() = 0;
    virtual void Unknown68() = 0;
    virtual void Unknown6C() = 0;
    virtual void Unknown70() = 0;
    virtual void Unknown74() = 0;
    virtual void UnregisterDBSegment(cIGZPersistDBSegment* segment) = 0;  // guess
    virtual void Unknown7C() = 0;
    virtual void Unknown80() = 0;
    virtual void Unknown84() = 0;
    virtual bool FindDBSegment(uint32 id, cIGZPersistDBSegment** segment) = 0;  // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out) = 0;  // guess
};

cITSResourceFactory* GetResourceFactory();                      // guess
void DeleteTreeFile(cIGZString& name);                          // guess
void SetTreeFileAttributes(cIGZString& name, int mode, int on);  // guess

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

void CanonicalizePath(cRZString& path);  // guess

template <class T>
class cSegmentRef {  // guess
public:
    cSegmentRef() : mPtr(0) {}
    ~cSegmentRef() {
        if (mPtr) mPtr->Release();
    }
    cSegmentRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }

    T* mPtr;
};

class cITSContentRegistry : public cIGZUnknown {
public:
    struct tStringKey {
        uint32 mFirst;   // guess
        uint32 mSecond;  // guess
    };

    virtual void Unknown0C() = 0;
    virtual void Unknown10() = 0;
    virtual bool SaveRegistry() = 0;                                                      // guess
    virtual bool SaveRegistryForProduct(uint16 product) = 0;                              // guess
    virtual bool CRCForSegment(cIGZPersistDBSegment* segment, cTSCrc128& crc) = 0;        // guess
    virtual bool VersionForSegment(cIGZPersistDBSegment* segment, cIGZString& version) = 0;  // guess
    virtual bool SegmentIdentifierValueWithKey(cIGZPersistDBSegment* segment, const char* key,
                                               cIGZString& value) = 0;                    // guess
    virtual uint32 NumberOfProducts() = 0;                                                // guess
    virtual bool GetProductKey(uint16 product, tStringKey& key) = 0;                      // guess
    virtual bool IsRegisteredSegment(const cTSCrc128& crc) = 0;                           // guess
    virtual bool GetSegmentPath(uint32 id, uint16& product) = 0;                          // guess
    virtual bool GetProductForPath(const cIGZString& path, uint16& product) = 0;          // guess
    virtual bool GetProductForCrc(const cTSCrc128& crc, uint16& product) = 0;             // guess
    virtual bool IsSegmentPartOfCustomContent(const cIGZString& path) = 0;                // guess
    virtual void Unknown44() = 0;
    virtual void Unknown48() = 0;
    virtual void Unknown4C() = 0;
    virtual bool UpdateOnSegmentAddition(cIGZPersistDBSegment* segment) = 0;              // guess
    virtual bool DeleteContentSegment(cIGZPersistDBSegment* segment) = 0;                 // guess
    virtual bool UpdateOnSegmentRemoval(cIGZPersistDBSegment* segment) = 0;               // guess
    virtual void DeleteUserDataEntry(const cTSCrc128& crc) = 0;                           // guess
};

class cTSContentRegistry : public cRZSystemService, public cITSContentRegistry {
public:
    struct tSegmentRecord {
        cTSCrc128 mCrc;  // guess
    };
    typedef std::unordered_map<cTSCrc128, tSegmentRecord, hash_cTSCrc128> tSegmentMap;

    struct tProductRecord {
        bool mbDirty;           // +0x00 // guess
        tStringKey mKey;        // +0x04 // guess
        cRZString mPath;        // +0x0c // guess
        tSegmentMap mSegments;  // +0x2c // guess
    };

    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();
    virtual bool ComputeCRCForData(unsigned char* crc, const unsigned char* data, unsigned long length,
                                   bool keep);  // guess

    virtual bool SaveRegistry();
    virtual bool SaveRegistryForProduct(uint16 product);
    virtual bool VersionForSegment(cIGZPersistDBSegment* segment, cIGZString& version);
    virtual uint32 NumberOfProducts();
    virtual bool GetProductKey(uint16 product, tStringKey& key);
    virtual bool IsRegisteredSegment(const cTSCrc128& crc);
    virtual bool GetSegmentPath(uint32 id, uint16& product);
    virtual bool GetProductForCrc(const cTSCrc128& crc, uint16& product);
    virtual bool IsSegmentPartOfCustomContent(const cIGZString& path);
    virtual bool UpdateOnSegmentAddition(cIGZPersistDBSegment* segment);
    virtual bool DeleteContentSegment(cIGZPersistDBSegment* segment);
    virtual bool UpdateOnSegmentRemoval(cIGZPersistDBSegment* segment);
    virtual void DeleteUserDataEntry(const cTSCrc128& crc);

    void WriteProductInfo(tProductRecord& record, cIGZPersistDBSegment* segment);   // guess
    void SaveSegmentMap(tSegmentMap& segments, cIGZPersistDBSegment* segment);      // guess
    void AddSegmentCrc(const cTSCrc128& crc, cIGZPersistDBSegment* segment, int flags);  // guess

    bool mbInitialized;                                 // +0x20 // guess
    std::vector<tProductRecord> mProducts;              // +0x24 // guess
    std::set<cTSCrc128> mSegmentCrcs;                   // +0x30 // guess
    cRZString mCustomPath;                              // +0x38 // guess
    std::vector<cRZString> mStrings;                    // +0x58 // guess
    cSegmentRef<cIGZPersistResourceManager> mManager;   // +0x64 // guess

    static unsigned char sCRC128Table[256][16];
};

bool cTSContentRegistry::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcdb467ae:
        *out = static_cast<cITSContentRegistry*>(this);
        static_cast<cRZSystemService*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSContentRegistry::Shutdown() {
    if (mbInitialized) {
        SaveRegistry();
        mManager = 0;
        mbInitialized = false;
    }
    return true;
}

bool cTSContentRegistry::ComputeCRCForData(unsigned char* crc, const unsigned char* data, unsigned long length,
                                           bool keep) {
    if (!keep) {
        memcpy(crc, kInitialCrc, 16);
    }
    for (unsigned long i = 0; i < length; i++, data++) {
        int index = crc[0] ^ *data;
        for (int j = 0; j < 15; j++) crc[j] = sCRC128Table[index][j] ^ crc[j + 1];
        crc[15] = sCRC128Table[index][15];
    }
    return true;
}

bool cTSContentRegistry::SaveRegistry() {
    bool ok = true;
    if ((int)mProducts.size() > 0) ok = SaveRegistryForProduct(0);
    return ok;
}

bool cTSContentRegistry::SaveRegistryForProduct(uint16 product) {
    if (product >= mProducts.size() || product != 0) return false;
    tProductRecord& record = mProducts[product];
    if (record.mbDirty) {
        if (cRZFile::FileExists(record.mPath)) {
            SetTreeFileAttributes(record.mPath, 2, 1);
            DeleteTreeFile(record.mPath);
        }
        cSegmentRef<cIGZPersistDBSegment> segment;
        if (GetResourceFactory()->CreateInstance(0x86d4a89, 0x656b8f0c, (void**)segment.AsPPObj())) {
            segment->SetPath(record.mPath);
            segment->Init();
            if (segment->Open(true, true)) {
                WriteProductInfo(record, segment);
                SaveSegmentMap(record.mSegments, segment);
                segment->Close();
            }
        }
    }
    return true;
}

bool cTSContentRegistry::VersionForSegment(cIGZPersistDBSegment* segment, cIGZString& version) {
    if (!segment) return false;
    if (!SegmentIdentifierValueWithKey(segment, "version", version)) version.FromChar("0");
    return true;
}

uint32 cTSContentRegistry::NumberOfProducts() {
    return mProducts.size();
}

bool cTSContentRegistry::GetProductKey(uint16 product, tStringKey& key) {
    if (product < mProducts.size()) {
        const tProductRecord& record = mProducts[product];
        if (record.mKey.mFirst != 0) {
            key = record.mKey;
            return true;
        }
    }
    return false;
}

bool cTSContentRegistry::IsRegisteredSegment(const cTSCrc128& crc) {
    uint16 product;
    return GetProductForCrc(crc, product) ? true : false;
}

// Not matching yet.
bool cTSContentRegistry::GetSegmentPath(uint32 id, uint16& product) {
    if (!mManager) return false;
    cSegmentRef<cIGZPersistDBSegment> segment;
    bool ok;
    if (!mManager->FindDBSegment(id, segment.AsPPObj())) {
        ok = false;
    } else {
        cRZString path;
        segment->GetPath(path);
        ok = GetProductForPath(path, product);
    }
    return ok;
}

// Not matching yet.
bool cTSContentRegistry::GetProductForCrc(const cTSCrc128& crc, uint16& product) {
    tSegmentMap::iterator it = mProducts[0].mSegments.find(crc);
    if (it != mProducts[0].mSegments.end()) {
        product = 0;
        return true;
    }
    return false;
}

bool cTSContentRegistry::IsSegmentPartOfCustomContent(const cIGZString& path) {
    uint16 product;
    if (GetProductForPath(path, product)) return product == 0;
    cRZString canonical(path);
    CanonicalizePath(canonical);
    return mCustomPath.IsEqual(canonical.ToChar(), mCustomPath.size(), false);
}

bool cTSContentRegistry::UpdateOnSegmentAddition(cIGZPersistDBSegment* segment) {
    cTSCrc128 crc;
    bool ok = CRCForSegment(segment, crc);
    if (ok) AddSegmentCrc(crc, segment, 0);
    return ok;
}

// Not matching yet.
bool cTSContentRegistry::DeleteContentSegment(cIGZPersistDBSegment* segment) {
    if (!segment) return false;
    cTSCrc128 crc;
    bool ok = CRCForSegment(segment, crc);
    if (ok) {
        uint16 product;
        ok = GetProductForCrc(crc, product);
        if (ok) {
            tProductRecord& record = mProducts[product];
            tSegmentMap::iterator it = record.mSegments.find(crc);
            if (it != record.mSegments.end()) mSegmentCrcs.erase(it->second.mCrc);
            record.mSegments.erase(crc);
            record.mbDirty = true;
            return true;
        }
    }
    return ok;
}

bool cTSContentRegistry::UpdateOnSegmentRemoval(cIGZPersistDBSegment* segment) {
    if (!segment) return false;
    DeleteContentSegment(segment);
    segment->Close();
    segment->Shutdown();
    mManager->UnregisterDBSegment(segment);
    cRZString path;
    segment->GetPath(path);
    DeleteTreeFile(path);
    return true;
}

void cTSContentRegistry::DeleteUserDataEntry(const cTSCrc128& crc) {
    uint16 product;
    if (GetProductForCrc(crc, product) && product == 0) {
        tProductRecord& record = mProducts[0];
        tSegmentMap::iterator it = record.mSegments.find(crc);
        if (it != record.mSegments.end()) mSegmentCrcs.erase(it->second.mCrc);
        record.mSegments.erase(crc);
        record.mbDirty = true;
    }
}
