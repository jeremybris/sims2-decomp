// cTSSlotLoader: the persist resource that loads and saves the slot descriptors of an object.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {  // guess
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual void Out06();
    virtual void Out07();
    virtual void Out08();
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();                           // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cIGZPersistResource : public cIGZUnknown {};  // guess

class cITSSlotDescriptor : public cIGZSerializable {};  // guess

class cITSObjectFileRefs : public cIGZUnknown {  // guess
public:
    virtual void Refs03();
    virtual void Refs04();
    virtual void Refs05();
    virtual void Refs06();
    virtual void Refs07();
    virtual void Refs08();
    virtual void Refs09();
    virtual void Refs10();
    virtual uint32 GetGroup();  // guess
};

class cITSResourceSegment : public cIGZUnknown {  // guess
public:
    virtual void Segment03();
    virtual void Segment04();
    virtual void Segment05();
    virtual void Segment06();
    virtual void Segment07();
    virtual void Segment08();
    virtual void Segment09();
    virtual bool DeleteRecord(const cGZPersistResourceKey& key);  // guess
};

class cTSSlotLoader;

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual cITSResourceSegment* GetSaveSegment();  // guess
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Registry16();
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual void Registry34();
    virtual void Registry35();
    virtual void Registry36();
    virtual void Registry37();
    virtual void Registry38();
    virtual void Registry39();
    virtual void Registry40();
    virtual void Registry41();
    virtual void Registry42();
    virtual void Registry43();
    virtual void Registry44();
    virtual void Registry45();
    virtual void Registry46();
    virtual void Registry47();
    virtual void Registry48();
    virtual void Registry49();
    virtual void Registry50();
    virtual void Registry51();
    virtual void Registry52();
    virtual void Registry53();
    virtual void Registry54();
    virtual void Registry55();
    virtual void Registry56();
    virtual void Registry57();
    virtual void Registry58();
    virtual void Registry59();
    virtual void Registry60();
    virtual void Registry61();
    virtual void Registry62();
    virtual void Registry63();
    virtual void Registry64();
    virtual void Registry65();
    virtual void Registry66();
    virtual void Registry67();
    virtual void Registry68();
    virtual void Registry69();
    virtual void Registry70();
    virtual void Registry71();
    virtual long SaveDescriptors(cTSSlotLoader* loader, cITSObjectFileRefs* refs, short id);            // guess
    virtual long LoadDescriptors(cTSSlotLoader* loader, cITSObjectFileRefs* refs, short id, int flag);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();

class cITSSlotLoader : public cIGZSerializable {
public:
    virtual void Loader06();
    virtual void Loader07();
    virtual void Loader08();
    virtual bool LoadJustDescriptors(short id) = 0;
    virtual bool SaveJustDescriptors(short id, std::vector<cRZAutoRefCount<cITSSlotDescriptor> >& descriptors) = 0;
    virtual void Loader11();
    virtual void Loader12();
    virtual void Loader13();
};

class cTSSlotLoader : public cITSSlotLoader, public cIGZPersistResource {
public:
    cTSSlotLoader();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool LoadJustDescriptors(short id);
    virtual bool SaveJustDescriptors(short id, std::vector<cRZAutoRefCount<cITSSlotDescriptor> >& descriptors);
    virtual ~cTSSlotLoader();

    uint32 mRefCount;                                              // guess
    cGZPersistResourceKey mKey;                                    // guess
    cRZAutoRefCount<cITSObjectFileRefs> mRefs;                     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown20;                       // guess
    uint32 mUnknown24;                                             // guess
    std::vector<cRZAutoRefCount<cITSSlotDescriptor> > mDescriptors;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSSlotLoader::cTSSlotLoader() : mRefCount(0) {}

cTSSlotLoader::~cTSSlotLoader() {}

bool cTSSlotLoader::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0xe4fda3d4 || id == 0xfba4da51) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSlotLoader::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSSlotLoader::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x47));
    stream.WriteUint32(0x534c4f54);
    stream.WriteUint32(0x47);
    stream.WriteUint32(0);
    uint32 count = mDescriptors.size();
    stream.WriteUint32(count);
    for (uint32 i = 0; i < count; i++) mDescriptors[i]->Write(stream);
    return !stream.GetError();
}

bool cTSSlotLoader::LoadJustDescriptors(short id) {
    return !GetStateRegistry()->LoadDescriptors(this, mRefs, id, 0);
}

bool cTSSlotLoader::SaveJustDescriptors(short id, std::vector<cRZAutoRefCount<cITSSlotDescriptor> >& descriptors) {
    mDescriptors = descriptors;
    cITSStateRegistryOwner* registry = GetStateRegistry();
    if (registry->SaveDescriptors(this, mRefs, id)) return false;
    cGZPersistResourceKey key(0xfba4da52, mRefs->GetGroup(), id);
    registry->GetSaveSegment()->DeleteRecord(key);
    return true;
}
