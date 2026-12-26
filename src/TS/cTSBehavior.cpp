// cTSBehavior: the behavior trees of one object, spread over global, semi-global and private files.
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and most method names here are inferred from behaviour and from the Mac version.

class cIEdithLanguage : public cIGZUnknown {};  // guess

class cITSObjectFileRef : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void File06();
    virtual void File07();
    virtual void File08();
    virtual void File09();
    virtual void File10();
    virtual uint32 GetGroup();  // guess
};

class cITSBehaviorNode : public cIGZUnknown {  // guess
public:
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual void Node06();
    virtual void Node07();
    virtual void Node08();
    virtual void Node09();
    virtual void Node10();
    virtual void Node11();
    virtual void Node12();
    virtual void Node13();
    virtual void Node14();
    virtual void Node15();
    virtual void Node16();
    virtual void Node17();
    virtual void Node18();
    virtual void SetBreak(bool value);  // guess
};

class cITSBehaviorTree : public cIGZUnknown {  // guess
public:
    virtual void Tree03();
    virtual void Tree04();
    virtual void Tree05();
    virtual void Tree06();
    virtual void Tree07();
    virtual void Tree08();
    virtual void Tree09();
    virtual void Tree10();
    virtual void Tree11();
    virtual void Tree12();
    virtual void Tree13();
    virtual void Tree14();
    virtual void Tree15();
    virtual void Tree16();
    virtual void Tree17();
    virtual void Tree18();
    virtual void Tree19();
    virtual short GetNodeCount();                 // guess
    virtual void Tree21();
    virtual cITSBehaviorNode* GetNode(int index);  // guess
};

struct cTSBreakpoint {  // guess
    cRZString mTreeName;
    long mTreeID;
    long mNode;
};

extern std::vector<cTSBreakpoint> gBreakpoints;  // guess

// Owning pointer with inline construction and assignment.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSBehavior : public cIGZUnknown {
public:
    virtual bool Init(long id, cIEdithLanguage* language, cITSObjectFileRef* globalFile,
                      cITSObjectFileRef* privateFile, cITSObjectFileRef* semiGlobalFile) = 0;  // guess
    virtual void RefreshBreakpoints() = 0;          // guess
    virtual bool RefreshBreakpoints(short id) = 0;  // guess
    virtual void SetGlobalFile(uint32 group, cITSObjectFileRef* file) = 0;      // guess
    virtual void SetSemiGlobalFile(uint32 group, cITSObjectFileRef* file) = 0;  // guess
    virtual void SetPrivateFile(uint32 group, cITSObjectFileRef* file) = 0;     // guess
    virtual void Behavior09() = 0;
    virtual void Behavior10() = 0;
    virtual void Behavior11() = 0;
    virtual uint32 GetGroupId(short id) = 0;          // guess
    virtual uint32 GetGroupIdByClass(short type) = 0;  // guess
    virtual void Behavior14() = 0;
    virtual void Behavior15() = 0;
    virtual void Behavior16() = 0;
    virtual cITSBehaviorTree* FindBehaviorTree(short id) = 0;  // guess
    virtual void Behavior18() = 0;
    virtual void Behavior19() = 0;
    virtual void Behavior20() = 0;
    virtual void Behavior21() = 0;
    virtual void GetTreeName(short id, cIGZString& name) = 0;  // guess
    virtual cITSBehaviorTree* GetBehaviorTree(short id) = 0;   // guess
    virtual void Behavior24() = 0;
    virtual void Behavior25() = 0;
    virtual void Behavior26() = 0;
    virtual void Behavior27() = 0;
    virtual void Behavior28() = 0;
    virtual void Behavior29() = 0;
    virtual void Behavior30() = 0;
    virtual void Behavior31() = 0;
    virtual void Behavior32() = 0;
    virtual void Behavior33() = 0;
    virtual void Behavior34() = 0;
    virtual void Behavior35() = 0;
    virtual void Behavior36() = 0;
    virtual void Behavior37() = 0;
    virtual void Behavior38() = 0;
    virtual void Behavior39() = 0;
    virtual void Behavior40() = 0;
    virtual void Behavior41() = 0;
    virtual void Behavior42() = 0;
    virtual void Behavior43() = 0;
    virtual void Behavior44() = 0;
    virtual void Behavior45() = 0;
    virtual void Behavior46() = 0;
    virtual void Behavior47() = 0;
    virtual void Behavior48() = 0;
    virtual void Behavior49() = 0;
};

