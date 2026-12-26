// cTSWinProcObjectGrid: a grid of object thumbnails.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cITSObject;

class cTSWinProcObjectThumbnail : public cIGZUnknown {  // guess
public:
    void SetObject(cITSObject* object, uint32 index, bool visible);     // guess
    void SetSaleObject(cITSObject* object, uint32 index, bool visible);  // guess
};

template <class T>
class cThumbnailRef {  // guess
public:
    cThumbnailRef() : mPtr(0) {}
    ~cThumbnailRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cRZAutoRefCount<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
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

class cITSWinProcGrid : public cIGZUnknown {};   // guess
class cIGZMessageTarget : public cIGZUnknown {};  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {  // guess
public:
    cTSWinProcGrid();
    virtual ~cTSWinProcGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual uint32 GetItemCount();                                      // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess

    uint32 mUnknown10[84];  // guess
};

class cTSWinProcGrid2 : public cTSWinProcGrid {};  // guess

class cTSWinProcObjectGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcObjectGrid();
    virtual ~cTSWinProcObjectGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown(void* a, void* b);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);

    std::vector<cITSObject*> mObjects;  // guess
    bool mForSale;                      // guess
};

cTSWinProcObjectGrid::cTSWinProcObjectGrid() {}  // guess

bool cTSWinProcObjectGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x32375443) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcObjectGrid::Shutdown(void* a, void* b) {
    mObjects.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

uint32 cTSWinProcObjectGrid::GetItemCount() {
    return mObjects.size();
}

bool cTSWinProcObjectGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (!item.second || index >= GetItemCount()) return false;
    cThumbnailRef<cTSWinProcObjectThumbnail> thumbnail;
    if (!item.second->QueryInterface(0x92375989, thumbnail.AsPPVoid())) return false;
    cITSObject* object = mObjects[index];
    if (mForSale) {
        thumbnail->SetSaleObject(object, index, true);
    } else {
        thumbnail->SetObject(object, index, true);
    }
    return true;
}
