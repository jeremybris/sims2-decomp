// cTSTreeStack: the frames of one object's running behaviour trees.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSGlobals;

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual void Variant003();
    virtual void Variant004();
    virtual void Variant005();
    virtual void Variant006();
    virtual void Variant007();
    virtual void Variant008();
    virtual void Variant009();
    virtual void Variant010();
    virtual void Variant011();
    virtual void Variant012();
    virtual void Variant013();
    virtual void Variant014();
    virtual void Variant015();
    virtual void Variant016();
    virtual void Variant017();
    virtual void Variant018();
    virtual void Variant019();
    virtual void Variant020();
    virtual void Variant021();
    virtual void Variant022();
    virtual void Variant023();
    virtual void Variant024();
    virtual void Variant025();
    virtual void Variant026();
    virtual void Variant027();
    virtual void Variant028();
    virtual void Variant029();
    virtual void Variant030();
    virtual void Variant031();
    virtual void Variant032();
    virtual void Variant033();
    virtual void Variant034();
    virtual void Variant035();
    virtual void Variant036();
    virtual void Variant037();
    virtual void Variant038();
    virtual void Variant039();
    virtual void Variant040();
    virtual void Variant041();
    virtual void Variant042();
    virtual void Variant043();
    virtual void Variant044();
    virtual void Variant045();
    virtual void Variant046();
    virtual void Variant047();
    virtual void Variant048();
    virtual void Variant049();
    virtual void Variant050();
    virtual void Variant051();
    virtual void Variant052();
    virtual void Variant053();
    virtual void Variant054();
    virtual void Variant055();
    virtual void Variant056();
    virtual void Variant057();
    virtual void Variant058();
    virtual void Variant059();
    virtual void Variant060();
    virtual void Variant061();
    virtual void Variant062();
    virtual void Variant063();
    virtual void Variant064();
    virtual void Variant065();
    virtual void Variant066();
    virtual void Variant067();
    virtual void Variant068();
    virtual void Variant069();
    virtual void Variant070();
    virtual void Variant071();
    virtual void Variant072();
    virtual void Variant073();
    virtual void Variant074();
    virtual void Variant075();
    virtual void Variant076();
    virtual void Variant077();
    virtual const uint32* RefUint32();  // guess
};

class cIGZOStream {  // guess
public:
    virtual void Out00();
    virtual void Out01();
    virtual void Out02();
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual void Out06();
    virtual void Out07();
    virtual bool WriteSint32(long value);  // guess
    virtual void Out09();
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();  // guess
};

class cIGZIStream {  // guess
public:
    virtual void In00();
    virtual void In01();
    virtual void In02();
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual void In06();
    virtual void In07();
    virtual bool ReadSint32(long& value);  // guess
    virtual void In09();
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual void In15();
    virtual void In16();
    virtual void In17();
    virtual bool GetError();  // guess
    virtual void In19();
    virtual cIGZVariant* GetUserData();  // guess
};

class cITSBehaviorFinder;

class cITSTreeStackElem : public cIGZUnknown {  // guess
public:
    virtual void Elem03();
    virtual void Elem04();
    virtual void Elem05();
    virtual void Elem06();
    virtual void Elem07();
    virtual void Elem08();
    virtual void Elem09();
    virtual void Elem10();
    virtual void Elem11();
    virtual void Elem12();
    virtual void Elem13();
    virtual void Elem14();
    virtual void Elem15();
    virtual void Elem16();
    virtual void Elem17();
    virtual void Elem18();
    virtual void Elem19();
    virtual void Elem20();
    virtual void Elem21();
    virtual void Elem22();
    virtual void Elem23();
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
    virtual bool Write(cIGZOStream& stream, cITSBehaviorFinder* finder);                 // guess
    virtual bool Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID);  // guess
};

struct cRZPage {  // guess
    uint32 mUnknown00;
    uint32 mUnknown04;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void* AllocatePage();  // guess

    uint32 mUnknown00;  // guess
    cRZPage* mPage;     // guess
};
extern cRZPagePool gTreeStackElemPool;  // guess

