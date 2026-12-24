#include <algorithm>
#include <list>
#include <unordered_map>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZBuffer;
class cIGZFont;

union cRZColor {  // guess
    uint32 value;
    struct {
        unsigned char b;
        unsigned char g;
        unsigned char r;
        unsigned char a;
    } channel;
};

struct cRZRect {
    long left;
    long top;
    long right;
    long bottom;
};

class cIGZString : public cIGZUnknown {
public:
    virtual void String03();
    virtual void String04();
    virtual void String05();
    virtual void String06();
    virtual void String07();
    virtual void String08();
    virtual void String09();
    virtual void String10();
    virtual void String11();
    virtual bool IsEqual(const cIGZString* other, bool caseSensitive) const;  // guess
};

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual long Width();   // guess
    virtual long Height();  // guess
};

class cIGZFont : public cIGZUnknown {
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
    virtual long LineHeight();  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {
public:
    virtual void Graphic03();
    virtual void Graphic04();
    virtual void Graphic05();
    virtual void Graphic06();
    virtual void Graphic07();
    virtual void Graphic08();
    virtual void Graphic09();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual void Graphic30();
    virtual void Graphic31();
    virtual void Graphic32();
    virtual void Graphic33();
    virtual uint32 MakeColor(unsigned char r, unsigned char g, unsigned char b);  // guess
    virtual void Graphic35();
    virtual void GetColorComponents(uint32 color, unsigned char& r, unsigned char& g, unsigned char& b);  // guess
};

class cIGZSndSys : public cIGZUnknown {
public:
    virtual void Sound03();
    virtual void SetVolume(long volume);  // guess
    virtual long GetVolume();  // guess
    virtual uint32 SoundID(long id);  // guess
    virtual void SetSoundID(long id, uint32 value, bool unknown);  // guess
};

class cIGZWin : public cIGZUnknown {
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
    virtual void SetSize(long width, long height);  // guess
    virtual void Win63();
    virtual void SetArea(long left, long right, long top, long bottom);  // guess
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
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& caption);  // guess
    virtual void Win91();
    virtual void SetKeyEquivalent(uint32 key);  // guess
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
    virtual void SetTextColor(uint32 color);  // guess
};

class cIGZWinBtn : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void Btn04();
    virtual void Btn05();
    virtual void Btn06();
    virtual void Btn07();
    virtual void Btn08();
    virtual void Btn09();
    virtual void Btn10();
    virtual void Btn11();
    virtual void SetImage(uint32 style, cIGZBuffer* buffer, const cRZRect* area);  // guess
    virtual void Btn13();
    virtual void Btn14();
    virtual void Btn15();
    virtual void Btn16();
    virtual void Btn17();
    virtual void Btn18();
    virtual void SetFont(cIGZFont* font);  // guess
};

class cIGZWinText : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void Text04();
    virtual void SetGutters(long x, long y);  // guess
    virtual void Text06();
    virtual void SetAlignment(long type, long value);  // guess
    virtual void Text08();
    virtual void Text09();
    virtual void SetLineHeight(long height);  // guess
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void SetWrapping(long value);  // guess
    virtual void Text17();
    virtual void SetFont(cIGZFont* font);  // guess
    virtual void Text19();
    virtual void Text20();
    virtual void SetTransparent(bool value);  // guess
};

class cIGZWinOptGrp : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void OptGrp04();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void OptGrp06();
    virtual void OptGrp07();
    virtual void OptGrp08();
    virtual void OptGrp09();
    virtual void OptGrp10();
    virtual void OptGrp11();
    virtual void OptGrp12();
    virtual void OptGrp13();
    virtual void OptGrp14();
    virtual void OptGrp15();
    virtual void OptGrp16();
    virtual void OptGrp17();
    virtual void OptGrp18();
    virtual void OptGrp19();
    virtual void OptGrp20();
    virtual void OptGrp21();
    virtual void OptGrp22();
    virtual void OptGrp23();
    virtual void OptGrp24();
    virtual void OptGrp25();
    virtual void OptGrp26();
    virtual void OptGrp27();
    virtual void OptGrp28();
    virtual void SetColors(uint32 a, uint32 b, uint32 c, uint32 d);  // guess
    virtual void OptGrp30();
    virtual void OptGrp31();
    virtual void OptGrp32();
    virtual void OptGrp33();
    virtual void OptGrp34();
    virtual void OptGrp35();
    virtual void SetItemSize(long width, long height);  // guess
};

