#include <string.h>
#include <algorithm>
#include <map>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// Owning pointer that can also be copied and built from a plain pointer.
template <class T>
class tProductPtr {
public:
    tProductPtr() : mPtr(0) {}
    tProductPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    tProductPtr(const tProductPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    tProductPtr& operator=(T* other);
    tProductPtr& operator=(const tProductPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }

    T* mPtr;
};

template <class T>
tProductPtr<T>& tProductPtr<T>::operator=(T* other) {
    T* old = mPtr;
    if (other != old) {
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cPersistKey {
    uint32 mParts[4];
};

class cPersistKeyFilter : public cIGZUnknown {  // guess
public:
    cPersistKeyFilter() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;
};

enum tProductPatternType {};

typedef std::vector<cPersistKey, cRZAllocator<cPersistKey> > tKeyList;

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void GetPath(cRZString& path);  // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual uint32 GetKeyList(tKeyList& keys, cPersistKeyFilter* filter);  // guess
};

// Extra interface of a segment, id 0x3b2271bb.
class cITSPackagedSegment : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual int GetKind();  // guess
};

class cITSSegmentManager : public cIGZUnknown {  // guess
public:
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
    virtual bool IsCustomPath(const cRZString& path);  // guess
};

cITSSegmentManager* GetSegmentManager();  // guess

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();

    cIGZUnknown* mPtr;
};

typedef std::vector<tProductPtr<cIGZPersistDBSegment>, cRZAllocator<tProductPtr<cIGZPersistDBSegment> > > tSegmentList;

class cTSCatalogCheat : public cIGZUnknown {  // guess
public:
    cTSCatalogCheat();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    int mUnknown04[2];
};

class cITSCheatRegistry {  // guess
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
    virtual void Register(uint32 owner, uint32 id, cIGZUnknown* handler);  // guess
};

class ITSStateRegistry {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual cITSCheatRegistry* GetCheatRegistry();  // guess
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
    virtual void GetSegments(uint32 id, tSegmentList& segments);  // guess
};

ITSStateRegistry* GetStateRegistry();

class cITSObjectSelector : public cIGZUnknown {
public:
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
    virtual bool IsHidden();  // guess
    virtual bool IsInvalid();  // guess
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
    virtual uint32 GetPrice();  // guess
};

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void SetIsCustom(uint32 custom);  // guess
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void SetPrice(uint32 price);  // guess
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
    virtual bool GetSourceID(uint32& id) const;  // guess
};

// Product known by a text name.
class cITSProductStringID : public virtual cITSProduct {
public:
    virtual void StringIDUnknown00();
    virtual void SetName(const char* name);  // guess
    virtual const char* GetName();           // guess
    virtual void StringIDUnknown03();
    virtual bool HasName();  // guess
};

// Product known by a number.
class cITSProduct32BitGUID : public virtual cITSProduct {
public:
    virtual void GuidUnknown00();
    virtual void GuidUnknown01();
    virtual uint32 GetID();  // guess
    virtual void GuidUnknown03();
    virtual void GuidUnknown04();
};

class cITSProductObject : public virtual cITSProduct {
public:
    virtual void SetSelector(cITSObjectSelector* selector);  // guess
    virtual cITSObjectSelector* GetSelector();               // guess
};

class cTSProduct : public virtual cITSProduct {
public:
    cTSProduct();
    virtual void Reserved00();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown08[0xf8];
};

class cTSProductObject : public cTSProduct, public virtual cITSProductObject {
public:
    cTSProductObject();
    virtual void SetSelector(cITSObjectSelector* selector);  // guess
    virtual cITSObjectSelector* GetSelector();               // guess

    int mUnknown100;
};

class cITSProductPartition : public virtual cITSProduct32BitGUID {
public:
    virtual void PartitionUnknown00();
    virtual void PartitionUnknown01();
    virtual void PartitionUnknown02();
    virtual void PartitionUnknown03();
    virtual void PartitionUnknown04();
    virtual void PartitionUnknown05();
    virtual void PartitionUnknown06();
    virtual void PartitionUnknown07();
    virtual void PartitionUnknown08();
    virtual void PartitionUnknown09();
    virtual void PartitionUnknown10();
    virtual void PartitionUnknown11();
    virtual void PartitionUnknown12();
    virtual uint32 PartitionUnknown13();  // guess
    virtual void PartitionUnknown14();
    virtual void PartitionUnknown15();
    virtual void PartitionUnknown16();
    virtual void PartitionUnknown17();
    virtual void PartitionUnknown18();
    virtual void PartitionUnknown19();
    virtual void PartitionUnknown20();
    virtual void PartitionUnknown21();
    virtual void PartitionUnknown22();
    virtual uint32 GetStyle();  // guess
    virtual void PartitionUnknown24();
    virtual void PartitionUnknown25();
    virtual void PartitionUnknown26();
    virtual void PartitionUnknown27();
    virtual void PartitionUnknown28();
    virtual void PartitionUnknown29();
    virtual void PartitionUnknown30();
    virtual void PartitionUnknown31();
    virtual void PartitionUnknown32();
    virtual void PartitionUnknown33();
    virtual void PartitionUnknown34();
    virtual void PartitionUnknown35();
    virtual void PartitionUnknown36();
    virtual void PartitionUnknown37();
    virtual void PartitionUnknown38();
    virtual void PartitionUnknown39();
    virtual void PartitionUnknown40();
    virtual void PartitionUnknown41();
    virtual void PartitionUnknown42();
    virtual void PartitionUnknown43();
};

