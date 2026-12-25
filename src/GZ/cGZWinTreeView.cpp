#include "IGZUnknown.h"
#include "cRZString.h"
#include <list>
#include <map>
#include <new>
#include <string>
#include <vector>

struct cRZRect {  // guess
    void Set(long left, long top, long right, long bottom) {
        mLeft = left;
        mTop = top;
        mRight = right;
        mBottom = bottom;
    }
    bool IsEmpty() const { return mRight <= mLeft || mBottom <= mTop; }
    bool PtInRect(long x, long y) const;  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer3();
    virtual void Buffer4();
    virtual void Buffer5();
    virtual void Buffer6();
    virtual void Buffer7();
    virtual void Buffer8();
    virtual long Width();   // guess
    virtual long Height();  // guess
};

class cIGZFont : public cIGZUnknown {  // guess
public:
    virtual void Font3();
    virtual void Font4();
    virtual void Font5();
    virtual void Font6();
    virtual void Font7();
    virtual void Font8();
    virtual void Font9();
    virtual void Font10();
    virtual void Font11();
    virtual void Font12();
    virtual void Font13();
    virtual void Font14();
    virtual void Font15();
    virtual void Font16();
    virtual void Font17();
    virtual void Font18();
    virtual void Font19();
    virtual void Font20();
    virtual void Font21();
    virtual void Font22();
    virtual void Font23();
    virtual void Font24();
    virtual void Font25();
    virtual void Font26();
    virtual void Font27();
    virtual void Font28();
    virtual void Font29();
    virtual void Font30();
    virtual void Font31();
    virtual void Font32();
    virtual void Font33();
    virtual void Font34();
    virtual void Font35();
    virtual void Font36();
    virtual uint32 GetLineHeight(long first, long second);  // guess
    virtual void Font38();
    virtual void Font39();
    virtual void Font40();
    virtual void Font41();
    virtual void Font42();
    virtual void Font43();
    virtual void Font44();
    virtual void Font45();
    virtual void Font46();
    virtual void Font47();
    virtual void Font48();
    virtual uint32 GetTextWidth(const char* text, uint32 length);  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win3();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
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
    virtual void Win21(cIGZWin* win);  // guess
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
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64(long left, long top, long right, long bottom);
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual uint32 ConvertColor(uint32 color);        // guess
    virtual uint32 ConvertNativeColor(uint32 color);  // guess
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void SendNotification(void* target, uint32 type, uint32 id, long first, long second);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win167();  // guess
    virtual void Win168();  // guess
    virtual void Win169();  // guess
    virtual ~cGZWin();
    void SetArea(long left, long top, long right, long bottom);

    char mUnknown04[8];
    uint32 mRefCount;  // guess
    char mUnknown10[0x4c];
    void* mNotifyTarget;  // guess
    char mUnknown60[0x98];
};

class cIGZScrollbar : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* Scrollbar3();  // guess
    virtual void Scrollbar4();
    virtual void SetPosition(long position);  // guess
};

struct cRZStringHolder {  // guess
    cRZStringHolder();
    ~cRZStringHolder();
    cIGZString* mpString;
};

class cIGZWinTreeView : public cIGZUnknown {
public:
    struct TV_NodeInsertInfo {
        long mParent;       // guess
        long mInsertAfter;  // guess
        cRZStringHolder mText;
        void* mUserData;
        long mIcons[4];
        cIGZFont* mFont;
        uint32 mColors[4];
        bool mbExpanded;
        bool mbSelected;  // guess
        long mUnknown38[2];
    };

    struct TV_NodeInfo {
        cRZStringHolder mText;
        void* mUserData;
        long mIcons[4];
        cIGZFont* mFont;
        uint32 mColors[4];
        bool mbExpanded;
        bool mbUnknown2D;  // guess
        bool mbVisible;
        bool mbSelected;
        std::list<long> mChildren;
    };

