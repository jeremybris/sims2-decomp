// cTSMissingObject: stands for an object whose content is not installed.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSMissingObject : public cIGZUnknown {
public:
    virtual bool Init(const cIGZString& name, long guid, long flags, short saveType, long proxyGuid,
                      long objectType) = 0;
    virtual void Missing04();
    virtual void Missing05();
    virtual void Missing06();
    virtual void Missing07();
    virtual void Missing08();
    virtual void Missing09();
};

class cTSMissingObject : public cITSMissingObject {
public:
    cTSMissingObject() : mRefCount(0), mGUID(0), mFlags(0), mSaveType(0), mProxyGUID(0), mObjectType(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(const cIGZString& name, long guid, long flags, short saveType, long proxyGuid,
                      long objectType);
    // Not matching yet
    virtual ~cTSMissingObject() {}

    uint32 mRefCount;    // guess
    cRZString mName;     // guess
    long mGUID;          // guess
    long mFlags;         // guess
    short mSaveType;     // guess
    long mProxyGUID;     // guess
    long mObjectType;    // guess
};

// Not matching yet
cITSMissingObject* CreateMissingObject() {  // guess
    return new cTSMissingObject;
}

bool cTSMissingObject::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x5b7ebdb0:
            *out = static_cast<cITSMissingObject*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cTSMissingObject::Init(const cIGZString& name, long guid, long flags, short saveType, long proxyGuid,
                            long objectType) {
    cIGZString& text = mName;
    text = name;
    mGUID = guid;
    mFlags = flags;
    mSaveType = saveType;
    mProxyGUID = proxyGuid;
    mObjectType = objectType;
    return true;
}
