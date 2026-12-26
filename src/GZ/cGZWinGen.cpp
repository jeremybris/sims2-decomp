#include <map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZWin;
class cIGZWinMgr;

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, uint32 colorType, uint32 bits);  // guess
    virtual bool Shutdown();
    virtual bool Uninitialize();  // guess
    virtual bool Lock(uint32 flags);  // guess
    virtual bool Unlock(uint32 flags);  // guess
    virtual bool IsLocked();  // guess
    virtual uint32 Width();  // guess
    virtual uint32 Height();  // guess
    virtual void Buffer11();
    virtual void Buffer12();
    virtual void Buffer13();
    virtual void Buffer14();
    virtual void Buffer15();
    virtual void Buffer16();
    virtual void Buffer17();
    virtual bool Fill(uint32 color, const struct cRZRect* clip);  // guess
};

class cIGZCursor;

struct cGZMessage {  // guess
    cGZMessage(uint32 type, uint32 data1, uint32 data2, uint32 data3)
        : mType(type), mData1(data1), mData2(data2), mData3(data3) {}

    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    cRZRect() {}
    cRZRect(long left, long top, long right, long bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}

    long mLeft;  // guess
    long mTop;  // guess
    long mRight;  // guess
    long mBottom;  // guess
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
    virtual bool GetChildFlag(uint32 id);  // guess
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
    virtual bool EnumChildren(uint32 iid, bool (*callback)(cIGZWin*, unsigned long, void*, void*), void* data);  // guess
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
    virtual void Win52(uint32 a1, uint32 a2, uint32 a3, const char* a4, uint32 a5, uint32 a6, uint32 a7, uint32 a8, uint32 a9);  // guess
    virtual void Win53();
    virtual long GetTitleHeight();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void SetH(long height);  // guess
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
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90(long arg);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98(cIGZUnknown* data, uint32 value);  // guess
    virtual void Win99();
    virtual void Win100();
    virtual bool Win101();  // guess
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
    virtual bool Win134(long a, long b);  // guess
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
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
    virtual bool Win165(uint32 id, uint32 value);  // guess
    virtual void Win166();
    virtual void Win167();
    virtual void PostMessageToWindow(cIGZWin* target, uint32 type, long data1, long data2, long data3);  // guess
    virtual void Win169();
    virtual void Win170();
};

// Smart pointer whose copy and assignment are inline.
template <class T>
class cRZWinGenRef {  // guess
public:
    cRZWinGenRef() : mPtr(0) {}
    cRZWinGenRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRZWinGenRef(const cRZWinGenRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZWinGenRef() {
        if (mPtr) mPtr->Release();
    }
    cRZWinGenRef& operator=(T* p) {
        if (p != mPtr) {
            if (p) p->AddRef();
            if (mPtr) mPtr->Release();
            mPtr = p;
        }
        return *this;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }

    T* mPtr;  // guess
};

class cIGZWinField04 : public cIGZUnknown {  // guess
public:
    virtual void Field3();
    virtual void Field4();
    virtual void Field5();
    virtual void Field6();
    virtual void SendWinEvent(long event, cIGZWin* window, uint32 flag);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr3();
    virtual void Mgr4();
    virtual void Mgr5();
    virtual void Mgr6();
    virtual void Mgr7();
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
    virtual void DestroyWindow(cIGZWin* window);  // guess
};

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess
};

class cIGZFont : public cIGZUnknown {  // guess
public:
    virtual void Font03();
    virtual void Font04();
    virtual void Font05();
    virtual void Font06();
    virtual void Font07();
    virtual void Font08();
    virtual void Font09();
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
    virtual long GetLineHeight(long a, long b);  // guess
};

class cIGZWinFlatRect : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();
    virtual void Rect4();
    virtual void Rect5();
    virtual void Rect6();
    virtual void Rect7();
    virtual void SetPattern(long color);  // guess
    virtual void Rect9();
    virtual void Rect10();
    virtual void Rect11();
    virtual void SetSecondStyle(long style);  // guess
    virtual void Rect13();
    virtual void Rect14();
    virtual void Rect15();
    virtual void Rect16();
    virtual bool AutoSize(const cRZRect& parent);
    virtual void SetStyle(long style);  // guess
};

class cIGZWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory3();
    virtual void Factory4();
    virtual cIGZWin* Factory5(uint32 id);  // guess
    virtual void Factory6();
    virtual cIGZBuffer* GetBuffer(uint32 id);  // guess
    virtual void Factory8();
    virtual void Factory9();
    virtual void Factory10();
    virtual void Factory11();
    virtual void Factory12();
    virtual void Factory13();
    virtual void Factory14();
    virtual void Factory15();
    virtual void Factory16();
    virtual void Factory17();
    virtual void Factory18();
    virtual void Factory19();
    virtual void Factory20();
    virtual void Factory21();
    virtual void Factory22();
    virtual void Factory23();
    virtual void Factory24();
    virtual void Factory25();
    virtual void Factory26();
    virtual void Factory27();
    virtual void Factory28();
    virtual void Factory29();
    virtual void Factory30();
    virtual void Factory31();
    virtual uint32 GetColor(uint32 id);  // guess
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

struct cGZVideoMode {  // guess
    uint32 mColorType;  // guess
    uint32 mBits;  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual bool CreateBuffer(cIGZBuffer** buffer);  // guess
    virtual void Graphic4();
    virtual void Graphic5();
    virtual void Graphic6();
    virtual void Graphic7();
    virtual void Graphic8();
    virtual const cGZVideoMode& GetVideoMode();  // guess
};

class cGraphicSystemRef : public cServiceRef {  // guess
public:
    cGraphicSystemRef();
    ~cGraphicSystemRef() { Release(); }
    cIGZGraphicSystem* operator->() const { return static_cast<cIGZGraphicSystem*>(mPtr); }
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 iid, void** out);
};

cITSResourceFactory* GetResourceFactory();

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    bool IsVisible();
    bool DispatchChildMessage(cGZMessage& message);  // guess
    bool DefaultDoMessage(cGZMessage& message);      // guess

    cIGZWinField04* mUnknown04;  // guess
    char mUnknown08[8];
    uint32 mSerial;  // guess
    char mUnknown14[0x20];  // guess
    long mField34;  // guess
    long mField38;  // guess
    char mUnknown3C[0x1c];  // guess
    cIGZWin* mUnknown58;  // guess
    char mUnknown5C[0x28];  // guess
    uint32 mField84;  // guess
    char mUnknown88[0x70];  // guess
};

class cGZWinFlatRect : public cGZWin, public cIGZWinFlatRect {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AutoSize(const cRZRect& parent);

    char mUnknownFC[0x14];  // guess
};

class cIGZWinGenTitleBar : public cIGZUnknown {  // guess
public:
    virtual bool GetTitleBarThing(cIGZUnknown** out);  // guess
    virtual bool GetTitleBarDefaults(long& a, long& b, long& c, long& d);  // guess
    virtual void TitleBar05();  // guess
};

class cGZWinGenTitleBar : public cGZWinFlatRect, public cIGZWinGenTitleBar {  // guess
public:
    virtual ~cGZWinGenTitleBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetArea(long left, long top, long right, long bottom);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Win101();
    virtual bool AutoSize(const cRZRect& parent);
    void GetMinSize(long& width, long& height);  // guess
    virtual bool GetTitleBarThing(cIGZUnknown** out);
    virtual bool GetTitleBarDefaults(long& a, long& b, long& c, long& d);
    bool SetButtonFlag(uint32 flag, bool value);  // guess
    bool IsButtonFlagSet(uint32 flag);  // guess
    bool SetField118(cIGZWin* window);  // guess
    void LayoutButtons();  // guess
    void BasePaint();  // guess
    bool CreateButton(uint32 id, cIGZBuffer* image, const cRZRect& area, cIGZWinFlatRect** button);  // guess

    uint32 mFlags2;  // guess
    cIGZWin* mField118;  // guess
    uint32 mField11C;  // guess
    cRZAutoRefCount<cRZString> mText;  // guess
    long mField124;  // guess
    long mField128;  // guess
    uint32 mField12C;  // guess
    cIGZWinFlatRect* mButton130;  // guess
    cIGZWinFlatRect* mButton134;  // guess
    cIGZWinFlatRect* mButton138;  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
};

class cGZWinBMP : public cGZWin, public cIGZWinBMP {  // guess
public:
    virtual bool Shutdown();

