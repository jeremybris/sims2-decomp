#include <math.h>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage;
class cIGZWin;
class cIGZWinMgr;
class cIGZFont : public cIGZUnknown {};    // guess
class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWinMgr* GetWindowManager();  // guess
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual bool AddChild(cIGZWin* child);
    virtual bool ChildRemove(cIGZWin* child);  // guess
    virtual bool RemoveChild(cIGZWin* child);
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
    virtual cIGZWin* GetChildFromID(uint32 id);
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
    virtual long GetW();  // guess
    virtual long GetH();  // guess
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
    virtual void SetArea(long left, long top, long right, long bottom);  // guess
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
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void HideWindow();  // guess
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
    virtual void Win105();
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
    virtual void SetFillColor(uint32 color);  // guess
    virtual void Win120();
    virtual uint32 MakeColor(unsigned char r, unsigned char g, unsigned char b);  // guess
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
    virtual uint32 GetFillColor();  // guess
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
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
    virtual void SendNotify(uint32 id, uint32 message, uint32 code, cIGZWin* sender, long data);  // guess
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr3();
    virtual void Mgr4();
    virtual void Mgr5();
    virtual void Mgr6();
    virtual void EndModal(uint32 message, cIGZWin* window, long result);  // guess
    virtual void Mgr8();
    virtual void Mgr9();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual cIGZWin* GetCapture();  // guess
    virtual void Mgr30();
    virtual void ReleaseCapture(cIGZWin* window);  // guess
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual long ModalLoop(cIGZWin* window);  // guess
};

class cIGZWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory3();
    virtual void Factory4();
    virtual cIGZFont* GetFont(uint32 style);  // guess
    virtual void Factory6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef() { Release(); }
    cIGZWinFactory* operator->() const { return static_cast<cIGZWinFactory*>(mPtr); }
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();
    void BringToTop();

    cIGZWinMgr* mWinMgr;  // guess
    char mUnknown08[0x54];
    uint32 mID;  // guess
    char mUnknown60[0x98];
};

class cIGZWinPieMenuOwnerDraw : public cIGZUnknown {};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinPieMenu : public cIGZUnknown {
public:
    virtual cIGZWin* AsIGZWin() = 0;
    virtual float Pi() = 0;
    virtual void Clear() = 0;
    virtual bool InsertString(const cIGZString& text, cIGZWinBtn* button) = 0;
    virtual bool SetSelection(long index, bool notify) = 0;
    virtual void Pie8();
    virtual bool Layout() = 0;    // guess
    virtual bool ReLayout() = 0;  // guess
    virtual long GetItemCount() = 0;
    virtual long CalcItem(long x, long y) = 0;
    virtual void EnableItem(long index, bool enable) = 0;
    virtual void Pie14();
    virtual float GetDirection() = 0;
    virtual void Pie16();
    virtual void Pie17();
    virtual void Pie18();
    virtual void Pie19();
    virtual void Pie20();
    virtual void Pie21();
    virtual void Pie22();
    virtual void Pie23();
    virtual void Pie24();
    virtual void Pie25();
    virtual void Pie26();
    virtual void Pie27();
    virtual void Pie28();
    virtual void Pie29();
    virtual long GetCurItemCenterX() = 0;
    virtual long GetCurItemCenterY() = 0;
    virtual void SetTitle(const cIGZString& title) = 0;
    virtual bool GetTitle(cIGZString& title) = 0;
    virtual void Pie34();
    virtual void SetFont(cIGZFont* font) = 0;
    virtual void SetHighlightColor(unsigned char r, unsigned char g, unsigned char b) = 0;  // guess
    virtual void SetHighlightColor(uint32 color) = 0;                                       // guess
    virtual void SetSelectedColor(unsigned char r, unsigned char g, unsigned char b) = 0;   // guess
    virtual void SetSelectedColor(uint32 color) = 0;                                        // guess
    virtual void SetLowlightColor(unsigned char r, unsigned char g, unsigned char b) = 0;   // guess
    virtual void SetLowlightColor(uint32 color) = 0;                                        // guess
    virtual void Pie42();
    virtual void Pie43();
    virtual void Pie44();
    virtual void Pie45();
    virtual void Pie46();
    virtual long Popup(long a, long b, long c, long d) = 0;
    virtual void PopupBegin(long a, long b, long c, long d) = 0;
    virtual long PopupEventLoop() = 0;
    virtual void PopupEnd() = 0;
    virtual void BeginPopupWindow(long a, long b, long c, long d) = 0;
    virtual void EndPopupWindow() = 0;
    virtual void SetPopupDownPoint(long x, long y) = 0;  // guess
    virtual void EndPopup() = 0;
    virtual void EndPopup(long result) = 0;
    virtual bool SetOwnerDraw(cIGZWinPieMenuOwnerDraw* ownerDraw) = 0;
};

