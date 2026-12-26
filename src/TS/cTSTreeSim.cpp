// cTSTreeSim: runs the behaviour trees of one object on a stack of frames.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

enum eStackError { kStackErrorBadElem = 0x3ea };  // guess
enum eSimError { kSimErrorNoObject = 0x44e };    // guess

template <class T>
class cTreeRef {  // guess
public:
    cTreeRef(T* object) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTreeRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSPrimitiveNode : public cIGZUnknown {  // guess
public:
    virtual uint16 GetPrimitive();  // guess
};

class cITSBehaviorTree : public cIGZUnknown {  // guess
public:
    virtual void Tree3();
    virtual void Tree4();
    virtual void Tree5();
    virtual void Tree6();
    virtual void Tree7();
    virtual void Tree8();
    virtual void Tree9();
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
    virtual void Tree20();
    virtual void Tree21();
    virtual cITSPrimitiveNode* GetNode(uint16 index);  // guess
};

class cITSTreeObject : public cIGZUnknown {  // guess
public:
    virtual void Object3();
    virtual void Object4();
    virtual void Object5();
    virtual void Object6();
    virtual void Object7();
    virtual void Object8();
    virtual void Object9();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual cITSBehaviorTree* GetTree(uint16 treeID);  // guess
};

class cITSBehaviorNode : public cIGZUnknown {  // guess
public:
    virtual void Node3();
    virtual void Node4();
    virtual void Node5();
    virtual void Node6();
    virtual void Node7();
    virtual void Node8();
    virtual void Node9();
    virtual void Node10();
    virtual void Node11();
    virtual void Node12();
    virtual void Node13();
    virtual void Node14();
    virtual void Node15();
    virtual void Node16();
    virtual void Node17();
    virtual void Node18();
    virtual void SetBreakpoint(long value);  // guess
};

struct cTreeStackData {  // guess
    char mUnknown00[8];
    short mTreeID;  // guess
    uint16 mUnknown0A;
    uint16 mNodeIndex;  // guess

    short GetTreeID() const { return mTreeID != -1 ? mTreeID & 0x7fff : -1; }  // guess
};

class cITSTreeStackElem : public cIGZUnknown {  // guess
public:
    virtual void Elem3();
    virtual void Elem4();
    virtual void Elem5();
    virtual void Elem6();
    virtual void Elem7();
    virtual void Elem8();
    virtual short GetTreeID();  // guess
    virtual void Elem10();
    virtual void Elem11();
    virtual void Elem12();
    virtual void Elem13();
    virtual uint16 GetNodeIndex();  // guess
    virtual void Elem15();
    virtual void Elem16();
    virtual void Elem17();
    virtual void Elem18();
    virtual void Elem19();
    virtual cITSTreeObject* GetObject();  // guess
    virtual void Elem21();
    virtual void Elem22();
    virtual void SetBreakpoint(long value);  // guess
    virtual void Elem24();
    virtual void Elem25();
    virtual void Elem26();
    virtual void Elem27();
    virtual void Elem28();
    virtual void Elem29();
    virtual void Elem30();
    virtual void Elem31();
    virtual void Elem32();
    virtual void Elem33();
    virtual void Elem34();
    virtual void Elem35();
    virtual void Elem36();
    virtual void Elem37();
    virtual void Elem38();
    virtual void Elem39();
    virtual void Elem40();
    virtual cTreeStackData* GetData();  // guess
};

class cTSTreeStack {  // guess
public:
    virtual void Stack0();
    virtual void Stack1();
    virtual void Stack2();
    virtual void SetSize(long size);  // guess
    virtual bool IsEmpty();           // guess
    virtual void Stack5();
    virtual void Stack6();
    virtual void Clear();  // guess
    virtual void Stack8();
    virtual cITSTreeStackElem* GetElem(long index);  // guess
    virtual long GetSize();                          // guess
    virtual void Stack11();
    virtual void Stack12();
    virtual void Stack13();
    virtual void Stack14();
    virtual void Shutdown();  // guess

    long GetCount() const { return mElems.size(); }
    cITSTreeStackElem* GetTop() {  // guess
        long count = mElems.size();
        return GetElem(count - 1);
    }
    cITSTreeStackElem* GetCheckedElem(long index) {  // guess
        if (index > -1 && index < mElems.size()) return mElems[index];
        throw kStackErrorBadElem;
    }

