#include <utility>
#include <vector>
#include "IGZUnknown.h"

class cIEdithObjectAggregate : public cIGZUnknown {
public:
    virtual void AggUnknown0c();  // guess
    virtual void AggUnknown10();  // guess
    virtual void AggUnknown14();  // guess
    virtual void AggUnknown18();  // guess
    virtual bool AggUnknown1c(void* ref);  // guess
    virtual bool AggUnknown20(void* ref);  // guess
    virtual void AggUnknown24();  // guess
    virtual void AggUnknown28();  // guess
    virtual void AggUnknown2c();  // guess
    virtual void AggUnknown30(uint32 value);  // guess
    virtual void AggUnknown34();  // guess
    virtual void AggUnknown38(uint32 value);  // guess
    virtual bool AggUnknown3c(void* elem, void* node, int& code);  // guess
    virtual void AggUnknown40(void* elem, void* node);  // guess
    virtual void AggUnknown44();  // guess
    virtual void AggUnknown48(uint32 value);  // guess
    virtual void AggUnknown4c(uint32 value);  // guess
};

class cAggregatePtr {  // guess
public:
    cAggregatePtr(cIEdithObjectAggregate* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cAggregatePtr(const cAggregatePtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAggregatePtr() {
        if (mPtr) mPtr->Release();
    }
    cAggregatePtr& operator=(const cAggregatePtr& other) {
        cIEdithObjectAggregate* p = other.mPtr;
        if (p != mPtr) {
            cIEdithObjectAggregate* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    cIEdithObjectAggregate* operator->() const { return mPtr; }
    operator cIEdithObjectAggregate*() const { return mPtr; }

    cIEdithObjectAggregate* mPtr;
};

class cIGZUnknownEnumerator : public cIGZUnknown {
public:
    virtual void Enumerate(cIEdithObjectAggregate* item, cIGZUnknown* context, uint32 data);  // guess
};

class cITSTreeSim : public cIGZUnknown {};

class cRZUnknown : public cIGZUnknown {
public:
    uint32 mnRefCount;
};

class cITSRoomItem {  // guess
public:
    virtual void Item00(); virtual void Item01(); virtual void Item02(); virtual void Item03();
    virtual void Item04(); virtual void Item05(); virtual void Item06(); virtual void Item07();
    virtual void Item08(); virtual void Item09(); virtual void Item10(); virtual void Item11();
    virtual void Item12(); virtual void Item13(); virtual void Item14(); virtual void Item15();
    virtual void Item16(); virtual void Item17(); virtual void Item18(); virtual void Item19();
    virtual void Item20(); virtual void Item21(); virtual void Item22();
    virtual void Method023(bool value);  // guess
};

class cITSRoomUser {  // guess
public:
    virtual void User00(); virtual void User01(); virtual void User02(); virtual void User03();
    virtual void User04(); virtual void User05(); virtual void User06(); virtual void User07();
    virtual void User08(); virtual void User09(); virtual void User10(); virtual void User11();
    virtual void User12(); virtual void User13(); virtual void User14(); virtual void User15();
    virtual void User16(); virtual void User17(); virtual void User18();
    virtual void Method019(bool value);  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void TreeSimUnknown03();
    virtual void TreeSimUnknown04();
    virtual void TreeSimUnknown05();
    virtual void TreeSimUnknown06();
    virtual void TreeSimUnknown07();
    virtual void TreeSimUnknown08();
    virtual void TreeSimUnknown09();
    virtual void TreeSimUnknown10();
    virtual void TreeSimUnknown11();
    virtual void TreeSimUnknown12();
    virtual int Tree13(cITSRoomItem* item, int value);  // guess
    virtual void TreeSimUnknown14();
    virtual void TreeSimUnknown15();
    virtual void TreeSimUnknown16();
    virtual void TreeSimUnknown17();
    virtual void TreeSimUnknown18();
    virtual void TreeSimUnknown19();
    virtual void TreeSimUnknown20();
    virtual void TreeSimUnknown21();
    virtual void TreeSimUnknown22();
    virtual void TreeSimUnknown23();
    virtual void TreeSimUnknown24();
    virtual void TreeSimUnknown25();
    virtual void TreeSimUnknown26();
    virtual void TreeSimUnknown27();
    virtual void TreeSimUnknown28();
    virtual void TreeSimUnknown29();
    virtual void TreeSimUnknown30();
    virtual void TreeSimUnknown31();
    virtual void TreeSimUnknown32();
    virtual void TreeSimUnknown33();
    virtual void TreeSimUnknown34();
    virtual void TreeSimUnknown35();
    virtual void TreeSimUnknown36();
    virtual void Shutdown();  // guess
    virtual bool AggregateOnTryElement(void* elem, void* node, int& code);  // guess
    virtual void AggregateOnPostTryElement(void* elem, void* node);  // guess
    virtual void AggregateOnUnknown40();  // guess
    virtual void AggregateOnUnknown41();  // guess
    virtual void AggregateOnUnknown42();  // guess
    virtual bool AggregateOnUnknown43(void* ref);  // guess
    virtual void AggregateOnUnknown44();  // guess
    virtual bool AggregateOnUnknown45(void* ref);  // guess
    virtual void AggregateOnUnknown46(uint32 value);  // guess
    virtual void AggregateOnUnknown47();  // guess
    virtual void AggregateOnUnknown48(uint32 value);  // guess
    virtual void AggregateOnUnknown49(uint32 value);  // guess

    char mUnknown0C[0x70 - 0x0c];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void EdithObjectUnknown03();
    virtual bool AggregateAdd(uint32 id, cIEdithObjectAggregate* aggregate) = 0;
    virtual bool AggregateFind(uint32 id, uint32 iid, void** out) = 0;
    virtual bool AggregateFindFirst(uint32 iid, void** out) = 0;
    virtual bool AggregateRemove(uint32 id) = 0;
    virtual bool AggregateRemove(cIEdithObjectAggregate* aggregate) = 0;
    virtual bool AggregateEnum(cIGZUnknownEnumerator& enumerator, cIGZUnknown* context, uint32 data) = 0;
    virtual bool AggregateGetVector(std::vector<cAggregatePtr>& out) = 0;
    virtual void AggregateOnUnknownEd11(uint32 value);  // guess
    virtual void AggregateOnUnknownEd12();  // guess
    virtual void AggregateOnUnknownEd13();  // guess
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    typedef std::vector<std::pair<uint32, cAggregatePtr> > AggregateList;

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void Shutdown();  // guess
    virtual bool AggregateOnTryElement(void* elem, void* node, int& code);  // guess
    virtual void AggregateOnPostTryElement(void* elem, void* node);  // guess
    virtual void AggregateOnUnknown40();  // guess
    virtual void AggregateOnUnknown41();  // guess
    virtual void AggregateOnUnknown42();  // guess
    virtual bool AggregateOnUnknown43(void* ref);  // guess
    virtual void AggregateOnUnknown44();  // guess
    virtual bool AggregateOnUnknown45(void* ref);  // guess
    virtual void AggregateOnUnknown46(uint32 value);  // guess
    virtual void AggregateOnUnknown47();  // guess
    virtual void AggregateOnUnknown48(uint32 value);  // guess
    virtual void AggregateOnUnknown49(uint32 value);  // guess

    virtual bool AggregateAdd(uint32 id, cIEdithObjectAggregate* aggregate);
    virtual bool AggregateFind(uint32 id, uint32 iid, void** out);
    virtual bool AggregateFindFirst(uint32 iid, void** out);
    virtual bool AggregateRemove(uint32 id);
    virtual bool AggregateRemove(cIEdithObjectAggregate* aggregate);
    virtual bool AggregateEnum(cIGZUnknownEnumerator& enumerator, cIGZUnknown* context, uint32 data);
    virtual bool AggregateGetVector(std::vector<cAggregatePtr>& out);
    virtual void AggregateOnUnknownEd11(uint32 value);  // guess
    virtual void AggregateOnUnknownEd12();  // guess
    virtual void AggregateOnUnknownEd13();  // guess

    int BaseRoom577810(cITSRoomItem* a, cITSRoomUser* b);  // guess

    AggregateList mAggregates;
};

bool cEdithObject::QueryInterface(uint32 id, void** out) {
    if (id != 0x9b25d760) return cTSTreeSim::QueryInterface(id, out);
    *out = static_cast<cIEdithObject*>(this);
    AddRef();
    return true;
}

void cEdithObject::Shutdown() {
    mAggregates.clear();
    cTSTreeSim::Shutdown();
}

bool cEdithObject::AggregateOnTryElement(void* elem, void* node, int& code) {
    bool handled = false;
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        handled |= it->second->AggUnknown3c(elem, node, code);
    }
    return handled;
}

void cEdithObject::AggregateOnPostTryElement(void* elem, void* node) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown40(elem, node);
    }
}

void cEdithObject::AggregateOnUnknown40() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown44();
    }
}