class cITSProductWall : public virtual cITSProductPartition {
public:
    virtual void WallUnknown00();
    virtual void WallUnknown01();
    virtual void WallUnknown02();
    virtual void WallUnknown03();
};

class cITSProductAwning : public virtual cITSProduct32BitGUID {
public:
    virtual void AwningUnknown00();
    virtual void AwningUnknown01();
    virtual void AwningUnknown02();
    virtual void AwningUnknown03();
    virtual void AwningUnknown04();
    virtual void AwningUnknown05();
    virtual void AwningUnknown06();
    virtual void AwningUnknown07();
    virtual void AwningUnknown08();
    virtual void AwningUnknown09();
    virtual void AwningUnknown10();
    virtual void AwningUnknown11();
    virtual void AwningUnknown12();
    virtual uint32 GetStyle();  // guess
    virtual void AwningUnknown14();
    virtual void AwningUnknown15();
    virtual void AwningUnknown16();
    virtual void AwningUnknown17();
    virtual void AwningUnknown18();
    virtual void AwningUnknown19();
    virtual void AwningUnknown20();
    virtual void AwningUnknown21();
    virtual void AwningUnknown22();
    virtual void AwningUnknown23();
    virtual void AwningUnknown24();
    virtual void AwningUnknown25();
    virtual void AwningUnknown26();
};

class cITSProductFence : public virtual cITSProductPartition {
public:
    virtual void FenceUnknown00();
    virtual void FenceUnknown01();
    virtual void FenceUnknown02();
    virtual void FenceUnknown03();
    virtual void FenceUnknown04();
    virtual void FenceUnknown05();
    virtual void FenceUnknown06();
    virtual void FenceUnknown07();
    virtual void FenceUnknown08();
    virtual void FenceUnknown09();
    virtual void FenceUnknown10();
    virtual void FenceUnknown11();
    virtual void FenceUnknown12();  // guess
    virtual void FenceUnknown13();  // guess
    virtual void FenceUnknown14();  // guess
    virtual void FenceUnknown15();  // guess
    virtual void FenceUnknown16();  // guess
    virtual void FenceUnknown17();  // guess
    virtual void FenceUnknown18();  // guess
    virtual void FenceUnknown19();  // guess
    virtual int FenceUnknown20();   // guess
};

class cHitRandom {  // guess
public:
    cHitRandom(int seed);
    int Next(int range);
    int mUnknown[6];
};

class cITSProductFenceArch : public virtual cITSProductPartition {
public:
    virtual void ArchUnknown00();
    virtual void ArchUnknown01();
    virtual void ArchUnknown02();
    virtual void ArchUnknown03();
    virtual void ArchUnknown04();
    virtual void ArchUnknown05();
    virtual void ArchUnknown06();
    virtual void ArchUnknown07();
};

class cITSProductPattern : public virtual cITSProductStringID {
public:
    virtual void PatternUnknown00();
    virtual void PatternUnknown01();
    virtual void PatternUnknown02();
    virtual void PatternUnknown03();
    virtual void PatternUnknown04();
    virtual void PatternUnknown05();
    virtual tProductPatternType GetType();  // guess
    virtual void PatternUnknown07();
    virtual void PatternUnknown08();
    virtual void PatternUnknown09();
    virtual void PatternUnknown10();
    virtual const char* GetSortName();  // guess
};

class cITSProductTerrainPaint : public virtual cITSProductStringID {
public:
    virtual void PaintUnknown00();
    virtual void PaintUnknown01();
    virtual void PaintUnknown02();
    virtual void PaintUnknown03();
    virtual void PaintUnknown04();
    virtual void PaintUnknown05();
    virtual void PaintUnknown06();
    virtual void PaintUnknown07();
};

class cGZMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cGZMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void SetType(uint32 type);  // guess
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
    virtual void SetObject(cIGZUnknown* object);  // guess

    int mUnknown04[10];
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cGZMessage* message);  // guess
};

cIGZMessageServer* GetMessageServer();  // guess

