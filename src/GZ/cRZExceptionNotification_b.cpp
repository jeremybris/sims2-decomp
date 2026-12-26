// cRZExceptionNotification destructor: kept apart so the deleting destructor calls it.
#include "IGZUnknown.h"

class cIGZExceptionNotification : public cIGZUnknown {
public:
    virtual bool Notify(const char* module, int line) = 0;  // guess
};

class cRZExceptionNotification : public cIGZExceptionNotification {
public:
    virtual ~cRZExceptionNotification();

    uint32 mRefCount;  // 0x04  guess
};

cRZExceptionNotification::~cRZExceptionNotification() {}
