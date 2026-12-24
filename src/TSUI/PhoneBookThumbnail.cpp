#include "cRZAutoRefCount.h"

class cTSWinProcNeighborsPhoneBookGridThumbnail {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual bool Shutdown(int a, int b);  // guess

    int mUnknown04[3];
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