    virtual void SetTVFlag(uint32 flag, bool value) = 0;
    virtual bool GetTVFlag(uint32 flag) = 0;
    virtual void SetGutters(uint32 first, uint32 second) = 0;
    virtual void GetGutters(uint32& first, uint32& second) = 0;
    virtual void SetIconGutter(uint32 gutter) = 0;
    virtual uint32 GetIconGutter() = 0;
    virtual void SetLineProperties(uint32 first, uint32 second) = 0;
    virtual void GetLineProperties(uint32& first, uint32& second) = 0;
    virtual void SetRowHeight(uint32 height) = 0;
    virtual uint32 GetRowHeight() = 0;
    virtual void SetMinMaxBoxSize(uint32 size) = 0;
    virtual uint32 GetMinMaxBoxSize() = 0;
    virtual void SetBackgroundColor(uint32 color) = 0;
    virtual uint32 GetBackgroundColor() = 0;
    virtual void SetHighlightColor(uint32 color) = 0;
    virtual uint32 GetHighlightColor() = 0;
    virtual bool AddDefaultImage(uint32 handle, cIGZBuffer* buffer, const cRZRect& rect) = 0;
    virtual long AddImage(cIGZBuffer* buffer, const cRZRect& rect) = 0;
    virtual bool GetImage(uint32 index, cIGZBuffer** buffer, cRZRect& rect) = 0;
    virtual void ClearImageList() = 0;
    // Declared in reverse of the vtable order.
    virtual long InsertNode(TV_NodeInsertInfo* info) = 0;
    virtual long InsertNode(long parent, long after, const cIGZString& text, void* userData) = 0;
    virtual long InsertNode(long parent, long after, const cIGZString& text, long icon0, long icon1,
                            long icon2, long icon3) = 0;
    virtual void TransferNode(long node, long parent, long after) = 0;
    virtual bool RemoveNode(long node) = 0;
    virtual void Tree28() = 0;
    virtual bool GetNodeInfo(long node, TV_NodeInfo& info) = 0;
    virtual bool SetNodeInfo(long node, const TV_NodeInfo& info) = 0;
    virtual const cIGZString& GetNodeText(long node) = 0;
    virtual bool SetNodeText(long node, const cIGZString& text) = 0;
    virtual void* GetNodeUserData(long node) = 0;
    virtual bool SetNodeUserData(long node, void* data) = 0;
    virtual long GetNodeIcon(long node, long index) = 0;
    virtual bool SetNodeIcon(long node, long index, long icon) = 0;
    virtual void SetDefaultFont(cIGZFont* font) = 0;
    virtual cIGZFont* GetNodeFont(long node) = 0;
    virtual bool SetNodeFont(long node, cIGZFont* font) = 0;
    virtual uint32 GetDefaultNodeTextColor(long index) = 0;
    virtual void SetDefaultNodeTextColor(long index, uint32 color) = 0;
    virtual uint32 GetNodeTextColor(long node, long index) = 0;
    virtual bool SetNodeTextColor(long node, long index, uint32 color) = 0;
    virtual bool GetNodeExpanded(long node) = 0;
    virtual bool SetNodeExpanded(long node, bool expanded) = 0;
    virtual bool GetNodeVisible(long node) = 0;
    virtual bool SetNodeVisible(long node) = 0;
    virtual long GetNodeChildrenCount(long node) = 0;
    virtual bool GetNodeChildren(long node, long* children) = 0;
    virtual bool GetNodeSelected(long node) = 0;
    virtual long GetNodeParent(long node) = 0;
    virtual long GetNodeInsertAfter(long node) = 0;
    virtual long GetSelectionSize() = 0;
    virtual long GetSelection() = 0;
    virtual bool Tree55(long* nodes) = 0;
    virtual bool AddSelection(long node, bool flag) = 0;
    virtual bool RemoveSelection(long node) = 0;
    virtual bool ClearSelection() = 0;
};

struct GZWinTreeView_TreeNode {
    GZWinTreeView_TreeNode();
    ~GZWinTreeView_TreeNode();

    uint32 mHandle;
    long mInsertAfter;
    cRZString mText;
    void* mUserData;
    cIGZFont* mFont;
    uint32 mColors[4];
    long mIcons[4];
    bool mbExpanded;
    bool mbUnknown51;  // guess
    bool mbSelected;
    bool mbShown;  // guess
    char mUnknown54[3];
    bool mbRemove;  // guess
    char mUnknown58[0x30];
    uint32 mRow;
    GZWinTreeView_TreeNode* mpParent;
    std::list<GZWinTreeView_TreeNode*> mChildren;
    long mChildCount;
};

