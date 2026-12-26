// cTSWinProcGrabLeftoverDialog: the dialog for choosing who takes the leftovers.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cITSObject;

class cIGZWin : public cIGZUnknown {};  // guess
class cTSNeighbor;

class cRZVariant : public cIGZUnknown {};  // guess

class cTSVariantRef {  // guess
public:
    cTSVariantRef() : mPtr(0) {}
    ~cTSVariantRef() {
        if (mPtr) mPtr->Release();
    }
    cTSVariantRef& operator=(cRZVariant* p);
    cRZVariant* mPtr;  // guess
};

class cTSNeighborFilter {  // guess
public:
    cTSNeighborFilter();   // guess
    virtual bool Accept(cTSNeighbor* neighbor);  // guess
    cTSVariantRef mFamily;                       // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual cRZVariant* GetActiveFamily();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

__forceinline cTSNeighborFilter::cTSNeighborFilter() {
    mFamily = GetNeighborhoodSystem()->GetActiveFamily();
}
void* GetCurrentNeighborList();  // guess

class cTSWinProcSelectGrid : public cIGZUnknown {  // guess
public:
    virtual void Grid03();
    virtual void Grid04();
    virtual void Grid05();
    virtual void Grid06();
    virtual void Grid07();
    virtual void Grid08();
    virtual void Grid09();
    virtual void Grid10();
    virtual void Grid11();
    virtual void Grid12();
    virtual void Grid13();
    virtual void Grid14();
    virtual void Grid15();
    virtual void Grid16();
    virtual void Grid17();
    virtual void Grid18();
    virtual void Grid19();
    virtual void Grid20();
    virtual void Grid21();
    virtual void Grid22();
    virtual void Grid23();
    virtual void Grid24();
    virtual int GetCount();  // guess
    void Fill(void* list, cTSNeighborFilter* filter, bool refresh);  // guess
    void SelectIndex(int index, bool a, bool b, bool c);             // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    void SetButtonState(uint32 id, bool state);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess
    virtual void OnShow();    // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

class cITSWinProcGrabLeftoverDialog : public cIGZUnknown {};  // guess

class cTSWinProcGrabLeftoverDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcGrabLeftoverDialog {
public:
    cTSWinProcGrabLeftoverDialog();
    virtual ~cTSWinProcGrabLeftoverDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void UpdateButtons();  // guess

    void UpdateSelection();  // guess

    cRZAutoRefCount<cTSWinProcSelectGrid> mGrid;  // guess
};

// Not matching yet
cTSWinProcGrabLeftoverDialog::cTSWinProcGrabLeftoverDialog() {}  // guess

cTSWinProcGrabLeftoverDialog::~cTSWinProcGrabLeftoverDialog() {}

bool cTSWinProcGrabLeftoverDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x725dde00) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcGrabLeftoverDialog*>(this);
    AddRef();
    return true;
}

void cTSWinProcGrabLeftoverDialog::UpdateButtons() {
    if (mGrid) {
        {
            cTSNeighborFilter filter;
            mGrid->Fill(GetCurrentNeighborList(), &filter, true);
            if (mGrid->GetCount() == 1) mGrid->SelectIndex(0, true, false, true);
        }
    }
    UpdateSelection();
}
