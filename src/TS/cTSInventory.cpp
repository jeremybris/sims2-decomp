#include <vector>
#include "IGZUnknown.h"

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool SetSint32(int value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool GetError();  // guess
};
class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSInventoryToken : public cIGZSerializable {
public:
    virtual long GetGUID();
    virtual void SetGUID(long guid);
    virtual unsigned short GetFlags();
    virtual void SetFlags(unsigned short flags);
    virtual void Token10();
    virtual void Token11();
    virtual void Token12();
    virtual void Token13();
    virtual void Token14();
    virtual unsigned short GetType();  // guess
    virtual void SetType(unsigned short type);  // guess
    virtual void Token17();
    virtual unsigned short GetKind();  // guess
    virtual void Token19();
    virtual void AddValue(unsigned short value);  // guess
    virtual short GetValue(int index);  // guess
    virtual void SetValue(int index, unsigned short value);  // guess
    virtual void Token23();
    virtual void Token24();
    virtual void Token25();
    virtual void Token26();
    virtual int GetNeighborGUID();  // guess
    virtual void Token28();
    virtual void CopyFrom(cITSInventoryToken* other);  // guess
};

class cITSInventoryTokenFilter {
public:
    virtual bool Matches(cITSInventoryToken* token) = 0;  // guess
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(const cAutoPtr& other) {
        operator=(other.mPtr);
        return *this;
    }
    cAutoPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTSItemList : public std::vector<cAutoPtr<cITSInventoryToken> > {  // guess
public:
    void Clear();
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cITSNeighborManager {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Unknown65();
    virtual void Unknown66();
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual void Unknown78();
    virtual void Unknown79();
    virtual void Unknown80();
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83();
    virtual void Unknown84();
    virtual void Unknown85();
    virtual void Unknown86();
    virtual void Unknown87();
    virtual void Unknown88();
    virtual void Unknown89();
    virtual void RemoveNeighbor(int guid, int ownerID, int flag);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

typedef cTSItemList::iterator tTokenIterator;

class cITSInventory : public cIGZSerializable {
public:
    virtual void SetTypeAndID(short type, short id) = 0;
    virtual short GetType() = 0;
    virtual short GetID() = 0;
    virtual void ClearSingularTokens(bool notify) = 0;
    virtual void ClearCountedTokens() = 0;
    virtual void SetDirtySingular(bool dirty) = 0;
    virtual void SetDirtyCounted(bool dirty) = 0;
    virtual bool IsDirtySingular() = 0;
    virtual bool IsDirtyCounted() = 0;
    virtual short AddSingularToken(long guid, unsigned short flags, unsigned short type) = 0;
    virtual short AddSingularToken(cITSInventoryToken* token) = 0;
    virtual int RemoveAllSingularTokenOfGUID(long guid, short flags, short mask, unsigned short type) = 0;
    virtual int RemoveAllSingularTokenOfGUID(long guid) = 0;
    virtual int RemoveAllMarkedSingularTokens() = 0;
    virtual bool RemoveSingularTokenAtIndex(short index) = 0;
    virtual tTokenIterator FindSingularTokenAtIndex(short index) = 0;
    virtual bool SwapUpSingularTokenAtIndex(short index) = 0;
    virtual bool SwapDownSingularTokenAtIndex(short index) = 0;
    virtual tTokenIterator FindNextSingularToken(short index, unsigned long flags, short mask, bool reverse,
                                                 unsigned short type) = 0;
    virtual tTokenIterator FindNextSingularTokenOfGUID(long guid, short index, short flags, short mask,
                                                       bool reverse, unsigned short type) = 0;
    virtual cITSInventoryToken* FindSingularToken(cITSInventoryTokenFilter& filter) = 0;
    virtual cITSInventoryToken* GetSingularTokenAtIndex(short index) = 0;
    virtual tTokenIterator SingularTokenBegin() = 0;
    virtual tTokenIterator SingularTokenEnd() = 0;
    virtual long SingularTokenCount(short flags, short mask, unsigned short type) = 0;
    virtual void Unknown31() = 0;
    virtual bool AddCountedToken(long guid, short category, short flags, short count) = 0;
    virtual bool AddCountedToken(cITSInventoryToken* token) = 0;
    virtual bool SubtractCountedToken(long guid, short category, short count) = 0;
    virtual bool RemoveCountedToken(long guid, short category) = 0;
    virtual bool RemoveCountedTokenAtIndex(short index) = 0;
    virtual tTokenIterator FindCountedToken(long guid, short category) = 0;
    virtual tTokenIterator FindNextCountedTokenOfCategory(long category, short index) = 0;
    virtual tTokenIterator FindCountedTokenAtIndex(short index) = 0;
    virtual bool SwapUpCountedTokenAtIndex(short index) = 0;
    virtual bool SwapDownCountedTokenAtIndex(short index) = 0;
    virtual tTokenIterator CountedTokenBegin() = 0;
    virtual tTokenIterator CountedTokenEnd() = 0;
    virtual void Unknown44() = 0;
    virtual void Unknown45() = 0;
    virtual void Unknown46() = 0;
    virtual void Unknown47() = 0;
    virtual void Unknown48() = 0;
    virtual bool CopyCountedToken(cITSInventory* source, short index) = 0;
};

struct MatchesGuid {
    long mGuid;
};
struct MarkedForDeletion {};
struct MatchesGuidAndFlags {
    long mGuid;
    short mFlags;
    short mMask;
    unsigned short mType;
};

class cTSInventory : public cITSInventory {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual void SetTypeAndID(short type, short id);
    virtual short GetType();
    virtual short GetID();
    virtual void ClearSingularTokens(bool notify);
    virtual void ClearCountedTokens();
    virtual void SetDirtySingular(bool dirty);
    virtual void SetDirtyCounted(bool dirty);
    virtual bool IsDirtySingular();
    virtual bool IsDirtyCounted();
    virtual short AddSingularToken(long guid, unsigned short flags, unsigned short type);
    virtual short AddSingularToken(cITSInventoryToken* token);
    virtual int RemoveAllSingularTokenOfGUID(long guid, short flags, short mask, unsigned short type);
    virtual int RemoveAllSingularTokenOfGUID(long guid);
    virtual int RemoveAllMarkedSingularTokens();
    virtual bool RemoveSingularTokenAtIndex(short index);
    virtual tTokenIterator FindSingularTokenAtIndex(short index);
    virtual bool SwapUpSingularTokenAtIndex(short index);
    virtual bool SwapDownSingularTokenAtIndex(short index);
    virtual tTokenIterator FindNextSingularToken(short index, unsigned long flags, short mask, bool reverse,
                                                 unsigned short type);
    virtual tTokenIterator FindNextSingularTokenOfGUID(long guid, short index, short flags, short mask,
                                                       bool reverse, unsigned short type);
    virtual cITSInventoryToken* FindSingularToken(cITSInventoryTokenFilter& filter);
    virtual cITSInventoryToken* GetSingularTokenAtIndex(short index);
    virtual tTokenIterator SingularTokenBegin();
    virtual tTokenIterator SingularTokenEnd();
    virtual long SingularTokenCount(short flags, short mask, unsigned short type);
    virtual void Unknown31();
    virtual bool AddCountedToken(long guid, short category, short flags, short count);
    virtual bool AddCountedToken(cITSInventoryToken* token);
    virtual bool SubtractCountedToken(long guid, short category, short count);
    virtual bool RemoveCountedToken(long guid, short category);
    virtual bool RemoveCountedTokenAtIndex(short index);
    virtual tTokenIterator FindCountedToken(long guid, short category);
    virtual tTokenIterator FindNextCountedTokenOfCategory(long category, short index);
    virtual tTokenIterator FindCountedTokenAtIndex(short index);
    virtual bool SwapUpCountedTokenAtIndex(short index);
    virtual bool SwapDownCountedTokenAtIndex(short index);
    virtual tTokenIterator CountedTokenBegin();
    virtual tTokenIterator CountedTokenEnd();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual bool CopyCountedToken(cITSInventory* source, short index);
    virtual ~cTSInventory();

    void HandleRemovalOfPersonalInventoryToken(const cITSInventoryToken* token);
    template <class T>
    int RemoveSingularTokensIf(T predicate);

    uint32 mRefCount;
    short mUnknown08;
    short mType;
    short mID;
    cAutoPtr<cIGZUnknown> mUnknown10;  // guess
    cTSItemList mSingularTokens;
    cTSItemList mCountedTokens;
    int mOwnerID;  // guess
};

static inline bool FlagsMatch(unsigned short flags, unsigned long wanted, short mask) {  // guess
    return !(flags & 4) && (short)(wanted & mask) == (short)(flags & mask);
}

bool cTSInventory::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xaba72b8:
    case 0xe4fda3d4:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSInventory::GetGZCLSID() {
    return 0xaba73af;
}

void cTSInventory::SetTypeAndID(short type, short id) {
    mType = type;
    mID = id;
}

bool cTSInventory::Write(cIGZOStream& stream) {
    stream.SetUint32(0xbe);
    stream.SetSint32(mCountedTokens.size());
    for (tTokenIterator it = mCountedTokens.begin(); it != mCountedTokens.end(); ++it) {
        (*it)->Write(stream);
    }
    stream.SetSint32(mSingularTokens.size());
    for (tTokenIterator jt = mSingularTokens.begin(); jt != mSingularTokens.end(); ++jt) {
        (*jt)->Write(stream);
    }
    return !stream.GetError();
}

void cTSInventory::HandleRemovalOfPersonalInventoryToken(const cITSInventoryToken* token) {
    cITSInventoryToken* item = const_cast<cITSInventoryToken*>(token);
    if (mOwnerID) {
        GetNeighborhoodSystem()->GetNeighborManager()->RemoveNeighbor(item->GetNeighborGUID(), mOwnerID, 0);
    }
}

void cTSInventory::ClearSingularTokens(bool notify) {
    if (mOwnerID && notify) {
        for (tTokenIterator it = mSingularTokens.begin(); it != mSingularTokens.end(); ++it) {
            cITSInventoryToken* token = *it;
            if (token && token->GetNeighborGUID()) HandleRemovalOfPersonalInventoryToken(token);
        }
    }
    mSingularTokens.Clear();
    SetDirtySingular(true);
}

void cTSInventory::ClearCountedTokens() {
    mCountedTokens.Clear();
    SetDirtyCounted(true);
}

short cTSInventory::AddSingularToken(cITSInventoryToken* token) {
    cAutoPtr<cITSInventoryToken> item(token);
    mSingularTokens.push_back(item);
    SetDirtySingular(true);
    return mSingularTokens.size() - 1;
}

short cTSInventory::AddSingularToken(long guid, unsigned short flags, unsigned short type) {
    if (mSingularTokens.size() >= 0x7fff) return -1;
    {
        cAutoPtr<cITSInventoryToken> token;
        GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, token.AsPPVoid());
        token->SetGUID(guid);
        token->SetFlags(flags);
        token->SetType(type);
        mSingularTokens.push_back(token);
        SetDirtySingular(true);
    }
    return mSingularTokens.size() - 1;
}

int cTSInventory::RemoveAllSingularTokenOfGUID(long guid, short flags, short mask, unsigned short type) {
    MatchesGuidAndFlags predicate = { guid, flags, mask, type };
    return RemoveSingularTokensIf(predicate);
}

int cTSInventory::RemoveAllMarkedSingularTokens() {
    return RemoveSingularTokensIf(MarkedForDeletion());
}

bool cTSInventory::RemoveSingularTokenAtIndex(short index) {
    if (index >= 0 && index < mSingularTokens.size()) {
        if (mOwnerID && mSingularTokens[index]) HandleRemovalOfPersonalInventoryToken(mSingularTokens[index]);
        mSingularTokens.erase(mSingularTokens.begin() + index);
        SetDirtySingular(true);
        return true;
    }
    return false;
}

tTokenIterator cTSInventory::FindSingularTokenAtIndex(short index) {
    if (index >= 0 && index < mSingularTokens.size()) return mSingularTokens.begin() + index;
    return mSingularTokens.end();
}

bool cTSInventory::SwapUpSingularTokenAtIndex(short index) {
    if (index == 0) return false;
    cAutoPtr<cITSInventoryToken> old = *FindSingularTokenAtIndex(index);
    cAutoPtr<cITSInventoryToken> copy;
    GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, copy.AsPPVoid());
    copy->CopyFrom(old);
    mSingularTokens.erase(mSingularTokens.begin() + index);
    mSingularTokens.insert(mSingularTokens.begin() + index - 1, copy);
    SetDirtySingular(true);
    return true;
}

bool cTSInventory::SwapDownSingularTokenAtIndex(short index) {
    if (index >= mSingularTokens.size() - 1) return false;
    cAutoPtr<cITSInventoryToken> old = *FindSingularTokenAtIndex(index);
    cAutoPtr<cITSInventoryToken> copy;
    GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, copy.AsPPVoid());
    copy->CopyFrom(old);
    mSingularTokens.erase(mSingularTokens.begin() + index);
    mSingularTokens.insert(mSingularTokens.begin() + index + 1, copy);
    SetDirtySingular(true);
    return true;
}

