// cTSSeasonDial: the live panel's dial of the four seasons.
#include "IGZUnknown.h"

class cTSSeasonDialSlice {  // guess
public:
    void SetCurrent(bool current);  // guess
    char mData[0x10];
};

class cTSSeasonDial : public cIGZUnknown {  // guess
public:
    bool SetSeason(long season);  // guess

    char mData[8];
    cTSSeasonDialSlice mSlices[4];  // guess
};

bool cTSSeasonDial::SetSeason(long season) {
    if (static_cast<uint32>(season) <= 3) {
        for (uint32 i = 0; i < 4; i++) mSlices[i].SetCurrent(i == season);
        return true;
    }
    return false;
}
