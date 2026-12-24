#pragma once

#include "IGZUnknown.h"

// Owning pointer to a reference-counted interface.
template <class T>
class cRZAutoRefCount {
public:
    cRZAutoRefCount() : mPtr(0) {}
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    cRZAutoRefCount& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }

    T* mPtr;
};
