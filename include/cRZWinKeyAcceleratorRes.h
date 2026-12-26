// cRZWinKeyAcceleratorRes: a resource holding keyboard shortcuts. Shared by the resource and its factory.
#pragma once

#include <map>

#include "cRZString.h"

struct cGZWinKeyAccelerator {  // guess
    uint32 mData[4];
};

class cIGZWinKeyAccelerator : public cIGZUnknown {
public:
    virtual void Accelerator03();  // guess
    virtual void Accelerator04();  // guess
    virtual void AddAccelerator(uint32 id, const cGZWinKeyAccelerator& key);  // guess
};

class cIGZWinKeyAcceleratorRes : public cIGZUnknown {
public:
    virtual bool RegisterResources(cIGZWinKeyAccelerator* accelerator) = 0;
};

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

class cRZWinKeyAcceleratorRes : public cIGZWinKeyAcceleratorRes, public cGZPersistResource {
public:
    cRZWinKeyAcceleratorRes() {}
    virtual bool QueryInterface(uint32 id, void** out) {
        if (id != 0x42e3ea4b)  // guess: cIGZWinKeyAcceleratorRes id
            return cGZPersistResource::QueryInterface(id, out);
        *out = this;
        AddRef();
        return true;
    }
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool RegisterResources(cIGZWinKeyAccelerator* accelerator);
    virtual bool DebugClassTag(cIGZString& tag);

    std::map<uint32, cGZWinKeyAccelerator> mAccelerators;  // 0x20  guess
};
