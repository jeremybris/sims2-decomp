#include <string.h>

#include "cRZString.h"

class cIGZAny;

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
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

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > tPropertyKey;  // guess

class cIGZPropertySetString : public cIGZUnknown {  // guess
public:
    virtual bool SetValue(const tPropertyKey& key, const cIGZAny& value) = 0;
    virtual bool ClearValue(const tPropertyKey& key) = 0;
    virtual void ClearAll() = 0;  // guess
    virtual bool FirstKeyAndValue(tPropertyKey* key, const cIGZAny** value) = 0;
    virtual bool NextKeyAndValue(tPropertyKey* key, const cIGZAny** value) = 0;
    // overloads get their slots in reverse declaration order
    virtual bool Value(const tPropertyKey& key, cIGZAny* value) = 0;
    virtual const cIGZAny* Value(const tPropertyKey& key) = 0;
    virtual bool HasValue(const tPropertyKey& key) = 0;
    virtual uint32 GetCount() = 0;                          // guess
    virtual void CopyFrom(cIGZPropertySetString& other) = 0;  // guess
};

class cGZPropertySetString : public cIGZPropertySetString {
public:
    struct tEntry {  // guess
        void Reset();  // guess

        uint32 mKey;
        uint32 mValue[3];
    };

    cGZPropertySetString();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetValue(const tPropertyKey& key, const cIGZAny& value);
    virtual bool ClearValue(const tPropertyKey& key);
    virtual void ClearAll();
    virtual bool FirstKeyAndValue(tPropertyKey* key, const cIGZAny** value);
    virtual bool NextKeyAndValue(tPropertyKey* key, const cIGZAny** value);
    virtual bool Value(const tPropertyKey& key, cIGZAny* value);
    virtual const cIGZAny* Value(const tPropertyKey& key);
    virtual bool HasValue(const tPropertyKey& key);
    virtual uint32 GetCount();
    virtual void CopyFrom(cIGZPropertySetString& other);
    virtual ~cGZPropertySetString();
    virtual const char* KeyToChar(unsigned long key, cIGZString& out);

    uint32 CreateInternalKey(const tPropertyKey& key);
    uint32 ConvertToInternalKey(const tPropertyKey& key);
    // the property set keyed by internal key
    bool SetValueByID(const uint32& id, const cIGZAny& value);        // guess
    bool RemoveValueByID(const uint32& id);                           // guess
    bool FirstKeyAndValueByID(uint32* id, const cIGZAny** value);     // guess
    bool NextKeyAndValueByID(uint32* id, const cIGZAny** value);      // guess
    const cIGZAny* ValueByID(const uint32& id);                       // guess
    bool GetValueByID(const uint32& id, cIGZAny* value);              // guess
    bool HasValueByID(const uint32& id);                              // guess

    uint32 mRefCount;                // 0x04  guess
    std::vector<tEntry> mProperties;  // 0x08  guess
    uint32 mUnknown14;               // 0x14  guess
    std::vector<char> mKeys;         // 0x18  guess
};

// guess: stands in for the constructor, so the vtable and the deleting destructor are emitted here
cGZPropertySetString::cGZPropertySetString() {}