extern const float kQuarterPi;  // guess
extern const double kRoundHalf;  // guess

class cGZWinPieMenu : public cGZWin, public cIGZWinPieMenu {
public:
    struct tItem {  // guess
        tItem(const cIGZString& text, cIGZWinBtn* button);
        ~tItem();

        cRZString mText;  // guess
        cRZAutoRefCount<cIGZWinBtn> mButton;  // guess
        bool mbEnabled;  // guess
        long mUnknown28;  // guess
        long mX;  // guess
        long mY;  // guess
        long mW;  // guess
        long mH;  // guess
    };

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    virtual float Pi();
    virtual void Clear();
    virtual bool InsertString(const cIGZString& text, cIGZWinBtn* button);
    virtual bool SetSelection(long index, bool notify);
    virtual bool ReLayout();
    virtual long GetItemCount();
    virtual long CalcItem(long x, long y);
    virtual void EnableItem(long index, bool enable);
    virtual float GetDirection();
    virtual long GetCurItemCenterX();
    virtual long GetCurItemCenterY();
    virtual void SetTitle(const cIGZString& title);
    virtual bool GetTitle(cIGZString& title);
    virtual void SetFont(cIGZFont* font);
    virtual void SetHighlightColor(unsigned char r, unsigned char g, unsigned char b);
    virtual void SetSelectedColor(unsigned char r, unsigned char g, unsigned char b);
    virtual void SetLowlightColor(unsigned char r, unsigned char g, unsigned char b);
    virtual long Popup(long a, long b, long c, long d);
    virtual void PopupBegin(long a, long b, long c, long d);
    virtual long PopupEventLoop();
    virtual void PopupEnd();
    virtual void EndPopupWindow();
    virtual void SetPopupDownPoint(long x, long y);
    virtual void EndPopup();
    virtual void EndPopup(long result);
    virtual bool SetOwnerDraw(cIGZWinPieMenuOwnerDraw* ownerDraw);

    long mSelection;          // guess
    uint32 mHighlightColor;   // guess
    uint32 mSelectedColor;    // guess
    uint32 mLowlightColor;    // guess
    cRZAutoRefCount<cIGZFont> mFont;  // guess
    cRZAutoRefCount<cIGZBuffer> mBackground;  // guess
    cRZString mTitle;  // guess
    char mUnknown3c[0x20];
    long mDownX;     // guess
    long mDownY;     // guess
    long mOffsetX;   // guess
    long mOffsetY;   // guess
    long mLeft;      // guess
    long mTop;       // guess
    long mWidth;     // guess
    long mHeight;    // guess
    bool mbUnknown7c;  // guess
    bool mbUnknown7d;  // guess
    char mUnknown7e[0xa];
    long mSpokeCount;      // guess
    long mFirstDirection;  // guess
    long mInactiveRadius;  // guess
    float mDistance;  // guess
    float mDirection;  // guess
    char mUnknown9c[8];
    uint32 mMaxRadius;  // guess
    char mUnknowna8[4];
    long mAutoCancel;  // guess
    long mPopupDownX;  // guess
    long mPopupDownY;  // guess
    bool mbPoppedUp;  // guess
    cIGZWinPieMenuOwnerDraw* mOwnerDraw;  // guess
    std::vector<tItem> mItems;  // guess
};

