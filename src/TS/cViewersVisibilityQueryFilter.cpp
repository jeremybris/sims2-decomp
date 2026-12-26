#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cISceneObject {  // guess
public:
    virtual void Object00(); virtual void Object01(); virtual void Object02(); virtual void Object03();
    virtual void Object04(); virtual void Object05(); virtual void Object06(); virtual void Object07();
    virtual void Object08(); virtual void Object09(); virtual void Object10(); virtual void Object11();
    virtual void Object12(); virtual void Object13(); virtual void Object14(); virtual void Object15();
    virtual void Object16(); virtual void Object17(); virtual void Object18(); virtual void Object19();
    virtual void Object20(); virtual void Object21(); virtual void Object22(); virtual void Object23();
    virtual void Object24(); virtual void Object25(); virtual void Object26(); virtual void Object27();
    virtual void Object28(); virtual void Object29(); virtual void Object30(); virtual void Object31();
    virtual void Object32(); virtual void Object33(); virtual void Object34(); virtual void Object35();
    virtual void Object36(); virtual void Object37(); virtual void Object38(); virtual void Object39();
    virtual void Object40(); virtual void Object41(); virtual void Object42(); virtual void Object43();
    virtual void Object44(); virtual void Object45(); virtual void Object46(); virtual void Object47();
    virtual void Object48();
    virtual uint32 GetFlags();  // guess
};

class cIVisibilityQueryFilter : public cIGZUnknown {  // guess
public:
    virtual bool IsVisible(cISceneObject* object, uint32 unknown) = 0;  // guess
};

class cViewersVisibilityQueryFilter : public cRZUnknown, public cIVisibilityQueryFilter {
public:
    cViewersVisibilityQueryFilter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsVisible(cISceneObject* object, uint32 unknown);
    virtual ~cViewersVisibilityQueryFilter();
};

// guess: stands in for the constructor, so the vtables are emitted here
cViewersVisibilityQueryFilter::cViewersVisibilityQueryFilter() {}

cViewersVisibilityQueryFilter::~cViewersVisibilityQueryFilter() {}

bool cViewersVisibilityQueryFilter::IsVisible(cISceneObject* object, uint32 unknown) {
    return !(object->GetFlags() & 0x100);
}
