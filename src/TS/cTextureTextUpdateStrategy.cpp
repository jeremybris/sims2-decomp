#include <vector>
#include "cRZAutoRefCount.h"

// guess: member names here are inferred from behaviour.

class cITextureUpdateStrategy : public cIGZUnknown {};

class cTextureUpdateStrategy : public cITextureUpdateStrategy {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Strategy03();
    virtual void Strategy04();
    virtual void Strategy05();
    virtual ~cTextureUpdateStrategy();

    uint32 mRefCount;  // guess
};

struct cTextLine {  // guess
    ~cTextLine();
    char mData[0x24];
};

class cTextureTextUpdateStrategy : public cTextureUpdateStrategy {
public:
    cTextureTextUpdateStrategy();
    virtual bool QueryInterface(uint32 id, void** out);

    cRZAutoRefCount<cIGZUnknown> mFont;  // guess
    uint32 mUnknown0c;                   // guess
    std::vector<cTextLine> mLines;       // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTextureTextUpdateStrategy::cTextureTextUpdateStrategy() {}

bool cTextureTextUpdateStrategy::QueryInterface(uint32 id, void** out) {
    if (out) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}
