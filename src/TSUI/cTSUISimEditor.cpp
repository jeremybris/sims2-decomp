// cTSUISimEditor: the Create A Sim editor window.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mWinData[0x168 - 4];  // guess
};

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void UpdateModel(bool a, bool b) = 0;
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    virtual void UpdateModel(bool a, bool b);
};

class cTSUIWinHandler : public cGZWinTextEdit {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSUISimEditor : public cTSUIWinHandler, public cTSUISimEditorBase {
public:
    cTSUISimEditor();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void UpdateModel(bool a, bool b);
};

class cWaitCursor {
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSUISimEditor::cTSUISimEditor() {}

bool cTSUISimEditor::QueryInterface(uint32 id, void** out) {
    if (id != 0x4bb92320) return cTSUIWinHandler::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUISimEditor*>(static_cast<cTSUISimEditorBase*>(this));
    cGZWinTextEdit::AddRef();
    return true;
}

void cTSUISimEditor::UpdateModel(bool a, bool b) {
    cWaitCursor wait;
    cTSUISimEditorBase::UpdateModel(a, b);
}