class cITSCatalog : public cIGZUnknown {
public:
    virtual void Init();
    virtual void Shutdown();
    virtual void Unknown05();
    virtual void Clear();
    virtual void AddProductsInSegment(cIGZPersistDBSegment* segment);
    virtual bool IsCustomProduct(const cITSProduct* product);
    virtual bool GetSegmentIfCustomProduct(const cITSProduct* product, cIGZPersistDBSegment** out);
    virtual void AddPatternProduct(tProductPatternType type, cITSProductPattern* pattern);
    virtual void Unknown11();
    virtual bool AddObjectProduct(cITSObjectSelector* selector);
    virtual void Unknown13();
    virtual cITSProductObject* ObjectProduct(cITSObjectSelector* selector);
    virtual bool DeleteObjectProduct(cITSProductObject* product);
    virtual void Unknown16();
    virtual void Unknown17();
    virtual cITSProductPartition* PartitionProduct(uint32 id);
    virtual cITSProductPartition* PartitionProductOfStyle(uint32 style);
    virtual void Unknown20();
    virtual void Unknown21();
    virtual cITSProductWall* WallProduct(uint32 id);  // guess
    virtual cITSProductWall* WallProductOfStyle(uint32 style);  // guess
    virtual int NumFenceProducts();
    virtual cITSProductFence* FenceProductAtIndex(long index);
    virtual cITSProductFence* FenceProductOfStyle(uint32 style, bool useDefault);
    virtual cITSProductFence* DefaultFenceProduct();
    virtual bool DeleteFenceProduct(cITSProductFence* product);
    virtual int NumHalfWallProducts();  // guess
    virtual cITSProductFence* HalfWallProductAtIndex(long index);  // guess
    virtual cITSProductFence* HalfWallProductOfStyle(uint32 style);  // guess
    virtual int NumFenceArchProducts();
    virtual cITSProductFenceArch* FenceArchProductAtIndex(long index);
    virtual cITSProductFenceArch* FenceArchProductOfStyle(uint32 style, bool useDefault);
    virtual cITSProductFenceArch* DefaultFenceArchProduct();
    virtual void Unknown36();
    virtual cITSProductAwning* AwningProductAtIndex(long index);  // guess
    virtual cITSProductAwning* AwningProduct(uint32 id);  // guess
    virtual cITSProductAwning* AwningProductOfStyle(uint32 style);  // guess
    virtual int NumPatternProducts(tProductPatternType type);
    virtual cITSProductPattern* PatternProductAtIndex(tProductPatternType type, long index);  // guess
    virtual cITSProductPattern* PatternProduct(tProductPatternType type, const char* name, bool useDefault);
    virtual cITSProductPattern* DefaultPatternProduct(tProductPatternType type);
    virtual bool DeletePatternProduct(cITSProductPattern* pattern);
    virtual void Unknown45();
    virtual cITSProductPattern* TerrainSculptBrushProductAtIndex(long index);  // guess
    virtual cITSProductPattern* TerrainSculptBrushProduct(const char* name);  // guess
    virtual int NumTerrainPaintProducts();
    virtual cITSProductTerrainPaint* TerrainPaintProductAtIndex(long index);
    virtual cITSProductTerrainPaint* TerrainPaintProduct(const char* name);
    virtual bool DeleteTerrainPaintProduct(cITSProductTerrainPaint* product);
    virtual int Unknown52();  // guess
    virtual cITSProductPartition* Unknown53(long index);  // guess
    virtual void Unknown54();
    virtual int Unknown55();  // guess
    virtual cITSProductPartition* Unknown56(long index);  // guess
    virtual void Unknown57();
    virtual int Unknown58();  // guess
    virtual cITSProductPartition* Unknown59(long index);  // guess
    virtual cITSProductPartition* Unknown60(uint32 id);  // guess
    virtual cITSProductPartition* Unknown61(uint32 style);  // guess
    virtual int Unknown62();  // guess
    virtual cITSProductPartition* Unknown63(long index);  // guess
    virtual cITSProductPartition* Unknown64(uint32 id);  // guess
    virtual int Unknown65();  // guess
    virtual cITSProductFence* Unknown66(long index);  // guess
    virtual cITSProductFence* Unknown67(uint32 id, bool useDefault);  // guess
    virtual cITSProductFence* Unknown68();  // guess
    virtual bool Unknown69(cITSProductFence* product);  // guess
    virtual int Unknown70();  // guess
    virtual cITSProductFence* Unknown71(long index);  // guess
    virtual cITSProductFence* Unknown72(uint32 id);  // guess
    virtual cITSProductFence* Unknown73();  // guess
    virtual bool Unknown74(cITSProductFence* product);  // guess
    virtual int Unknown75();  // guess
    virtual cITSProductPartition* Unknown76(uint32 index);  // guess
    virtual cITSProductPartition* Unknown77(uint32 id);  // guess
    virtual void Unknown78();
    virtual void Unknown79();
    virtual bool Unknown80();  // guess
};

