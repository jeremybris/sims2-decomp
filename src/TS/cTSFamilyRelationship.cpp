// cTSFamilyRelationship: the relatives of one person, by relationship type.
#include <map>
#include <utility>
#include <vector>

#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual bool ReadUint16(uint16& value);  // guess
    virtual void Unknown08();
    virtual bool ReadUint32(uint32& value);  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual bool WriteUint16(uint16 value);  // guess
    virtual void Unknown08();
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZPersistDBRecord : public cIGZUnknown {
};

class cITSFamilyRelationship : public cIGZUnknown {
public:
    virtual bool GetFamilyMemberID(long type, uint16* id) = 0;
    virtual bool GetFamilyMember(uint16 id, long& type) = 0;
    virtual bool GetSiblingIDs(std::vector<uint16>* ids) = 0;
    virtual bool GetChildIDs(std::vector<uint16>* ids) = 0;
    virtual bool SetFamilyMemberID(long type, uint16 id) = 0;
    virtual bool RemoveFamilyMemberByID(uint16 id) = 0;
    virtual bool RemoveFamilyMemberByType(long type) = 0;
    virtual void Unknown10() = 0;
    virtual bool ResourceRead(cIGZPersistDBRecord& record) = 0;
    virtual bool ResourceWrite(cIGZPersistDBRecord& record) = 0;
};

class cIGZPersistResource : public cIGZUnknown {
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& gzOut) = 0;
    virtual bool Read(cIGZIStream& gzIn) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cTSFamilyRelationship : public cITSFamilyRelationship,
                              public cIGZPersistResource,
                              public cIGZSerializable {
public:
    typedef std::multimap<long, uint16> tMemberMap;  // guess

    cTSFamilyRelationship() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetFamilyMemberID(long type, uint16* id);
    virtual bool GetFamilyMember(uint16 id, long& type);
    virtual bool GetSiblingIDs(std::vector<uint16>* ids);
    virtual bool GetChildIDs(std::vector<uint16>* ids);
    virtual bool SetFamilyMemberID(long type, uint16 id);
    virtual bool RemoveFamilyMemberByID(uint16 id);
    virtual bool RemoveFamilyMemberByType(long type);
    virtual void Unknown10();
    virtual bool ResourceRead(cIGZPersistDBRecord& record);
    virtual bool ResourceWrite(cIGZPersistDBRecord& record);
    virtual bool Write(cIGZOStream& gzOut);
    virtual bool Read(cIGZIStream& gzIn);
    virtual uint32 GetGZCLSID();
    ~cTSFamilyRelationship() {}

    uint32 mRefCount;             // guess
    cGZPersistResourceKey mKey;   // guess
    tMemberMap mMembers;          // guess
};

bool cTSFamilyRelationship::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x6c870723:
        *out = static_cast<cITSFamilyRelationship*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSFamilyRelationship::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSFamilyRelationship::GetFamilyMemberID(long type, uint16* id) {
    tMemberMap::iterator it = mMembers.find(type);
    if (it != mMembers.end()) {
        if (id) *id = it->second;
        return true;
    }
    return false;
}

bool cTSFamilyRelationship::GetFamilyMember(uint16 id, long& type) {
    for (tMemberMap::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (it->second == id) {
            type = it->first;
            return true;
        }
    }
    return false;
}

bool cTSFamilyRelationship::GetSiblingIDs(std::vector<uint16>* ids) {
    if (!ids) return false;
    for (tMemberMap::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (it->first == 4) ids->push_back(it->second);
    }
    return !ids->empty();
}

bool cTSFamilyRelationship::GetChildIDs(std::vector<uint16>* ids) {
    if (!ids) return false;
    for (tMemberMap::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (it->first == 3) ids->push_back(it->second);
    }
    return !ids->empty();
}

bool cTSFamilyRelationship::SetFamilyMemberID(long type, uint16 id) {
    if (type != 4 && type != 3) {
        tMemberMap::iterator it = mMembers.find(type);
        if (it != mMembers.end()) {
            it->second = id;
            return true;
        }
    } else {
        for (tMemberMap::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
            if (it->first == type && it->second == id) return false;
        }
    }
    mMembers.insert(std::make_pair(type, id));
    return true;
}

bool cTSFamilyRelationship::RemoveFamilyMemberByID(uint16 id) {
    for (tMemberMap::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (it->second == id) {
            mMembers.erase(it);
            return true;
        }
    }
    return false;
}

bool cTSFamilyRelationship::RemoveFamilyMemberByType(long type) {
    tMemberMap::iterator it = mMembers.find(type);
    if (it != mMembers.end()) {
        mMembers.erase(it);
        return true;
    }
    return false;
}

bool cTSFamilyRelationship::ResourceRead(cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZIStream> stream;
    if (record.QueryInterface(0x51b11bd, reinterpret_cast<void**>(&stream.mPtr))) return Read(*stream);
    return false;
}

bool cTSFamilyRelationship::ResourceWrite(cIGZPersistDBRecord& record) {
    cRZAutoRefCount<cIGZOStream> stream;
    if (record.QueryInterface(0xc51b11cb, reinterpret_cast<void**>(&stream.mPtr))) return Write(*stream);
    return false;
}

bool cTSFamilyRelationship::Write(cIGZOStream& gzOut) {
    gzOut.WriteUint32(1);
    gzOut.SetVersion(new cStreamVersion(1));
    gzOut.WriteUint32(mMembers.size());
    for (tMemberMap::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        uint16 id = it->second;
        gzOut.WriteUint32(it->first);
        gzOut.WriteUint16(id);
    }
    return true;
}

bool cTSFamilyRelationship::Read(cIGZIStream& gzIn) {
    uint32 version;
    gzIn.ReadUint32(version);
    uint32 count;
    gzIn.ReadUint32(count);
    for (uint32 i = 0; i < count; i++) {
        uint32 type;
        gzIn.ReadUint32(type);
        uint16 id;
        gzIn.ReadUint16(id);
        mMembers.insert(std::make_pair((long)type, id));
    }
    return true;
}

uint32 cTSFamilyRelationship::GetGZCLSID() {
    return 0x8c870733;
}
