#include "cRZAutoRefCount.h"

namespace nGZSceneGraph {

class cITextureUpdateStrategy : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
};

}  // namespace nGZSceneGraph

namespace nRZSceneGraph {

class cTextureUpdateStrategy : public nGZSceneGraph::cITextureUpdateStrategy {
public:
    virtual ~cTextureUpdateStrategy();

    int mUnknown04[2];
};

}  // namespace nRZSceneGraph

namespace nTSSG {

class cTerrainPaintAlphaTextureUpdateStrategy : public nRZSceneGraph::cTextureUpdateStrategy {
public:
    cTerrainPaintAlphaTextureUpdateStrategy();

    cRZAutoRefCount<cIGZUnknown> mTexture;
    int mUnknown10[5];
};

cTerrainPaintAlphaTextureUpdateStrategy::cTerrainPaintAlphaTextureUpdateStrategy() {}

}  // namespace nTSSG