class cTSCatalog : public cITSCatalog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init();
    virtual void Shutdown();
    virtual void Clear();
    virtual void AddProductsInSegment(cIGZPersistDBSegment* segment);
    virtual bool IsCustomProduct(const cITSProduct* product);
    virtual bool GetSegmentIfCustomProduct(const cITSProduct* product, cIGZPersistDBSegment** out);
    virtual void AddPatternProduct(tProductPatternType type, cITSProductPattern* pattern);
    virtual bool AddObjectProduct(cITSObjectSelector* selector);
    virtual cITSProductObject* ObjectProduct(cITSObjectSelector* selector);
    virtual bool DeleteObjectProduct(cITSProductObject* product);
    virtual cITSProductPartition* PartitionProduct(uint32 id);
    virtual cITSProductPartition* PartitionProductOfStyle(uint32 style);
    virtual cITSProductWall* WallProduct(uint32 id);  // guess
    virtual cITSProductWall* WallProductOfStyle(uint32 style);  // guess
    virtual int NumFenceProducts();
    virtual cITSProductFence* FenceProductAtIndex(long index);
    virtual cITSProductFence* FenceProductOfStyle(uint32 style, bool useDefault);
    virtual cITSProductFence* DefaultFenceProduct();
    virtual bool DeleteFenceProduct(cITSProductFence* product);
    virtual int NumHalfWallProducts();  // guess
    virtual cITSProductFence* HalfWallProductAtIndex(long index);  // guess
    virtual cITSProductFence* HalfWallProductOfStyle(uint32 style);  // guess
    virtual int NumFenceArchProducts();
    virtual cITSProductFenceArch* FenceArchProductAtIndex(long index);
    virtual cITSProductFenceArch* FenceArchProductOfStyle(uint32 style, bool useDefault);
    virtual cITSProductFenceArch* DefaultFenceArchProduct();
    virtual cITSProductAwning* AwningProductAtIndex(long index);  // guess
    virtual cITSProductAwning* AwningProduct(uint32 id);  // guess
    virtual cITSProductAwning* AwningProductOfStyle(uint32 style);  // guess
    virtual int NumPatternProducts(tProductPatternType type);
    virtual cITSProductPattern* PatternProductAtIndex(tProductPatternType type, long index);  // guess
    virtual cITSProductPattern* PatternProduct(tProductPatternType type, const char* name, bool useDefault);
    virtual cITSProductPattern* DefaultPatternProduct(tProductPatternType type);
    virtual bool DeletePatternProduct(cITSProductPattern* pattern);
    virtual cITSProductPattern* TerrainSculptBrushProductAtIndex(long index);  // guess
    virtual cITSProductPattern* TerrainSculptBrushProduct(const char* name);  // guess
    virtual int NumTerrainPaintProducts();
    virtual cITSProductTerrainPaint* TerrainPaintProductAtIndex(long index);
    virtual cITSProductTerrainPaint* TerrainPaintProduct(const char* name);
    virtual bool DeleteTerrainPaintProduct(cITSProductTerrainPaint* product);
    virtual int Unknown52();  // guess
    virtual int Unknown55();  // guess
    virtual int Unknown62();  // guess
    virtual int Unknown65();  // guess
    virtual bool Unknown69(cITSProductFence* product);  // guess
    virtual int Unknown70();  // guess
    virtual cITSProductFence* Unknown73();  // guess
    virtual bool Unknown74(cITSProductFence* product);  // guess
    virtual int Unknown75();  // guess
    virtual bool Unknown80();  // guess
    virtual cITSProductPartition* Unknown53(long index);  // guess
    virtual cITSProductPartition* Unknown56(long index);  // guess
    virtual int Unknown58();  // guess
    virtual cITSProductPartition* Unknown59(long index);  // guess
    virtual cITSProductPartition* Unknown60(uint32 id);  // guess
    virtual cITSProductPartition* Unknown61(uint32 style);  // guess
    virtual cITSProductPartition* Unknown63(long index);  // guess
    virtual cITSProductPartition* Unknown64(uint32 id);  // guess
    virtual cITSProductFence* Unknown66(long index);  // guess
    virtual cITSProductFence* Unknown67(uint32 id, bool useDefault);  // guess
    virtual cITSProductFence* Unknown71(long index);  // guess
    virtual cITSProductFence* Unknown72(uint32 id);  // guess
    virtual cITSProductPartition* Unknown76(uint32 index);  // guess
    virtual cITSProductPartition* Unknown77(uint32 id);  // guess
    virtual ~cTSCatalog();

    typedef std::vector<tProductPtr<cITSProductObject> > tObjects;
    typedef std::vector<tProductPtr<cITSProductPartition> > tPartitions;
    typedef std::vector<tProductPtr<cITSProductFence> > tFences;
    typedef std::vector<tProductPtr<cITSProductWall> > tWalls;
    typedef std::vector<tProductPtr<cITSProductFenceArch> > tFenceArches;
    typedef std::vector<tProductPtr<cITSProductAwning> > tAwnings;
    typedef std::vector<tProductPtr<cITSProductPattern> > tPatterns;
    typedef std::vector<tProductPtr<cITSProductTerrainPaint> > tTerrainPaints;
    typedef std::map<cITSObjectSelector*, tProductPtr<cITSProductObject> > tObjectMap;
    typedef std::map<uint32, tProductPtr<cITSProductPartition> > tPartitionMap;
    typedef std::map<uint32, tProductPtr<cITSProductFence> > tFenceMap;
    typedef std::map<uint32, tProductPtr<cITSProductWall> > tWallMap;
    typedef std::map<uint32, tProductPtr<cITSProductFenceArch> > tFenceArchMap;
    typedef std::map<uint32, tProductPtr<cITSProductAwning> > tAwningMap;
    typedef std::map<std::string, tProductPtr<cITSProductPattern> > tPatternMap;
    typedef std::map<std::string, tProductPtr<cITSProductTerrainPaint> > tTerrainPaintMap;

    uint32 mRefCount;
    int mUnknown08;
    bool mInitialized;
    bool mLoaded;  // guess
    tObjects mObjects;
    tPartitions mPartitions;
    tWalls mWalls;  // guess
    tFences mFences;
    tFences mHalfWalls;
    tFenceArches mFenceArches;
    tAwnings mAwnings;  // guess
    tPatterns mPatterns[2];
    tPatterns mTerrainBrushes;
    tTerrainPaints mTerrainPaints;
    tPartitions mUnknown94;
    tPartitions mUnknownA0;
    tPartitions mUnknownAC;
    tPartitions mUnknownB8;
    tFences mUnknownC4;
    tFences mUnknownD0;
    tFences mUnknownDC;
    tPartitions mUnknownE8;
    tObjectMap mObjectMap;
    tPartitionMap mPartitionMap;
    tWallMap mWallMap;
    tFenceMap mFenceMap;
    tFenceMap mHalfWallMap;
    tFenceArchMap mFenceArchMap;
    tAwningMap mAwningMap;
    tPatternMap mPatternMaps[2];
    tPatternMap mTerrainBrushMap;
    tTerrainPaintMap mTerrainPaintMap;
    tPartitionMap mUnknown14C;
    tPartitionMap mUnknown154;
    tPartitionMap mUnknown15C;
    tPartitionMap mUnknown164;
    tFenceMap mUnknown16C;
    tFenceMap mUnknown174;
    tPartitionMap mUnknown17C;
    tProductPtr<cITSProductPattern> mDefaultPatterns[2];
    tProductPtr<cITSProductPattern> mDefaultRoofPattern;  // guess
    tProductPtr<cITSProductFence> mDefaultFence;
    tProductPtr<cITSProductFenceArch> mDefaultFenceArch;
    int mUnknown198[2];
    std::map<uint32, uint32> mUnknown1A0;
};

