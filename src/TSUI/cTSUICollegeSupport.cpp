// cTSUICollegeSupport: the college majors known to the UI.
#include <map>
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void OnTick(uint32 time);
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

class cITSUICollegeSupport : public cIGZUnknown {  // guess
public:
    virtual cIGZUnknown* GetMajorInfoByID(unsigned long id) = 0;      // guess
    virtual cIGZUnknown* GetMajorInfoByGUID(unsigned long guid) = 0;  // guess
};

class cTSUICollegeSupport : public cTSUIService, public cITSUICollegeSupport {
public:
    cTSUICollegeSupport();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual ~cTSUICollegeSupport();
    virtual cIGZUnknown* GetMajorInfoByID(unsigned long id);
    virtual cIGZUnknown* GetMajorInfoByGUID(unsigned long guid);

    bool LoadMajorInfo();  // guess

    std::map<unsigned long, cRZAutoRefCount<cIGZUnknown> > mMajorsByID;    // guess
    std::map<unsigned long, cRZAutoRefCount<cIGZUnknown> > mMajorsByGUID;  // guess
};

cTSUICollegeSupport::cTSUICollegeSupport() {}  // guess

cTSUICollegeSupport::~cTSUICollegeSupport() {}

bool cTSUICollegeSupport::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4ea0b488) return cTSUIService::QueryInterface(id, out);
    *out = static_cast<cITSUICollegeSupport*>(this);
    AddRef();
    return true;
}

bool cTSUICollegeSupport::Shutdown() {
    mMajorsByID.clear();
    mMajorsByGUID.clear();
    return true;
}

cIGZUnknown* cTSUICollegeSupport::GetMajorInfoByID(unsigned long id) {
    if (LoadMajorInfo()) {
        std::map<unsigned long, cRZAutoRefCount<cIGZUnknown> >::iterator it = mMajorsByID.find(id);
        if (it != mMajorsByID.end()) return it->second;
    }
    return 0;
}

cIGZUnknown* cTSUICollegeSupport::GetMajorInfoByGUID(unsigned long guid) {
    if (LoadMajorInfo()) {
        std::map<unsigned long, cRZAutoRefCount<cIGZUnknown> >::iterator it = mMajorsByGUID.find(guid);
        if (it != mMajorsByGUID.end()) return it->second;
    }
    return 0;
}
