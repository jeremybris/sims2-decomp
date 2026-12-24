#include "IGZUnknown.h"

uint32 GetInstalledExpansionFlags();  // guess

bool IsExpansionInstalled(uint32 flags)  // guess
{
    return (GetInstalledExpansionFlags() & flags) == flags;
}
