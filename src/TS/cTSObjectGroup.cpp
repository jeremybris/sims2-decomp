// cTSObjectGroup: a saved list of object ids.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual bool ReadSint16(short& value);  // guess
    virtual void In07();
    virtual bool ReadSint32(long& value);  // guess
    virtual void In09();
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual void In15();
    virtual void In16();
    virtual void In17();
    virtual bool GetError();  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual bool WriteSint16(short value);  // guess
    virtual void Out07();
    virtual bool WriteSint32(long value);  // guess
    virtual void Out09();
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();  // guess
};

class cITSObjectGroup : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual void AddObjectID(short id) = 0;     // guess
    virtual void RemoveObjectID(short id) = 0;  // guess
    virtual short ObjectIDAtIndex(long index) = 0;
    virtual long NumObjectIDs() = 0;
};

class cTSObjectGroup : public cITSObjectGroup {
public:
    cTSObjectGroup();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual void AddObjectID(short id);
    virtual void RemoveObjectID(short id);
    virtual short ObjectIDAtIndex(long index);
    virtual long NumObjectIDs();
    virtual ~cTSObjectGroup();

    uint32 mRefCount;                // guess
    std::vector<short> mObjectIDs;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSObjectGroup::cTSObjectGroup() : mRefCount(0) {}

cTSObjectGroup::~cTSObjectGroup() {}

bool cTSObjectGroup::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xec0da1c2) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSObjectGroup::Write(cIGZOStream& stream) {
    long count = NumObjectIDs();
    stream.WriteSint32(count);
    for (long i = 0; i < count; i++) stream.WriteSint16(mObjectIDs[i]);
    return !stream.GetError();
}

bool cTSObjectGroup::Read(cIGZIStream& stream) {
    long count;
    stream.ReadSint32(count);
    for (long i = 0; i < count; i++) {
        short id;
        stream.ReadSint16(id);
        mObjectIDs.push_back(id);
    }
    return !stream.GetError();
}

void cTSObjectGroup::AddObjectID(short id) {
    mObjectIDs.push_back(id);
}

void cTSObjectGroup::RemoveObjectID(short id) {
    for (std::vector<short>::iterator it = mObjectIDs.begin(); it != mObjectIDs.end(); ++it) {
        if (*it == id) {
            mObjectIDs.erase(it);
            break;
        }
    }
}

short cTSObjectGroup::ObjectIDAtIndex(long index) {
    return mObjectIDs[index];
}

long cTSObjectGroup::NumObjectIDs() {
    return mObjectIDs.size();
}