    cIGZUnknown* mUnknownFC;  // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinGen : public cIGZUnknown {
public:
    enum BGBltType { kBGBltType0 };  // guess
    virtual cIGZWin* AsIGZWin();  // guess
    virtual uint32 GetCLSID() = 0;
    virtual bool GetWinGenFlag(long flag) = 0;
    virtual bool SetWinGenFlag(long flag, bool value) = 0;
    virtual bool SetWinProc(cIGZWinProc* proc) = 0;
    virtual void Gen8();
    virtual bool GetWinProcAs(uint32 iid, void** out) = 0;
    virtual bool GetUserArea(cRZRect& area) = 0;
    virtual bool SetUserArea(const cRZRect& area) = 0;
    virtual bool SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer) = 0;
    virtual bool SetBackgroundBitmap(cIGZBuffer* buffer) = 0;
    virtual bool GetBackgroundBitmap(BGBltType& type, cIGZBuffer*& buffer) = 0;
    virtual bool GetBackgroundBitmap(cIGZBuffer** buffer) = 0;
    virtual void Gen16();
    virtual bool GetBackgroundBlitType(BGBltType& type) = 0;
    virtual bool SetUserData(uint32 id, uint32 value) = 0;
    virtual bool SetUserData(uint32 value) = 0;
    virtual void SetUserData(uint32 id, cIGZUnknown* data) = 0;
    virtual bool GetUserData(uint32 id, uint32& value) = 0;
    virtual uint32 GetUserData() = 0;
    virtual bool GetUserData(uint32 id, uint32 iid, void** out) = 0;
    virtual void RemoveUserData(uint32 id) = 0;
    virtual bool SetGutters(unsigned char x, unsigned char y) = 0;
    virtual bool SetGutters(signed char left, signed char top, signed char right, signed char bottom) = 0;
    virtual bool GetGutters(long& x, long& y) = 0;
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom) = 0;
    virtual bool AddColorBar(long id, long style, long secondStyle, const cRZRect& area) = 0;
    virtual bool AddDividerH(long id, long y) = 0;
    virtual bool RemoveColorBar(long id) = 0;
};

class cGZWinGen : public cGZWin, public cIGZWinGen {
public:
    cGZWinGen();
    virtual ~cGZWinGen();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();

    virtual uint32 GetCLSID();
    virtual bool GetWinGenFlag(long flag);
    virtual bool SetWinGenFlag(long flag, bool value);
    virtual bool SetWinProc(cIGZWinProc* proc);
    virtual bool GetWinProcAs(uint32 iid, void** out);
    virtual bool GetUserArea(cRZRect& area);
    virtual bool SetUserArea(const cRZRect& area);
    virtual bool SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer);
    virtual bool SetBackgroundBitmap(cIGZBuffer* buffer);
    virtual bool GetBackgroundBitmap(BGBltType& type, cIGZBuffer*& buffer);
    virtual bool GetBackgroundBitmap(cIGZBuffer** buffer);
    virtual bool GetBackgroundBlitType(BGBltType& type);
    virtual bool SetUserData(uint32 id, uint32 value);
    virtual bool SetUserData(uint32 value);
    virtual void SetUserData(uint32 id, cIGZUnknown* data);
    virtual bool GetUserData(uint32 id, uint32& value);
    virtual uint32 GetUserData();
    virtual bool GetUserData(uint32 id, uint32 iid, void** out);
    virtual void RemoveUserData(uint32 id);
    virtual bool SetGutters(unsigned char x, unsigned char y);
    virtual bool SetGutters(signed char left, signed char top, signed char right, signed char bottom);
    virtual bool GetGutters(long& x, long& y);
    virtual bool GetGutters(long& left, long& top, long& right, long& bottom);
    virtual bool AddColorBar(long id, long style, long secondStyle, const cRZRect& area);
    virtual bool AddDividerH(long id, long y);
    virtual bool RemoveColorBar(long id);

    virtual void Win90(long arg);
    virtual void Win98(cIGZUnknown* data, uint32 value);
    virtual bool Win134(long a, long b);
    virtual bool Win165(uint32 id, uint32 value);

    bool ApplyStyleFlag(uint32 flag);  // guess
    bool Win171(cIGZWinProc* proc);  // guess
    void create_title_bar();                                   // guess
    void destroy_title_bar();                                  // guess
    void create_side_bar();                                    // guess
    void destroy_side_bar();                                   // guess
    bool create_controls();                                    // guess
    static bool enumfunc_gutters(cIGZWin* win, unsigned long id, void* object, void* data);  // guess
    void place_controls();                                     // guess
    bool calc_user_area(long width, long height, cRZRect& area);

    uint32 mFlags;  // guess
    uint32 mUnknown100;  // guess
    uint32 mUnknown104;  // guess
    uint32 mUnknown108;  // guess
    uint32 mUnknown10C;  // guess
    cGZWinGenTitleBar* mTitleBar;  // guess
    BGBltType mBlitType;  // guess
    cIGZBuffer* mBackground;  // guess
    cRZRect mUserArea;  // guess
    cIGZWinProc* mWinProc;  // guess
    uint32 mUnknown130;  // guess
    unsigned char mGutterX;  // guess
    unsigned char mGutterY;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown140;  // guess
    std::map<uint32, cRZWinGenRef<cIGZUnknown> > mUserData;  // guess
};

