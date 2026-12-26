// cTSWinProcInventoryThumbnailNew: the thumbnail of one inventory item.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 riid, void** out);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void Bmp03();
    virtual void Bmp04();
    virtual bool GetImage(uint32 riid, void** out);  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;                                                  // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSWinProcObjectThumbnail2 : public cTSWinProcGridThumbnail {  // guess
public:
    cTSWinProcObjectThumbnail2();
    virtual ~cTSWinProcObjectThumbnail2();
    virtual bool QueryInterface(uint32 id, void** out);

    uint32 mUnknown14[3];  // guess
};

class cTSWinProcInventoryThumbnailNew : public cTSWinProcObjectThumbnail2 {
public:
    cTSWinProcInventoryThumbnailNew();
    virtual ~cTSWinProcInventoryThumbnailNew();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZBuffer> mFirstBuffer;   // guess
    cWinPtr<cIGZBuffer> mSecondBuffer;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinProcInventoryThumbnailNew::cTSWinProcInventoryThumbnailNew() {}

cTSWinProcInventoryThumbnailNew::~cTSWinProcInventoryThumbnailNew() {}

bool cTSWinProcInventoryThumbnailNew::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x124df774) return cTSWinProcObjectThumbnail2::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcInventoryThumbnailNew::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    {
        cWinPtr<cIGZWinBMP> image;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, image.AsPPVoid()))
            image->GetImage(0x20732180, mFirstBuffer.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, image.AsPPVoid()))
            image->GetImage(0x20732180, mSecondBuffer.AsPPVoid());
    }
    return true;
}

bool cTSWinProcInventoryThumbnailNew::onDetach(cIGZWin* window, const cGZMessage& message) {
    mFirstBuffer = 0;
    mSecondBuffer = 0;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
