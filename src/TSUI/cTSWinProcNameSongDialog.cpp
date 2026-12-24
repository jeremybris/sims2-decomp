#include "IGZUnknown.h"

class cTSWinProcDialog : public IGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);

    int mUnknown04[7];
};

class ITSNameSongDialog : public IGZUnknown {};

class cTSWinProcNameSongDialog : public cTSWinProcDialog, public ITSNameSongDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSWinProcNameSongDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x54092195:
        *out = static_cast<ITSNameSongDialog*>(this);
        AddRef();
        return true;
    }
    return cTSWinProcDialog::QueryInterface(id, out);
}