class cGZWinTreeView : public cIGZWinTreeView, public cGZWin {
public:
    struct Image {  // guess
        cIGZBuffer* mpBuffer;
        cRZRect mRect;
    };

    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cGZWinTreeView();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win64(long left, long top, long right, long bottom);
    virtual void SetTVFlag(uint32 flag, bool value);
    virtual bool GetTVFlag(uint32 flag);
    virtual void SetGutters(uint32 first, uint32 second);
    virtual void GetGutters(uint32& first, uint32& second);
    virtual void SetIconGutter(uint32 gutter);
    virtual uint32 GetIconGutter();
    virtual void SetLineProperties(uint32 first, uint32 second);
    virtual void GetLineProperties(uint32& first, uint32& second);
    virtual void SetRowHeight(uint32 height);
    virtual uint32 GetRowHeight();
    virtual void SetMinMaxBoxSize(uint32 size);
    virtual void SetBackgroundColor(uint32 color);
    virtual uint32 GetBackgroundColor();
    virtual void SetHighlightColor(uint32 color);
    virtual uint32 GetHighlightColor();
    virtual bool AddDefaultImage(uint32 handle, cIGZBuffer* buffer, const cRZRect& rect);
    virtual long AddImage(cIGZBuffer* buffer, const cRZRect& rect);
    virtual bool GetImage(uint32 index, cIGZBuffer** buffer, cRZRect& rect);
    virtual void ClearImageList();
    virtual long InsertNode(TV_NodeInsertInfo* info);
    virtual long InsertNode(long parent, long after, const cIGZString& text, void* userData);
    virtual long InsertNode(long parent, long after, const cIGZString& text, long icon0, long icon1,
                            long icon2, long icon3);
    virtual void TransferNode(long node, long parent, long after);
    virtual bool RemoveNode(long node);
    virtual bool GetNodeInfo(long node, TV_NodeInfo& info);
    virtual bool SetNodeInfo(long node, const TV_NodeInfo& info);
    virtual const cIGZString& GetNodeText(long node);
    virtual bool SetNodeText(long node, const cIGZString& text);
    virtual void* GetNodeUserData(long node);
    virtual bool SetNodeUserData(long node, void* data);
    virtual long GetNodeIcon(long node, long index);
    virtual bool SetNodeIcon(long node, long index, long icon);
    virtual void SetDefaultFont(cIGZFont* font);
    virtual cIGZFont* GetNodeFont(long node);
    virtual bool SetNodeFont(long node, cIGZFont* font);
    virtual uint32 GetDefaultNodeTextColor(long index);
    virtual void SetDefaultNodeTextColor(long index, uint32 color);
    virtual uint32 GetNodeTextColor(long node, long index);
    virtual bool SetNodeTextColor(long node, long index, uint32 color);
    virtual bool GetNodeExpanded(long node);
    virtual bool SetNodeExpanded(long node, bool expanded);
    virtual bool GetNodeVisible(long node);
    virtual bool SetNodeVisible(long node);
    virtual long GetNodeChildrenCount(long node);
    virtual bool GetNodeChildren(long node, long* children);
    virtual bool GetNodeSelected(long node);
    virtual long GetNodeParent(long node);
    virtual long GetNodeInsertAfter(long node);
    virtual long GetSelectionSize();
    virtual long GetSelection();
    virtual bool Tree55(long* nodes);
    virtual bool AddSelection(long node, bool flag);
    virtual bool RemoveSelection(long node);
    virtual bool ClearSelection();

    void FinalRelease();
    void InternalInit();
    void RecalculateAll();
    void FlagNodeForRemovalRecursively(GZWinTreeView_TreeNode* node);  // guess
    GZWinTreeView_TreeNode* FindNode(long node);                       // guess
    GZWinTreeView_TreeNode* GetNodeAtPoint(long x, long y);            // guess
    void SelectNodeAtPoint(std::vector<GZWinTreeView_TreeNode*>* list, long x, long y, bool flag);  // guess
    void ReleaseHorizontalScrollbar();  // guess
    void ReleaseVerticalScrollbar();    // guess
    void RecalculateNode(GZWinTreeView_TreeNode* node, uint32* row, uint32 indent, uint32* maxWidth);  // guess

    long mNextHandle;
    std::map<long, GZWinTreeView_TreeNode*> mNodes;
    std::vector<GZWinTreeView_TreeNode*> mUnknown108;
    std::vector<GZWinTreeView_TreeNode*> mUnknown114;  // guess
    std::vector<GZWinTreeView_TreeNode*> mSelection;
    char mUnknown12C[4];
    cIGZFont* mpDefaultFont;
    uint32 mMaxBoxSize;  // guess
    bool mbInitialized;
    bool mbDirty;
    char mUnknown13A[3];
    bool mUnknown13D;  // guess
    char mUnknown13E[2];
    uint32 mBackgroundColor;
    uint32 mRowHeight;
    uint32 mIconWidth;  // guess
    uint32 mMinMaxBoxSize;
    uint32 mIconGutter;
    uint32 mGutterX;  // guess
    uint32 mGutterY;  // guess
    char mUnknown15C[8];
    uint32 mFlags;
    cIGZUnknown* mUnknown168;  // guess
    cIGZScrollbar* mUnknown16C;  // guess
    cIGZScrollbar* mpVerticalScrollbar;
    uint32 mScrollPosition;  // guess
    uint32 mUnknown178;      // guess
    char mUnknown17C[8];
    uint32 mVisibleRows;  // guess
    uint32 mLineFirst;    // guess
    uint32 mLineSecond;   // guess
    uint32 mDefaultColors[4];
    cRZRect mRect;  // guess
    char mUnknown1B0[0x10];
    cRZString mEmptyText;
    std::vector<Image> mImages;
};

bool cGZWinTreeView::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x3ae8bad2:
            *out = static_cast<cIGZWinTreeView*>(this);
            AddRef();
            return true;
    }
    return cGZWin::QueryInterface(id, out);
}

uint32 cGZWinTreeView::Release() {
    if (mRefCount > 1) return --mRefCount;
    FinalRelease();
    return 0;
}