class cIGZWinBMP : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void SetBuffer(cIGZBuffer* buffer);  // guess
};

class cIGZWinSlider : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void Slider04();
    virtual void SetValue(long value);  // guess
    virtual void SetMinValue(long value);  // guess
    virtual void Slider07();
    virtual void SetMaxValue(long value);  // guess
    virtual void Slider09();
    virtual void SetDirection(long direction);  // guess
    virtual void Slider11();
    virtual void SetImage(cIGZBuffer* buffer, const cRZRect* area);  // guess
};

class cIGZWinScrollbar : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual cIGZWinSlider* AsSlider();  // guess
    virtual void SetValue(long value);  // guess
};

class cIGZWinSpinner : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void SetType(long type);  // guess
    virtual void Spinner05();
    virtual void Spinner06();
    virtual void Spinner07();
    virtual void Spinner08();
    virtual void SetValue(long value);  // guess
    virtual void SetRange(long min, long max);  // guess
    virtual void Spinner11();
    virtual void SetStepSize(long step);  // guess
    virtual void Spinner13();
    virtual void SetImage(cIGZBuffer* buffer, const cRZRect* area);  // guess
    virtual void Spinner15();
    virtual void Spinner16();
    virtual void Spinner17();
    virtual void Spinner18();
    virtual void Spinner19();
    virtual void Spinner20();
    virtual void Spinner21();
    virtual void Spinner22();
    virtual void SetArrowColor(long which, uint32 color);  // guess
    virtual void Spinner24();
    virtual void Spinner25();
    virtual void Spinner26();
    virtual void Spinner27();
    virtual void Spinner28();
    virtual void Spinner29();
    virtual void Spinner30();
    virtual void SetColors(uint32 a, uint32 b, uint32 c, uint32 d);  // guess
};

class cIGZWinLineInput : public cIGZUnknown {
public:
    virtual cIGZWin* AsWin();  // guess
    virtual void Input04();
    virtual void Input05();
    virtual void Input06();
    virtual void Input07();
    virtual void Input08();
    virtual void Input09();
    virtual void Input10();
    virtual void SetAlignment(long value);  // guess
    virtual void Input12();
    virtual void Input13();
    virtual void SetColor(long which, uint32 color);  // guess
    virtual void Input15();
    virtual void Input16();
    virtual void Input17();
    virtual void Input18();
    virtual void Input19();
    virtual void Input20();
    virtual void Input21();
    virtual void Input22();
    virtual void Input23();
    virtual void Input24();
    virtual void Input25();
    virtual void Input26();
    virtual void Input27();
    virtual void SetEditable(bool editable);  // guess
};

class cGZWinPart {  // guess: window part before the control interface
public:
    virtual void Part00();
    char mUnknown04[0xf4];
};

class cGZScrollbarPart {  // guess
public:
    virtual void Part00();
    char mUnknown04[0x140];
};

#define IMPLEMENT_UNKNOWN \
    virtual bool QueryInterface(uint32 id, void** out); \
    virtual uint32 AddRef(); \
    virtual uint32 Release();

class cGZWinBtn : public cIGZWinBtn {
public:
    cGZWinBtn();
    IMPLEMENT_UNKNOWN
    char mUnknown04[0x1e8];
};

class cGZWinText : public cGZWinPart, public cIGZWinText {
public:
    cGZWinText();
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x38];
};

class cGZWinOptGrp : public cGZWinPart, public cIGZWinOptGrp {
public:
    cGZWinOptGrp();
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x50];
};

class cGZWinBMP : public cGZWinPart, public cIGZWinBMP {
public:
    cGZWinBMP();
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x20];
};

