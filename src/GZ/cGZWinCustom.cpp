// cGZWinCustom: window whose messages are handled by another object.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    long mType;
    long mData1;
    long mData2;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cGZWin : public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Win4();  // guess
    virtual void Win5();  // guess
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
    virtual long GetL();  // guess
    virtual long GetT();  // guess

    char mWinData54[0x54];  // guess
    cIGZMessageTarget* mTarget;  // guess
    char mWinData5C[0x9c];  // guess
};

class cIGZWinCustom : public cIGZUnknown {};

class cGZWinCustom : public cGZWin, public cIGZWinCustom {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
};

bool cGZWinCustom::QueryInterface(uint32 id, void** out) {
    if (id == 0x678d1e84) {  // guess: cIGZWinCustom
        if (!out)
            return false;
        *out = static_cast<cIGZWinCustom*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinCustom::DoMessage(cGZMessage& message) {
    if (message.mType == 7 || message.mType == 10 || message.mType == 13) {
        message.mData1 += GetL();
        message.mData2 += GetT();
    }
    return mTarget ? mTarget->DoMessage(message) : false;
}
