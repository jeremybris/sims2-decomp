#include "IGZUnknown.h"

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool ServiceUnknown03();
    virtual bool ServiceUnknown04();
    virtual void ServiceUnknown05();
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

cTSUIService::~cTSUIService() {}