// Not matching yet.
tTokenIterator cTSInventory::FindNextSingularToken(short index, unsigned long flags, short mask, bool reverse,
                                                   unsigned short type) {
    tTokenIterator it;
    if (reverse) {
        --index;
        it = cTSInventory::FindSingularTokenAtIndex(index) - 1;
        while (it != mSingularTokens.begin() - 1) {
            unsigned short tokenFlags = (*it)->GetFlags();
            short tokenType = (*it)->GetType();
            if (FlagsMatch(tokenFlags, flags, mask) && tokenType == (short)type) break;
            --it;
        }
        if (it == mSingularTokens.begin() - 1) it = mSingularTokens.end();
    } else {
        it = cTSInventory::FindSingularTokenAtIndex(index < 0 ? 0 : index);
        while (it != mSingularTokens.end()) {
            unsigned short tokenFlags = (*it)->GetFlags();
            short tokenType = (*it)->GetType();
            if (FlagsMatch(tokenFlags, flags, mask) && tokenType == (short)type) break;
            ++it;
        }
    }
    return it;
}

// Not matching yet.
tTokenIterator cTSInventory::FindNextSingularTokenOfGUID(long guid, short index, short flags, short mask,
                                                         bool reverse, unsigned short type) {
    tTokenIterator it;
    if (reverse) {
        --index;
        cTSItemList::reverse_iterator rit(cTSInventory::FindSingularTokenAtIndex(index));
        while (rit != mSingularTokens.rend()) {
            long tokenGuid = (*rit)->GetGUID();
            unsigned short tokenFlags = (*rit)->GetFlags();
            bool matches = (tokenFlags & 4) ? false : (short)(flags & mask) == (short)(tokenFlags & mask);
            short tokenType = (*rit)->GetType();
            if (tokenGuid == guid && matches && tokenType == (short)type) break;
            ++rit;
        }
        it = rit == mSingularTokens.rend() ? mSingularTokens.end() : rit.base() - 1;
    } else {
        it = cTSInventory::FindSingularTokenAtIndex(index < 0 ? 0 : index);
        while (it != mSingularTokens.end()) {
            long tokenGuid = (*it)->GetGUID();
            unsigned short tokenFlags = (*it)->GetFlags();
            bool matches = (tokenFlags & 4) ? false : (short)(flags & mask) == (short)(tokenFlags & mask);
            short tokenType = (*it)->GetType();
            if (tokenGuid == guid && matches && tokenType == (short)type) break;
            ++it;
        }
    }
    return it;
}

