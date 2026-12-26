// cTSTextureRecipeImageData: image data built from a texture recipe.
#include <vector>

#include "IGZUnknown.h"

struct cColorARGB {  // guess
    cColorARGB(float a, float r, float g, float b) : mA(a), mR(r), mG(g), mB(b) {}

    float mA;
    float mR;
    float mG;
    float mB;
};

class cImageData : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04[25];  // guess
};

class cITSTextureRecipeImageData : public cIGZUnknown {};

class cTSTextureRecipeImageData : public cImageData, public cITSTextureRecipeImageData {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 Width(uint32 level);   // guess
    virtual uint32 Height(uint32 level);  // guess
    virtual uint32 Pitch(uint32 level);   // guess
    virtual uint32 DataSize();            // guess
    virtual cColorARGB PixelARGB(uint32 x, uint32 y, uint32 level);  // guess

    uint32 mUnknown6C[11];  // guess
    uint32 mWidth;          // guess
    uint32 mHeight;         // guess
    uint32 mPitch;          // guess
    uint32 mUnknownA4[7];   // guess
    std::vector<unsigned char> mData;  // guess
};

bool cTSTextureRecipeImageData::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x6aede884:
        *out = static_cast<cITSTextureRecipeImageData*>(this);
        AddRef();
        return true;
    case 0x6aede879:
        *out = this;
        AddRef();
        return true;
    }
    return cImageData::QueryInterface(id, out);
}

uint32 cTSTextureRecipeImageData::Width(uint32 level) {
    return mWidth;
}

uint32 cTSTextureRecipeImageData::Height(uint32 level) {
    return mHeight;
}

uint32 cTSTextureRecipeImageData::Pitch(uint32 level) {
    return mPitch;
}

uint32 cTSTextureRecipeImageData::DataSize() {
    return mData.size();
}

cColorARGB cTSTextureRecipeImageData::PixelARGB(uint32 x, uint32 y, uint32 level) {
    return cColorARGB(0, 0, 0, 0);
}