void cEdithObject::AggregateOnUnknown41() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown14();
    }
}

void cEdithObject::AggregateOnUnknown42() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown18();
    }
}

bool cEdithObject::AggregateOnUnknown43(void* ref) {
    bool handled = false;
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        handled |= it->second->AggUnknown20(ref);
    }
    return handled;
}

void cEdithObject::AggregateOnUnknown44() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown2c();
    }
}

bool cEdithObject::AggregateOnUnknown45(void* ref) {
    bool handled = false;
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        handled |= it->second->AggUnknown1c(ref);
    }
    return handled;
}

void cEdithObject::AggregateOnUnknown46(uint32 value) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown30(value);
    }
}

void cEdithObject::AggregateOnUnknown47() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown34();
    }
}

void cEdithObject::AggregateOnUnknown48(uint32 value) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown48(value);
    }
}

void cEdithObject::AggregateOnUnknown49(uint32 value) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown4c(value);
    }
}

bool cEdithObject::AggregateAdd(uint32 id, cIEdithObjectAggregate* aggregate) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        if (it->first == id) return false;
    }
    mAggregates.push_back(std::pair<uint32, cAggregatePtr>(id, aggregate));
    return true;
}

bool cEdithObject::AggregateFind(uint32 id, uint32 iid, void** out) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        if (it->first == id) return it->second->QueryInterface(iid, out);
    }
    return false;
}