cITSInventoryToken* cTSInventory::FindSingularToken(cITSInventoryTokenFilter& filter) {
    for (tTokenIterator it = mSingularTokens.begin(); it != mSingularTokens.end(); ++it) {
        cITSInventoryToken* token = *it;
        if (filter.Matches(token)) return token;
    }
    return 0;
}

cITSInventoryToken* cTSInventory::GetSingularTokenAtIndex(short index) {
    return 0 <= index && index < mSingularTokens.size()
               ? mSingularTokens[index]
               : NULL;
}

tTokenIterator cTSInventory::SingularTokenBegin() {
    return mSingularTokens.begin();
}

tTokenIterator cTSInventory::SingularTokenEnd() {
    return mSingularTokens.end();
}

long cTSInventory::SingularTokenCount(short flags, short mask, unsigned short type) {
    long count = 0;
    for (tTokenIterator it = mSingularTokens.begin(); it != mSingularTokens.end(); ++it) {
        cITSInventoryToken* token = *it;
        unsigned short tokenFlags = token->GetFlags();
        unsigned short tokenType = token->GetType();
        if (FlagsMatch(tokenFlags, flags, mask) && tokenType == type) ++count;
    }
    return count;
}

bool cTSInventory::AddCountedToken(cITSInventoryToken* token) {
    if (token->GetKind() != 2) return false;
    short count = token->GetValue(0);
    if (count <= 0) return false;
    short category = token->GetValue(1);
    tTokenIterator it;
    it = FindCountedToken(token->GetGUID(), category);
    if (it == mCountedTokens.end()) {
        mCountedTokens.push_back(cAutoPtr<cITSInventoryToken>(token));
    } else {
        int total = (*it)->GetValue(0) + count;
        (*it)->SetValue(0, total > 0x7fff ? 0x7fff : total);
    }
    SetDirtyCounted(true);
    return true;
}

