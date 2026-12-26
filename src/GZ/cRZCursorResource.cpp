// cRZCursorResource: a persistent resource that holds a cursor.
#include "IGZUnknown.h"

class cIGZCursor : public cIGZUnknown {};  // guess: opaque

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();  // guess
    virtual void Resource04();  // guess
    virtual void Resource05();  // guess
    virtual void Resource06();  // guess
    virtual void Resource07();  // guess
    virtual void Resource08();  // guess
    virtual void Resource09();  // guess
    virtual void Resource10();  // guess
    virtual void Resource11();  // guess
};

class cGZPersistResource : public cIGZPersistResource {
public:
    cGZPersistResource();
    ~cGZPersistResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x18];  // guess
};

class cIGZCursorResource : public cIGZUnknown {
public:
    virtual bool SetCursor(cIGZCursor* cursor) = 0;
    virtual bool GetCursor(cIGZCursor** cursor) = 0;
    virtual bool GetCursorAs(uint32 id, void** out) = 0;
};

class cRZCursorResource : public cGZPersistResource, public cIGZCursorResource {
public:
    cRZCursorResource();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetCursor(cIGZCursor* cursor);
    virtual bool GetCursor(cIGZCursor** cursor);
    virtual bool GetCursorAs(uint32 id, void** out);
    virtual void Resource12();  // guess
    virtual ~cRZCursorResource();

    cIGZCursor* mpCursor;  // 0x20  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cRZCursorResource::cRZCursorResource() {}

// Not matching yet (two stores swapped in the deleting destructor)
cRZCursorResource::~cRZCursorResource() {
    if (mpCursor) {
        mpCursor->Release();
        mpCursor = 0;
    }
}

bool cRZCursorResource::QueryInterface(uint32 id, void** out) {
    if (mpCursor && mpCursor->QueryInterface(id, out))
        return true;
    if (id != 0x88696706)  // guess: cIGZCursorResource id
        return cGZPersistResource::QueryInterface(id, out);
    if (!out)
        return false;
    *out = static_cast<cIGZCursorResource*>(this);
    AddRef();
    return true;
}

bool cRZCursorResource::GetCursor(cIGZCursor** cursor) {
    if (!mpCursor)
        return false;
    return mpCursor->QueryInterface(0x834c471e, reinterpret_cast<void**>(cursor));
}

bool cRZCursorResource::GetCursorAs(uint32 id, void** out) {
    if (!mpCursor)
        return false;
    return mpCursor->QueryInterface(id, out);
}
