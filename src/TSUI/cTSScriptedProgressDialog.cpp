// cTSScriptedProgressDialog: a progress window that scripts drive.
#include "IGZUnknown.h"

// guess: class layouts are inferred from behaviour and from the game's type information.

class cGZWin : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0xf4];  // guess
};

class cITSScriptedProgressDialog : public cIGZUnknown {};

class cTSScriptedProgressDialog : public cGZWin, public cITSScriptedProgressDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSScriptedProgressDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xf1e55e58:
        *out = static_cast<cITSScriptedProgressDialog*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}