class cGZWinSlider : public cGZWinPart, public cIGZWinSlider {
public:
    cGZWinSlider();
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x48];
};

class cGZWinScrollbar : public cGZScrollbarPart, public cIGZWinScrollbar {
public:
    cGZWinScrollbar();
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x28];
};

class cGZWinSpinner : public cGZWinPart, public cIGZWinSpinner {
public:
    cGZWinSpinner();
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x94];
};

class cGZWinLineInput : public cGZWinPart, public cIGZWinLineInput {
public:
    cGZWinLineInput(bool unknown);
    IMPLEMENT_UNKNOWN
    char mUnknownData[0x80];
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classID, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cGraphicSystemRef : public cServiceRef {  // guess
public:
    cGraphicSystemRef();
    ~cGraphicSystemRef() { Release(); }
};

class cSndSysRef : public cServiceRef {  // guess
public:
    cSndSysRef();
    ~cSndSysRef() { Release(); }
};

// Takes a reference for the lifetime of the object.
template <class T>
class cTempRefCount : public cRZAutoRefCount<T> {  // guess
public:
    cTempRefCount(T* p) {
        this->mPtr = p;
        if (p)
            p->AddRef();
    }
};

template <class T>
inline void AssignRef(cRZAutoRefCount<T>& to, const cRZAutoRefCount<T>& from) {  // guess
    if (&from != &to)
        to = from.mPtr;
}

class cIGZCtrlCreator : public cIGZUnknown {
public:
    virtual void Creator03();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual bool CreateCtrl(uint32 type, uint32 id, void** out);  // guess
};

class cIGZWinCtrlMgr : public cIGZUnknown {
public:
    virtual void CtrlMgr03();
    virtual void CtrlMgr04();
    virtual cIGZFont* SystemFont(long id);
    virtual void SetSystemFont(long id, cIGZFont* font);
    virtual cIGZBuffer* SystemBMP(long id);
    virtual void SetSystemBMP(long id, cIGZBuffer* buffer);
    virtual void CtrlMgr09();
    virtual cIGZWinBtn* CreateButton(uint32 style, uint32 id, const cIGZString& caption, cIGZBuffer* buffer, const cRZRect* area, uint32 key);
    virtual void CtrlMgr11();
    virtual void CtrlMgr12();
    virtual cIGZWinText* CreateLabel(uint32 id, const cIGZString& caption);
    virtual cIGZWinOptGrp* CreateOptGrp(uint32 id, const cIGZString& caption, const cRZRect* area);
    virtual cIGZWinBMP* CreateWinBMP(uint32 id, cIGZBuffer* buffer, bool sizeToBuffer);
    virtual cIGZWinSlider* CreateSlider(uint32 id, long direction, long minValue, long maxValue, long value);
    virtual cIGZWinScrollbar* CreateScrollbar(uint32 id, long direction, long minValue, long maxValue, long value);
    virtual cIGZWinSpinner* CreateSpinner(uint32 id, long type, long minValue, long maxValue, long stepSize, long value);
    virtual cIGZWinLineInput* CreateLineInput(uint32 id, bool editable);
    virtual void CtrlMgr20();
    virtual void CtrlMgr21();
    virtual void CtrlMgr22();
    virtual void CtrlMgr23();
    virtual bool RegisterCtrlCreator(cIGZCtrlCreator* creator);
    virtual bool RemoveCtrlCreator(cIGZCtrlCreator* creator);
    virtual bool CreateCtrl(uint32 type, uint32 id, void** out);
    virtual void SetSystemSndVol(long volume);
    virtual long GetSystemSndVol();
    virtual uint32 SystemSndID(long id);
    virtual void SetSystemSndID(long id, uint32 value);
    virtual uint32 DefaultColor(long id);
    virtual void DefaultColor(long id, unsigned char& r, unsigned char& g, unsigned char& b);
    virtual void SetDefaultColor(long id, uint32 color);
    virtual void SetDefaultColor(long id, unsigned char r, unsigned char g, unsigned char b);
    virtual cIGZString* DefaultText(long id);
    virtual void SetDefaultText(long id, const cIGZString* text);
    virtual cIGZString* GetFontMapping(long id);
    virtual long GetFontMappingID(const cIGZString* mapping);
    virtual void SetFontMapping(long id, const cIGZString* mapping);
    virtual void CtrlMgr40();
    virtual void SetDoubleClickTimeMilliseconds(uint32 time);
    virtual bool CreateDefaultCtrl(uint32 type, uint32 id, void** out);
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mUnknown04[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cGZWinCtrlMgr : public cRZSystemService, public cIGZWinCtrlMgr {
public:
    cGZWinCtrlMgr();
    virtual ~cGZWinCtrlMgr();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZFont* SystemFont(long id);
    virtual void SetSystemFont(long id, cIGZFont* font);
    virtual cIGZBuffer* SystemBMP(long id);
    virtual void SetSystemBMP(long id, cIGZBuffer* buffer);
    virtual cIGZWinBtn* CreateButton(uint32 style, uint32 id, const cIGZString& caption, cIGZBuffer* buffer, const cRZRect* area, uint32 key);
    virtual cIGZWinText* CreateLabel(uint32 id, const cIGZString& caption);
    virtual cIGZWinOptGrp* CreateOptGrp(uint32 id, const cIGZString& caption, const cRZRect* area);
    virtual cIGZWinBMP* CreateWinBMP(uint32 id, cIGZBuffer* buffer, bool sizeToBuffer);
    virtual cIGZWinSlider* CreateSlider(uint32 id, long direction, long minValue, long maxValue, long value);
    virtual cIGZWinScrollbar* CreateScrollbar(uint32 id, long direction, long minValue, long maxValue, long value);
    virtual cIGZWinSpinner* CreateSpinner(uint32 id, long type, long minValue, long maxValue, long stepSize, long value);
    virtual cIGZWinLineInput* CreateLineInput(uint32 id, bool editable);
    virtual bool RegisterCtrlCreator(cIGZCtrlCreator* creator);
    virtual bool RemoveCtrlCreator(cIGZCtrlCreator* creator);
    virtual bool CreateCtrl(uint32 type, uint32 id, void** out);
    virtual void SetSystemSndVol(long volume);
    virtual long GetSystemSndVol();
    virtual uint32 SystemSndID(long id);
    virtual void SetSystemSndID(long id, uint32 value);
    virtual uint32 DefaultColor(long id);
    virtual void DefaultColor(long id, unsigned char& r, unsigned char& g, unsigned char& b);
    virtual void SetDefaultColor(long id, uint32 color);
    virtual void SetDefaultColor(long id, unsigned char r, unsigned char g, unsigned char b);
    virtual cIGZString* DefaultText(long id);
    virtual void SetDefaultText(long id, const cIGZString* text);
    virtual cIGZString* GetFontMapping(long id);
    virtual long GetFontMappingID(const cIGZString* mapping);
    virtual void SetFontMapping(long id, const cIGZString* mapping);
    virtual void SetDoubleClickTimeMilliseconds(uint32 time);
    virtual bool CreateDefaultCtrl(uint32 type, uint32 id, void** out);

    typedef std::unordered_map<long, cRZColor> ColorMap;
    typedef std::unordered_map<long, cIGZFont*> FontMap;
    typedef std::unordered_map<long, cIGZBuffer*> BufferMap;
    typedef std::unordered_map<long, cIGZString*> StringMap;

    bool mInitialized;
    cRZAutoRefCount<cIGZGraphicSystem> mGraphicSystem;
    cRZAutoRefCount<cIGZSndSys> mSndSys;
    ColorMap mDefaultColors;
    FontMap mSystemFonts;
    BufferMap mSystemBMPs;
    StringMap mDefaultTexts;
    StringMap mFontMappings;
    std::list<cIGZCtrlCreator*> mCtrlCreators;
    uint32 mDoubleClickTime;
};

// guess: stands in for the constructor
cGZWinCtrlMgr::cGZWinCtrlMgr() {}


bool cGZWinCtrlMgr::Init() {
    if (!mInitialized) {
        mInitialized = true;
        cGraphicSystemRef graphicSystem;
        AssignRef(mGraphicSystem, cTempRefCount<cIGZGraphicSystem>(static_cast<cIGZGraphicSystem*>(graphicSystem.mPtr)));
        cSndSysRef sndSys;
        AssignRef(mSndSys, cTempRefCount<cIGZSndSys>(static_cast<cIGZSndSys*>(sndSys.mPtr)));
        SetDefaultColor(0x68963f7d, 0, 0, 0);
        SetDefaultColor(0x28963fc5, 0x80, 0, 0);
        SetDefaultColor(0xa8963f82, 0, 0x80, 0);
        SetDefaultColor(0x48963f84, 0x80, 0x80, 0x40);
        SetDefaultColor(0x68963f8a, 0, 0, 0x80);
        SetDefaultColor(0xa8963f8c, 0x80, 0, 0x80);
        SetDefaultColor(0x68963f8f, 0, 0x80, 0x80);
        SetDefaultColor(0x08963f91, 0x80, 0x80, 0x80);
        SetDefaultColor(0x28963f93, 0xc0, 0xc0, 0xc0);
        SetDefaultColor(0xe8963f95, 0xff, 0, 0);
        SetDefaultColor(0x28963f98, 0, 0xff, 0);
        SetDefaultColor(0xe8963f9a, 0xff, 0xff, 0);
        SetDefaultColor(0xc8963fa2, 0, 0, 0xff);
        SetDefaultColor(0x08963fa5, 0, 0xff, 0xff);
        SetDefaultColor(0x28963fa8, 0xff, 0xff, 0xff);
        SetDefaultColor(0x88963fab, 0x40, 0x40, 0x40);
        SetDefaultColor(0xa8963fad, 0x40, 0x40, 0x40);
        SetDefaultColor(0x08963faf, 0xc0, 0xc0, 0xc0);
        SetDefaultColor(0xa8963fb2, 0xff, 0xff, 0xff);
        SetDefaultColor(0x88963fb4, 0xc0, 0xc0, 0xc0);
        SetDefaultColor(0x08963fb9, 0xa0, 0xa0, 0xa0);
        SetDefaultColor(0x28963fbc, 0xff, 0xff, 0xff);
    }
    return true;
}

bool cGZWinCtrlMgr::Shutdown() {
    mDefaultColors.clear();
    for (FontMap::iterator it = mSystemFonts.begin(); it != mSystemFonts.end(); ++it) {
        if (it->second)
            it->second->Release();
    }
    mSystemFonts.clear();
    for (BufferMap::iterator it = mSystemBMPs.begin(); it != mSystemBMPs.end(); ++it) {
        if (it->second)
            it->second->Release();
    }
    mSystemBMPs.clear();
    for (StringMap::iterator it = mDefaultTexts.begin(); it != mDefaultTexts.end(); ++it) {
        if (it->second)
            it->second->Release();
    }
    mDefaultTexts.clear();
    for (StringMap::iterator it = mFontMappings.begin(); it != mFontMappings.end(); ++it) {
        if (it->second)
            it->second->Release();
    }
    mFontMappings.clear();
    while (mCtrlCreators.size() != 0)
        RemoveCtrlCreator(mCtrlCreators.front());
    mGraphicSystem = 0;
    mSndSys = 0;
    mInitialized = false;
    return true;
}

// Holds a reference while a map entry is replaced.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr)
            mPtr->Release();
    }
    T* mPtr;
};

cIGZFont* cGZWinCtrlMgr::SystemFont(long id) {
    FontMap::iterator it = mSystemFonts.find(id);
    return it != mSystemFonts.end() ? it->second : 0;
}

void cGZWinCtrlMgr::SetSystemFont(long id, cIGZFont* font) {
    cRefHolder<cIGZFont> ref(font);
    FontMap::iterator it = mSystemFonts.find(id);
    if (it != mSystemFonts.end()) {
        if (it->second)
            it->second->Release();
        mSystemFonts.erase(it);
    }
    if (ref.mPtr) {
        ref.mPtr->AddRef();
        mSystemFonts.insert(std::pair<long, cIGZFont*>(id, ref.mPtr));
    }
}

cIGZBuffer* cGZWinCtrlMgr::SystemBMP(long id) {
    BufferMap::iterator it = mSystemBMPs.find(id);
    return it != mSystemBMPs.end() ? it->second : 0;
}

void cGZWinCtrlMgr::SetSystemBMP(long id, cIGZBuffer* buffer) {
    cRefHolder<cIGZBuffer> ref(buffer);
    BufferMap::iterator it = mSystemBMPs.find(id);
    if (it != mSystemBMPs.end()) {
        if (it->second)
            it->second->Release();
        mSystemBMPs.erase(it);
    }
    if (ref.mPtr) {
        ref.mPtr->AddRef();
        mSystemBMPs.insert(std::pair<long, cIGZBuffer*>(id, ref.mPtr));
    }
}

cIGZString* cGZWinCtrlMgr::DefaultText(long id) {
    StringMap::iterator it = mDefaultTexts.find(id);
    return it != mDefaultTexts.end() ? it->second : 0;
}

void cGZWinCtrlMgr::SetDefaultText(long id, const cIGZString* text) {
    cRefHolder<cIGZString> ref(const_cast<cIGZString*>(text));
    StringMap::iterator it = mDefaultTexts.find(id);
    if (it != mDefaultTexts.end()) {
        if (it->second)
            it->second->Release();
        mDefaultTexts.erase(it);
    }
    if (ref.mPtr) {
        ref.mPtr->AddRef();
        mDefaultTexts.insert(std::pair<long, cIGZString*>(id, ref.mPtr));
    }
}

cIGZString* cGZWinCtrlMgr::GetFontMapping(long id) {
    StringMap::iterator it = mFontMappings.find(id);
    return it != mFontMappings.end() ? it->second : 0;
}

void cGZWinCtrlMgr::SetFontMapping(long id, const cIGZString* mapping) {
    cRefHolder<cIGZString> ref(const_cast<cIGZString*>(mapping));
    StringMap::iterator it = mFontMappings.find(id);
    if (it != mFontMappings.end()) {
        if (it->second)
            it->second->Release();
        mFontMappings.erase(it);
    }
    if (ref.mPtr) {
        ref.mPtr->AddRef();
        mFontMappings.insert(std::pair<long, cIGZString*>(id, ref.mPtr));
    }
}

cIGZWinBtn* cGZWinCtrlMgr::CreateButton(uint32 style, uint32 id, const cIGZString& caption, cIGZBuffer* buffer, const cRZRect* area, uint32 key) {
    cIGZWinBtn* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x22ecfc47, 0x8810, reinterpret_cast<void**>(&control))) {
        control = new cGZWinBtn;
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    cIGZFont* font = SystemFont(0x68963c54);
    if (!buffer)
        buffer = SystemBMP(0xe8963ef1);
    window->SetID(id);
    window->SetCaption(caption);
    window->SetTextColor(DefaultColor(0x28963f93));
    control->SetFont(font);
    control->SetImage(style, buffer, area);
    window->SetKeyEquivalent(key);
    return control;
}

