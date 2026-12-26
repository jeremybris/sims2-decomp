// cTSWinProcRelationshipDescription: popup describing a relationship.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {};  // guess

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
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;  // guess
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cITSUIBridgeRelationshipInfo : public cIGZUnknown {};  // guess

class cITSWinProcRelationshipDescription : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
};

class cTSWinProcRelationshipDescription : public cTSWinProcPopup, public cITSWinProcRelationshipDescription {
public:
    cTSWinProcRelationshipDescription();
    virtual ~cTSWinProcRelationshipDescription() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();
    virtual cITSWinProcPopup* AsPopup();

    cRZAutoRefCount<cITSUIBridgeRelationshipInfo> mRelationship;  // guess
    uint32 mUnknown98[2];                                         // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcRelationshipDescription::cTSWinProcRelationshipDescription() {}

// Not matching yet
cTSWinProcRelationshipDescription::~cTSWinProcRelationshipDescription() throw() {}

bool cTSWinProcRelationshipDescription::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6d599599) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRelationshipDescription*>(this);
    AddRef();
    return true;
}

bool cTSWinProcRelationshipDescription::onDetach(cIGZWin* window, const cGZMessage& message) {
    mRelationship = 0;
    return cTSWinProcPopup::onDetach(window, message);
}

uint32 cTSWinProcRelationshipDescription::GetWindowID() {
    return 0x4906502b;
}
