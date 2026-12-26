// cTSWinZoomConePyramid: draws the zoom cone of the zoom control.
#include "IGZUnknown.h"

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSWinZoomConePyramid : public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSWinZoomConePyramid::QueryInterface(uint32 id, void** out) {
    if (id != 0x8df00260) return cGZWin::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}