cIGZWinText* cGZWinCtrlMgr::CreateLabel(uint32 id, const cIGZString& caption) {
    cIGZWinText* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x592, 0x212cdc1f, reinterpret_cast<void**>(&control))) {
        control = new cGZWinText;
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    cIGZFont* font = SystemFont(0x68963c4c);
    long height = 0;
    if (font)
        height = font->LineHeight();
    window->SetID(id);
    window->SetCaption(caption);
    control->SetFont(font);
    control->SetLineHeight(height);
    control->SetTransparent(true);
    control->SetWrapping(0);
    control->SetAlignment(2, 0);
    control->SetGutters(0, 0);
    return control;
}

cIGZWinOptGrp* cGZWinCtrlMgr::CreateOptGrp(uint32 id, const cIGZString& caption, const cRZRect* area) {
    cIGZWinOptGrp* control = 0;
    if (!GetResourceFactory()->CreateInstance(0xa1336cc1, 0xa1336cc0, reinterpret_cast<void**>(&control))) {
        control = new cGZWinOptGrp;
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    window->SetID(id);
    window->SetCaption(caption);
    if (area)
        window->SetArea(area->left, area->right, area->top, area->bottom);
    control->SetFlag(1, true);
    control->SetFlag(4, false);
    control->SetFlag(8, true);
    control->SetColors(DefaultColor(0xa8963fad), DefaultColor(0xa8963fad), DefaultColor(0x8963faf),
                       DefaultColor(0xa8963fad));
    control->SetItemSize(0, area ? area->bottom - area->top : 0x80);
    return control;
}

cIGZWinBMP* cGZWinCtrlMgr::CreateWinBMP(uint32 id, cIGZBuffer* buffer, bool sizeToBuffer) {
    cIGZWinBMP* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x82fe68c4, 0xc12cea13, reinterpret_cast<void**>(&control))) {
        control = new cGZWinBMP;
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    window->SetID(id);
    control->SetBuffer(buffer);
    if (sizeToBuffer && buffer)
        window->SetSize(buffer->Width(), buffer->Height());
    return control;
}

