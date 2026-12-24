#include "cRZAutoRefCount.h"

namespace nTSSG {

class cTextureUpdateStrategy {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual ~cTextureUpdateStrategy();

    int mUnknown04[2];
};

class cTerrainPaintAlphaTextureUpdateStrategy : public cTextureUpdateStrategy {
public:
    cTerrainPaintAlphaTextureUpdateStrategy();

    cRZAutoRefCount<cIGZUnknown> mTexture;
    int mUnknown10[5];
};

cTerrainPaintAlphaTextureUpdateStrategy::cTerrainPaintAlphaTextureUpdateStrategy() {}

}  // namespace nTSSG