    std::vector<cITSTreeStackElem*> mElems;  // 0x04  guess
};

class cTSTreeResultCache {  // guess
public:
    void Clear();  // guess
};

class cITSSimContext : public cIGZUnknown {  // guess
public:
    virtual void Context3();
    virtual void Context4();
    virtual void Context5();
    virtual void Context6();
    virtual void Context7();
    virtual void Context8();
    virtual void Context9();
    virtual void Context10();
    virtual void Context11();
    virtual void Context12();
    virtual void Context13();
    virtual void Context14();
    virtual void Context15();
    virtual void Context16();
    virtual void Context17();
    virtual void Context18();
    virtual void Context19();
    virtual void Context20();
    virtual void Context21();
    virtual void Context22();
    virtual void SetSimulating(long value);  // guess
};

class cITSBehavior;

class cITSTreeSim : public cIGZUnknown {
public:
    virtual void TreeSim3();
    virtual void TreeSim4();
    virtual bool IsStackEmpty() = 0;  // guess
    virtual void TreeSim6();
    virtual void TreeSim7();
    virtual void SetError(long error) = 0;  // guess
    virtual void TreeSim9();
    virtual void GetCurrentNode(short* treeID, uint16* nodeIndex) = 0;
    virtual void Reset(cITSBehavior* behavior, short a, short b) = 0;
    virtual void TreeSim12();
    virtual long DoNodeAction(cTreeStackData* data, bool flag) = 0;
    virtual void HandleBreakpoint(cITSTreeStackElem* elem, cITSBehaviorNode* node) = 0;
    virtual void TreeSim15();
    virtual void SetStack(long size, long value) = 0;  // guess
    virtual void TreeSim17();
    virtual void ClearError() = 0;
    virtual cITSTreeStackElem* GetMainSimElem() = 0;
    virtual cITSTreeStackElem* GetCurElem() = 0;
    virtual cITSTreeStackElem* GetHighLevelAction() = 0;
    virtual cITSTreeStackElem* GetNthElem(short index) = 0;
    virtual void TreeSim23();
    virtual short GetCurrentPrimitive() = 0;
    virtual void TreeSim25();
    virtual void TreeSim26();
    virtual void ResetTicksOffset() = 0;
    virtual bool IsExecutingInMainSim() = 0;
    virtual void TreeSim29();
    virtual long GetMaxIterations() = 0;
    virtual void SetMaxIterations(long iterations) = 0;
    virtual void ClearTreeResultCache(unsigned char type) = 0;
    virtual bool sInMainSim() = 0;  // guess
    virtual void TreeSim34();
    virtual void TreeSim35();
    virtual bool InternalSimulate(long ticks, bool a, bool b) = 0;
    virtual void Shutdown() = 0;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsStackEmpty();
    virtual void GetCurrentNode(short* treeID, uint16* nodeIndex);
    virtual void Reset(cITSBehavior* behavior, short a, short b);
    virtual long DoNodeAction(cTreeStackData* data, bool flag);
    virtual void HandleBreakpoint(cITSTreeStackElem* elem, cITSBehaviorNode* node);
    virtual void SetStack(long size, long value);
    virtual void ClearError();
    virtual cITSTreeStackElem* GetMainSimElem();
    virtual cITSTreeStackElem* GetCurElem();
    virtual cITSTreeStackElem* GetHighLevelAction();
    virtual cITSTreeStackElem* GetNthElem(short index);
    virtual short GetCurrentPrimitive();
    virtual void ResetTicksOffset();
    virtual bool IsExecutingInMainSim();
    virtual long GetMaxIterations();
    virtual void SetMaxIterations(long iterations);
    virtual void ClearTreeResultCache(unsigned char type);
    virtual bool sInMainSim();
    virtual bool InternalSimulate(long ticks, bool a, bool b);
    virtual void Shutdown();

    void Gosub(cITSBehavior* behavior, short* params, short a, bool b, short c, short d, short e);  // guess
    cTSTreeStack& Stack() { return mStack; }

    static long sMaxIterations;
    static bool sbInMainSim;  // guess

