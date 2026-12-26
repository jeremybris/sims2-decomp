#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

struct cTSPackedTile {  // guess
    cTSPackedTile() {}
    cTSPackedTile& operator=(const cTSPackedTile& other) {
        mX = other.mX;
        mY = other.mY;
        mLevel = other.mLevel;
        return *this;
    }
    signed char mX;      // guess
    signed char mY;      // guess
    signed char mLevel;  // guess
};

struct CTilePt : public cTSPackedTile {
    bool operator==(const CTilePt& other) const;
};

struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    uint32 mX;      // guess
    uint32 mY;      // guess
    uint32 mLevel;  // guess
};

cTSTileLocation PackedToTile(const cTSPackedTile& tile);  // guess

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11(); virtual void Object12(); virtual void Object13(); virtual void Object14();
    virtual void Object15(); virtual void Object16(); virtual void Object17(); virtual void Object18();
    virtual void Object19(); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41(); virtual void Object42();
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual void Object47(); virtual void Object48(); virtual void Object49(); virtual void Object50();
    virtual void Object51(); virtual void Object52(); virtual void Object53(); virtual void Object54();
    virtual void Object55(); virtual void Object56(); virtual void Object57(); virtual void Object58();
    virtual void Object59(); virtual void Object60(); virtual void Object61(); virtual void Object62();
    virtual void Object63(); virtual void Object64(); virtual void Object65();
    virtual int GetContainedCount();              // guess
    virtual void Object67(); virtual void Object68();
    virtual cITSObject* GetContained(int index);  // guess
    virtual void Object70();
    virtual cITSObject* GetContainer();           // guess
    virtual void Object72();
    virtual short GetContainerType();             // guess
    virtual short GetContainerSlot();             // guess
    virtual void Object75(); virtual void Object76(); virtual void Object77(); virtual void Object78();
    virtual void Object79(); virtual void Object80(); virtual void Object81(); virtual void Object82();
    virtual void Object83(); virtual void Object84(); virtual void Object85(); virtual void Object86();
    virtual void Object87(); virtual void Object88(); virtual void Object89(); virtual void Object90();
    virtual void Object91(); virtual void Object92(); virtual void Object93(); virtual void Object94();
    virtual void Object95(); virtual void Object96(); virtual void Object97(); virtual void Object98();
    virtual void Object99(); virtual void Object100();
    virtual CTilePt GetTilePt();                  // guess
};

cITSObject* FirstObjectAt(const cTSTileLocation& tile, int flags);                      // guess
cITSObject* NextObjectAt(const cTSTileLocation& tile, cITSObject* after, int flags);    // guess
cITSObject* NextTopObjectAt(const cTSTileLocation& tile, cITSObject* after, int flags);  // guess

// Owning pointer with copy support.
template <class T>
class cObjectRef : public cRZAutoRefCount<T> {  // guess
public:
    cObjectRef() {}
    cObjectRef(T* p) {
        this->mPtr = p;
        p->AddRef();
    }
    using cRZAutoRefCount<T>::operator=;
    cObjectRef& operator=(const cRZAutoRefCount<T>& other) {
        if (&other != this) cRZAutoRefCount<T>::operator=(other.mPtr);
        return *this;
    }
};

class cIEdithObjectIterator : public cIGZUnknown {
public:
    virtual bool Init(const cIEdithObjectIterator& other) = 0;
    virtual bool Init(const CTilePt* tile) = 0;
    virtual bool Init(cITSObject* object) = 0;
    virtual bool operator==(const cIEdithObjectIterator& other) const = 0;
    virtual cIEdithObjectIterator& operator++() = 0;
    virtual bool finished() const = 0;
    virtual void Iterator09() = 0;
    virtual cITSObject* Root() const = 0;
    virtual cITSObject* Current() const = 0;
    virtual CTilePt* GetCTilePt() const = 0;
};

class cEdithObjectIterator : public cIEdithObjectIterator {
public:
    cEdithObjectIterator();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(const cIEdithObjectIterator& other);
    virtual bool Init(const CTilePt* tile);
    virtual bool Init(cITSObject* object);
    virtual bool operator==(const cIEdithObjectIterator& other) const;
    virtual cIEdithObjectIterator& operator++();
    virtual ~cEdithObjectIterator();

    uint32 mRefCount;                  // +0x04 // guess
    cObjectRef<cITSObject> mRoot;      // +0x08 // guess
    cObjectRef<cITSObject> mCurrent;   // +0x0c // guess
    CTilePt mTile;                     // +0x10 // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithObjectIterator::cEdithObjectIterator() {}

bool cEdithObjectIterator::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xdb6c6a05:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cEdithObjectIterator::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cEdithObjectIterator::Init(const cIEdithObjectIterator& other) {
    mCurrent = mRoot = other.Root();
    mTile = *other.GetCTilePt();
    return true;
}

bool cEdithObjectIterator::Init(const CTilePt* tile) {
    mCurrent = mRoot = FirstObjectAt(PackedToTile(*tile), 0);
    mTile = *tile;
    return true;
}

bool cEdithObjectIterator::Init(cITSObject* object) {
    mCurrent = mRoot = object;
    if (mCurrent) mTile = mCurrent->GetTilePt();
    return true;
}

bool cEdithObjectIterator::operator==(const cIEdithObjectIterator& other) const {
    if (other.Current() == mCurrent) {
        if (!mCurrent) return true;
        if (other.Root() == mRoot && *other.GetCTilePt() == mTile) return true;
    }
    return false;
}

// Not matching yet
cIEdithObjectIterator& cEdithObjectIterator::operator++() {
    if (mCurrent) {
        cObjectRef<cITSObject> object(mCurrent);
        int index = 0;
        mCurrent = mCurrent->GetContainerType() == 0 ? NextObjectAt(PackedToTile(mTile), object, 0) : 0;
        while (!mCurrent && object) {
            int count = object->GetContainedCount();
            for (; index < count; index++) {
                mCurrent = object->GetContained(index);
                if (mCurrent) break;
            }
            if (mCurrent) break;
            if (object == mRoot) break;
            if (object->GetContainerType() == 0) {
                index = 0;
                object = NextTopObjectAt(PackedToTile(mTile), object, 0);
            } else {
                index = object->GetContainerSlot() + 1;
                object = object->GetContainer();
            }
        }
    }
    return *this;
}
