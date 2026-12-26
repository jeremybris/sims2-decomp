// cTSMemorySimulator: builds Sim memories and keeps the definitions of each kind.
#include <map>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);         // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;
};

class cITSMemoryDefinition : public cIGZUnknown {
public:
    virtual void Unknown03();
};

class cTSMemoryDefinition : public cRZUnknown, public cITSMemoryDefinition {
public:
    cTSMemoryDefinition();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    bool Init(uint32 id);  // guess

    char mData[0xe4 - 0xc];  // guess
};

class cITSPerson;

struct cTSMemoryInfo {  // guess
    long mData[7];
};

typedef std::vector<cTSMemoryInfo, cRZAllocator<cTSMemoryInfo> > cTSMemoryInfoVector;

class cITSMemory : public cIGZUnknown {
public:
    virtual uint32 GetType();  // guess
};

class cTSMemory : public cRZUnknown, public cITSMemory {
public:
    cTSMemory();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    bool Init(const cTSMemoryInfo& info, cITSPerson* person);  // guess
    void SetDefinition(cITSMemoryDefinition* definition);      // guess

    char mData[0x7c - 0xc];  // guess
};

class cITSPerson : public cIGZUnknown {
public:
#define PERSON(n) virtual void PersonUnknown##n();
#define PERSON10(n) PERSON(n##0) PERSON(n##1) PERSON(n##2) PERSON(n##3) PERSON(n##4) \
    PERSON(n##5) PERSON(n##6) PERSON(n##7) PERSON(n##8) PERSON(n##9)
    PERSON10(0) PERSON10(1) PERSON10(2) PERSON10(3) PERSON10(4) PERSON10(5) PERSON10(6)
    PERSON10(7) PERSON10(8) PERSON10(9) PERSON10(10) PERSON10(11) PERSON10(12) PERSON10(13)
#undef PERSON10
#undef PERSON
    virtual void GetMemoryInfo(cTSMemoryInfoVector& memories);  // guess
};

class cIGZUnknownList : public cIGZUnknown {
public:
    virtual uint32 Count();  // guess
    virtual void ListUnknown04();
    virtual void ListUnknown05();
    virtual void ListUnknown06();
    virtual void ListUnknown07();
    virtual void ListUnknown08();
    virtual void Add(cIGZUnknown* item);  // guess
    virtual void ListUnknown10();
    virtual void ListUnknown11();
    virtual void ListUnknown12();
    virtual void ListUnknown13();
    virtual void RemoveAll();  // guess
};

class cITSMemorySimulator : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual void Shutdown() = 0;
    virtual bool GetMemories(cITSPerson* person, cIGZUnknownList* list) = 0;
    virtual cITSMemoryDefinition* GetMemoryDefinition(uint32 id) = 0;
};

class cTSMemorySimulator : public cRZUnknown, public cITSMemorySimulator {
public:
    cTSMemorySimulator();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual ~cTSMemorySimulator() {}
    virtual void Shutdown();
    virtual bool GetMemories(cITSPerson* person, cIGZUnknownList* list);
    virtual cITSMemoryDefinition* GetMemoryDefinition(uint32 id);

    std::map<uint32, cRefHolder<cITSMemoryDefinition> > mDefinitions;  // guess
};

cTSMemorySimulator::cTSMemorySimulator() {}  // guess

bool cTSMemorySimulator::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2ce456a1) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSMemorySimulator*>(this);
    AddRef();
    return true;
}

void cTSMemorySimulator::Shutdown() {
    mDefinitions.clear();
}

// Not matching yet
bool cTSMemorySimulator::GetMemories(cITSPerson* person, cIGZUnknownList* list) {
    if (!person || !list) return false;
    list->RemoveAll();
    cTSMemoryInfoVector infos;
    person->GetMemoryInfo(infos);
    for (cTSMemoryInfoVector::reverse_iterator it = infos.rbegin(), end = infos.rend(); it != end; ++it) {
        cRefHolder<cTSMemory> memory(new cTSMemory);
        if (memory && memory->Init(*it, person)) {
            cRefHolder<cITSMemoryDefinition> definition(GetMemoryDefinition(memory->GetType()));
            if (definition) {
                memory->SetDefinition(definition);
                cRefHolder<cIGZUnknown> unknown;
                if (memory->QueryInterface(1, reinterpret_cast<void**>(&unknown.mPtr))) list->Add(unknown);
            }
        }
    }
    return list->Count() != 0;
}

// Not matching yet
cITSMemoryDefinition* cTSMemorySimulator::GetMemoryDefinition(uint32 id) {
    std::map<uint32, cRefHolder<cITSMemoryDefinition> >::iterator it = mDefinitions.find(id);
    if (it != mDefinitions.end()) return it->second;
    cRefHolder<cTSMemoryDefinition> definition(new cTSMemoryDefinition);
    if (!definition || !definition->Init(id)) return 0;
    mDefinitions[id] = definition;
    return definition;
}
