// cTSWinProcGameTipThumbnail: one game tip in the grid of game tips.
#include "cRZAutoRefCount.h"

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
};

// Declared only as far as the vtable slots and the size need.
class cTSWinProcGridThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cTSWinProcGridThumbnail();
    virtual void Proc06();
    virtual void Proc07();
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();

    uint32 mRefCount;    // guess
    uint32 mUnknown08[3];  // guess
};

class cTSWinProcGameTipThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcGameTipThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 GetID();

    cRZAutoRefCount<cITSGameTip> mGameTip;  // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcGameTipThumbnail::cTSWinProcGameTipThumbnail() {}  // guess

bool cTSWinProcGameTipThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0x718aca58) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

uint32 cTSWinProcGameTipThumbnail::GetID() {
    return mGameTip ? mGameTip->GetID() : 0;
}