bool cGZWinPieMenu::QueryInterface(uint32 id, void** out) {
    if (id != 0x1aad4a4a) return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinPieMenu*>(this);
    AddRef();
    return true;
}

bool cGZWinPieMenu::Init() {
    if (!IsVisible()) {
        cWinFactoryRef factory;
        if (!mFont && factory.mPtr) SetFont(factory->GetFont(0x68963c4c));
        if (!mHighlightColor) mHighlightColor = MakeColor(0xb9, 0xb9, 0xd0);
        if (!mSelectedColor) mSelectedColor = MakeColor(0, 0xff, 0xff);
        if (!mLowlightColor) mLowlightColor = MakeColor(0xff, 0xff, 0xff);
        if (!GetFillColor()) SetFillColor(MakeColor(0x76, 0x76, 0x76));
        if (mBackground) mBackground = factory->GetBuffer(0xa8963ee8);
    }
    return cGZWin::Init();
}

bool cGZWinPieMenu::Shutdown() {
    mBackground = 0;
    mFont = 0;
    return cGZWin::Shutdown();
}

float cGZWinPieMenu::Pi() {
    return 3.14159265f;
}

void cGZWinPieMenu::Clear() {
    mItems.erase(mItems.begin(), mItems.end());
    mSelection = -1;
}

bool cGZWinPieMenu::InsertString(const cIGZString& text, cIGZWinBtn* button) {
    tItem item(text, button);
    mItems.push_back(item);
    return true;
}

// Not matching yet: the game keeps the vector's begin pointer in a register.
bool cGZWinPieMenu::SetSelection(long index, bool notify) {
    if (index != -1 && (index < 0 || index >= (long)mItems.size())) {
        index = index >= 0 ? index : 0;
        if (index >= (long)mItems.size()) index = mItems.size() - 1;
    }
    if (index != mSelection) {
        mSelection = index;
        if (mID) SendNotify(mID, 3, 0x1aad67d5, this, 0);
        if (notify) {
            if (mID) {
                if (mSelection == -1) {
                    SendNotify(mID, 3, 0x1aad67d7, this, 0);
                } else {
                    SendNotify(mID, 3, 0x1aad67d6, this, 0);
                }
            }
            if (mAutoCancel) EndPopup();
        } else {
            Win104();
        }
    }
    return true;
}

bool cGZWinPieMenu::ReLayout() {
    bool result = Layout();
    mLeft = mDownX - mOffsetX;
    mTop = mDownY - mOffsetY;
    SetArea(mLeft, mTop, mLeft + mWidth, mTop + mHeight);
    return result;
}

long cGZWinPieMenu::GetItemCount() {
    return mItems.size();
}

long cGZWinPieMenu::CalcItem(long x, long y) {
    int count = mItems.size();
    if (count != 0) {
        int dx = mLeft - mDownX + x;
        int dy = mTop - mDownY + y;
        float distance = (float)sqrt((double)(float)(dx * dx + dy * dy));
        mDistance = distance;
        if (!(1.0f > distance)) {
            mDirection = (float)atan2((double)(float)dx, (double)(float)-dy);
            for (int i = 0; i < count; i++) {
                const tItem& item = mItems[i];
                if (item.mbEnabled && x >= item.mX && x < item.mX + item.mW && y >= item.mY && y < item.mY + item.mH) {
                    return i;
                }
            }
            if (mInactiveRadius >= distance) {
                mDirection = 0;
                return -1;
            }
            if (mMaxRadius && distance > mMaxRadius) return -1;
            float position = mDirection;
            float spokes = (float)mSpokeCount;
            position = (float)((position - (float)mFirstDirection * kQuarterPi) * (spokes / 6.2831855f) + kRoundHalf);
            while (position >= spokes) position -= spokes;
            while (position < 0.0f) position += spokes;
            int index = (int)position;
            if (index < count) {
                if (index != -1 && !mItems[index].mbEnabled) index = -1;
                return index;
            }
        }
    }
    return -1;
}

