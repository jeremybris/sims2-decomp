// cTSDataImporterExporter: moves neighbors between neighborhoods.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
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
struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess

    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}
};

// An owning pointer whose release is expanded in place.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZPersistDBSegment;
class cITSDataImportExportContext;

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
};

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Segment03();  // guess
    virtual uint32 GetGroup();  // guess
    virtual void Segment05();  // guess
    virtual void Segment06();  // guess
    virtual void Segment07();  // guess
    virtual void Segment08();  // guess
    virtual void Segment09();  // guess
    virtual void Segment10();  // guess
    virtual void Segment11();  // guess
    virtual void Segment12();  // guess
    virtual void Segment13();  // guess
    virtual void Segment14();  // guess
    virtual void Segment15();  // guess
    virtual void Segment16();  // guess
    virtual void Segment17();  // guess
    virtual void Segment18();  // guess
    virtual void Segment19();  // guess
    virtual bool TestForRecord(const cGZPersistResourceKey& key);  // guess
};

class cIGZPersistDBSegmentOwner : public cIGZUnknown {  // guess
public:
    virtual cIGZPersistDBSegment* Segment();  // guess
    virtual uint32 GetGroup();  // guess
};

class cITSDataContainer : public cIGZUnknown {  // guess
public:
    virtual bool CollectDependencies(cITSDataImportExportContext* context);  // guess
    virtual bool ExportData(cITSDataImportExportContext* context);  // guess
    virtual bool ImportData(cITSDataImportExportContext* context);  // guess
};

typedef std::vector<cITSDataContainer*, cRZAllocator<cITSDataContainer*> > cDataContainers;  // guess

class cITSDataImportExportContext : public cIGZUnknown {
public:
    virtual void Context03();  // guess
    virtual void Context04();  // guess
    virtual void Context05();  // guess
    virtual void Context06();  // guess
    virtual void Context07();  // guess
    virtual void Context08();  // guess
    virtual void Context09();  // guess
    virtual void Context10();  // guess
    virtual void Context11();  // guess
    virtual bool GetDataSegment(uint32 id, void** out);  // guess
    virtual bool SetDataSegment(cIGZPersistDBSegment* segment);  // guess
    virtual void Context14();  // guess
    virtual void SetDataSegmentDefaultGroupId(uint32 group);
    virtual void Context16();  // guess
    virtual void Context17();  // guess
    virtual void Context18();  // guess
    virtual void GetDataContainers(cDataContainers& containers);
    virtual uint32 GetType();  // guess
    virtual cIGZPersistResource* AsIGZPersistResource();
};

class cITSStateRegistryOwner {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool Load(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 a, uint32 b);  // guess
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
    virtual bool Save(cIGZPersistResource* resource, cIGZPersistDBSegment* segment);  // guess
};

cITSStateRegistryOwner* GetStateRegistry();

class cITSResourceFactory {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual bool CreateInstance(uint32 type, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITSDataImporterExporter : public cIGZUnknown {
public:
    virtual bool Load(cIGZPersistDBSegment* segment, unsigned long instance, unsigned long id, void** out) = 0;
    virtual bool Import(cITSDataImportExportContext* context) = 0;
    virtual bool Export(cITSDataImportExportContext* context) = 0;
};

class cTSDataImporterExporter : public cITSDataImporterExporter {
public:
    cTSDataImporterExporter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Load(cIGZPersistDBSegment* segment, unsigned long instance, unsigned long id, void** out);
    virtual bool Import(cITSDataImportExportContext* context);
    virtual bool Export(cITSDataImportExportContext* context);
    virtual ~cTSDataImporterExporter();

    uint32 mRefCount;  // guess
};

// guess
cTSDataImporterExporter::cTSDataImporterExporter() {}

bool cTSDataImporterExporter::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0x6db5bf23:
        *out = static_cast<cITSDataImporterExporter*>(this);
        AddRef();
        return true;
    }
    return false;
}

bool cTSDataImporterExporter::Load(cIGZPersistDBSegment* segment, unsigned long instance, unsigned long id, void** out) {
    bool result = false;
    cAutoRef<cIGZPersistDBSegmentOwner> segmentOwner;
    if (segment && segment->QueryInterface(0x3b2271bb, reinterpret_cast<void**>(&segmentOwner.mPtr))) {
        cGZPersistResourceKey key(instance, segmentOwner->GetGroup(), 1);
        if (segmentOwner->Segment()->TestForRecord(key)) {
            cITSStateRegistryOwner* registry = GetStateRegistry();
            cAutoRef<cITSDataImportExportContext> context;
            if (registry)
                result = registry->Load(key, 0x6db5bf2e, reinterpret_cast<void**>(&context.mPtr), 0, 0);
            if (!result) {
                cITSResourceFactory* factory = GetResourceFactory();
                factory->CreateInstance(instance, 0x6db5bf2e, reinterpret_cast<void**>(context.AsPPObj()));
            }
            if (context) {
                context->AsIGZPersistResource()->SetKey(key);
                context->SetDataSegment(segment);
                context->SetDataSegmentDefaultGroupId(segmentOwner->GetGroup());
                result = context->QueryInterface(id, out);
            }
        }
    }
    return result;
}

bool cTSDataImporterExporter::Import(cITSDataImportExportContext* context) {
    bool result = false;
    if (context) {
        result = true;
        cDataContainers containers;
        context->GetDataContainers(containers);
        for (cDataContainers::iterator it = containers.begin(), end = containers.end(); it != end; ++it) {
            if (*it)
                result &= (*it)->ImportData(context);
        }
    }
    return result;
}

bool cTSDataImporterExporter::Export(cITSDataImportExportContext* context) {
    bool result = false;
    if (context) {
        result = true;
        cDataContainers containers;
        context->GetDataContainers(containers);
        bool changed;
        do {
            changed = false;
            for (cDataContainers::iterator it = containers.begin(), end = containers.end(); it != end; ++it) {
                if (*it)
                    changed |= (*it)->CollectDependencies(context);
            }
        } while (changed);
        for (cDataContainers::iterator it = containers.begin(), end = containers.end(); it != end; ++it) {
            if (*it)
                result &= (*it)->ExportData(context);
        }
        cITSStateRegistryOwner* registry = GetStateRegistry();
        if (registry) {
            cAutoRef<cIGZPersistDBSegmentOwner> segmentOwner;
            if (context->GetDataSegment(0x3b2271bb, reinterpret_cast<void**>(&segmentOwner.mPtr))) {
                cGZPersistResourceKey key;
                context->AsIGZPersistResource()->GetKey(key);
                key.mType = context->GetType();
                key.mGroup = segmentOwner->GetGroup();
                key.mInstance = 1;
                context->AsIGZPersistResource()->SetKey(key);
                result &= registry->Save(context->AsIGZPersistResource(), segmentOwner->Segment());
            }
        }
    }
    return result;
}
