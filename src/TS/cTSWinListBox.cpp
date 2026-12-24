#include "IGZUnknown.h"

class cITSWinListBox : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void SetOverride(int value, bool enable);  // guess
};

class cGZMessage;

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cIGZWin : public cIGZMessageTarget {
public:
    virtual void WinUnknown04();
    virtual void WinUnknown05();
    virtual void WinUnknown06();
    virtual void WinUnknown07();
};

class cGZWin : public cIGZWin {
public:
    char mUnknown04[0x44];  // guess
};

class cTSWinListBox : public cITSWinListBox, public cGZWin {
public:
    virtual void SetOverride(int value, bool enable);  // guess

    char mUnknown4c[0x114];
    bool mOverrideEnabled;
    int mOverride;
};

void cTSWinListBox::SetOverride(int value, bool enable) {
    mOverrideEnabled = enable;
    if (enable) mOverride = value;
}