cIGZWinGen* CreateWinGen();  // guess

bool cGZWinGen::QueryInterface(uint32 id, void** out) {
    if (id == 0x5386d516) {
        *out = static_cast<cIGZWinGen*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinGen::DoMessage(cGZMessage& message) {
    if (message.mType == 0xa2bf8ad8) {
        if (message.mData1 == mSerial) {
            place_controls();
            return true;
        }
        return false;
    }
    if (message.mType >= 7 && message.mType <= 14) {
        if (mWinProc) {
            AddRef();
            if (!mWinProc->DoWinProcMessage(this, message) && mWinProc) {
                mWinProc->DoWinMsg(this, message.mType, message.mData1, message.mData2, message.mData3);
            }
            Release();
        }
        return cGZWin::DoMessage(message);
    } else {
        if (DispatchChildMessage(message)) return true;
        if (mWinProc) {
            AddRef();
            if (mWinProc->DoWinProcMessage(this, message) ||
                (mWinProc &&
                 mWinProc->DoWinMsg(this, message.mType, message.mData1, message.mData2, message.mData3))) {
                Release();
                return true;
            }
            Release();
        }
        return DefaultDoMessage(message);
    }
}

bool cGZWinGen::Init() {
    if (!IsVisible()) {
        cGZWin::Init();
        cWinFactoryRef factory;
        if (factory.mPtr && !mBackground) {
            cIGZBuffer* buffer = factory->GetBuffer(0xe2b14588);
            if (buffer) SetBackgroundBitmap(kBGBltType0, buffer);
        }
        if (!GetWinGenFlag(0x1000)) create_side_bar();
        create_controls();
        calc_user_area(GetW(), GetH(), mUserArea);
        if (mWinProc) {
            cGZMessage message(0xa2bf8ad0, 0, 0, 0);
            if (!mWinProc->DoWinProcMessage(this, message) && mWinProc &&
                !mWinProc->DoWinMsg(this, message.mType, 0, 0, 0)) {
                return false;
            }
        }
        place_controls();
    }
    return true;
}

bool cGZWinGen::Shutdown() {
    if (IsVisible()) {
        cRZWinGenRef<cGZWin> self(this);
        HideWindow();
        if (mTitleBar) {
            ChildRemove(mTitleBar);
            mTitleBar->Shutdown();
            mTitleBar->Release();
            mTitleBar = 0;
        }
        if (mBackground) {
            mBackground->Release();
            mBackground = 0;
        }
        if (mWinProc) {
            cGZMessage message(0xa2bf8ad1, 0, 0, 0);
            if (!mWinProc->DoWinProcMessage(this, message) && mWinProc) {
                mWinProc->DoWinMsg(this, message.mType, 0, 0, 0);
            }
        }
        SetWinProc(0);
        mUserData.clear();
        return cGZWin::Shutdown();
    }
    return true;
}

uint32 cGZWinGen::GetCLSID() {
    return 0x4386d516;
}

// Not matching yet
bool cGZWinGen::SetWinGenFlag(long flag, bool value) {
    uint32 flags = mFlags;
    if (value) {
        flags |= flag;
    } else {
        flags &= ~flag;
    }
    mFlags = flags;
    if (mTitleBar) {
        switch (flag) {
        case 0x10:
            mTitleBar->SetButtonFlag(1, value);
            return true;
        case 0x20:
            mTitleBar->SetButtonFlag(4, value);
            return true;
        case 0x40:
            mTitleBar->SetButtonFlag(2, value);
            return true;
        case 0x100:
            mTitleBar->SetButtonFlag(0x100, value);
            return true;
        case 0x200:
            mTitleBar->SetButtonFlag(0x400, value);
            return true;
        case 0x400:
            mTitleBar->SetButtonFlag(0x200, value);
            return true;
        }
    }
    if (flag == 0x1000) {
        if (value)
            destroy_side_bar();
        else
            create_side_bar();
        calc_user_area(GetW(), GetH(), mUserArea);
        place_controls();
        return true;
    } else if (flag == 0x10000) {
        if (value)
            create_title_bar();
        else
            destroy_title_bar();
        calc_user_area(GetW(), GetH(), mUserArea);
        place_controls();
        return true;
    }
    return true;
}

bool cGZWinGen::SetWinProc(cIGZWinProc* proc) {
    if (proc != mWinProc) {
        if (mWinProc) {
            cGZMessage message(0xa2bf8ad6, 0, 0, 0);
            if (!mWinProc->DoWinProcMessage(this, message) && mWinProc) {
                mWinProc->DoWinMsg(this, message.mType, message.mData1, message.mData2, message.mData3);
            }
            if (mWinProc) mWinProc->Release();
        }
        mWinProc = proc;
        if (proc) {
            cGZMessage message(0xa2bf8ad5, 0, 0, 0);
            mWinProc->AddRef();
            if (!mWinProc->DoWinProcMessage(this, message) && mWinProc) {
                mWinProc->DoWinMsg(this, message.mType, message.mData1, message.mData2, message.mData3);
            }
            message.mType = 0xa2bf8ad8;
            if (!mWinProc->DoWinProcMessage(this, message) && mWinProc) {
                mWinProc->DoWinMsg(this, message.mType, message.mData1, message.mData2, message.mData3);
            }
        }
    }
    return true;
}

bool cGZWinGen::GetWinProcAs(uint32 iid, void** out) {
    if (!mWinProc) return false;
    return mWinProc->QueryInterface(iid, out);
}

bool cGZWinGen::GetUserArea(cRZRect& area) {
    area = mUserArea;
    return true;
}

bool cGZWinGen::SetUserArea(const cRZRect& area) {
    mUserArea = area;
    return true;
}

bool cGZWinGen::SetBackgroundBitmap(cIGZBuffer* buffer) {
    if (buffer != mBackground) {
        if (buffer) buffer->AddRef();
        if (mBackground) mBackground->Release();
        mBackground = buffer;
    }
    return true;
}

bool cGZWinGen::SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer) {
    if (buffer != mBackground || type != mBlitType) {
        if (buffer) buffer->AddRef();
        if (mBackground) mBackground->Release();
        mBackground = buffer;
        mBlitType = type;
    }
    return true;
}

bool cGZWinGen::GetBackgroundBitmap(cIGZBuffer** buffer) {
    if (buffer) {
        *buffer = mBackground;
        mBackground->AddRef();
    }
    return true;
}

bool cGZWinGen::GetBackgroundBitmap(BGBltType& type, cIGZBuffer*& buffer) {
    type = mBlitType;
    buffer = mBackground;
    return true;
}

bool cGZWinGen::GetBackgroundBlitType(BGBltType& type) {
    type = mBlitType;
    return true;
}

void cGZWinGen::SetUserData(uint32 id, cIGZUnknown* data) {
    std::pair<const uint32, cRZWinGenRef<cIGZUnknown> > entry(id, data);
    RemoveUserData(id);
    if (data) mUserData.insert(entry);
}

bool cGZWinGen::SetUserData(uint32 id, uint32 value) {
    if (id) return false;
    return SetUserData(value);
}

bool cGZWinGen::GetUserData(uint32 id, uint32 iid, void** out) {
    std::map<uint32, cRZWinGenRef<cIGZUnknown> >::iterator it = mUserData.find(id);
    if (it != mUserData.end()) return it->second->QueryInterface(iid, out);
    return false;
}

bool cGZWinGen::GetUserData(uint32 id, uint32& value) {
    if (id) return false;
    value = GetUserData();
    return true;
}

void cGZWinGen::RemoveUserData(uint32 id) {
    std::map<uint32, cRZWinGenRef<cIGZUnknown> >::iterator it = mUserData.find(id);
    if (it != mUserData.end()) mUserData.erase(it);
}

bool cGZWinGen::SetGutters(signed char left, signed char top, signed char right, signed char bottom) {
    return SetGutters((unsigned char)left, (unsigned char)top);
}

bool cGZWinGen::SetGutters(unsigned char x, unsigned char y) {
    mGutterX = x;
    mGutterY = y;
    return true;
}

bool cGZWinGen::GetGutters(long& left, long& top, long& right, long& bottom) {
    left = mGutterX;
    top = mGutterY;
    right = mGutterX;
    bottom = mGutterY;
    return true;
}

bool cGZWinGen::GetGutters(long& x, long& y) {
    x = mGutterX;
    y = mGutterY;
    return true;
}

bool cGZWinGen::AddColorBar(long id, long style, long secondStyle, const cRZRect& area) {
    if (GetChildFlag(id)) return false;
    cIGZWinFlatRect* bar;
    if (GetResourceFactory()->CreateInstance(0xc2afa76e, 0xc2afa76f, reinterpret_cast<void**>(&bar))) {
        cIGZWin* window = bar->AsIGZWin();
        window->SetID(id);
        window->SetArea(area.mLeft, area.mTop, area.mRight, area.mBottom);
        cWinFactoryRef factory;
        uint32 color = factory.mPtr ? factory->GetColor(0xbb5b2ec6) : 0;
        uint32 pattern = factory.mPtr ? factory->GetColor(0xbb5b2ec7) : 0;
        window->SetFlag(0x800, false);
        window->SetFillColor(color);
        bar->SetPattern((uint16)pattern);
        bar->SetStyle((unsigned char)style);
        bar->SetSecondStyle((unsigned char)secondStyle);
        if (!AddChild(window)) {
            GetWindowManager()->DestroyWindow(window);
            bar->Release();
            bar = 0;
            return false;
        }
        bar->Release();
        bar = 0;
    }
    return true;
}

bool cGZWinGen::AddDividerH(long id, long y) {
    cRZRect area;
    area.mLeft = mFlags & 0x10000 ? mGutterX + 7 : mGutterX - 1;
    area.mTop = y;
    area.mRight = GetW() - mGutterX;
    area.mBottom = y + 8;
    return AddColorBar(id, 3, 0xe, area);
}

bool cGZWinGen::RemoveColorBar(long id) {
    cIGZWin* window = GetChildFromID(id);
    if (window) {
        RemoveChild(window);
        return true;
    }
    return false;
}

bool cGZWinGen::GetWinGenFlag(long flag) {
    return (mFlags & flag) != 0;
}

bool cGZWinBMP::Shutdown() {
    if (mUnknownFC) {
        mUnknownFC->Release();
        mUnknownFC = 0;
    }
    return cGZWin::Shutdown();
}

void cGZWinGen::Win90(long arg) {
    cGZWin::Win90(arg);
    if (mTitleBar)
        mTitleBar->Win90(arg);
}

void cGZWinGen::Win98(cIGZUnknown* data, uint32 value) {
    mUnknown140 = data;
    if (!mUnknown104)
        cGZWin::Win98(data, value);
}

bool cGZWinGen::Win165(uint32 id, uint32 value) {
    if (id == 0x287259f6) {
        switch (value) {
        case 0x42b7c356:
            ApplyStyleFlag(0x42b7c356);
            return true;
        case 0x42b7c353:
            ApplyStyleFlag(0x42b7c353);
            return true;
        }
    }
    return false;
}

bool cGZWinGen::Win134(long a, long b) {
    if (mWinProc) {
        char flag = 0;
        cGZMessage message(0xa2bf8ad4, ((uint16)a << 16) | (uint16)b, (uint32)&flag, 0);
        if (mWinProc->DoWinProcMessage(this, message) ||
            (mWinProc && mWinProc->DoWinMsg(this, message.mType, message.mData1, message.mData2, 0)))
            return flag != 0;
    }
    return cGZWin::Win134(a, b);
}

cGZWinGen::~cGZWinGen() {
    Shutdown();
}

cIGZWinGen* CreateWinGen() {
    return new cGZWinGen;
}

bool cGZWinGen::Win171(cIGZWinProc* proc) {
    return static_cast<cIGZWinGen&>(*this).SetWinProc(proc);
}

cGZWinGenTitleBar::~cGZWinGenTitleBar() {
    Shutdown();
}

bool cGZWinGenTitleBar::QueryInterface(uint32 id, void** out) {
    if (id != 0x37c86704)
        return cGZWinFlatRect::QueryInterface(id, out);
    *out = static_cast<cIGZWinGenTitleBar*>(this);
    AddRef();
    return true;
}

uint32 cGZWinGenTitleBar::AddRef() {
    return cGZWinFlatRect::AddRef();
}

uint32 cGZWinGenTitleBar::Release() {
    return cGZWinFlatRect::Release();
}

bool cGZWinGenTitleBar::GetTitleBarThing(cIGZUnknown** out) {
    cIGZUnknown* p = mText;
    if (p) {
        *out = p;
        p->AddRef();
        return true;
    }
    return false;
}

bool cGZWinGenTitleBar::GetTitleBarDefaults(long& a, long& b, long& c, long& d) {
    a = 4;
    b = 4;
    c = 4;
    d = 4;
    return true;
}

bool cGZWinGenTitleBar::SetField118(cIGZWin* window) {
    if (mField118 != window) {
        if (window) window->AddRef();
        if (mField118) mField118->Release();
        mField118 = window;
        Win105();
    }
    return true;
}

// Not matching yet: the game calls IsButtonFlagSet instead of inlining it.
bool cGZWinGenTitleBar::Init() {
    if (!IsVisible()) {
        cWinFactoryRef factory;
        if (!factory.mPtr) return false;
        cIGZWin* font = factory->Factory5(0xe2b14587);
        if (!font) font = factory->Factory5(0x68963c4c);
        SetField118(font);

        cRZAutoRefCount<cIGZBuffer> buffer;
        buffer = factory->GetBuffer(0xe2b14589);
        if (!buffer) {
            cGraphicSystemRef graphics;
            cIGZBuffer* created;
            graphics->CreateBuffer(&created);
            buffer = created;
            created->Release();
            if (!buffer) return false;
            const cGZVideoMode& mode = graphics->GetVideoMode();
            if (!buffer->Init(0x40, 0x40, mode.mColorType, mode.mBits)) return false;
            if (!buffer->Lock(0x8001)) return false;
            buffer->Fill(0xffffffff, 0);
            buffer->Unlock(0x8001);
        }

        cRZString name;
        uint32 height = buffer->Height() / 4;
        cRZRect area(0, 0, buffer->Width(), height);
        if (mButton130) {
            mButton130->Release();
            mButton130 = 0;
        }
        if (!CreateButton(0x42b7c353, buffer, area, &mButton130)) return false;
        mButton130->AsIGZWin()->SetFlag(1, IsButtonFlagSet(1));
        mButton130->AsIGZWin()->SetFlag(2, !IsButtonFlagSet(0x100));
        area.mTop += height;
        area.mBottom += height;

        if (mButton138) {
            mButton138->Release();
            mButton138 = 0;
        }
        if (!CreateButton(0x42b7c355, buffer, area, &mButton138)) return false;
        mButton138->AsIGZWin()->SetFlag(1, IsButtonFlagSet(4));
        mButton138->AsIGZWin()->SetFlag(2, !IsButtonFlagSet(0x400));
        area.mTop += height;
        area.mBottom += height;

        if (mButton134) {
            mButton134->Release();
            mButton134 = 0;
        }
        if (!CreateButton(0x42b7c354, buffer, area, &mButton134)) return false;
        mButton134->AsIGZWin()->SetFlag(1, IsButtonFlagSet(2));
        mButton134->AsIGZWin()->SetFlag(2, !IsButtonFlagSet(0x200));
        cGZWin::Init();
    }
    return true;
}

bool cGZWinGenTitleBar::Shutdown() {
    if (IsVisible()) {
        if (mButton130) {
            mButton130->Release();
            mButton130 = 0;
        }
        if (mButton134) {
            mButton134->Release();
            mButton134 = 0;
        }
        if (mButton138) {
            mButton138->Release();
            mButton138 = 0;
        }
        mText = 0;
        HideWindow();
        SetField118(0);
        cGZWin::Shutdown();
    }
    return true;
}

bool cGZWinGenTitleBar::AutoSize(const cRZRect& parent) {
    if (mField118) {
        long width;
        long height;
        GetMinSize(width, height);
        cGZWinFlatRect::AutoSize(parent);
        if (GetH() < height) SetH(height);
        mField124 = 4;
        // mField118 is the title font (SetField118 is declared with a window pointer)
        mField128 = (GetH() - reinterpret_cast<cIGZFont*>(mField118)->GetLineHeight(0, 0)) / 2;
        return true;
    }
    return false;
}

void cGZWinGenTitleBar::SetArea(long left, long top, long right, long bottom) {
    bool changed = (right - left != GetW()) || (bottom - top != GetH());
    cGZWin::SetArea(left, top, right, bottom);
    if (changed)
        LayoutButtons();
}

bool cGZWinGenTitleBar::SetButtonFlag(uint32 flag, bool value) {
    switch (flag) {
    case 1:
        if (mButton130) {
            mButton130->AsIGZWin()->SetFlag(1, value);
            LayoutButtons();
        }
        break;
    case 2:
        if (mButton134) {
            mButton134->AsIGZWin()->SetFlag(1, value);
            LayoutButtons();
        }
        break;
    case 4:
        if (mButton138) {
            mButton138->AsIGZWin()->SetFlag(1, value);
            LayoutButtons();
        }
        break;
    case 0x100:
        if (mButton130)
            mButton130->AsIGZWin()->SetFlag(2, !value);
        break;
    case 0x200:
        if (mButton134)
            mButton134->AsIGZWin()->SetFlag(2, !value);
        break;
    case 0x400:
        if (mButton138)
            mButton138->AsIGZWin()->SetFlag(2, !value);
        break;
    }
    if (value)
        mFlags2 |= flag;
    else
        mFlags2 &= ~flag;
    return true;
}

// Not matching yet: the game calls IsButtonFlagSet instead of inlining it.
bool cGZWinGenTitleBar::Win101() {
    BasePaint();
    if (mField118) {
        if (IsButtonFlagSet(0x1000)) {
            mField118->Win52(mField84, mField124 + mField34, mField128 + mField38,
                             mText->c_str(), (uint32)mText->size(), mField11C, 0x8000000, 0, 0);
        } else {
            mField118->Win52(mField84, mField124 + mField34, mField128 + mField38,
                             mText->c_str(), (uint32)mText->size(), 0x8000000, 0x8000000, 0, 0);
        }
    }
    return true;
}

bool cGZWinGenTitleBar::IsButtonFlagSet(uint32 flag) {
    return (mFlags2 & flag) != 0;
}

bool cGZWinGen::enumfunc_gutters(cIGZWin* win, unsigned long, void* object, void* data) {
    uint32 gutters = *static_cast<const uint32*>(data);
    long left = gutters >> 16;
    long top = static_cast<uint16>(gutters);
    cRZRect area(left, top, win->GetW() - left, win->GetH() - top);
    return static_cast<cIGZWinFlatRect*>(object)->AutoSize(area);
}

bool cGZWinGen::calc_user_area(long width, long height, cRZRect& area) {
    area.mLeft = mGutterX;
    if (mFlags & 0x10000)
        area.mLeft += mGutterX + 8;
    area.mRight = width - mGutterX;
    area.mTop = mTitleBar ? mTitleBar->GetTitleHeight() + mGutterY : mGutterY;
    area.mBottom = height - mGutterY;
    if (area.mRight < area.mLeft)
        area.mRight = area.mLeft;
    if (area.mBottom < area.mTop)
        area.mBottom = area.mTop;
    return true;
}

bool cGZWinGen::create_controls() {
    uint32 gutters = (mGutterX << 16) | mGutterY;
    return EnumChildren(0xc2afa76f, enumfunc_gutters, &gutters) ? true : false;
}

bool cGZWinGen::ApplyStyleFlag(uint32 flag) {
    if (GetFlag(0x1000))
        mUnknown04->SendWinEvent(0xf, AsIGZWin(), flag);
    else
        PostMessageToWindow(mUnknown58, 1, reinterpret_cast<long>(AsIGZWin()), 0, 0);
    return true;
}