void cGZWinTreeView::SetTVFlag(uint32 flag, bool value) {
    if (value) {
        if (!(mFlags & flag)) {
            mFlags |= flag;
            mbDirty = true;
            Invalidate();
        }
    } else {
        if (mFlags & flag) {
            mFlags &= ~flag;
            mbDirty = true;
            Invalidate();
        }
    }
}

bool cGZWinTreeView::GetTVFlag(uint32 flag) {
    return (mFlags & flag) != 0;
}

void cGZWinTreeView::SetGutters(uint32 first, uint32 second) {
    if (mGutterX != first || mGutterY != second) {
        mGutterX = first;
        mbDirty = true;
        mGutterY = second;
        Invalidate();
    }
}

void cGZWinTreeView::GetGutters(uint32& first, uint32& second) {
    first = mGutterX;
    second = mGutterY;
}

void cGZWinTreeView::SetIconGutter(uint32 gutter) {
    if (mIconGutter != gutter) {
        mIconGutter = gutter;
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinTreeView::SetLineProperties(uint32 first, uint32 second) {
    mLineFirst = first;
    mLineSecond = second;
}

void cGZWinTreeView::GetLineProperties(uint32& first, uint32& second) {
    first = mLineFirst;
    second = mLineSecond;
}

void cGZWinTreeView::SetRowHeight(uint32 height) {
    if (mRowHeight != height) {
        mRowHeight = height;
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinTreeView::SetMinMaxBoxSize(uint32 size) {
    if (size > mMaxBoxSize) size = mMaxBoxSize;
    if (mMinMaxBoxSize != size) {
        mMinMaxBoxSize = size;
        mbDirty = true;
        Invalidate();
    }
}

void cGZWinTreeView::SetBackgroundColor(uint32 color) {
    uint32 native = ConvertNativeColor(color);
    if (mBackgroundColor != native) {
        mBackgroundColor = native;
        mbDirty = true;
        Invalidate();
    }
}

uint32 cGZWinTreeView::GetBackgroundColor() {
    return ConvertColor(mBackgroundColor);
}

void cGZWinTreeView::SetHighlightColor(uint32 color) {
    if (mDefaultColors[3] != color) {
        mDefaultColors[3] = color;
        if (!mSelection.empty()) {
            mbDirty = true;
            Invalidate();
        }
    }
}

uint32 cGZWinTreeView::GetHighlightColor() {
    return mDefaultColors[3];
}

// Not matching yet
bool cGZWinTreeView::AddDefaultImage(uint32 handle, cIGZBuffer* buffer, const cRZRect& rect) {
    if (handle > 3) return false;
    if (handle >= mImages.size()) mImages.resize(handle + 1);
    if (buffer) buffer->AddRef();
    if (mImages[handle].mpBuffer) mImages[handle].mpBuffer->Release();
    mImages[handle].mpBuffer = buffer;
    mImages[handle].mRect = rect;
    if (buffer && mImages[handle].mRect.IsEmpty())
        mImages[handle].mRect.Set(0, 0, buffer->Width(), buffer->Height());
    if (mImages[handle].mRect.mRight - mImages[handle].mRect.mLeft > mIconWidth)
        mIconWidth = mImages[handle].mRect.mRight - mImages[handle].mRect.mLeft;
    if (mImages[handle].mRect.mBottom - mImages[handle].mRect.mTop > mRowHeight)
        mRowHeight = mImages[handle].mRect.mBottom - mImages[handle].mRect.mTop + 2;
    return true;
}

long cGZWinTreeView::AddImage(cIGZBuffer* buffer, const cRZRect& rect) {
    if (buffer) {
        buffer->AddRef();
        Image image;
        image.mpBuffer = buffer;
        image.mRect = rect;
        if (image.mRect.IsEmpty()) image.mRect.Set(0, 0, buffer->Width(), buffer->Height());
        if (image.mRect.mRight - image.mRect.mLeft > mIconWidth)
            mIconWidth = image.mRect.mRight - image.mRect.mLeft;
        if (image.mRect.mBottom - image.mRect.mTop > mRowHeight)
            mRowHeight = image.mRect.mBottom - image.mRect.mTop + 2;
        mImages.push_back(image);
        return mImages.size() - 1;
    }
    return -1;
}

bool cGZWinTreeView::GetImage(uint32 index, cIGZBuffer** buffer, cRZRect& rect) {
    if (index < mImages.size()) {
        *buffer = mImages[index].mpBuffer;
        rect = mImages[index].mRect;
        return true;
    }
    return false;
}

void cGZWinTreeView::ClearImageList() {
    if (mImages.size() > 4) {
        for (size_t i = 4, n = mImages.size(); i < n; i++) {
            if (mImages[i].mpBuffer) mImages[i].mpBuffer->Release();
        }
        mImages.resize(4);
    }
}

long cGZWinTreeView::InsertNode(long parent, long after, const cIGZString& text, long icon0,
                                long icon1, long icon2, long icon3) {
    if (!mbInitialized) InternalInit();
    TV_NodeInsertInfo info;
    info.mParent = parent;
    info.mInsertAfter = after;
    info.mText.mpString->Copy(text);
    info.mUserData = 0;
    info.mbExpanded = false;
    info.mbSelected = false;
    info.mIcons[2] = icon2;
    info.mIcons[3] = icon3;
    info.mIcons[0] = icon0;
    info.mIcons[1] = icon1;
    info.mFont = mpDefaultFont;
    info.mColors[0] = mDefaultColors[0];
    info.mColors[1] = mDefaultColors[2];
    info.mColors[2] = mDefaultColors[1];
    info.mColors[3] = mDefaultColors[3];
    return InsertNode(&info);
}

long cGZWinTreeView::InsertNode(long parent, long after, const cIGZString& text, void* userData) {
    if (!mbInitialized) InternalInit();
    TV_NodeInsertInfo info;
    info.mParent = parent;
    info.mInsertAfter = after;
    info.mText.mpString->Copy(text);
    info.mUserData = userData;
    info.mbExpanded = false;
    info.mbSelected = false;
    info.mIcons[2] = 2;
    info.mIcons[3] = 3;
    info.mIcons[0] = 0;
    info.mIcons[1] = 1;
    info.mFont = mpDefaultFont;
    info.mColors[0] = mDefaultColors[0];
    info.mColors[1] = mDefaultColors[2];
    info.mColors[2] = mDefaultColors[1];
    info.mColors[3] = mDefaultColors[3];
    return InsertNode(&info);
}

bool cGZWinTreeView::RemoveNode(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        GZWinTreeView_TreeNode* parent = node->mpParent;
        if (parent) {
            std::list<GZWinTreeView_TreeNode*>::iterator it;
            for (it = parent->mChildren.begin(); it != parent->mChildren.end(); ++it) {
                if ((*it)->mHandle == node->mHandle) {
                    parent->mChildren.erase(it);
                    node->mpParent->mChildCount--;
                    break;
                }
            }
        }
        FlagNodeForRemovalRecursively(node);
        std::map<long, GZWinTreeView_TreeNode*>::iterator it = mNodes.begin();
        std::map<long, GZWinTreeView_TreeNode*>::iterator end = mNodes.end();
        while (it != end) {
            std::map<long, GZWinTreeView_TreeNode*>::iterator current = it++;
            GZWinTreeView_TreeNode* removed = current->second;
            if (removed->mbRemove) {
                delete removed;
                mNodes.erase(current);
            }
        }
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTreeView::GetNodeInfo(long nodeHandle, TV_NodeInfo& info) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        info.mbExpanded = node->mbExpanded;
        info.mbUnknown2D = node->mbUnknown51;
        info.mbSelected = node->mbSelected;
        info.mbVisible = GetNodeVisible(nodeHandle);
        info.mIcons[2] = node->mIcons[2];
        info.mIcons[3] = node->mIcons[3];
        info.mIcons[0] = node->mIcons[0];
        info.mIcons[1] = node->mIcons[1];
        info.mFont = node->mFont;
        info.mText.mpString->Copy(node->mText);
        info.mUserData = node->mUserData;
        info.mColors[2] = node->mColors[2];
        info.mColors[3] = node->mColors[3];
        info.mColors[0] = node->mColors[0];
        info.mColors[1] = node->mColors[1];
        info.mChildren.erase(info.mChildren.begin(), info.mChildren.end());
        for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
             it != node->mChildren.end(); ++it) {
            info.mChildren.push_back((*it)->mHandle);
        }
        return true;
    }
    return false;
}

bool cGZWinTreeView::SetNodeInfo(long nodeHandle, const TV_NodeInfo& info) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (info.mbExpanded != node->mbExpanded) {
            node->mbExpanded = info.mbExpanded;
            if (node->mbExpanded)
                SendNotification(mNotifyTarget, 0x1af5a13c, GetID(), node->mHandle, 0);
            else
                SendNotification(mNotifyTarget, 0x1af5a13d, GetID(), node->mHandle, 0);
        }
        if (info.mbVisible) SetNodeVisible(nodeHandle);
        if (info.mbSelected != node->mbSelected) {
            if (info.mbSelected)
                AddSelection(nodeHandle, false);
            else
                RemoveSelection(nodeHandle);
        }
        node->mIcons[2] = info.mIcons[2];
        node->mIcons[3] = info.mIcons[3];
        node->mIcons[0] = info.mIcons[0];
        node->mIcons[1] = info.mIcons[1];
        SetNodeFont(nodeHandle, info.mFont);
        node->mText.Copy(*info.mText.mpString);
        node->mUserData = info.mUserData;
        node->mColors[2] = info.mColors[2];
        node->mColors[3] = info.mColors[3];
        node->mColors[0] = info.mColors[0];
        node->mColors[1] = info.mColors[1];
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

const cIGZString& cGZWinTreeView::GetNodeText(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) return node->mText;
    return mEmptyText;
}

bool cGZWinTreeView::SetNodeText(long nodeHandle, const cIGZString& text) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        node->mText = text;
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

void* cGZWinTreeView::GetNodeUserData(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mUserData : 0;
}

bool cGZWinTreeView::SetNodeUserData(long nodeHandle, void* data) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        node->mUserData = data;
        return true;
    }
    return false;
}