class cTSTreeStackElem : public cITSTreeStackElem {  // guess
public:
    cTSTreeStackElem()
        : mRefCount(0), mObjectID(0), mTreeID(0), mNodeNum(0), mPrimState(0), mNumParams(0), mNumLocals(0),
          mRunningObj(0), mRunningOnObj(0), mSwizzleState(0), mConstType(false), mBehavior(0) {}
    static void* operator new(size_t) {
        void* ptr = gTreeStackElemPool.mPage->mFreeList;
        if (!ptr) ptr = gTreeStackElemPool.AllocatePage();
        gTreeStackElemPool.mPage->mFreeList = *static_cast<void**>(ptr);
        gTreeStackElemPool.mPage->mUsedCount++;
        return ptr;
    }
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;
    short mObjectID;
    short mTreeID;
    unsigned short mNodeNum;
    long mPrimState;
    unsigned char mNumParams;
    unsigned char mNumLocals;
    bool mBreak;
    short mRunningObj;
    short mRunningOnObj;
    short mSwizzleState;
    bool mConstType;
    cIGZUnknown* mBehavior;
    std::vector<short> mLocals;
    std::vector<short> mParams;
};

enum eSimError { kSimErrorEmptyStack = 0x3e9 };  // guess

// Owning pointer that takes a reference when constructed or copied.
template <class T>
class cTreeRef {  // guess
public:
    cTreeRef(T* object) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    cTreeRef(const cTreeRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTreeRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cITSTreeStack : public cIGZUnknown {  // guess
public:
    virtual void Initialize(long size) = 0;
    virtual bool CreateStackElem(uint32 iid, void** out) = 0;
    virtual void Push(cITSTreeStackElem* elem, bool flag, cITSGlobals* globals) = 0;
    virtual void Pop(bool flag, cITSGlobals* globals) = 0;
    virtual void Reset() = 0;
    virtual void Stack08() = 0;
    virtual void Stack09() = 0;
    virtual long GetStackSize() = 0;
    virtual bool Write(cIGZOStream& stream, cITSBehaviorFinder* finder) = 0;
    virtual bool Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID) = 0;
    virtual void Stack13() = 0;
    virtual void Stack14() = 0;
    virtual void Stack15() = 0;
};

class cTSTreeStack : public cITSTreeStack {  // guess
public:
    cTSTreeStack();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Initialize(long size);
    virtual bool CreateStackElem(uint32 iid, void** out);
    virtual void Push(cITSTreeStackElem* elem, bool flag, cITSGlobals* globals);
    virtual void Pop(bool flag, cITSGlobals* globals);
    virtual void Reset();
    virtual long GetStackSize();
    virtual bool Write(cIGZOStream& stream, cITSBehaviorFinder* finder);
    virtual bool Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID);
    virtual ~cTSTreeStack() {}

    std::vector<cTreeRef<cITSTreeStackElem> > mStack;  // guess
};

// Only here so that the compiler emits the class's tables.
cTSTreeStack::cTSTreeStack() {}

bool cTSTreeStack::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7abea0d5:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cTSTreeStack::Initialize(long size) {
    mStack.clear();
    mStack.reserve(size);
}

bool cTSTreeStack::CreateStackElem(uint32 iid, void** out) {
    cTreeRef<cTSTreeStackElem> elem(new cTSTreeStackElem);
    return elem->QueryInterface(iid, out);
}

void cTSTreeStack::Push(cITSTreeStackElem* elem, bool flag, cITSGlobals* globals) {
    mStack.push_back(cTreeRef<cITSTreeStackElem>(elem));
}

// Not matching yet
void cTSTreeStack::Pop(bool flag, cITSGlobals* globals) {
    if (mStack.size() < 1) throw kSimErrorEmptyStack;
    mStack.pop_back();
}

void cTSTreeStack::Reset() {
    mStack.clear();
}

bool cTSTreeStack::Write(cIGZOStream& stream, cITSBehaviorFinder* finder) {
    long count = GetStackSize();
    stream.WriteSint32(count);
    stream.WriteSint32(0);
    for (long i = 0; i < count; i++) mStack[i].mPtr->Write(stream, finder);
    return !stream.GetError();
}

bool cTSTreeStack::Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID) {
    if (*stream.GetUserData()->RefUint32() > 0x19) {
        long count;
        long unused;
        stream.ReadSint32(count);
        stream.ReadSint32(unused);
        for (long i = 0; i < count; i++) {
            mStack.push_back(cTreeRef<cITSTreeStackElem>(new cTSTreeStackElem));
            mStack.back()->Read(stream, finder, objectID);
        }
    }
    return !stream.GetError();
}
