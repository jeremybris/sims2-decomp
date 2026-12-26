// cTSWinProcBadgePopup: the popup that describes a talent badge.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;
class cIGZWin;

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcPopup : public cIGZUnknown {};  // guess

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    char mPopupData[0x90 - 0xc];  // guess
};

class cTSWinProcBadgePopup : public cTSWinProcPopup {
public:
    cTSWinProcBadgePopup();  // guess
    virtual ~cTSWinProcBadgePopup();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZUnknown> mIcon;  // guess
    cRZAutoRefCount<cIGZUnknown> mText;  // guess
    char mUnknown98[0xd8 - 0x98];        // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcBadgePopup::cTSWinProcBadgePopup() {}

bool cTSWinProcBadgePopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mIcon = 0;
    mText = 0;
    return cTSWinProcPopup::onDetach(window, message);
}
