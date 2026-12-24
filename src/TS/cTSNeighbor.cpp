#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    uint32 a, b, c, d;
    bool operator!=(const cGZPersistResourceKey& o) const { return a != o.a || b != o.b || c != o.c || d != o.d; }
};

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSNeighbor : public cIGZSerializable {
public:
    virtual void NeighborUnknown06();
    virtual void NeighborUnknown07();
    virtual void NeighborUnknown08();
    virtual void NeighborUnknown09();
    virtual void NeighborUnknown10();
    virtual void NeighborUnknown11();
    virtual void NeighborUnknown12();
    virtual void NeighborUnknown13();
    virtual void NeighborUnknown14();
    virtual void NeighborUnknown15();
    virtual void NeighborUnknown16();
    virtual void NeighborUnknown17();
    virtual void NeighborUnknown18();
    virtual void NeighborUnknown19();
    virtual void NeighborUnknown20();
    virtual void NeighborUnknown21();
    virtual void NeighborUnknown22();
    virtual void NeighborUnknown23();
    virtual void NeighborUnknown24();
    virtual void NeighborUnknown25();
    virtual void NeighborUnknown26();
    virtual void NeighborUnknown27();
    virtual void NeighborUnknown28();
    virtual void NeighborUnknown29();
    virtual void NeighborUnknown30();
    virtual void NeighborUnknown31();
    virtual void NeighborUnknown32();
    virtual void NeighborUnknown33();
    virtual void NeighborUnknown34();
    virtual void NeighborUnknown35();
    virtual void NeighborUnknown36();
    virtual void NeighborUnknown37();
    virtual void NeighborUnknown38();
    virtual void NeighborUnknown39();
    virtual void NeighborUnknown40();
    virtual void NeighborUnknown41();
    virtual void NeighborUnknown42();
    virtual void NeighborUnknown43();
    virtual void NeighborUnknown44();
    virtual void NeighborUnknown45();
    virtual void NeighborUnknown46();
    virtual void NeighborUnknown47();
    virtual void NeighborUnknown48();
    virtual void NeighborUnknown49();
    virtual void NeighborUnknown50();
    virtual void NeighborUnknown51();
    virtual void NeighborUnknown52();
    virtual void NeighborUnknown53();
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount() const;
};

class cTSNeighbor : public cITSNeighbor, public cIGZPersistResource {
public:
    virtual bool SetKey(const cGZPersistResourceKey& key);

    char mUnknown08[0x19];
    bool mChanged;
    char mUnknown22[0x1da];
    cGZPersistResourceKey mKey;
};

bool cTSNeighbor::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    if (mKey != key) mChanged = true;
    return true;
}