void cGZWinPieMenu::EnableItem(long index, bool enable) {
    if (index >= 0 && index < (long)mItems.size()) mItems[index].mbEnabled = enable;
}

float cGZWinPieMenu::GetDirection() {
    return mDirection;
}

long cGZWinPieMenu::GetCurItemCenterX() {
    if (mItems.size() != 0 && mSelection >= 0) return mItems[mSelection].mW / 2 + mItems[mSelection].mX;
    return 0;
}

long cGZWinPieMenu::GetCurItemCenterY() {
    if (mItems.size() != 0 && mSelection >= 0) return mItems[mSelection].mH / 2 + mItems[mSelection].mY;
    return 0;
}

void cGZWinPieMenu::SetTitle(const cIGZString& title) {
    mTitle.Copy(title);
}

bool cGZWinPieMenu::GetTitle(cIGZString& title) {
    title.Copy(mTitle);
    return true;
}

void cGZWinPieMenu::SetFont(cIGZFont* font) {
    mFont = font;
}

void cGZWinPieMenu::SetHighlightColor(unsigned char r, unsigned char g, unsigned char b) {
    mHighlightColor = MakeColor(r, g, b);
}

void cGZWinPieMenu::SetSelectedColor(unsigned char r, unsigned char g, unsigned char b) {
    mSelectedColor = MakeColor(r, g, b);
}

void cGZWinPieMenu::SetLowlightColor(unsigned char r, unsigned char g, unsigned char b) {
    mLowlightColor = MakeColor(r, g, b);
}

long cGZWinPieMenu::Popup(long a, long b, long c, long d) {
    PopupBegin(a, b, c, d);
    long result = PopupEventLoop();
    PopupEnd();
    return result;
}

void cGZWinPieMenu::PopupBegin(long a, long b, long c, long d) {
    mbPoppedUp = false;
    cIGZWin* capture = mWinMgr->GetCapture();
    if (capture) mWinMgr->ReleaseCapture(capture);
    BringToTop();
    BeginPopupWindow(a, b, c, d);
    SetSelection(mSelection, false);
}

long cGZWinPieMenu::PopupEventLoop() {
    mbPoppedUp = true;
    return mWinMgr->ModalLoop(this);
}

void cGZWinPieMenu::PopupEnd() {
    if (mAutoCancel >= 0) EndPopupWindow();
}

void cGZWinPieMenu::EndPopupWindow() {
    cIGZWin* parent = GetParentWin();
    for (size_t i = 0; i < mItems.size(); i++) {
        if (mItems[i].mButton) parent->ChildRemove(mItems[i].mButton->AsIGZWin());
    }
    mbUnknown7c = false;
}

void cGZWinPieMenu::SetPopupDownPoint(long x, long y) {
    mPopupDownX = x;
    mPopupDownY = y;
}

void cGZWinPieMenu::EndPopup(long result) {
    if (mbPoppedUp) {
        mWinMgr->EndModal(0xf, this, result);
        mbUnknown7c = false;
        mbUnknown7d = false;
    } else {
        PopupEnd();
    }
}

void cGZWinPieMenu::EndPopup() {
    EndPopup(mSelection);
}

bool cGZWinPieMenu::SetOwnerDraw(cIGZWinPieMenuOwnerDraw* ownerDraw) {
    if (mOwnerDraw) mOwnerDraw->Release();
    mOwnerDraw = ownerDraw;
    if (ownerDraw) ownerDraw->AddRef();
    return true;
}