long cGZWinTreeView::GetNodeIcon(long nodeHandle, long index) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: return node->mIcons[0];
            case 1: return node->mIcons[1];
            case 2: return node->mIcons[2];
            case 3: return node->mIcons[3];
        }
    }
    return -1;
}

bool cGZWinTreeView::SetNodeIcon(long nodeHandle, long index, long icon) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: node->mIcons[0] = icon; break;
            case 1: node->mIcons[1] = icon; break;
            case 2: node->mIcons[2] = icon; break;
            case 3: node->mIcons[3] = icon; break;
            default: return false;
        }
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

void cGZWinTreeView::SetDefaultFont(cIGZFont* font) {
    if (mpDefaultFont != font) {
        if (font) font->AddRef();
        if (mpDefaultFont) mpDefaultFont->Release();
        mpDefaultFont = font;
    }
}

cIGZFont* cGZWinTreeView::GetNodeFont(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mFont : 0;
}

bool cGZWinTreeView::SetNodeFont(long nodeHandle, cIGZFont* font) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (!font) font = mpDefaultFont;
        if (node->mFont != font) {
            node->mFont = font;
            if (mRowHeight < node->mFont->GetLineHeight(0, 0))
                mRowHeight = node->mFont->GetLineHeight(0, 0);
            mbDirty = true;
            Invalidate();
        }
        return true;
    }
    return false;
}