    long mIterations;                                // 0x0c  guess
    char mUnknown10[8];                              // 0x10
    cTSTreeStack mStack;                             // 0x18  guess
    long mUnknown28;                                 // 0x28  guess
    long mUnknown2C;                                 // 0x2c  guess
    long mStackValue;                                // 0x30  guess
    uint16 mError;                                   // 0x34  guess
    uint16 mTicksOffset;                             // 0x36  guess
    long mUnknown38;                                 // 0x38
    cRZAutoRefCount<cIGZUnknown> mUnknown3C;         // 0x3c  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown40;         // 0x40  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;         // 0x44  guess
    cRZAutoRefCount<cITSSimContext> mContext;        // 0x48  guess
    cTSTreeResultCache mResultCache;                 // 0x4c  guess
};

bool cTSTreeSim::QueryInterface(uint32 id, void** out) {
    if (id != 0x3ac12b12) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSTreeSim*>(this);
    AddRef();
    return true;
}

bool cTSTreeSim::IsStackEmpty() {
    return Stack().IsEmpty();
}

void cTSTreeSim::GetCurrentNode(short* treeID, uint16* nodeIndex) {
    cTreeStackData* data = mStack.GetCheckedElem(Stack().GetSize() - 1)->GetData();
    *treeID = data->GetTreeID();
    *nodeIndex = data->mNodeIndex;
}

void cTSTreeSim::Reset(cITSBehavior* behavior, short a, short b) {
    Stack().Clear();
    short params[4] = {0, 0, 0, 0};
    Gosub(behavior, params, a, false, b, b, 3);
    mError = 0;
}

void cTSTreeSim::HandleBreakpoint(cITSTreeStackElem* elem, cITSBehaviorNode* node) {
    if (elem) elem->SetBreakpoint(0);
    if (node) node->SetBreakpoint(0);
    DoNodeAction(reinterpret_cast<cTreeStackData*>(elem), false);
}

void cTSTreeSim::SetStack(long size, long value) {
    Stack().SetSize(size);
    mStackValue = value;
}

void cTSTreeSim::ClearError() {
    mError = 0;
}

cITSTreeStackElem* cTSTreeSim::GetMainSimElem() {
    short index = static_cast<short>(Stack().GetSize() - 2);
    cITSTreeObject* object = GetCurElem()->GetObject();
    if (!object) throw kSimErrorNoObject;
    for (; index >= 0; --index) {
        if (GetNthElem(index)->GetObject() != object) return GetNthElem(index + 1);
    }
    return GetNthElem(0);
}

cITSTreeStackElem* cTSTreeSim::GetCurElem() {
    return mStack.GetElem(mStack.GetCount() - 1);
}

cITSTreeStackElem* cTSTreeSim::GetHighLevelAction() {
    long last = mStack.GetCount() - 1;
    for (long i = 0; i <= last; ++i) {
        if (!GetNthElem(static_cast<short>(i)) || !GetNthElem(static_cast<short>(i))->GetTreeID() ||
            GetNthElem(static_cast<short>(i))->GetTreeID() == -1) {
            last = i - 1;
            break;
        }
    }
    if (last == -1) return 0;
    return GetNthElem(static_cast<short>(last));
}

cITSTreeStackElem* cTSTreeSim::GetNthElem(short index) {
    return Stack().GetElem(index);
}

short cTSTreeSim::GetCurrentPrimitive() {
    cTreeRef<cITSTreeStackElem> elem(GetCurElem());
    if (elem) {
        cTreeRef<cITSTreeObject> object(elem->GetObject());
        if (object) {
            cTreeRef<cITSBehaviorTree> tree(object->GetTree(elem->GetTreeID()));
            if (tree) {
                cTreeRef<cITSPrimitiveNode> node(tree->GetNode(elem->GetNodeIndex()));
                if (node) return node->GetPrimitive();
            }
        }
    }
    return -1;
}

void cTSTreeSim::ResetTicksOffset() {
    mTicksOffset = 0;
}

bool cTSTreeSim::IsExecutingInMainSim() {
    return mUnknown28 == 0xfffd;
}

long cTSTreeSim::GetMaxIterations() {
    return sMaxIterations;
}

void cTSTreeSim::SetMaxIterations(long iterations) {
    sMaxIterations = iterations;
}

void cTSTreeSim::ClearTreeResultCache(unsigned char type) {
    mResultCache.Clear();
}

bool cTSTreeSim::sInMainSim() {
    return sbInMainSim;
}

// Not matching yet
bool cTSTreeSim::InternalSimulate(long ticks, bool a, bool b) {
    mContext->SetSimulating(1);
    try {
        mIterations = 0;
        for (;;) {
            cTreeStackData* data = mStack.GetCheckedElem(Stack().GetSize() - 1)->GetData();
            switch (DoNodeAction(data, false)) {
                case 1:
                    mContext->SetSimulating(0);
                    return true;
                case 2:
                    mContext->SetSimulating(0);
                    return false;
            }
        }
    } catch (eStackError error) {
        mError = static_cast<uint16>(error);
        SetError(error);
        mContext->SetSimulating(0);
    }
    return true;
}

void cTSTreeSim::Shutdown() {
    Stack().Shutdown();
    mStackValue = 0;
    mUnknown40 = 0;
    mContext = 0;
    mUnknown44 = 0;
    mUnknown3C = 0;
}