// Not matching yet.
bool cTSInventory::AddCountedToken(long guid, short category, short flags, short count) {
    if (count <= 0) return false;
    tTokenIterator it;
    it = FindCountedToken(guid, category);
    if (it == mCountedTokens.end()) {
        cAutoPtr<cITSInventoryToken> token;
        GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, token.AsPPVoid());
        token->SetGUID(guid);
        token->SetFlags(flags);
        token->AddValue(count);
        token->AddValue(category);
        mCountedTokens.push_back(token);
    } else {
        int total = (*it)->GetValue(0) + count;
        (*it)->SetValue(0, total > 0x7fff ? 0x7fff : total);
    }
    SetDirtyCounted(true);
    return true;
}

bool cTSInventory::SubtractCountedToken(long guid, short category, short count) {
    if (count > 0) {
        tTokenIterator it;
        it = FindCountedToken(guid, category);
        if (it != mCountedTokens.end()) {
            unsigned short have = (*it)->GetValue(0);
            unsigned short left = (short)have - count <= 0 ? 0 : have - count;
            if (left == 0) {
                mCountedTokens.erase(it);
            } else {
                (*it)->SetValue(0, left);
            }
            SetDirtyCounted(true);
            return true;
        }
    }
    return false;
}

bool cTSInventory::RemoveCountedToken(long guid, short category) {
    tTokenIterator it = FindCountedToken(guid, category);
    if (it == mCountedTokens.end()) return false;
    mCountedTokens.erase(it);
    SetDirtyCounted(true);
    return true;
}

