// cTSWinProcGrid: the paged grid of thumbnails that the catalogs build on.
#include <set>
#include <unordered_map>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    cWinPtr(const cWinPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
    virtual void Proc04();
    virtual void Proc05();
    virtual void Proc06();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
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

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    cTSWinProcGrid();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Grid25();
    virtual void Grid26();
    virtual void Grid27();
    virtual void Grid28();
    virtual void DestroyThumbnail(cThumbnailItem& item);  // guess
    virtual void Grid30();
    virtual void Grid31();
    virtual void Grid32();
    virtual void Grid33();
    virtual void Grid34();
    virtual void Grid35();
    virtual void Grid36();
    virtual void Grid37();
    virtual void Grid38();
    virtual bool onThumbnailClicked(cIGZWin* window, const cGZMessage& message);  // guess

    std::vector<cThumbnailItem> mItems;                    // guess
    uint32 mUnknown1c[14];                                 // guess
    cRZAutoRefCount<cIGZWin> mOwner;                       // guess
    uint32 mUnknown58[9];                                  // guess
    std::unordered_map<uint32, bool> mClicking;            // guess
    uint32 mThumbnailScriptID;                             // guess
    std::set<int> mSelected;                               // guess
};

bool cTSWinProcGrid::onDetach(cIGZWin* window, const cGZMessage& message) {
    for (uint32 i = 0; i < mItems.size(); i++) DestroyThumbnail(mItems[i]);
    mItems.clear();
    mClicking.clear();
    mSelected.clear();
    mOwner = 0;
    return true;
}

bool cTSWinProcGrid::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        uint32 id = message.mData2;
        if (mClicking.find(id) == mClicking.end() || !mClicking[id]) {
            mClicking[id] = true;
            bool result = onThumbnailClicked(window, message);
            mClicking[id] = false;
            return result;
        }
    }
    return false;
}
