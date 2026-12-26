// cTSWinProcJewelryThumbnail: one piece of jewelry in the jewelry purchase dialog.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};     // guess
class cIGZWinBtn : public cIGZUnknown {};  // guess

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
    uint32 mResource;  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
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
    uint32 mRefCount;  // guess
};

class cITSWinProcJewelryThumbnail : public cIGZUnknown {};  // guess

class cTSWinProcJewelryThumbnail : public cRZWinProc4, public cITSWinProcJewelryThumbnail {
public:
    cTSWinProcJewelryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcJewelryThumbnail();

    cIGZUnknown* mDialog;                 // guess
    cRZAutoRefCount<cIGZWin> mWindow;     // guess
    cRZAutoRefCount<cIGZWin> mImage;      // guess
    cRZAutoRefCount<cIGZWinBtn> mButton;  // guess
    cGZPersistResourceKey mKey;           // guess
    uint32 mIndex;                        // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcJewelryThumbnail::cTSWinProcJewelryThumbnail() {}  // guess

cTSWinProcJewelryThumbnail::~cTSWinProcJewelryThumbnail() {}

bool cTSWinProcJewelryThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd317905f) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcJewelryThumbnail*>(this);
    AddRef();
    return true;
}