void AddProductFromKey(const cPersistKey& key, cTSCatalog* catalog);  // guess

bool cTSCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xdadba5f9:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSCatalog::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cTSCatalog::Init() {
    if (!mInitialized) {
        ITSStateRegistry* registry = GetStateRegistry();
        tProductPtr<cTSCatalogCheat> cheat(new cTSCatalogCheat);
        registry->GetCheatRegistry()->Register(0xaca74f79, 0xcca8e925, cheat);
        registry->GetCheatRegistry()->Register(0xaca74f79, 0xaca8ea06, cheat);
        registry->GetCheatRegistry()->Register(0xaca74f79, 0x2cb230b8, cheat);
        registry->GetCheatRegistry()->Register(0xaca74f79, 0x6d619378, cheat);
        registry->GetCheatRegistry()->Register(0xaca74f79, 0x4dcadb7e, cheat);
        mInitialized = true;
    }
}

void cTSCatalog::Shutdown() {
    mInitialized = false;
    if (mLoaded) Clear();
}

void cTSCatalog::Clear() {
    mLoaded = false;
    mObjects.clear();
    mObjectMap.clear();
    mPartitions.clear();
    mPartitionMap.clear();
    mWalls.clear();
    mWallMap.clear();
    mFences.clear();
    mFenceMap.clear();
    mDefaultFence = 0;
    mUnknown1A0.clear();
    mFenceArches.clear();
    mFenceArchMap.clear();
    mDefaultFenceArch = 0;
    mAwnings.clear();
    mAwningMap.clear();
    mUnknown94.clear();
    mUnknown14C.clear();
    mUnknownA0.clear();
    mUnknown154.clear();
    mUnknownB8.clear();
    mUnknown164.clear();
    mUnknownC4.clear();
    mUnknown16C.clear();
    mDefaultRoofPattern = 0;
    mUnknownD0.clear();
    mUnknownDC.clear();
    mUnknown174.clear();
    mUnknownE8.clear();
    mUnknown17C.clear();
    for (int i = 0; i < 2; i++) {
        mPatterns[i].clear();
        mPatternMaps[i].clear();
        mDefaultPatterns[i] = 0;
    }
    mTerrainPaints.clear();
    mTerrainPaintMap.clear();
}

void cTSCatalog::AddProductsInSegment(cIGZPersistDBSegment* segment) {
    if (!segment) return;
    cResourceManagerPtr manager;
    tProductPtr<cPersistKeyFilter> filter(new cPersistKeyFilter);
    tKeyList keys;
    segment->GetKeyList(keys, filter);
    for (tKeyList::iterator it = keys.begin(), end = keys.end(); it != end; ++it) AddProductFromKey(*it, this);
}

