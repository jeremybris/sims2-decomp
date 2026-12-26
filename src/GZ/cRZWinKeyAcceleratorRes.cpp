// cRZWinKeyAcceleratorRes: a resource holding keyboard shortcuts.
#include "cRZWinKeyAcceleratorRes.h"

uint32 cRZWinKeyAcceleratorRes::Release() {
    return cGZPersistResource::Release();
}

bool cRZWinKeyAcceleratorRes::RegisterResources(cIGZWinKeyAccelerator* accelerator) {
    for (std::map<uint32, cGZWinKeyAccelerator>::iterator it = mAccelerators.begin(); it != mAccelerators.end(); ++it)
        accelerator->AddAccelerator(it->first, it->second);
    return true;
}

bool cRZWinKeyAcceleratorRes::DebugClassTag(cIGZString& tag) {
    tag.FromChar("cRZWinKeyAcceleratorRes");
    return true;
}
