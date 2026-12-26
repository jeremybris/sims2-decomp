// cTSPersistDBSegmentInfo: where one database segment is and which group it belongs to.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZPath {
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    cRZString GetName() const;
    const cRZString& GetPathString();
    bool IsFile();       // guess
    bool IsDirectory();  // guess
    const cRZString& GetDirectory();  // guess
    char mData[0xa0];                 // guess
};

void LoadResourceString(uint32 id, cIGZString& text, int a, int b, int c);
void AddTrailingCharacter(cIGZString& text, char character);  // guess

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cITSPersistDBSegmentInfo : public cIGZUnknown {
public:
    virtual void Segment03();  // guess
    virtual void Segment04();  // guess
    virtual void Segment05();  // guess
    virtual void Segment06();  // guess
    virtual void Segment07();  // guess
    virtual void Segment08();  // guess
    virtual void Segment09();  // guess
    // Adjacent overloads: the vtable order is the reverse of the declaration order.
    virtual void Init(long type, const cIGZString& location, const cIGZString& groupName, long locationID,
                      bool flag) = 0;
    virtual void Init(long type, const char* location, const char* groupName, long locationID, bool flag) = 0;
    virtual void Init(const cIGZString& path) = 0;
    virtual void SetType(long type) = 0;
    virtual void SetLocation(const cIGZString& location, bool flag) = 0;
    virtual void SetLocation(const char* location, bool flag) = 0;
    virtual void SetPath(const cIGZString& path, bool flag) = 0;
    virtual void SetGroupName(const cIGZString& name) = 0;
    virtual void SetGroupName(const char* name) = 0;
    virtual void SetLocationID(long id) = 0;
    virtual void Segment20();  // guess
    virtual void SetFlag(uint32 flag, bool set) = 0;
};

class cTSPersistDBSegmentInfo : public cITSPersistDBSegmentInfo, public cRZUnknown {
public:
    cTSPersistDBSegmentInfo();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(long type, const cIGZString& location, const cIGZString& groupName, long locationID, bool flag);
    virtual void Init(long type, const char* location, const char* groupName, long locationID, bool flag);
    virtual void Init(const cIGZString& path);
    virtual void SetType(long type);
    virtual void SetLocation(const cIGZString& location, bool flag);
    virtual void SetLocation(const char* location, bool flag);
    virtual void SetPath(const cIGZString& path, bool flag);
    virtual void SetGroupName(const cIGZString& name);
    virtual void SetGroupName(const char* name);
    virtual void SetLocationID(long id);
    virtual void SetFlag(uint32 flag, bool set);

    void SetProductIDFromLocation();

    uint32 mUnknown0C;             // guess
    cRZString mLocation;           // guess
    cRZString mGroupName;          // guess
    char mUnknown50[8];            // guess
    uint32 mFlags;                 // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSPersistDBSegmentInfo::cTSPersistDBSegmentInfo() {}

bool cTSPersistDBSegmentInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x51509de7) return cRZUnknown::QueryInterface(id, out);
    *out = this;
    cRZUnknown::AddRef();
    return true;
}

void cTSPersistDBSegmentInfo::Init(long type, const char* location, const char* groupName, long locationID,
                                   bool flag) {
    cRZString locationString;
    locationString.FromChar(location);
    cRZString groupNameString;
    groupNameString.FromChar(groupName);
    Init(type, locationString, groupNameString, locationID, flag);
}

void cTSPersistDBSegmentInfo::Init(long type, const cIGZString& location, const cIGZString& groupName,
                                   long locationID, bool flag) {
    SetType(type);
    SetLocation(location, false);
    SetProductIDFromLocation();
    SetGroupName(groupName);
    SetLocationID(locationID);
    SetFlag(1, flag);
}

void cTSPersistDBSegmentInfo::Init(const cIGZString& path) {
    SetPath(path, true);
    SetProductIDFromLocation();
    cRZPath rzPath = cRZPath(cRZString(path));
    if (rzPath.IsFile()) {
        bool package = rzPath.GetPathString().IsEqual(".package", false);
        SetLocationID(package ? 1 : 0);
        SetFlag(1, package);
    } else if (rzPath.IsDirectory()) {
        SetLocationID(2);
    }
}

void cTSPersistDBSegmentInfo::SetLocation(const cIGZString& location, bool flag) {
    SetLocation(location.ToChar(), flag);
}

void cTSPersistDBSegmentInfo::SetLocation(const char* location, bool flag) {
    mLocation.FromChar(location);
    if (flag) {
        cRZString directory;
        LoadResourceString(0x2bcfce83, directory, 1, 0, -1);
        AddTrailingCharacter(directory, '\\');
        cRZString path(mLocation);
        AddTrailingCharacter(path, '\\');
        if (path.BeginsWith(directory, false)) {
            SetType(1);
        } else {
            SetType(2);
        }
    }
}

void cTSPersistDBSegmentInfo::SetPath(const cIGZString& path, bool flag) {
    cRZPath rzPath = cRZPath(cRZString(path));
    SetLocation(rzPath.GetName(), flag);
    SetGroupName(rzPath.GetDirectory());
}

void cTSPersistDBSegmentInfo::SetGroupName(const char* name) { mGroupName.FromChar(name); }

void cTSPersistDBSegmentInfo::SetGroupName(const cIGZString& name) {
    static_cast<cIGZString&>(mGroupName) = name;
}

void cTSPersistDBSegmentInfo::SetFlag(uint32 flag, bool set) {
    if (set) {
        mFlags |= flag;
    } else {
        mFlags &= ~flag;
    }
}