cIGZWinSlider* cGZWinCtrlMgr::CreateSlider(uint32 id, long direction, long minValue, long maxValue, long value) {
    cIGZWinSlider* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x21325208, 0x21325207, reinterpret_cast<void**>(&control))) {
        control = new cGZWinSlider;
        control->AddRef();
    }
    control->AsWin()->SetID(id);
    control->SetDirection(direction);
    if (direction == 1)
        control->SetImage(SystemBMP(0x88963ec1), 0);
    else
        control->SetImage(SystemBMP(0xa8963ec4), 0);
    control->SetMinValue(minValue);
    control->SetMaxValue(maxValue);
    control->SetValue(value);
    return control;
}

cIGZWinScrollbar* cGZWinCtrlMgr::CreateScrollbar(uint32 id, long direction, long minValue, long maxValue, long value) {
    cIGZWinScrollbar* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x61325a2e, 0x61325a2d, reinterpret_cast<void**>(&control))) {
        control = new cGZWinScrollbar;
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    cIGZWinSlider* slider = control->AsSlider();
    cIGZBuffer* image = SystemBMP(0xe8963ec7);
    window->SetID(id);
    slider->SetDirection(direction);
    slider->SetImage(image, 0);
    slider->SetMinValue(minValue);
    slider->SetMaxValue(maxValue);
    control->SetValue(value);
    return control;
}