bool cTSInventory::RemoveCountedTokenAtIndex(short index) {
    if (index >= 0 && index < mCountedTokens.size()) {
        mCountedTokens.erase(mCountedTokens.begin() + index);
        SetDirtyCounted(true);
        return true;
    }
    return false;
}

tTokenIterator cTSInventory::FindCountedToken(long guid, short category) {
    for (tTokenIterator it = mCountedTokens.begin(); it != mCountedTokens.end(); ++it) {
        if ((*it)->GetGUID() == guid && (*it)->GetValue(1) == category) return it;
    }
    return mCountedTokens.end();
}

tTokenIterator cTSInventory::FindNextCountedTokenOfCategory(long category, short index) {
    tTokenIterator it = mCountedTokens.begin() + (index >= 0 ? index + 1 : 0);
    while (it != mCountedTokens.end()) {
        if ((*it)->GetValue(1) == category) break;
        ++it;
    }
    return it;
}

tTokenIterator cTSInventory::FindCountedTokenAtIndex(short index) {
    if (index >= 0 && index < mCountedTokens.size()) return mCountedTokens.begin() + index;
    return mCountedTokens.end();
}

bool cTSInventory::SwapUpCountedTokenAtIndex(short index) {
    if (index == 0) return false;
    cAutoPtr<cITSInventoryToken> old = *FindCountedTokenAtIndex(index);
    cAutoPtr<cITSInventoryToken> copy;
    GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, copy.AsPPVoid());
    copy->CopyFrom(old);
    mCountedTokens.erase(mCountedTokens.begin() + index);
    mCountedTokens.insert(mCountedTokens.begin() + index - 1, copy);
    SetDirtyCounted(true);
    return true;
}

