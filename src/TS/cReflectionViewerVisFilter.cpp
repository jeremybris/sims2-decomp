#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

struct cViewerMask {  // guess
    uint32 mMask;
    uint32 mUnknown;
};

class cIViewerSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
    virtual void Source10();
    virtual void Source11();
    virtual void Source12();
    virtual void Source13();
    virtual void Source14();
    virtual void Source15();
    virtual void Source16();
    virtual void Source17();
    virtual void Source18();
    virtual void Source19();
    virtual void Source20();
    virtual void Source21();
    virtual void Source22();
    virtual void Source23();
    virtual void Source24();
    virtual void Source25();
    virtual void Source26();
    virtual void Source27();
    virtual void Source28();
    virtual void Source29();
    virtual void Source30();
    virtual void Source31();
    virtual void Source32();
    virtual void Source33();
    virtual void Source34();
    virtual void Source35();
    virtual void Source36();
    virtual void Source37();
    virtual void Source38();
    virtual void Source39();
    virtual void Source40();
    virtual void Source41();
    virtual void Source42();
    virtual void Source43();
    virtual void Source44();
    virtual void Source45();
    virtual void Source46();
    virtual void Source47();
    virtual void Source48();
    virtual void Source49();
    virtual void Source50();
    virtual void Source51();
    virtual void Source52();
    virtual void Source53();
    virtual void Source54();
    virtual void Source55();
    virtual void Source56();
    virtual void Source57();
    virtual void Source58();
    virtual void Source59();
    virtual void Source60();
    virtual void Source61();
    virtual void Source62();
    virtual void Source63();
    virtual void Source64();
    virtual void Source65();
    virtual void Source66();
    virtual void Source67();
    virtual void Source68();
    virtual void Source69();
    virtual void Source70();
    virtual void Source71();
    virtual void Source72();
    virtual void Source73();
    virtual void Source74();
    virtual void Source75();
    virtual void Source76();
    virtual void Source77();
    virtual void Source78();
    virtual void Source79();
    virtual void Source80();
    virtual void Source81();
    virtual void Source82();
    virtual void Source83();
    virtual void Source84();
    virtual void Source85();
    virtual cViewerMask GetViewerMask();  // guess
};

class cISceneObject {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Object03();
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

class cReflectionViewerVisibilityQueryFilter : public cRZUnknown, public cIVisibilityQueryFilter {
public:
    cReflectionViewerVisibilityQueryFilter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsVisible(cISceneObject* object, uint32 unknown);

    virtual ~cReflectionViewerVisibilityQueryFilter();

    uint32 mViewerMask;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cReflectionViewerVisibilityQueryFilter::cReflectionViewerVisibilityQueryFilter() {}

cReflectionViewerVisibilityQueryFilter::~cReflectionViewerVisibilityQueryFilter() {}

bool cReflectionViewerVisibilityQueryFilter::IsVisible(cISceneObject* object, uint32 unknown) {
    if (object->GetFlags() & 0x7440100)
        return false;
    cRZAutoRefCount<cIViewerSource> source;
    if (object->QueryInterface(0x1c585e30, reinterpret_cast<void**>(source.AsPPObj()))) {
        cViewerMask mask = source->GetViewerMask();
        if (mViewerMask & mask.mMask)
            return false;
    }
    return true;
}