bool cEdithObject::AggregateFindFirst(uint32 iid, void** out) {
    for (AggregateList::iterator it = mAggregates.begin(), end = mAggregates.end(); it != end; ++it) {
        if (it->second->QueryInterface(iid, out)) return true;
    }
    return false;
}

bool cEdithObject::AggregateRemove(cIEdithObjectAggregate* aggregate) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        if (it->second == aggregate) {
            mAggregates.erase(it);
            return true;
        }
    }
    return false;
}

bool cEdithObject::AggregateRemove(uint32 id) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        if (it->first == id) {
            mAggregates.erase(it);
            return true;
        }
    }
    return false;
}

bool cEdithObject::AggregateEnum(cIGZUnknownEnumerator& enumerator, cIGZUnknown* context, uint32 data) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        enumerator.Enumerate(it->second, context, data);
    }
    return true;
}

bool cEdithObject::AggregateGetVector(std::vector<cAggregatePtr>& out) {
    AggregateList::iterator it = mAggregates.begin();
    out.reserve(mAggregates.size());
    for (; it != mAggregates.end(); ++it) {
        out.push_back(it->second);
    }
    return true;
}

void cEdithObject::AggregateOnUnknownEd11(uint32 value) {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown38(value);
    }
}

void cEdithObject::AggregateOnUnknownEd12() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown24();
    }
}

void cEdithObject::AggregateOnUnknownEd13() {
    for (AggregateList::iterator it = mAggregates.begin(); it != mAggregates.end(); ++it) {
        it->second->AggUnknown28();
    }
}

int cEdithObject::BaseRoom577810(cITSRoomItem* a, cITSRoomUser* b) {
    if (a) a->Method023(false);
    if (b) b->Method019(false);
    return Tree13(a, 0);
}