bool cTSCatalog::IsCustomProduct(const cITSProduct* product) {
    GetSegmentManager();
    uint32 id;
    if (product->GetSourceID(id)) {
        ITSStateRegistry* registry = GetStateRegistry();
        tProductPtr<cITSPackagedSegment> packaged;
        tSegmentList segments;
        registry->GetSegments(id, segments);
        int count = segments.size();
        for (int i = 0; i < count; i++) {
            if (segments[i]->QueryInterface(0x3b2271bb, packaged.AsPPVoid()) && packaged->GetKind() != 1) return false;
        }
        return true;
    }
    return false;
}

bool cTSCatalog::GetSegmentIfCustomProduct(const cITSProduct* product, cIGZPersistDBSegment** out) {
    uint32 id;
    if (!product || !product->GetSourceID(id)) return false;
    ITSStateRegistry* registry = GetStateRegistry();
    tSegmentList segments;
    registry->GetSegments(id, segments);
    int count = segments.size();
    if (count < 1) return false;
    cITSSegmentManager* manager = GetSegmentManager();
    for (int i = 0; i < count; i++) {
        cIGZPersistDBSegment* segment = segments[i];
        cRZString path;
        segment->GetPath(path);
        if (!manager->IsCustomPath(path)) return false;
    }
    *out = segments[0];
    (*out)->AddRef();
    return true;
}

bool cTSCatalog::AddObjectProduct(cITSObjectSelector* selector) {
    if (!selector || selector->IsInvalid() || selector->IsHidden()) return false;
    tProductPtr<cITSProductObject> product(new cTSProductObject);
    if (product) {
        product->SetSelector(selector);
        uint32 price = selector->GetPrice();
        product->SetPrice(price);
        product->SetIsCustom(IsCustomProduct(product));
        mObjects.push_back(product);
        mObjectMap[selector] = product;
        return true;
    }
    return false;
}

cITSProductObject* cTSCatalog::ObjectProduct(cITSObjectSelector* selector) {
    tObjectMap::iterator it = mObjectMap.find(selector);
    if (it != mObjectMap.end()) return it->second;
    return 0;
}

bool cTSCatalog::DeleteObjectProduct(cITSProductObject* product) {
    tObjectMap::iterator it = mObjectMap.find(product->GetSelector());
    if (it != mObjectMap.end()) {
        for (tObjects::iterator entry = mObjects.begin(); entry != mObjects.end(); ++entry) {
            if (*entry == product) {
                mObjectMap.erase(it);
                mObjects.erase(entry);
                return true;
            }
        }
    }
    return false;
}

cITSProductPartition* cTSCatalog::PartitionProduct(uint32 id) {
    tPartitionMap::iterator it = mPartitionMap.find(id);
    if (it != mPartitionMap.end()) return it->second;
    return 0;
}

cITSProductPartition* cTSCatalog::PartitionProductOfStyle(uint32 style) {
    for (tPartitionMap::iterator it = mPartitionMap.begin(); it != mPartitionMap.end(); ++it) {
        if (it->second->GetStyle() == style) return it->second;
    }
    return 0;
}

cITSProductWall* cTSCatalog::WallProduct(uint32 id) {
    tWallMap::iterator it = mWallMap.find(id);
    if (it != mWallMap.end()) return it->second;
    return 0;
}

cITSProductWall* cTSCatalog::WallProductOfStyle(uint32 style) {
    for (tWallMap::iterator it = mWallMap.begin(); it != mWallMap.end(); ++it) {
        if (it->second->GetStyle() == style) return it->second;
    }
    return 0;
}

int cTSCatalog::NumFenceProducts() {
    return mFences.size();
}

cITSProductFence* cTSCatalog::FenceProductAtIndex(long index) {
    return mFences[index];
}

cITSProductFence* cTSCatalog::FenceProductOfStyle(uint32 style, bool useDefault) {
    for (tFenceMap::iterator it = mFenceMap.begin(); it != mFenceMap.end(); ++it) {
        if (it->second->GetStyle() == style) return it->second;
    }
    if (useDefault) return DefaultFenceProduct();
    return 0;
}

bool cTSCatalog::DeleteFenceProduct(cITSProductFence* product) {
    tFenceMap::iterator it = mFenceMap.find(product->GetID());
    tFences::iterator entry;
    if (it != mFenceMap.end()) {
        for (entry = mFences.begin(); entry != mFences.end(); ++entry) {
            if (*entry == product) {
                mFenceMap.erase(it);
                mFences.erase(entry);
                return true;
            }
        }
    }
    return false;
}

int cTSCatalog::NumHalfWallProducts() {
    return mHalfWalls.size();
}

cITSProductFence* cTSCatalog::HalfWallProductAtIndex(long index) {
    return mHalfWalls[index];
}

