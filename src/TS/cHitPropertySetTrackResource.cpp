#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

template <class K, int A, int B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {};

typedef cKeyUint32TraitsT<unsigned long, -0x144ef323, 0x6bb22f3c> cHitPropertyTraits;  // guess

template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual void Set09();
    virtual void Set10();
    virtual void Set11();
    virtual void Set12();
    virtual ~cGZPropertySetT();

    char mData[0x14];  // guess
};

class cIGZPersistResource : public cIGZUnknown {};

class cIHitResource : public cIGZPersistResource {  // guess
public:
    char mKey[0x10];  // guess
};

class cHitPropertySetTrackResource : public cGZPropertySetT<cHitPropertyTraits>, public cIHitResource {
public:
    cHitPropertySetTrackResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cHitPropertySetTrackResource() {}
};

// guess: stands in for the constructor, so the vtables are emitted here
cHitPropertySetTrackResource::cHitPropertySetTrackResource() {}
