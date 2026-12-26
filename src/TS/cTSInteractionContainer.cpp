// cTSInteractionContainer: a list of interactions that can be sorted by priority.
#include <algorithm>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSInteraction : public cIGZUnknown {
public:
    virtual void InteractionUnknown03();
    virtual void InteractionUnknown04();
    virtual void InteractionUnknown05();
    virtual void InteractionUnknown06();
    virtual void InteractionUnknown07();
    virtual void InteractionUnknown08();
    virtual void InteractionUnknown09();
    virtual void InteractionUnknown10();
    virtual void InteractionUnknown11();
    virtual void InteractionUnknown12();
    virtual void InteractionUnknown13();
    virtual void InteractionUnknown14();
    virtual void InteractionUnknown15();
    virtual void InteractionUnknown16();
    virtual void InteractionUnknown17();
    virtual void InteractionUnknown18();
    virtual void InteractionUnknown19();
    virtual void InteractionUnknown20();
    virtual void InteractionUnknown21();
    virtual long GetPriority();  // guess
    virtual void InteractionUnknown23();
    virtual void InteractionUnknown24();
    virtual void InteractionUnknown25();
    virtual void InteractionUnknown26();
    virtual void InteractionUnknown27();
    virtual void InteractionUnknown28();
    virtual void InteractionUnknown29();
    virtual void InteractionUnknown30();
    virtual void InteractionUnknown31();
    virtual void InteractionUnknown32();
    virtual void InteractionUnknown33();
    virtual void InteractionUnknown34();
    virtual void InteractionUnknown35();
    virtual void InteractionUnknown36();
    virtual void InteractionUnknown37();
    virtual void InteractionUnknown38();
    virtual void InteractionUnknown39();
    virtual void InteractionUnknown40();
    virtual void InteractionUnknown41();
    virtual void InteractionUnknown42();
    virtual void InteractionUnknown43();
    virtual void InteractionUnknown44();
    virtual void InteractionUnknown45();
    virtual void InteractionUnknown46();
    virtual void InteractionUnknown47();
    virtual void InteractionUnknown48();
    virtual void InteractionUnknown49();
    virtual void InteractionUnknown50();
    virtual void InteractionUnknown51();
    virtual void InteractionUnknown52();
    virtual void InteractionUnknown53();
    virtual void InteractionUnknown54();
    virtual void InteractionUnknown55();
    virtual void InteractionUnknown56();
    virtual void InteractionUnknown57();
    virtual void InteractionUnknown58();
    virtual void InteractionUnknown59();
    virtual void InteractionUnknown60();
    virtual void InteractionUnknown61();
    virtual void InteractionUnknown62();
    virtual void InteractionUnknown63();
    virtual void InteractionUnknown64();
    virtual void InteractionUnknown65();
    virtual void InteractionUnknown66();
    virtual void InteractionUnknown67();
    virtual void InteractionUnknown68();
    virtual void InteractionUnknown69();
    virtual void InteractionUnknown70();
    virtual void InteractionUnknown71();
    virtual void InteractionUnknown72();
    virtual void InteractionUnknown73();
    virtual void InteractionUnknown74();
    virtual void InteractionUnknown75();
    virtual short GetUIPriority();  // guess
};

class cTSInteractionRef {  // guess
public:
    cTSInteractionRef(cITSInteraction* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cTSInteractionRef(const cTSInteractionRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSInteractionRef() {
        if (mPtr) mPtr->Release();
    }
    cTSInteractionRef& operator=(const cTSInteractionRef& other) {
        cITSInteraction* ptr = other.mPtr;
        if (mPtr != ptr) {
            cITSInteraction* old = mPtr;
            if (ptr) ptr->AddRef();
            mPtr = ptr;
            if (old) old->Release();
        }
        return *this;
    }
    cITSInteraction* operator->() const { return mPtr; }
    operator cITSInteraction*() const { return mPtr; }

    cITSInteraction* mPtr;
};

struct cInteractionSortPriority {
    bool operator()(const cTSInteractionRef& a, const cTSInteractionRef& b) const {
        return a && b && a->GetPriority() > b->GetPriority();
    }
};

struct cInteractionSortUIPriority {
    bool operator()(const cTSInteractionRef& a, const cTSInteractionRef& b) const {
        return a && b && a->GetUIPriority() > b->GetUIPriority();
    }
};

class cITSInteractionContainer : public cIGZUnknown {
public:
    enum tSortType { kSortUIPriority, kSortPriority };  // guess

    virtual void Add(cITSInteraction* interaction) = 0;
    virtual cITSInteraction* Interaction(long index) = 0;
    virtual long NumInteractions() = 0;
    virtual void SortInteractions(tSortType type) = 0;
};

class cTSInteractionContainer : public cITSInteractionContainer {
public:
    cTSInteractionContainer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Add(cITSInteraction* interaction);
    virtual cITSInteraction* Interaction(long index);
    virtual long NumInteractions();
    virtual void SortInteractions(tSortType type);
    virtual ~cTSInteractionContainer() {}

    uint32 mRefCount;                             // guess
    std::vector<cTSInteractionRef> mInteractions;  // guess
};

cTSInteractionContainer::cTSInteractionContainer() : mRefCount(0) {}  // guess

bool cTSInteractionContainer::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xdacfb8d5:
            *out = static_cast<cITSInteractionContainer*>(this);
            AddRef();
            return true;
    }
    return false;
}

void cTSInteractionContainer::Add(cITSInteraction* interaction) {
    cTSInteractionRef ref(interaction);
    mInteractions.push_back(ref);
}

cITSInteraction* cTSInteractionContainer::Interaction(long index) {
    return mInteractions[index];
}

void cTSInteractionContainer::SortInteractions(tSortType type) {
    switch (type) {
        case kSortUIPriority:
            std::stable_sort(mInteractions.begin(), mInteractions.end(), cInteractionSortUIPriority());
            break;
        case kSortPriority:
            std::stable_sort(mInteractions.begin(), mInteractions.end(), cInteractionSortPriority());
            break;
    }
}