uint32 cGZWinTreeView::GetDefaultNodeTextColor(long index) {
    if (index < 4) return mDefaultColors[index];
    return 0;
}

void cGZWinTreeView::SetDefaultNodeTextColor(long index, uint32 color) {
    if (index < 4) mDefaultColors[index] = color;
}

uint32 cGZWinTreeView::GetNodeTextColor(long nodeHandle, long index) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: return node->mColors[0];
            case 1: return node->mColors[2];
            case 2: return node->mColors[1];
            case 3: return node->mColors[3];
        }
    }
    return 0;
}

bool cGZWinTreeView::SetNodeTextColor(long nodeHandle, long index, uint32 color) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        switch (index) {
            case 0: node->mColors[0] = color; break;
            case 1: node->mColors[2] = color; break;
            case 2: node->mColors[1] = color; break;
            case 3: node->mColors[3] = color; break;
            default: return false;
        }
        mbDirty = true;
        Invalidate();
        return true;
    }
    return false;
}

bool cGZWinTreeView::GetNodeExpanded(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mbExpanded : false;
}

bool cGZWinTreeView::SetNodeExpanded(long nodeHandle, bool expanded) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (node->mbExpanded != expanded) {
            node->mbExpanded = expanded;
            mbDirty = true;
            Invalidate();
            if (node->mbExpanded)
                SendNotification(mNotifyTarget, 0x1af5a13c, GetID(), node->mHandle, 0);
            else
                SendNotification(mNotifyTarget, 0x1af5a13d, GetID(), node->mHandle, 0);
        }
        return true;
    }
    return false;
}

bool cGZWinTreeView::GetNodeVisible(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (mbDirty) RecalculateAll();
        if (!node->mbShown || node->mRow < mScrollPosition ||
            node->mRow >= mScrollPosition + mVisibleRows)
            return false;
        return true;
    }
    return false;
}

bool cGZWinTreeView::SetNodeVisible(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node) {
        if (mbDirty) RecalculateAll();
        if (!node->mbShown) {
            for (GZWinTreeView_TreeNode* parent = node->mpParent; parent; parent = parent->mpParent) {
                if (!parent->mbExpanded) {
                    parent->mbExpanded = true;
                    SendNotification(mNotifyTarget, 0x1af5a13c, GetID(), parent->mHandle, 0);
                }
            }
            RecalculateAll();
            if (!node->mbShown) return false;
        }
        uint32 row = node->mRow;
        if (row < mScrollPosition) {
            if (mpVerticalScrollbar) mpVerticalScrollbar->SetPosition(row);
        } else if (row >= mScrollPosition + mVisibleRows) {
            if (mpVerticalScrollbar) mpVerticalScrollbar->SetPosition(row - mVisibleRows + 1);
        }
        return true;
    }
    return false;
}

long cGZWinTreeView::GetNodeChildrenCount(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mChildCount : 0;
}

bool cGZWinTreeView::GetNodeChildren(long nodeHandle, long* children) {
    if (children) {
        GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
        if (node) {
            for (GZWinTreeView_TreeNode* child : node->mChildren) {
                *children++ = child->mHandle;
            }
            return true;
        }
    }
    return false;
}

bool cGZWinTreeView::GetNodeSelected(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mbSelected : false;
}

