// cTSCustomStationLoader: loads the player's own radio stations.
#include "IGZUnknown.h"

class cTSCustomStationLoader : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    ~cTSCustomStationLoader();

    long mRefCount;  // guess
    uint32 mUnknown08[5];  // guess
};

bool cTSCustomStationLoader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4b6b9c9b:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSCustomStationLoader::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}
