// cSculptTool: raises and lowers the terrain for the sculpting tools.
#include "IGZUnknown.h"

class cSculptTool {  // guess
public:
    virtual void S00();
    void SetSeaLevel(float level);  // guess

    uint32 mUnknown04[27];
    int mOwned;  // guess
    uint32 mUnknown74[13];
    float mSeaLevel;  // guess
};

void cSculptTool::SetSeaLevel(float level) { mSeaLevel = level; }