cITSProductFence* cTSCatalog::HalfWallProductOfStyle(uint32 style) {
    for (tFenceMap::iterator it = mHalfWallMap.begin(); it != mHalfWallMap.end(); ++it) {
        if (it->second->GetStyle() == style) return it->second;
    }
    return 0;
}

int cTSCatalog::NumFenceArchProducts() {
    return mFenceArches.size();
}

cITSProductFenceArch* cTSCatalog::FenceArchProductAtIndex(long index) {
    return mFenceArches[index];
}

cITSProductFenceArch* cTSCatalog::FenceArchProductOfStyle(uint32 style, bool useDefault) {
    for (tFenceArchMap::iterator it = mFenceArchMap.begin(); it != mFenceArchMap.end(); ++it) {
        if (it->second->GetStyle() == style) return it->second;
    }
    if (useDefault) return DefaultFenceArchProduct();
    return 0;
}

cITSProductAwning* cTSCatalog::AwningProductAtIndex(long index) {
    return mAwnings[index];
}

cITSProductAwning* cTSCatalog::AwningProduct(uint32 id) {
    tAwningMap::iterator it = mAwningMap.find(id);
    if (it != mAwningMap.end()) return it->second;
    return 0;
}

cITSProductAwning* cTSCatalog::AwningProductOfStyle(uint32 style) {
    for (tAwningMap::iterator it = mAwningMap.begin(); it != mAwningMap.end(); ++it) {
        if (it->second->GetStyle() == style) return it->second;
    }
    return 0;
}

int cTSCatalog::NumPatternProducts(tProductPatternType type) {
    return mPatterns[type].size();
}

cITSProductPattern* cTSCatalog::PatternProduct(tProductPatternType type, const char* name, bool useDefault) {
    if (name) {
        tPatternMap::iterator it;
        it = mPatternMaps[type].find(name);
        if (it != mPatternMaps[type].end()) return it->second;
        if (useDefault) return DefaultPatternProduct(type);
    }
    return 0;
}

cITSProductPattern* cTSCatalog::DefaultPatternProduct(tProductPatternType type) {
    return mDefaultPatterns[type];
}

cITSProductPattern* cTSCatalog::TerrainSculptBrushProductAtIndex(long index) {
    return mTerrainBrushes[index];
}

cITSProductPattern* cTSCatalog::TerrainSculptBrushProduct(const char* name) {
    if (name) {
        tPatternMap::iterator it = mTerrainBrushMap.find(name);
        if (it != mTerrainBrushMap.end()) return it->second;
    }
    return 0;
}

int cTSCatalog::NumTerrainPaintProducts() {
    return mTerrainPaints.size();
}

cITSProductTerrainPaint* cTSCatalog::TerrainPaintProductAtIndex(long index) {
    return mTerrainPaints[index];
}

cITSProductTerrainPaint* cTSCatalog::TerrainPaintProduct(const char* name) {
    if (name) {
        tTerrainPaintMap::iterator it = mTerrainPaintMap.find(name);
        if (it != mTerrainPaintMap.end()) return it->second;
    }
    return 0;
}

bool cTSCatalog::DeleteTerrainPaintProduct(cITSProductTerrainPaint* product) {
    tTerrainPaintMap::iterator it;
    it = mTerrainPaintMap.find(product->GetName());
    if (it != mTerrainPaintMap.end()) {
        tTerrainPaints& paints = mTerrainPaints;
        for (tTerrainPaints::iterator entry = paints.begin(); entry != paints.end(); ++entry) {
            if (*entry == product) {
                tProductPtr<cGZMessage> message(new cGZMessage);
                message->SetType(0x0ec2b981);
                message->SetObject(product);
                GetMessageServer()->Send(message);
                mTerrainPaintMap.erase(it);
                paints.erase(entry);
                return true;
            }
        }
    }
    return false;
}

extern const char gEmptyName[];  // guess

static bool PatternLess(cITSProductPattern* a, cITSProductPattern* b) {  // guess
    return _stricmp(a->GetSortName(), b->GetSortName()) < 0;
}

void cTSCatalog::AddPatternProduct(tProductPatternType type, cITSProductPattern* pattern) {
    if (!pattern->HasName() && mDefaultPatterns[type]) pattern->SetName(mDefaultPatterns[type]->GetName());
    tPatterns::iterator it;
    it = std::lower_bound(mPatterns[type].begin(), mPatterns[type].end(), pattern, PatternLess);
    if (it == mPatterns[type].end() || strlen(pattern->GetSortName()) == 0 ||
        strcmp((*it)->GetSortName(), pattern->GetSortName()) != 0 || strcmp(pattern->GetSortName(), gEmptyName) == 0) {
        mPatterns[type].insert(it, pattern);
        mPatternMaps[type][pattern->GetName()] = pattern;
    }
}

cITSProductPattern* cTSCatalog::PatternProductAtIndex(tProductPatternType type, long index) {
    return mPatterns[type][index];
}