cIGZWinSpinner* cGZWinCtrlMgr::CreateSpinner(uint32 id, long type, long minValue, long maxValue, long stepSize, long value) {
    cIGZWinSpinner* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x612ce0c4, 0x612ce0c3, reinterpret_cast<void**>(&control))) {
        control = new cGZWinSpinner;
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    cIGZBuffer* image = SystemBMP(0x68963ed6);
    uint32 background = DefaultColor(0xa8963fad);
    uint32 foreground = DefaultColor(0x8963faf);
    control->SetImage(image, 0);
    control->SetRange(minValue, maxValue);
    control->SetValue(value);
    control->SetStepSize(stepSize);
    control->SetType(type);
    control->SetColors(background, background, foreground, foreground);
    control->SetArrowColor(2, DefaultColor(0x28963f93));
    window->SetID(id);
    return control;
}

cIGZWinLineInput* cGZWinCtrlMgr::CreateLineInput(uint32 id, bool editable) {
    cIGZWinLineInput* control = 0;
    if (!GetResourceFactory()->CreateInstance(0x21335c5a, 0x21335c59, reinterpret_cast<void**>(&control))) {
        control = new cGZWinLineInput(true);
        control->AddRef();
    }
    cIGZWin* window = control->AsWin();
    control->SetEditable(editable);
    control->SetAlignment(2);
    control->SetColor(0, DefaultColor(0xa8963fad));
    control->SetColor(1, DefaultColor(0x8963faf));
    window->SetID(id);
    return control;
}