bool cTSInventory::SwapDownCountedTokenAtIndex(short index) {
    if (index >= mCountedTokens.size() - 1) return false;
    cAutoPtr<cITSInventoryToken> old = *FindCountedTokenAtIndex(index);
    cAutoPtr<cITSInventoryToken> copy;
    GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, copy.AsPPVoid());
    copy->CopyFrom(old);
    mCountedTokens.erase(mCountedTokens.begin() + index);
    mCountedTokens.insert(mCountedTokens.begin() + index + 1, copy);
    SetDirtyCounted(true);
    return true;
}

tTokenIterator cTSInventory::CountedTokenBegin() {
    return mCountedTokens.begin();
}

tTokenIterator cTSInventory::CountedTokenEnd() {
    return mCountedTokens.end();
}

// Not matching yet.
bool cTSInventory::CopyCountedToken(cITSInventory* source, short index) {
    if (source) {
        tTokenIterator from = source->FindCountedTokenAtIndex(index);
        if (from != source->CountedTokenEnd()) {
            cAutoPtr<cITSInventoryToken> other = *from;
            if (!other) return false;
            unsigned short count = other->GetValue(0);
            if ((short)count <= 0) return true;
            short category = other->GetValue(1);
            tTokenIterator it;
            it = FindCountedToken(other->GetGUID(), category);
            if (it == mCountedTokens.end()) {
                cAutoPtr<cITSInventoryToken> token;
                GetResourceFactory()->CreateInstance(0x4aba86f3, 0x4aba86dd, token.AsPPVoid());
                token->SetGUID(other->GetGUID());
                token->SetFlags(other->GetFlags());
                token->SetType(other->GetType());
                token->AddValue(count);
                token->AddValue(category);
                mCountedTokens.push_back(token);
            } else {
                unsigned short have = (*it)->GetValue(0);
                int total = (short)count + (short)have;
                (*it)->SetValue(0, total > 0x7fff ? 0x7fff : total);
            }
            SetDirtyCounted(true);
            return true;
        }
    }
    return false;
}

cTSInventory::~cTSInventory() {
    mSingularTokens.Clear();
    mCountedTokens.Clear();
    mUnknown10 = 0;
}
