#include "cRZAutoRefCount.h"

class cIGZWinProc : public cIGZUnknown {
public:
    virtual void ProcUnknown03();
    virtual void ProcUnknown04();
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual ~cRZWinProc4();
    virtual void ProcUnknown06();
    virtual bool Shutdown(int a, int b);  // guess
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual void ProcUnknown13();
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcNeighborsPhoneBookGridThumbnail : public cIGZUnknown {
public:
    virtual void ThumbUnknown03();
    virtual void ThumbUnknown04();
    virtual void ThumbUnknown05();
};

class cTSWinProcNeighborsPhoneBookGridThumbnail : public cRZWinProc4,
                                                  public cITSWinProcNeighborsPhoneBookGridThumbnail {
public:
    virtual bool Shutdown(int a, int b);  // guess

    int mUnknown0c;
    cRZAutoRefCount<cIGZUnknown> mWindow10;
    cRZAutoRefCount<cIGZUnknown> mWindow14;
    cRZAutoRefCount<cIGZUnknown> mWindow18;
    cRZAutoRefCount<cIGZUnknown> mWindow1c;
    cRZAutoRefCount<cIGZUnknown> mWindow20;
};

bool cTSWinProcNeighborsPhoneBookGridThumbnail::Shutdown(int a, int b) {
    mWindow10 = 0;
    mWindow14 = 0;
    mWindow1c = 0;
    mWindow18 = 0;
    mWindow20 = 0;
    return true;
}