bool cGZWinCtrlMgr::RegisterCtrlCreator(cIGZCtrlCreator* creator) {
    if (creator) {
        void* unknown = 0;
        if (creator->QueryInterface(0xa2ed067f, &unknown)) {
            RemoveCtrlCreator(creator);
            if (creator->Init()) {
                mCtrlCreators.push_front(creator);
                return true;
            }
        }
    }
    return false;
}

bool cGZWinCtrlMgr::RemoveCtrlCreator(cIGZCtrlCreator* creator) {
    std::list<cIGZCtrlCreator*>::iterator it = std::find(mCtrlCreators.begin(), mCtrlCreators.end(), creator);
    if (it == mCtrlCreators.end())
        return false;
    (*it)->Shutdown();
    (*it)->Release();
    mCtrlCreators.erase(it);
    return true;
}

bool cGZWinCtrlMgr::CreateCtrl(uint32 type, uint32 id, void** out) {
    for (std::list<cIGZCtrlCreator*>::iterator it = mCtrlCreators.begin(); it != mCtrlCreators.end(); ++it) {
        if ((*it)->CreateCtrl(type, id, out))
            return true;
    }
    return CreateDefaultCtrl(type, id, out);
}

void cGZWinCtrlMgr::SetSystemSndVol(long volume) {
    if (mSndSys)
        mSndSys->SetVolume(volume);
}

