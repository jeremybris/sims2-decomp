// cTSUserToolNHoodEyedropper: the neighborhood eyedropper tool.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZVariant;

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual cIGZUnknown* GetOccupantManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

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
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    void SetCursorID(int cursor);  // guess

    uint32 mUnknown04[29];  // guess
};

class cTSUserToolNHoodEyedropper : public cTSNHoodUserToolBase {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);

    void ClearHighlight();  // guess
    void AbortOperation();  // guess

    bool mbToolInitialized;                              // 78, guess
    bool mbMouseDown;                                    // 79, guess
    bool mUnknown7a;                                     // guess
    bool mbHighlighted;                                  // 7b, guess
    cRZAutoRefCount<cIGZUnknown> mOccupant;              // 7c, guess
    cRZAutoRefCount<cIGZUnknown> mOccupantManagerRef;    // 80, guess
};

bool cTSUserToolNHoodEyedropper::Init(cIGZVariant* args) {
    cTSNHoodUserToolBase::Init(args);
    mOccupantManagerRef = GetNeighborhoodSystem()->GetOccupantManager();
    SetCursorID(0x38);
    mbToolInitialized = true;
    mbHighlighted = false;
    return true;
}

bool cTSUserToolNHoodEyedropper::Shutdown() {
    if (mbToolInitialized) {
        mbToolInitialized = false;
        ClearHighlight();
        mOccupant = 0;
        mbMouseDown = false;
        mOccupantManagerRef = 0;
        SetCursorID(1);
        return cTSNHoodUserToolBase::Shutdown();
    }
    return true;
}

bool cTSUserToolNHoodEyedropper::KeyCommand(cIGZMessage2* message, bool handled) {
    switch (message->GetType()) {
    case 0x8ca297e2:
        AbortOperation();
        return true;
    }
    return false;
}
