// cTSUserToolMoveLot: the neighborhood tool that moves an existing lot.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual int GetData1();  // guess
};

class cIGZVariant;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    uint32 mUnknown04[0x39];  // guess
};

class cTSUserToolPlaceLotBase : public cTSNHoodUserToolBase {  // guess: member names
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    void SetHighlight(int highlight);                        // guess
    void CancelPlacement();                                  // guess
    void DeleteLotPreview();                                 // guess
    void CreateLotPreview(long lot, long rotation, int flags);  // guess
};

class cTSUserToolMoveLot : public cTSUserToolPlaceLotBase {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);

    void RestoreImposterToOriginalState();
    void EvaluatePlacementValidity();

    bool mbInitialized;  // e8, guess
    bool mbImposterHidden;  // e9, guess
    bool mbDragging;     // ea, guess
    bool mbPlaceable;    // eb, guess
    bool mbMoved;        // ec, guess
    uint32 mUnknownf0[8];  // guess
    long mLotID;         // 110, guess
    cRZAutoRefCount<cIGZUnknown> mLot;  // 114, guess
    uint32 mUnknown118[2];  // guess
    long mRotation;      // 120, guess
};

bool cTSUserToolMoveLot::Init(cIGZVariant* args) {
    cTSUserToolPlaceLotBase::Init(args);
    mbInitialized = true;
    return true;
}

bool cTSUserToolMoveLot::Shutdown() {
    if (mbInitialized) {
        CancelPlacement();
        SetHighlight(0);
        mbInitialized = false;
        mbPlaceable = false;
        mbMoved = false;
        if (mbImposterHidden) {
            RestoreImposterToOriginalState();
            mbImposterHidden = false;
        }
        mLot = 0;
        cTSUserToolPlaceLotBase::Shutdown();
    }
    return true;
}

bool cTSUserToolMoveLot::KeyCommand(cIGZMessage2* message, bool handled) {
    if (handled) return true;
    if (!message) return false;
    switch (message->GetType()) {
    case 0xacb3a629: {
        int step = static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetData1() > 0 ? 1 : 3;
        mRotation = (mRotation + step) % 4;
        CreateLotPreview(mLotID, mRotation, 0);
        EvaluatePlacementValidity();
        return true;
    }
    case 0x8ca297e2:
        RestoreImposterToOriginalState();
        CancelPlacement();
        SetHighlight(0);
        mLot = 0;
        mbImposterHidden = false;
        mbDragging = false;
        mbPlaceable = false;
        DeleteLotPreview();
        return true;
    default:
        return false;
    }
}
