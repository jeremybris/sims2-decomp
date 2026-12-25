#pragma once

#include "cRZAutoRefCount.h"

template <class T>
class cSndRef : public cRZAutoRefCount<T> {  // guess
public:
    cSndRef() {}
    cSndRef(T* p) {
        this->mPtr = p;
        if (p) p->AddRef();
    }
    cSndRef(const cSndRef& o) : cRZAutoRefCount<T>(o) {
        if (this->mPtr) this->mPtr->AddRef();
    }
    cSndRef& operator=(const cSndRef& o) {
        if (&o != this) cRZAutoRefCount<T>::operator=(o.mPtr);
        return *this;
    }
};
