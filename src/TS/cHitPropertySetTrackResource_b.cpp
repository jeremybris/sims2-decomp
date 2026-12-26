// cHitPropertySetTrackResource::QueryInterface: built with frame pointers, unlike the destructor.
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
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
};

bool cHitPropertySetTrackResource::QueryInterface(uint32 id, void** out) {
    if (id == 0x3b93c5e7 || id == 0x456b8f1d) {
        *out = static_cast<cIHitResource*>(this);
        cHitPropertySetTrackResource::AddRef();
        return true;
    }
    return cGZPropertySetT<cHitPropertyTraits>::QueryInterface(id, out);
}