// Not matching yet
bool cTSCatalog::DeletePatternProduct(cITSProductPattern* pattern) {
    tProductPatternType type = pattern->GetType();
    tPatternMap::iterator it = mPatternMaps[type == 1 ? 1 : 0].find(pattern->GetName());
    if (it != mPatternMaps[type == 1 ? 1 : 0].end()) {
        tPatterns& list = mPatterns[type == 1 ? 1 : 0];
        for (tPatterns::iterator entry = list.begin(); entry != list.end(); ++entry) {
            if (*entry == pattern) {
                mPatternMaps[type == 1 ? 1 : 0].erase(it);
                list.erase(entry);
                return true;
            }
        }
    }
    return false;
}

int cTSCatalog::Unknown52() {
    return mUnknown94.size();
}

int cTSCatalog::Unknown55() {
    return mUnknownA0.size();
}

int cTSCatalog::Unknown62() {
    return mUnknownB8.size();
}

int cTSCatalog::Unknown65() {
    return mUnknownC4.size();
}

// Not matching yet
bool cTSCatalog::Unknown69(cITSProductFence* product) {
    tFenceMap::iterator it = mUnknown16C.find(product->GetID());
    if (it != mUnknown16C.end()) {
        tFences& list = mUnknownC4;
        for (tFences::iterator entry = list.begin(); entry != list.end(); ++entry) {
            if (*entry == product) {
                mUnknown16C.erase(it);
                list.erase(entry);
                return true;
            }
        }
    }
    return false;
}

int cTSCatalog::Unknown70() {
    return mUnknownD0.size();
}

cITSProductFence* cTSCatalog::Unknown73() {
    cHitRandom random(-1);
    int count = mUnknownDC.size();
    if (count == 0) return 0;
    return mUnknownDC[random.Next(count)];
}

// Not matching yet
bool cTSCatalog::Unknown74(cITSProductFence* product) {
    tFenceMap::iterator it = mUnknown174.find(product->GetID());
    if (it != mUnknown174.end()) {
        tFences& list = mUnknownD0;
        for (tFences::iterator entry = list.begin(); entry != list.end(); ++entry) {
            if (*entry == product) {
                mUnknown174.erase(it);
                list.erase(entry);
                return true;
            }
        }
    }
    return false;
}

int cTSCatalog::Unknown75() {
    return mUnknownE8.size();
}

static bool FenceStyleLess(cITSProductFence* a, cITSProductFence* b) {  // guess
    return a->FenceUnknown20() < b->FenceUnknown20();
}

bool cTSCatalog::Unknown80() {
    if (mFences.size() > 2) {
        std::sort(mFences.begin(), mFences.end(), FenceStyleLess);
        return true;
    }
    return false;
}

cITSProductPartition* cTSCatalog::Unknown53(long index) {
    return mUnknown94[index];
}

cITSProductPartition* cTSCatalog::Unknown56(long index) {
    return mUnknownA0[index];
}

int cTSCatalog::Unknown58() {
    return mUnknownAC.size();
}

cITSProductPartition* cTSCatalog::Unknown59(long index) {
    return mUnknownAC[index];
}

cITSProductPartition* cTSCatalog::Unknown60(uint32 id) {
    tPartitionMap::iterator it = mUnknown15C.find(id);
    if (it != mUnknown15C.end()) return it->second;
    return 0;
}

cITSProductPartition* cTSCatalog::Unknown61(uint32 style) {
    for (tPartitionMap::iterator it = mUnknown15C.begin(); it != mUnknown15C.end(); ++it) {
        if (it->second->PartitionUnknown13() == style) return it->second;
    }
    return 0;
}

cITSProductPartition* cTSCatalog::Unknown63(long index) {
    return mUnknownB8[index];
}

cITSProductPartition* cTSCatalog::Unknown64(uint32 id) {
    tPartitionMap::iterator it = mUnknown164.find(id);
    if (it != mUnknown164.end()) return it->second;
    return 0;
}

cITSProductFence* cTSCatalog::Unknown66(long index) {
    return mUnknownC4[index];
}

cITSProductFence* cTSCatalog::Unknown67(uint32 id, bool useDefault) {
    tFenceMap::iterator it = mUnknown16C.find(id);
    if (it != mUnknown16C.end()) return it->second;
    if (useDefault) return Unknown68();
    return 0;
}

cITSProductFence* cTSCatalog::Unknown71(long index) {
    return mUnknownD0[index];
}

cITSProductFence* cTSCatalog::Unknown72(uint32 id) {
    tFenceMap::iterator it = mUnknown174.find(id);
    if (it != mUnknown174.end()) return it->second;
    return 0;
}

cITSProductPartition* cTSCatalog::Unknown76(uint32 index) {
    if (index < mUnknownE8.size()) return mUnknownE8[index];
    return 0;
}

cITSProductPartition* cTSCatalog::Unknown77(uint32 id) {
    tPartitionMap::iterator it = mUnknown17C.find(id);
    if (it != mUnknown17C.end()) return it->second;
    return 0;
}

// Not matching yet
cTSCatalog::~cTSCatalog() {
}