long cGZWinTreeView::GetNodeParent(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (node && node->mpParent) return node->mpParent->mHandle;
    return -1;
}

long cGZWinTreeView::GetNodeInsertAfter(long nodeHandle) {
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    return node ? node->mInsertAfter : -1;
}

long cGZWinTreeView::GetSelectionSize() {
    return mSelection.size();
}

long cGZWinTreeView::GetSelection() {
    if (!mSelection.empty()) return mSelection.front()->mHandle;
    return -1;
}

uint32 cGZWinTreeView::GetRowHeight() {
    return mRowHeight;
}

uint32 cGZWinTreeView::GetIconGutter() {
    return mIconGutter;
}

GZWinTreeView_TreeNode* cGZWinTreeView::FindNode(long nodeHandle) {
    std::map<long, GZWinTreeView_TreeNode*>::iterator it = mNodes.find(nodeHandle);
    if (it != mNodes.end()) return it->second;
    return 0;
}

GZWinTreeView_TreeNode* cGZWinTreeView::GetNodeAtPoint(long x, long y) {
    long dy = y - mGutterY;
    if (!mRect.PtInRect(x - mGutterX, dy)) return 0;
    uint32 row = dy / mRowHeight;
    if (row > mUnknown178 - mScrollPosition) return 0;
    return mUnknown114[mScrollPosition + row];
}

void UpdateSelectionRecursive(cGZWinTreeView* view, long node, long start, long end, bool* flag) {  // guess
    if (!view) return;
    if (*flag) {
        view->AddSelection(node, false);
    } else if (node == start) {
        view->AddSelection(start, false);
        *flag = true;
    }
    if (node == end) {
        view->AddSelection(start, false);
        *flag = false;
        return;
    }
    uint32 storage[0x38 / sizeof(uint32)];
    new (storage) cRZStringHolder();  // guess
    cIGZWinTreeView::TV_NodeInfo& info =
        *reinterpret_cast<cIGZWinTreeView::TV_NodeInfo*>(storage);
    view->GetNodeInfo(node, info);
    for (long child : info.mChildren) {
        UpdateSelectionRecursive(view, child, start, end, flag);
    }
    reinterpret_cast<cRZStringHolder*>(storage)->~cRZStringHolder();
}

// Not matching yet
void cGZWinTreeView::RecalculateNode(GZWinTreeView_TreeNode* node, uint32* row, uint32 indent, uint32* maxWidth)
{
    if (!node) return;
    if (!node->mbUnknown51 || GetTVFlag(2)) {
        node->mRow = *row;
        node->mbShown = true;
        mUnknown114.push_back(node);
    }
    uint32 offset = 0;
    uint32 extra = 0;
    if (GetTVFlag(4)) {
        if (mIconWidth > mMinMaxBoxSize)
            extra = (mIconWidth - mMinMaxBoxSize) / 2;
    }
    if (node->mbUnknown51) {
        if (!GetTVFlag(2)) {
            for (GZWinTreeView_TreeNode* child : node->mChildren)
                RecalculateNode(child, row, indent, maxWidth);
            return;
        }
    } else {
        uint32 step = mMinMaxBoxSize + mIconGutter + extra;
        offset = step * indent + step;
    }
    GetTVFlag(4);
    uint32 x = mIconWidth + offset + mIconGutter;
    uint32 total = node->mFont->GetTextWidth(node->mText.c_str(), node->mText.size()) + x + 3;
    if (total > *maxWidth) *maxWidth = total;
    ++*row;
    if (node->mbExpanded) {
        uint32 nextIndent = node->mbUnknown51 ? indent : indent + 1;
        for (GZWinTreeView_TreeNode* child : node->mChildren)
            RecalculateNode(child, row, nextIndent, maxWidth);
    }
}

void cGZWinTreeView::ReleaseHorizontalScrollbar() {
    if (mUnknown16C) {
        Win21(mUnknown16C->Scrollbar3());
        mUnknown16C->Release();
        mUnknown16C = 0;
    }
}

void cGZWinTreeView::ReleaseVerticalScrollbar() {
    if (mpVerticalScrollbar) {
        Win21(mpVerticalScrollbar->Scrollbar3());
        mpVerticalScrollbar->Release();
        mpVerticalScrollbar = 0;
    }
}

// Not matching yet
void cGZWinTreeView::SelectNodeAtPoint(std::vector<GZWinTreeView_TreeNode*>* list, long x, long y, bool)
{
    GZWinTreeView_TreeNode* node;
    uint32 rowHeight = mRowHeight;
    uint32 quarter = rowHeight / 4;
    node = GetNodeAtPoint(x, y + quarter);
    uint32 remainder = (uint32)(y + quarter - mGutterY) % rowHeight;
    bool upper = remainder < rowHeight / 2;
    GZWinTreeView_TreeNode* first = mSelection.empty() ? 0 : mSelection.front();
    if (mUnknown13D == upper && first == node) return;
    if (node) {
        GZWinTreeView_TreeNode* ancestor = node;
        while (node && ancestor) {
            for (std::vector<GZWinTreeView_TreeNode*>::iterator it = list->begin();
                 it != list->end(); ++it) {
                if (ancestor == *it) {
                    node = 0;
                    break;
                }
            }
            ancestor = ancestor->mpParent;
        }
    }
    mUnknown13D = upper;
    if (node)
        AddSelection(node->mHandle, true);
    else
        ClearSelection();
    Invalidate();
}