class cTSBehavior : public cITSBehavior {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(long id, cIEdithLanguage* language, cITSObjectFileRef* globalFile,
                      cITSObjectFileRef* privateFile, cITSObjectFileRef* semiGlobalFile);
    virtual void RefreshBreakpoints();
    virtual bool RefreshBreakpoints(short id);
    virtual void SetGlobalFile(uint32 group, cITSObjectFileRef* file);
    virtual void SetSemiGlobalFile(uint32 group, cITSObjectFileRef* file);
    virtual void SetPrivateFile(uint32 group, cITSObjectFileRef* file);
    virtual uint32 GetGroupId(short id);
    virtual uint32 GetGroupIdByClass(short type);
    virtual ~cTSBehavior();

    static void RefreshFileBreakpoints(cTSBehavior* behavior, cITSObjectFileRef* file);  // guess

    uint32 mRefCount;                          // guess
    cRefHolder<cITSObjectFileRef> mGlobalFile;  // guess
    uint32 mGlobalGroup;                       // guess
    cRefHolder<cITSObjectFileRef> mSemiGlobalFile;  // guess
    uint32 mSemiGlobalGroup;                   // guess
    cRefHolder<cITSObjectFileRef> mPrivateFile;  // guess
    uint32 mPrivateGroup;                      // guess
    long mID;                                  // guess
    cRefHolder<cIEdithLanguage> mLanguage;     // guess
};

bool cTSBehavior::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7b269499:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSBehavior::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSBehavior::Init(long id, cIEdithLanguage* language, cITSObjectFileRef* globalFile,
                       cITSObjectFileRef* privateFile, cITSObjectFileRef* semiGlobalFile) {
    if (globalFile) SetGlobalFile(globalFile->GetGroup(), globalFile);
    if (semiGlobalFile) SetSemiGlobalFile(semiGlobalFile->GetGroup(), semiGlobalFile);
    if (privateFile) SetPrivateFile(privateFile->GetGroup(), privateFile);
    mID = id;
    mLanguage = language;
    RefreshBreakpoints();
    return true;
}

// Not matching yet
bool cTSBehavior::RefreshBreakpoints(short id) {
    cITSBehaviorTree* found = FindBehaviorTree(id);
    cRZString name;
    GetTreeName(id, name);
    if (found) {
        cITSBehaviorTree* tree = GetBehaviorTree(id);
        if (tree) {
            for (int i = 0; i < tree->GetNodeCount(); i++) {
                cRefHolder<cITSBehaviorNode> node = tree->GetNode(i);
                node->SetBreak(false);
            }
            bool removed = false;
            for (std::vector<cTSBreakpoint>::iterator it = gBreakpoints.begin(); it != gBreakpoints.end();) {
                if (it->mTreeName.CompareTo(name, false) == 0 && it->mTreeID == id) {
                    if (it->mNode >= 0 && it->mNode < tree->GetNodeCount()) {
                        tree->GetNode(it->mNode)->SetBreak(true);
                        ++it;
                    } else {
                        it = gBreakpoints.erase(it);
                        removed = true;
                    }
                } else {
                    ++it;
                }
            }
            return removed;
        }
    }
    return false;
}

void cTSBehavior::RefreshBreakpoints() {
    if (!gBreakpoints.empty()) {
        RefreshFileBreakpoints(this, mGlobalFile);
        RefreshFileBreakpoints(this, mPrivateFile);
        RefreshFileBreakpoints(this, mSemiGlobalFile);
    }
}

void cTSBehavior::SetGlobalFile(uint32 group, cITSObjectFileRef* file) {
    if (mGlobalFile != file) {
        mGlobalGroup = group;
        mGlobalFile = file;
    }
}

void cTSBehavior::SetSemiGlobalFile(uint32 group, cITSObjectFileRef* file) {
    if (mSemiGlobalFile != file) {
        mSemiGlobalFile = file;
        mSemiGlobalGroup = group;
    }
}

void cTSBehavior::SetPrivateFile(uint32 group, cITSObjectFileRef* file) {
    if (mPrivateFile != file) {
        mPrivateFile = file;
        mPrivateGroup = group;
    }
}

uint32 cTSBehavior::GetGroupId(short id) {
    if (id >= 0x100 && id <= 0x2710) {
        if (id <= 0xfff) return mGlobalGroup;
        if (id <= 0x1fff) return mPrivateGroup;
        return mSemiGlobalGroup;
    }
    return 0;
}

uint32 cTSBehavior::GetGroupIdByClass(short type) {
    short id = 0;
    switch (type) {
    case 0:
        id = 0;
        break;
    case 1:
        id = 0x100;
        break;
    case 2:
        id = 0x1000;
        break;
    case 3:
        id = 0x2000;
        break;
    }
    return GetGroupId(id);
}