long cGZWinCtrlMgr::GetSystemSndVol() {
    if (mSndSys)
        return mSndSys->GetVolume();
    return 0;
}

uint32 cGZWinCtrlMgr::SystemSndID(long id) {
    if (mSndSys)
        return mSndSys->SoundID(id);
    return 0;
}

void cGZWinCtrlMgr::SetSystemSndID(long id, uint32 value) {
    if (mSndSys)
        mSndSys->SetSoundID(id, value, false);
}

void cGZWinCtrlMgr::DefaultColor(long id, unsigned char& r, unsigned char& g, unsigned char& b) {
    ColorMap::iterator it = mDefaultColors.find(id);
    if (it != mDefaultColors.end()) {
        r = mDefaultColors[id].channel.r;
        g = mDefaultColors[id].channel.g;
        b = mDefaultColors[id].channel.b;
    } else {
        r = g = b = 0;
    }
}

uint32 cGZWinCtrlMgr::DefaultColor(long id) {
    ColorMap::iterator it = mDefaultColors.find(id);
    if (it != mDefaultColors.end() && mGraphicSystem) {
        uint32 color = it->second.value;
        return mGraphicSystem->MakeColor(color >> 16, color >> 8, color);
    }
    return 0;
}

void cGZWinCtrlMgr::SetDefaultColor(long id, unsigned char r, unsigned char g, unsigned char b) {
    uint32 value = (((r << 8) | g) << 8) | b;
    ColorMap::iterator it = mDefaultColors.find(id);
    if (it != mDefaultColors.end())
        mDefaultColors.erase(it);
    cRZColor color;
    color.value = value;
    mDefaultColors.insert(std::pair<long, cRZColor>(id, color));
}

void cGZWinCtrlMgr::SetDefaultColor(long id, uint32 color) {
    unsigned char r = 0;
    unsigned char g = 0;
    unsigned char b = 0;
    if (mGraphicSystem)
        mGraphicSystem->GetColorComponents(color, r, g, b);
    SetDefaultColor(id, r, g, b);
}

long cGZWinCtrlMgr::GetFontMappingID(const cIGZString* mapping) {
    for (StringMap::iterator it = mFontMappings.begin(); it != mFontMappings.end(); ++it) {
        const cIGZString* other = it->second;
        if (mapping->IsEqual(other, true))
            return it->first;
    }
    return 0;
}

void cGZWinCtrlMgr::SetDoubleClickTimeMilliseconds(uint32 time) {
    mDoubleClickTime = time;
}

bool cGZWinCtrlMgr::QueryInterface(uint32 id, void** out) {
    if (id == 0x22c2eb1f) {
        *out = static_cast<cIGZWinCtrlMgr*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}