bool cGZWinTreeView::Init() {
    cGZWin::Init();
    if (!mbInitialized) InternalInit();
    RecalculateAll();
    return true;
}

bool cGZWinTreeView::Shutdown() {
    mSelection.clear();
    mUnknown114.clear();
    std::map<long, GZWinTreeView_TreeNode*>::iterator it = mNodes.begin();
    std::map<long, GZWinTreeView_TreeNode*>::iterator end = mNodes.end();
    while (it != end) {
        GZWinTreeView_TreeNode* node = it->second;
        ++it;
        delete node;
    }
    mNodes.clear();
    int count = mImages.size();
    for (int i = 0; i < count; i++) {
        if (mImages[i].mpBuffer) mImages[i].mpBuffer->Release();
    }
    mImages.clear();
    if (mpDefaultFont) {
        mpDefaultFont->Release();
        mpDefaultFont = 0;
    }
    if (mUnknown168) {
        mUnknown168->Release();
        mUnknown168 = 0;
    }
    if (mUnknown16C) {
        mUnknown16C->Release();
        mUnknown16C = 0;
    }
    if (mpVerticalScrollbar) {
        mpVerticalScrollbar->Release();
        mpVerticalScrollbar = 0;
    }
    return cGZWin::Shutdown();
}

void cGZWinTreeView::Win64(long left, long top, long right, long bottom) {
    cGZWin::SetArea(left, top, right, bottom);
    mbDirty = true;
}

// Not matching yet
bool cGZWinTreeView::AddSelection(long nodeHandle, bool flag)
{
    GZWinTreeView_TreeNode* node = FindNode(nodeHandle);
    if (!node) return false;
    size_t count = mSelection.size();
    bool changed = false;
    if ((node->mbSelected && count > 1) ||
        (!node->mbSelected && count != 0)) {
        if (!flag && GetTVFlag(0x10)) {
        } else {
            std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
            while (it != mSelection.end()) {
                (*it)->mbSelected = false;
                it = mSelection.erase(it);
            }
            changed = true;
        }
    }
    if (!node->mbSelected) {
        SetNodeVisible(nodeHandle);
        node->mbSelected = true;
        mSelection.push_back(node);
    } else if (!changed) {
        return true;
    }
    Invalidate();
    SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
    return true;
}

bool cGZWinTreeView::ClearSelection()
{
    if (!mSelection.empty()) {
        std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
        while (it != mSelection.end()) {
            GZWinTreeView_TreeNode* node = *it++;
            node->mbSelected = false;
        }
        mSelection.clear();
        Invalidate();
        SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
    }
    return true;
}

bool cGZWinTreeView::RemoveSelection(long nodeHandle) {
    for (std::vector<GZWinTreeView_TreeNode*>::iterator it = mSelection.begin();
         it != mSelection.end(); ++it) {
        GZWinTreeView_TreeNode* node = *it;
        if (node->mHandle == nodeHandle) {
            node->mbSelected = false;
            mSelection.erase(it);
            Invalidate();
            SendNotification(mNotifyTarget, 0x1af5a13a, GetID(), 0, 0);
            return true;
        }
    }
    return false;
}

bool cGZWinTreeView::Tree55(long* nodes) {
    int count = mSelection.size();
    for (int i = 0; i < count; i++) {
        nodes[i] = mSelection[i]->mHandle;
    }
    return true;
}

void cGZWinTreeView::FlagNodeForRemovalRecursively(GZWinTreeView_TreeNode* node) {
    if (!node) return;
    if (node->mChildCount != 0) {
        for (std::list<GZWinTreeView_TreeNode*>::iterator it = node->mChildren.begin();
             it != node->mChildren.end();) {
            FlagNodeForRemovalRecursively(*it);
            it = node->mChildren.erase(it);
            node->mChildCount--;
        }
    }
    if (node->mbSelected) RemoveSelection(node->mHandle);
    if (!node->mbUnknown51) node->mbRemove = true;
}

cRZStringHolder::~cRZStringHolder() {
    mpString->Release();
    mpString = 0;
    reinterpret_cast<std::list<long>*>(reinterpret_cast<char*>(this) + 0x30)->~list<long>();
}

GZWinTreeView_TreeNode::~GZWinTreeView_TreeNode() {
}

cGZWinTreeView::~cGZWinTreeView() {
}

void cGZWinTreeView::FinalRelease() {
    Shutdown();
    delete this;
}
