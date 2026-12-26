// cGZWinRTDGraphEntry: graph window of the realtime debug display.
#include "cRZString.h"

class cGZRTDEntry {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
};

class cGZWin : public cIGZMessageTarget {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();  // guess
    virtual void Win7();  // guess
    virtual void Win8();  // guess
    virtual void Win9();  // guess
    virtual void Win10();  // guess
    virtual void Win11();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual void Win38();  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Win66();  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void Win74();  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual void Win78();  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();  // guess
    virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void Win83();  // guess
    virtual void Win84();  // guess
    virtual void Win85();  // guess
    virtual void Win86();  // guess
    virtual void Win87();  // guess
    virtual void Win88();  // guess
    virtual void Win89();  // guess
    virtual void SetName(const cIGZString& name);  // guess
    virtual void Win91();  // guess
    virtual void Win92();  // guess
    virtual void Win93();  // guess
    virtual void Win94();  // guess
    virtual void Win95();  // guess
    virtual void Win96();  // guess
    virtual void Win97();  // guess
    virtual void Win98();  // guess
    virtual void Win99();  // guess
    virtual void Win100();  // guess
    virtual void Win101();  // guess
    virtual void Win102();  // guess
    virtual void Win103();  // guess
    virtual void Win104();  // guess
    virtual void Win105();  // guess
    virtual void Win106();  // guess
    virtual void Win107();  // guess
    virtual void Win108();  // guess
    virtual void Win109();  // guess
    virtual void Win110();  // guess
    virtual void Win111();  // guess
    virtual void Win112();  // guess
    virtual void SetWinFlag(bool value);  // guess

    char mWinData[0xf4];  // guess
};

class cGZWinRTDEntry : public cGZWin {
public:
    char mEntryData[0x34];  // guess
};

class cGZWinRTDGraphEntry : public cGZWinRTDEntry {
public:
    virtual bool Init();
    virtual bool Shutdown();

    cGZRTDEntry* mEntry;  // guess
};

bool cGZWinRTDGraphEntry::Init() {
    SetName(cRZString("cGZWinRTDGraphEntry"));
    SetID(0x4aab912c);
    SetWinFlag(true);
    cGZWin::Init();
    return true;
}

bool cGZWinRTDGraphEntry::Shutdown() {
    if (mEntry) {
        mEntry->Release();
        mEntry = 0;
    }
    return cGZWin::Shutdown();
}
