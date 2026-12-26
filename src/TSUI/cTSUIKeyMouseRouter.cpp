// cTSUIKeyboardAndMouseRouter: turns mouse button messages of attached windows into UI input.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessageQueueTarget : public cIGZUnknown {  // guess
public:
    virtual bool PostInputMessage(cGZMessage& message);  // guess
};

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
    virtual void Win64();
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
    virtual cIGZMessageQueueTarget* GetTarget();  // guess
};

class cRZRefCount {
public:
    virtual ~cRZRefCount();
    virtual uint32 Release();  // guess
    virtual uint32 AddRef();   // guess

    int mRefCount;  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cTSUIKeyboardAndMouseRouter : public cRZRefCount, public cIGZWinMessageFilter {
public:
    cTSUIKeyboardAndMouseRouter();
    virtual ~cTSUIKeyboardAndMouseRouter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cIGZMessageQueueTarget* mTarget;  // guess
};

cTSUIKeyboardAndMouseRouter::cTSUIKeyboardAndMouseRouter() {}  // guess

// Not matching yet
bool cTSUIKeyboardAndMouseRouter::QueryInterface(uint32 id, void** out) {
    if (id != 1 && id != 0xc6ae7085) {
        *out = 0;
        return false;
    }
    *out = static_cast<cIGZWinMessageFilter*>(this);
    cRZRefCount* count = this;
    count->AddRef();
    return true;
}

// Not matching yet
bool cTSUIKeyboardAndMouseRouter::DoMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x14: {
        cGZMessage input;
        input.mData1 = 0x2000;
        input.mType = 3;
        input.mData2 = window->GetID();
        input.mData3 = 0;
        window->GetTarget()->PostInputMessage(input);
        break;
    }
    case 0x13: {
        cGZMessage input;
        input.mData1 = 0x1000;
        input.mType = 3;
        input.mData2 = window->GetID();
        input.mData3 = 0;
        window->GetTarget()->PostInputMessage(input);
        break;
    }
    case 5:
    case 6:
        return mTarget->PostInputMessage(message);
    }
    return false;
}
