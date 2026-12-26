// cTSBehaviorTree: one behaviour tree of an object, as a list of nodes.
#include <algorithm>
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef unsigned char uint8;

class cIGZIStream;

class cIGZOStream : public cIGZUnknown {
public:
    virtual bool Flush() = 0;  // guess
    virtual bool SetSint8(char value) = 0;
    virtual bool SetUint8(unsigned char value) = 0;
    virtual bool SetSint16(short value) = 0;
    virtual bool SetUint16(uint16 value) = 0;
    virtual bool SetSint32(long value) = 0;
    virtual bool SetUint32(unsigned long value) = 0;
    virtual bool SetSint64(__int64 value) = 0;
    virtual bool SetUint64(unsigned __int64 value) = 0;
    virtual bool SetFloat32(float value) = 0;
    virtual void StreamUnknown13() = 0;
    virtual void StreamUnknown14() = 0;
    virtual bool SetString(const cIGZString& value) = 0;  // guess
    virtual void StreamUnknown16() = 0;
    virtual bool SetVoid(const void* data, uint32 size) = 0;  // guess
    virtual bool GetError() = 0;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void ResourceUnknown03() = 0;
};

class cITSBehaviorNode {  // guess
public:
    virtual void NodeUnknown00();
    virtual void NodeUnknown01();
    virtual void NodeUnknown02();
    virtual void NodeUnknown03();
    virtual void NodeUnknown04();
    virtual void NodeUnknown05();
    virtual void NodeUnknown06();
    virtual void NodeUnknown07();
    virtual void NodeUnknown08();
    virtual void NodeUnknown09();
    virtual void NodeUnknown10();
    virtual void NodeUnknown11();
    virtual void NodeUnknown12();
    virtual void NodeUnknown13();
    virtual void NodeUnknown14();
    virtual void NodeUnknown15();
    virtual void NodeUnknown16();
    virtual void NodeUnknown17();
    virtual void NodeUnknown18();
    virtual void NodeUnknown19();
    virtual bool Write(cIGZOStream& stream);  // guess
};

class cITSBehaviorTree : public cIGZSerializable {
public:
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual uint8 GetParameterCount() = 0;                 // guess
    virtual void SetParameterCount(uint8 count) = 0;       // guess
    virtual uint8 GetLocalsCount() = 0;                    // guess
    virtual void SetLocalsCount(uint8 count) = 0;          // guess
    virtual void TreeUnknown16() = 0;
    virtual void SetCacheableTemps(uint8 count) = 0;       // guess
};

class cTSPersistResourceImpl : public cIGZPersistResource {
public:
    virtual bool QueryInterface(uint32 id, void** out) {
        switch (id) {
            case 1:
            case 0x456b8f1d:
                *out = this;
                AddRef();
                return true;
        }
        return false;
    }
    virtual uint32 AddRef();
    uint32 mResourceData[5];  // guess
};

class cTSBehaviorTree : public cITSBehaviorTree, public cTSPersistResourceImpl {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual uint8 GetParameterCount();
    virtual void SetParameterCount(uint8 count);
    virtual uint8 GetLocalsCount();
    virtual void SetLocalsCount(uint8 count);
    virtual void SetCacheableTemps(uint8 count);

    short mTreeVersion;                      // guess
    short mStructVersion;                    // guess
    uint8 mBehaviorType;                     // guess
    uint8 mParameterCount;                   // guess
    uint8 mLocalsCount;                      // guess
    uint8 mCacheableTemps;                   // guess
    uint8 mFlags;                            // guess
    uint32 mUnknown28;                       // guess
    std::vector<cITSBehaviorNode*> mNodes;   // guess
    cIGZUnknown* mLanguage;                  // guess
    uint32 mUnknown3C;                    // guess
    cRZString mName;                         // guess
};

bool cTSBehaviorTree::QueryInterface(uint32 id, void** out) {
    if (id == 0x5b267c7c || id == 0xe4fda3d4) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSPersistResourceImpl::QueryInterface(id, out);
}

// Not matching yet
bool cTSBehaviorTree::Write(cIGZOStream& stream) {
    std::vector<char> buffer(0x40);
    std::copy(mName.begin(), mName.end(), &buffer[0]);
    stream.SetVoid(&buffer[0], 0x40);
    stream.SetSint16((short)0x8009);
    stream.SetSint16(mStructVersion);
    stream.SetUint8(mBehaviorType);
    stream.SetUint8(mParameterCount);
    stream.SetUint8(mLocalsCount);
    stream.SetUint8(mCacheableTemps);
    stream.SetSint32(mUnknown28);
    stream.SetUint8(mFlags);
    if (mNodes.size() > 0 && !stream.GetError()) {
        for (uint32 i = 0; i < mNodes.size(); i++) mNodes[i]->Write(stream);
    }
    return !stream.GetError();
}

uint32 cTSBehaviorTree::GetGZCLSID() {
    return 0x42484156;
}

uint8 cTSBehaviorTree::GetParameterCount() {
    if (mTreeVersion >= (short)0x8002) return mParameterCount;
    if (mTreeVersion == (short)0x8001) return mParameterCount > 4 ? 4 : mParameterCount;
    return 8;
}

void cTSBehaviorTree::SetParameterCount(uint8 count) {
    mParameterCount = count;
}

uint8 cTSBehaviorTree::GetLocalsCount() {
    if (mTreeVersion >= (short)0x8002) return mLocalsCount;
    if (mTreeVersion == (short)0x8001) return mLocalsCount > 4 ? 4 : mLocalsCount;
    return 0;
}

void cTSBehaviorTree::SetLocalsCount(uint8 count) {
    mLocalsCount = count;
}

void cTSBehaviorTree::SetCacheableTemps(uint8 count) {
    mCacheableTemps = count;
}
