// cTSWinProcNeighborGrid: the thumbnail grid of sims, with the shared grid methods it uses.
#include <algorithm>
#include <set>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;
    long data;
    uint32 type;
    long data2;
};

class cOffsetC4 {  // guess
public:
    virtual void M00();
    virtual void M01();
    virtual void M02();
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual void M23();
    virtual void M24();
    virtual void M25();
    virtual void M26();
    virtual void M27();
    virtual void M28();
    virtual void M29();
    virtual void M30();
    virtual void M31();
    virtual void M32();
    virtual void M33();
    virtual void M34();
    virtual void M35();
    virtual void M36();
    virtual void M37();
    virtual void M38();
    virtual void M39();
    virtual void M40();
    virtual void M41();
    virtual void M42();
    virtual void M43();
    virtual void M44();
    virtual void M45();
    virtual void M46();
    virtual void M47();
    virtual void M48();
    virtual int GetWidthAt(int index);
};

class cIGZWinMessageFilter;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* Win08();
    virtual void Win09();
    virtual cOffsetC4* Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual bool Win12(int* out);
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual int Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs2(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual cIGZWin* Win61();  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66(int delta);
    virtual void Win67();
    virtual void Win68();
    virtual bool Win69();  // guess
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual uint32 Win78();  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cIGZUnknown* GetRoot();  // guess
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual bool CheckFilter(cIGZWinMessageFilter* filter);  // guess
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void Win166();
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
    virtual void Win173();
    virtual void Win174();
    virtual void Win175();
    virtual void Win176();
    virtual void Win177();
    virtual void Win178();
    virtual void Win179();
    virtual void Win180();
    virtual void Win181();
    virtual void Win182();
    virtual void Win183();
    virtual void Win184();
    virtual void Win185();
    virtual bool CheckSomething();  // guess
};

class cNeighborhood {  // guess
public:
    virtual void H00();
    virtual void H01();
    virtual void H02();
    virtual void H03();
    virtual void H04();
    virtual void H05();
    virtual void H06();
    virtual void H07();
    virtual void H08();
    virtual void H09();
    virtual void H10();
    virtual void H11();
    virtual void H12();
    virtual void H13();
    virtual void H14();
    virtual void H15();
    virtual cIGZWin* GetMember(int id, bool flag);
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void N00();
    virtual void N01();
    virtual void N02();
    virtual void N03();
    virtual void N04();
    virtual void N05();
    virtual void N06();
    virtual void N07();
    virtual void N08();
    virtual void N09();
    virtual cNeighborhood* GetNeighborhood();
    virtual void N10();
    virtual void N11();
    virtual void N12();
    virtual void N13();
    virtual void N14();
    virtual void N15();
    virtual void N16();
    virtual void N17();
    virtual void N18();
    virtual void N19();
    virtual void N20();
    virtual void N21();
    virtual void N22();
    virtual void N23();
    virtual void N24();
    virtual cIGZWin* GetSimWindow();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZStopwatch {
public:
    bool IsRunning() const;  // guess
    void Stop();
    void Restart();
    void SomeInit(uint32 value);  // guess
    unsigned int GetElapsed() const;
    uint32 mData[6];
};

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual cIGZWin* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    virtual bool Proc24(void* a);
    uint32 mRefCount;
};

class cThumbBase : public cIGZUnknown {  // guess
public:
    cThumbBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cThumbBase();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    virtual bool Proc24(void* a);
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);                // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);       // guess
    virtual int Grid31(int key);  // guess
    virtual bool IsValidIndex(uint32 index);                            // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();                                        // guess
    virtual void NextPage();                                            // guess
    virtual void Reset(bool refresh);                                   // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                            // guess
    virtual uint32 GetSliderThumbImageID();                             // guess
    virtual uint32 GetSliderContainerImageID();                         // guess
    virtual void SetCustomFlag(bool value);                             // guess
    virtual void SetViewMode(uint32 mode, bool remember);               // guess

    bool HasStyle(uint32 flag, bool value);                             // guess
    uint32 GetOwnerTag();                                               // guess
    int GetGridMode();                                                  // guess
    void SetGridMode(int mode);                                         // guess
    int GetPageCount(int index);                                        // guess
    void SyncSelection();                                               // guess
    bool IsInPage(uint32 index);                                        // guess
    void EnsureIndexVisible(uint32 index);                              // guess
    void EnsureKeyVisible(int key);                                     // guess
    void EnsureSelectedVisible();                                       // guess
    bool IsSelectedKey(int key);                                        // guess
    int GetSelectedKey();                                               // guess
    int GetSelectedIndex();                                             // guess
    int GetSelectedPageOffset();                                        // guess
    void SetStyle(uint32 flag, bool value);                             // guess
    bool Select(int index, bool select, bool keep, bool notify);        // guess
    bool IsSelected(uint32 index);                                      // guess
    int GetSelectionMode();                                             // guess
    void ClearSelection();                                              // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    uint32 mPageStep;       // guess
    uint32 mField2c;        // guess
    uint32 mField30;        // guess
    uint32 mField34[2];     // guess
    uint32 mField3c[2];     // guess
    uint32 mField44[2];     // guess
    uint32 mField4c[2];     // guess
    cIGZWin* mOwner;        // guess
    char pad58[8];
    cWinPtr<cIGZWin> mScrollbar;     // guess
    cWinPtr<cIGZWin> mSlider;        // guess
    cWinPtr<cIGZWin> mViewButton0;   // guess
    cWinPtr<cIGZWin> mViewButton1;   // guess
    char pad70[8];
    uint32 mSavedViewMode;  // guess
    char pad7c[0x24];
    std::set<int> mSelected;  // guess
    uint32 mStyle;          // guess
    struct cPageMetric { uint32 mFieldAc; uint32 mFieldB0; };  // guess
    cPageMetric mPageMetric[2];  // guess
    char padAc[0x88];
    cWinPtr<cIGZWin> mScrollbarParent;  // guess
    cWinPtr<cIGZWin> mSliderParent;     // guess
    char pad14c[0xc];
    cWinPtr<cIGZWin> mViewButtons[2];   // guess
};

class cSimStatus {  // guess
public:
    virtual void S00();
    virtual void S01();
    virtual void S02();
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual uint32 GetStatusValue();
};

class cSimObject {  // guess
public:
    virtual void O00();
    virtual void O01();
    virtual void O02();
    virtual void O03();
    virtual void O04();
    virtual cSimStatus* GetStatus();
};

class cTSSimulatorMode {  // guess
public:
    virtual void M00();
    virtual void M01();
    virtual void M02();
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual int GetState();
    virtual void M24();
    virtual void SetState(uint32 a, bool b);
    virtual void M26();
    virtual void M27();
    virtual void M28();
    virtual void M29();
    virtual void M30();
    virtual void M31();
    virtual void M32();
    virtual void M33();
    virtual void M34();
    virtual void M35();
    virtual cSimObject* GetSimObject();
    virtual void M37();
    virtual void M38(cIGZWin* window);  // guess
    virtual void M39();
    virtual void M40();
    virtual void SomeA4(cIGZWin* window, bool value);  // guess
    virtual void M42();
    virtual int GetCurrentSim();
    virtual void M44();
    virtual void M45();
    virtual void M46();
    virtual void M47();
    virtual void M48();
    virtual void M49();
    virtual void M50();
    virtual void M51();
    virtual void M52();
    virtual void M53();
    virtual void M54();
    virtual void M55();
    virtual void M56();
    virtual void M57();
    virtual void M58();
    virtual void M59();
    virtual void M60();
    virtual void M61();
    virtual void M62();
    virtual void M63(int value);
    virtual int Method100();
    virtual void M65();
    virtual int Method108();
    virtual void Method10c(uint32 value);
};
cTSSimulatorMode* GetSimulatorMode();  // guess

class cTSWinProcSimThumbnail : public cThumbBase {  // guess
public:
    virtual ~cTSWinProcSimThumbnail();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool Proc24(void* a);
    virtual void Refresh();
    virtual void SetSim(int id, uint32 group);
    void UpdateButton(bool enabled);  // guess
    void Update();                                 // guess
    bool CheckChildWindow(uint32 id, cIGZWinMessageFilter* filter);  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cRZAutoRefCount<cIGZUnknown> mReserved;  // guess
    int mSimID;        // guess
    uint32 m14;
    uint32 mGroup;     // guess
};

class cMessageIface : public cIGZUnknown {  // guess
public:
    virtual void M03();
    virtual void M04();
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZUnknown* message);
};

class cMessageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int value);
    void Detach(cIGZMessageTarget2* target, int value);
    char pad[0xc];
};

class cTSWinProcBuildBusinessPanel : public cRZWinProc4, public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool Proc24(void* a);
    virtual bool DoMessage(cIGZUnknown* message);
    virtual bool HandleMessage(cIGZWin* window, cGZMessage& message);
    void UpdateButtons();  // guess
    void UpdateMode(bool value);  // guess
    void OnModeChanged();  // guess
    bool UpdateSimMode();  // guess

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cMessageRegistration mRegistration;  // guess
    int mMode;  // guess
    char mNotif1[0x20];  // guess
    char mNotif2[0x20];  // guess
};

class cITSWinProcManageBusiness : public cIGZUnknown {  // guess
public:
    virtual bool Manage03(cIGZUnknown* obj, long value, bool flag);
    virtual bool IsVisible();
    virtual void Manage05(bool value);
    virtual cIGZWin* GetWindow();
};

class cManageRegistration {  // guess
public:
    void Attach(cIGZMessageTarget2* target, int value);
    void Detach(cIGZMessageTarget2* target, int value);
    char pad[8];
};

class cManageMsg : public cIGZUnknown {  // guess
public:
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual bool Attach(cRZWinProc4* proc);
};

class cManageAc : public cIGZUnknown {  // guess
public:
    virtual void A03();
    virtual void A04();
    virtual void A05();
    virtual void A06();
    virtual void A07();
    virtual void A08();
    virtual void A09();
    virtual void A10();
    virtual void A11();
    virtual void A12();
    virtual void A13();
    virtual void A14();
    virtual void A15();
    virtual void A16();
    virtual void A17();
    virtual void A18();
    virtual void A19();
    virtual void A20();
    virtual void A21();
    virtual void A22();
    virtual void A23();
    virtual void A24();
    virtual void A25();
    virtual void A26();
    virtual void A27();
    virtual cIGZUnknown* GetValue();
};

class cTSWinProcManageBusiness : public cITSWinProcManageBusiness, public cIGZMessageTarget2, public cRZWinProc4 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Manage03(cIGZUnknown* obj, long value, bool flag);
    virtual bool IsVisible();
    virtual void Manage05(bool value);
    virtual cIGZWin* GetWindow();
    virtual bool DoMessage(cIGZUnknown* message);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool Proc24(void* a);
    bool HandleCommand(cIGZWin* window, cGZMessage& message);  // guess
    bool InitInternal();  // guess
    void UpdateInternal();  // guess
    void SetId(uint32 id);  // guess
    void ClearId(uint32 id);  // guess
    void RefreshState();  // guess
    void UpdateState();   // guess

    char pad10[0x60];
    cRZStopwatch mTimer;  // guess
    uint32 mValue;  // guess
    char pad8c[4];
    bool mFlag;  // guess
    char pad91[3];
    uint32 mId;  // guess
    cRZAutoRefCount<cIGZUnknown> mPtr98;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cManageRegistration mRegistration;  // guess
    cWinPtr<cIGZUnknown> mExtra;  // guess
    cRZAutoRefCount<cIGZUnknown> mPtrAc;  // guess
    char padB0[0xa0];
    cRZAutoRefCount<cIGZUnknown> mArray[6];  // guess
    char pad168[8];
    cRZAutoRefCount<cIGZUnknown> mPtr170;  // guess
    cRZAutoRefCount<cIGZUnknown> mPtr174;  // guess
    cRZAutoRefCount<cIGZUnknown> mPtr178;  // guess
    char pad17c[4];
};

class cTSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad[0x8c];
};

class cCustomerPopupIface : public cIGZUnknown {  // guess
public:
    virtual void P03();
};

class cTSWinProcCustomerPopup : public cTSWinProcPopup, public cCustomerPopupIface {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZWinGen : public cIGZWin {};  // guess

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool Filter();  // guess
};

uint32 GetCurrentGroupID();         // guess
void OpenNeighbor(uint32 id);       // guess
class cGZWin;
class cIGZCatalogResource;
void SendNotification(cGZWin* target, uint32 type, uint32 command, uint32 id, uint32 data);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool value);    // guess
void TakeThumbnailExtra(cIGZUnknown** out, uint32 group);  // guess
void RegisterNotification(cIGZWin* window, uint32 id, void* out);  // guess
bool CheckWindowChild(cIGZWin* window, uint32 id);  // guess
bool IsButtonState(cIGZWin* window, uint32 id);  // guess
void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
bool CheckThumbnailWindow(void* target, uint32 id);  // guess
cIGZCatalogResource* LookupCatalogResource(int id);  // guess
cIGZWin* LookupSimHandle(int id);  // guess
cIGZWin* GetSimFromHandle(cIGZUnknown* handle);  // guess
bool NotifyMessage(cIGZWin* window, cGZMessage& message);  // guess
void ShowNeighborInfo(uint32 id);   // guess
bool IsSimulatorModeActive();       // guess
bool __stdcall CompareSimHandles(int id1, int id2);  // guess

class cTSWinProcNeighborGrid : public cTSWinProcGrid, public cIGZWinMessageFilter {
public:
    virtual ~cTSWinProcNeighborGrid();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool Init(cIGZWinGen* window, long group, uint32 resource);
    virtual void Update(const std::vector<short>& ids);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item, cTSWinProcSimThumbnail* thumbnail);
    virtual void OnThumbnailClick(cGZMessage& message);
    virtual void OnThumbnailRightClick(cGZMessage& message);

    bool IsEmpty();                  // guess

    uint32 mGroup;                   // guess
    uint32 mResource;                // guess
    std::vector<short> mNeighbors;   // guess
    cRZStopwatch mClickTimer;        // guess
};

class cIGZCatalogResource : public cIGZUnknown {  // guess
public:
    virtual cIGZUnknown* Resource03();  // guess
    virtual void Resource04();  // guess
    virtual void Resource05();  // guess
    virtual void Resource06();  // guess
    virtual void Resource07();  // guess
    virtual uint16 Resource08();  // guess
    virtual short Resource09();  // guess
};

class cIGZResourceItem : public cIGZUnknown {  // guess
public:
    virtual cIGZResourceItem* Item03();  // guess
    virtual void Item04();  // guess
};

class cTSWinProcCustomerGrid : public cTSWinProcNeighborGrid {  // guess
public:
    virtual bool Shutdown(void* a, void* b);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);

    cRZAutoRefCount<cIGZResourceItem> mCatalogResource;  // guess
};

class cTSWinProcEmployeeGrid : public cTSWinProcNeighborGrid {  // guess
public:
    virtual bool Shutdown(void* a, void* b);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void Update(const std::vector<short>& ids);
    virtual void OnThumbnailClick(cGZMessage& message);

    cIGZCatalogResource* GetResource();  // guess
    void UpdateAllButtons();  // guess

    cRZAutoRefCount<cIGZCatalogResource> mCatalogResource;  // guess
};

class cExtraInfo {  // guess
public:
    char pad[0x5c];
    int mValue;
};

class cExtraInterface : public cIGZUnknown {  // guess
public:
    virtual void E03();
    virtual void E04();
    virtual void E05();
    virtual void E06();
    virtual void E07();
    virtual void E08();
    virtual void E09();
    virtual void E10();
    virtual void E11();
    virtual void E12();
    virtual void E13();
    virtual void E14();
    virtual void E15();
    virtual void E16();
    virtual void E17();
    virtual void E18();
    virtual void E19();
    virtual void E20();
    virtual void E21();
    virtual void E22();
    virtual void E23();
    virtual void E24();
    virtual cExtraInfo* GetInfo(uint16 id);
};

class cTSWinProcCustomerThumbnail : public cTSWinProcSimThumbnail {  // guess
public:
    virtual bool Shutdown(void* a, void* b);
    virtual void Refresh();
    virtual void SetSim(int id, uint32 group);

    cWinPtr<cIGZUnknown> mExtra;  // guess
};

class cTSWinProcEmployeeThumbnail : public cTSWinProcSimThumbnail {  // guess
public:
};

bool cTSWinProcGrid::IsValidIndex(uint32 index) {
    return index < GetItemCount();
}

void cTSWinProcGrid::DestroyThumbnail(cThumbnailItem& item) {
    cIGZWin* window = item.first;
    if (window && window->GetParentWindow()) window->GetParentWindow()->DeleteChild(window);
}

void cTSWinProcGrid::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
}

int cTSWinProcGrid::GetContentWidth() {
    if (HasStyle(1, false)) {
        if (GetGZMessageSink() && mOwner) {
            cIGZWin* main = GetGZMessageSink()->GetMainWindow();
            if (main) return main->GetWidth() - mOwner->GetArea()[0];
        }
    } else if (mOwner) {
        return mOwner->GetWidth();
    }
    return 0;
}

void cTSWinProcGrid::PreviousPage() {
    if (mPageNumber) SetPage(mPageNumber - 1);
}

void cTSWinProcGrid::NextPage() {
    uint32 next = mPageNumber + 1;
    if (GetItemCount() > mItemsPerPage * next) SetPage(next);
}

void cTSWinProcGrid::Reset(bool refresh) {
    mPageNumber = 0;
    ClearSelection();
    if (refresh) Refresh();
}

uint32 cTSWinProcGrid::GetSliderThumbImageID() {
    return 0xa9590230;
}

uint32 cTSWinProcGrid::GetSliderContainerImageID() {
    return 0xa9590235;
}

void cTSWinProcGrid::SetCustomFlag(bool value) {
    SetStyle(0x4000, !value);
}

void cTSWinProcGrid::SetViewMode(uint32 mode, bool remember) {
    mViewMode = mode;
    if (remember) mSavedViewMode = mode;
    if (mViewButton0) mViewButton0->SetFlag(1, mode == 0);
    if (mViewButton1) mViewButton1->SetFlag(1, mode == 1);
    if (mScrollbar) {
        cIGZWin* parent = mScrollbar->GetParentWindow();
        if (mode == 1) {
            if (parent) {
                mScrollbarParent = mScrollbar->GetParentWindow();
                mScrollbarParent->RemoveChild(mScrollbar);
            }
        } else if (!parent && mScrollbarParent) {
            mScrollbarParent->AddChild(mScrollbar);
        }
    }
    if (mSlider) {
        cIGZWin* parent = mSlider->GetParentWindow();
        if (mode == 0) {
            if (parent) {
                mSliderParent = mSlider->GetParentWindow();
                mSliderParent->RemoveChild(mSlider);
            }
        } else if (!parent && mSliderParent) {
            mSliderParent->AddChild(mSlider);
        }
    }
}

cTSWinProcNeighborGrid::~cTSWinProcNeighborGrid() {}

bool cTSWinProcNeighborGrid::Shutdown(void* a, void* b) {
    mClickTimer.Stop();
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcNeighborGrid::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0x508eb165:
        OnThumbnailClick(message);
        break;
    case 0x508eb166:
        OnThumbnailRightClick(message);
        break;
    default:
        return cTSWinProcGrid::onCommand(window, message);
    }
    return true;
}

uint32 cTSWinProcNeighborGrid::GetItemCount() {
    return mNeighbors.size();
}

bool cTSWinProcNeighborGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cTSWinProcSimThumbnail* thumbnail = static_cast<cTSWinProcSimThumbnail*>((cIGZUnknown*)item.second);
        if (thumbnail->mSimID == mNeighbors[index] && thumbnail->mGroup == mGroup) {
            thumbnail->Refresh();
        } else {
            thumbnail->SetSim(mNeighbors[index], mGroup);
            thumbnail->Update();
        }
        return true;
    }
    return false;
}

bool cTSWinProcNeighborGrid::Init(cIGZWinGen* window, long group, uint32 resource) {
    if (!window) return false;
    SetStyle(0xb, false);
    mGroup = group;
    mResource = resource;
    window->SetWinProc(static_cast<cRZWinProc4*>(this));
    return true;
}

void cTSWinProcNeighborGrid::Update(const std::vector<short>& ids) {
    if (mNeighbors == ids) {
        SetPage(mPageNumber);
    } else {
        mNeighbors = ids;
        Refresh();
    }
}

bool cTSWinProcNeighborGrid::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item, cTSWinProcSimThumbnail* thumbnail) {
    if (!LoadWindow(mResource, (int)parent, thumbnail, 0, 1)) return false;
    item.first = (cIGZWin*)thumbnail->mWindow;
    thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
    return item.first && item.second;
}

void cTSWinProcNeighborGrid::OnThumbnailClick(cGZMessage& message) {
    if (mGroup == GetCurrentGroupID()) {
        if (mClickTimer.IsRunning()) {
            if (mClickTimer.GetElapsed() < 250) {
                OpenNeighbor(message.type);
                mClickTimer.Stop();
            } else {
                mClickTimer.Restart();
            }
        } else {
            mClickTimer.Restart();
        }
    }
}

void cTSWinProcNeighborGrid::OnThumbnailRightClick(cGZMessage& message) {
    if (mGroup == GetCurrentGroupID()) ShowNeighborInfo(message.type);
}

bool cTSWinProcNeighborGrid::IsEmpty() {
    return mNeighbors.empty();
}

void cTSWinProcGrid::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
}

uint32 cTSWinProcGrid::GetOwnerTag() {
    if (mOwner) return mOwner->Win78();
    return 0;
}

int cTSWinProcGrid::GetGridMode() {
    if (HasStyle(0x1800, true)) return 3;
    if (HasStyle(0x1000, true)) return 2;
    if (HasStyle(0x800, true)) return 1;
    return 0;
}

int cTSWinProcGrid::GetPageCount(int index) {
    uint32 count = GetItemCount();
    uint32 limit = mField44[index];
    if (count >= limit) limit = count;
    uint32 width = (uint32)GetContentWidth();
    uint32 step = mField34[index] + mField2c;
    uint32 result = 0;
    if (step) {
        uint32 value = (width - mPageMetric[index].mFieldB0 - mPageMetric[index].mFieldAc) / step;
        result = value * mField4c[index];
        if (result > limit) result = limit;
    }
    uint32 round = mField4c[index];
    uint32 rem = result % round;
    if (rem) result += round - rem;
    return (int)result;
}

// Not matching yet
void cTSWinProcGrid::SetGridMode(int mode) {
    if (GetGridMode() == mode) return;
    switch (mode) {
    case 0:
        ClearSelection();
        mStyle &= ~0x1800;
        break;
    case 1:
        if (mSelected.size() > 1) {
            int key = *mSelected.begin();
            mSelected.clear();
            mSelected.insert(key);
            SyncSelection();
        }
        mStyle = (mStyle | 0x800) & ~0x1000;
        break;
    case 2:
        mStyle = (mStyle & ~0x800) | 0x1000;
        break;
    case 3:
        mStyle |= 0x1800;
        break;
    default:
        break;
    }
}

bool cTSWinProcGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x2c69749d:
        *out = static_cast<cITSWinProcGrid*>(this);
        break;
    case 0xe98b2f57:
        *out = static_cast<cIGZMessageTarget*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool IsSimulatorModeActive() {
    cTSSimulatorMode* mode = GetSimulatorMode();
    return (mode->GetState() == 3 || mode->GetState() == 4) && mode->Method100() == 2;
}

bool __stdcall CompareSimHandles(int id1, int id2) {
    cITSNeighborhoodSystem* ns = GetNeighborhoodSystem();
    cNeighborhood* nh = ns->GetNeighborhood();
    cIGZWin* a = nh->GetMember(id1, true);
    cIGZWin* b = nh->GetMember(id2, true);
    if (!a) return true;
    if (!b) return true;
    cIGZWin* a2 = GetSimFromHandle(a);
    cIGZWin* b2 = GetSimFromHandle(b);
    if (!a2 || !a2->Win08()->CheckSomething()) a2 = 0;
    if (!b2 || !b2->Win08()->CheckSomething()) b2 = 0;
    if (!a2) {
        if (!b2) return true;
        return false;
    }
    return true;
}

bool cTSWinProcGrid::IsInPage(uint32 index) {
    uint32 step = mPageStep ? mPageStep : mItemsPerPage;
    uint32 start = mPageNumber * step;
    return start <= index && index < start + mItemsPerPage;
}

void cTSWinProcGrid::EnsureIndexVisible(uint32 index) {
    if (index >= GetItemCount()) return;
    if (!mItemsPerPage) return;
    if (!mPageStep) {
        uint32 page = index / mItemsPerPage;
        if (page != mPageNumber) SetPage(page);
        return;
    }
    if (IsInPage(index)) return;
    SetPage(index / mPageStep);
}

bool cTSWinProcGrid::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    switch (message.m0) {
    case 0x4b42dcc7: {
        if (mViewButtons[mViewMode]) {
            int index = (int)mViewButtons[mViewMode]->Win08();
            if (HasStyle(0x40, false)) {
                int pos;
                if (mViewButtons[mViewMode]->Win12(&pos)) index = pos - index - 1;
            }
            SetPage(index);
        }
        return true;
    }
    case 0x71671814:
        if (onThumbnailClicked(window, message)) {
            int key = message.data;
            cIGZWin* owner = mOwner;
            bool selected = IsSelectedKey(key);
            uint32 tag = owner->Win78();
            SendNotification((cGZWin*)owner->GetParentWindow(), 0xd1118d30, key, selected, tag);
        }
        return true;
    }
    return cRZWinProc4::DoWinProcMessage0(window, message);
}

bool cTSWinProcGrid::IsSelectedKey(int key) {
    return mSelected.find(key) != mSelected.end();
}

int cTSWinProcGrid::GetSelectedKey() {
    if (mSelected.empty()) return -1;
    return *mSelected.begin();
}

int cTSWinProcGrid::GetSelectedIndex() {
    return Grid31(GetSelectedKey());
}

int cTSWinProcGrid::GetSelectedPageOffset() {
    int index = GetSelectedIndex();
    return index == -1 ? -1 : index % mItemsPerPage;
}

bool cTSWinProcBuildBusinessPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x452294aa) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cIGZMessageTarget2*>(this);
    static_cast<cIGZUnknown*>(static_cast<cRZWinProc4*>(this))->AddRef();
    return true;
}

bool cTSWinProcBuildBusinessPanel::Init(void* a, void* b) {
    mWindow = (cIGZWin*)a;
    mWindow->SetFlag(0x2000, true);
    RegisterNotification(mWindow, 0x10ce2216, &mNotif1);
    RegisterNotification(mWindow, 0x10ce2217, &mNotif2);
    mRegistration.Attach(static_cast<cIGZMessageTarget2*>(this), 0);
    return cRZWinProc4::Init(a, b);
}

bool cTSWinProcBuildBusinessPanel::Shutdown(void* a, void* b) {
    mWindow = 0;
    mRegistration.Detach(static_cast<cIGZMessageTarget2*>(this), 0);
    return cRZWinProc4::Shutdown(a, b);
}

bool cTSWinProcBuildBusinessPanel::Proc24(void* a) {
    if (mWindow->IsVisible()) {
        bool enabled = false;
        cSimObject* object = GetSimulatorMode()->GetSimObject();
        if (object) {
            cSimStatus* status = object->GetStatus();
            if (status) enabled = status->GetStatusValue() == 0xf07476b1;
        }
        SetButtonEnabled(mWindow, 0xcc607037, enabled);
    }
    return cRZWinProc4::Proc24(a);
}

// Not matching yet
bool cTSWinProcBuildBusinessPanel::DoMessage(cIGZUnknown* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZUnknown> obj;
    if (message->QueryInterface(0x65297976, (void**)obj.AsPPObj())) {
        if (!mWindow->IsVisible()) {
            ((cMessageIface*)(cIGZUnknown*)obj)->M04();
        }
    }
    return false;
}

bool cTSWinProcCustomerPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x909c08be) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cCustomerPopupIface*>(this);
    static_cast<cIGZUnknown*>(static_cast<cTSWinProcPopup*>(this))->AddRef();
    return true;
}

bool cTSWinProcManageBusiness::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0x70889d32) {
        *out = this;
        static_cast<cITSWinProcManageBusiness*>(this)->AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

// Not matching yet
void cTSWinProcManageBusiness::Manage05(bool value) {
    if (!mWindow) return;
    mWindow->HideWindow();
    mTimer.Stop();
    if (!mPtr98) return;
    if (value) {
        if (mFlag) {
            cOffsetC4* obj = mWindow->Win10();
            cIGZWin* window = mWindow;
            int width = window->GetWidth();
            int delta = obj->GetWidthAt(0) - width;
            window->Win66(delta);
        }
        mWindow->SetVisible(true);
        mTimer.Restart();
        RefreshState();
        if (CheckWindowChild(mWindow, 0xa001)) SetId(mId);
    } else {
        ClearId(mId);
    }
}

bool cTSWinProcManageBusiness::Manage03(cIGZUnknown* obj, long value, bool flag) {
    mValue = value;
    mFlag = flag;
    bool result = false;
    cRZAutoRefCount<cIGZUnknown> local;
    if (obj) {
        if (obj->QueryInterface(0x5386d516, (void**)local.AsPPObj())) {
            result = ((cManageMsg*)(cIGZUnknown*)local)->Attach(static_cast<cRZWinProc4*>(this));
            if (result) InitInternal();
        }
    }
    return result;
}

bool cTSWinProcManageBusiness::IsVisible() {
    if (mWindow) return mWindow->IsVisible();
    return false;
}

cIGZWin* cTSWinProcManageBusiness::GetWindow() {
    return mWindow;
}

bool cTSWinProcManageBusiness::Init(void* a, void* b) {
    mRegistration.Attach(static_cast<cIGZMessageTarget2*>(this), 0);
    mWindow = (cIGZWin*)a;
    mTimer.SomeInit(4);
    mWindow->SetFlag(0x2000, true);
    mWindow->GetChildAs2(0xd09981df, 0x4d9ccdad, (void**)mExtra.AsPPObj());
    mPtrAc = 0;
    return cRZWinProc4::Init(a, b);
}

bool cTSWinProcManageBusiness::Shutdown(void* a, void* b) {
    mRegistration.Detach(static_cast<cIGZMessageTarget2*>(this), 0);
    if (mPtrAc) {
        ReleaseManageExtra(((cManageAc*)(cIGZUnknown*)mPtrAc)->GetValue(), 0);
        mPtrAc = 0;
    }
    mWindow = 0;
    mPtr98 = 0;
    for (int i = 0; i < 6; i++) mArray[i] = 0;
    mPtr174 = 0;
    mPtr170 = 0;
    mPtr178 = 0;
    return cRZWinProc4::Shutdown(a, b);
}

bool cTSWinProcManageBusiness::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.data != 0x287259f6) return cRZWinProc4::onCommand(window, message);
    return HandleCommand(window, message);
}

bool cTSWinProcManageBusiness::Proc24(void* a) {
    if (mWindow->IsVisible()) {
        if (CheckWindowChild(mWindow, 0xa001)) UpdateInternal();
    }
    return cRZWinProc4::Proc24(a);
}

bool cTSWinProcBuildBusinessPanel::UpdateSimMode() {
    cTSSimulatorMode* mode = GetSimulatorMode();
    mMode = mode->GetState();
    if (mMode != 3 && mMode != 4) mode->SetState(3, true);
    mode->M63(1);
    UpdateButtons();
    UpdateMode(true);
    return true;
}

void cTSWinProcBuildBusinessPanel::OnModeChanged() {
    cTSSimulatorMode* mode = GetSimulatorMode();
    if (IsButtonState(mWindow, 0xcc607038)) mode->M63(2);
    else mode->M63(1);
    int state = mode->GetState();
    if (state == 3 || state == 4) {
        mode->SetState(state, true);
        UpdateMode(IsButtonState(mWindow, 0xcc607037));
    }
}

bool cTSWinProcBuildBusinessPanel::HandleMessage(cIGZWin* window, cGZMessage& message) {
    uint32 type = message.type;
    switch (type) {
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
        GetSimulatorMode()->Method10c(type - 0xa0);
        UpdateButtons();
        return true;
    case 0xcc607037:
        UpdateMode(true);
        return true;
    case 0xcc607038:
        OnModeChanged();
        return true;
    default:
        return false;
    }
}

void cTSWinProcSimThumbnail::SetSim(int id, uint32 group) {
    m14 = 0;
    mSimID = id;
    mGroup = group;
}

bool cTSWinProcSimThumbnail::Shutdown(void* a, void* b) {
    mWindow = 0;
    mReserved = 0;
    return cThumbBase::Shutdown(a, b);
}

cTSWinProcSimThumbnail::~cTSWinProcSimThumbnail() {}

bool cTSWinProcSimThumbnail::Init(void* a, void* b) {
    mWindow = (cIGZWin*)a;
    mWindow->SetFlag(0x2000, true);
    return cThumbBase::Init(a, b);
}

bool cTSWinProcSimThumbnail::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
    case 0x287259f0:
        if (message.type == 0xa4 || message.type == 0xa5) {
            cIGZWin* w = mWindow;
            uint32 sim = mSimID;
            uint32 id = w->Win78();
            SendNotification((cGZWin*)w->GetParentWindow(), 3, 0x508eb166, sim, id);
        }
        break;
    case 0x287259f6:
        if (message.type == 0xa4 || message.type == 0xa5) {
            cIGZWin* w = mWindow;
            uint32 sim = mSimID;
            uint32 id = w->Win78();
            SendNotification((cGZWin*)w->GetParentWindow(), 3, 0x508eb165, sim, id);
        }
        break;
    }
    return cThumbBase::onCommand(window, message);
}

bool cTSWinProcSimThumbnail::Proc24(void* a) {
    if (mGroup == GetCurrentGroupID()) {
        if (mWindow && mWindow->IsVisible()) {
            bool enabled = m14 != 0 && m14 == GetSimulatorMode()->GetCurrentSim();
            UpdateThumbnailButton(mWindow, 0xff, enabled, 0);
        }
    } else {
        mWindow->SetFlag(0x2000, false);
    }
    return cThumbBase::Proc24(a);
}

bool cTSWinProcCustomerGrid::Shutdown(void* a, void* b) {
    if (mCatalogResource) mCatalogResource->Item03()->Item04();
    mCatalogResource = 0;
    return cTSWinProcNeighborGrid::Shutdown(a, b);
}

bool cTSWinProcEmployeeGrid::Shutdown(void* a, void* b) {
    mCatalogResource = 0;
    return cTSWinProcNeighborGrid::Shutdown(a, b);
}

bool cTSWinProcCustomerThumbnail::Shutdown(void* a, void* b) {
    mExtra = 0;
    return cTSWinProcSimThumbnail::Shutdown(a, b);
}

void cTSWinProcEmployeeGrid::Update(const std::vector<short>& ids) {
    cTSWinProcNeighborGrid::Update(ids);
    if (mCatalogResource) {
        uint16 id = mCatalogResource->Resource08();
        if (std::find(ids.begin(), ids.end(), (short)id) == ids.end()) mCatalogResource = 0;
    }
}

void cTSWinProcSimThumbnail::UpdateButton(bool enabled) {
    SetButtonEnabled(mWindow, 0xa4, enabled);
    SetButtonEnabled(mWindow, 0xa5, enabled);
}

bool cTSWinProcEmployeeGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (!cTSWinProcNeighborGrid::SetThumbnailItem(item, index)) return false;
    int simID;
    if (GetResource()) simID = GetResource()->Resource09();
    else simID = -1;
    for (int i = 0; i < (int)mItems.size(); i++) {
        cTSWinProcSimThumbnail* thumbnail = (cTSWinProcSimThumbnail*)(cIGZUnknown*)mItems[i].second;
        thumbnail->UpdateButton(thumbnail->mSimID == simID);
    }
    return true;
}

// Not matching yet
bool cTSWinProcEmployeeGrid::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cTSWinProcEmployeeThumbnail* thumbnail = new cTSWinProcEmployeeThumbnail();
    return cTSWinProcNeighborGrid::CreateThumbnail(parent, item, thumbnail);
}

void cTSWinProcEmployeeGrid::UpdateAllButtons() {
    for (std::vector<cThumbnailItem>::iterator it = mItems.begin(); it != mItems.end(); ++it) {
        cTSWinProcSimThumbnail* thumbnail = (cTSWinProcSimThumbnail*)(cIGZUnknown*)it->second;
        thumbnail->UpdateButton(false);
    }
}

// Not matching yet
void cTSWinProcEmployeeGrid::OnThumbnailClick(cGZMessage& message) {
    cGZMessage* msg = &message;
    cTSWinProcNeighborGrid::OnThumbnailClick(*msg);
    int count = (int)mItems.size();
    long type = msg->type;
    long index = msg->data2;
    int simID;
    if (GetResource()) simID = GetResource()->Resource09();
    else simID = -1;
    if (index >= 0 && index < count) {
        if (simID == (int)type) {
            cTSWinProcSimThumbnail* thumbnail = (cTSWinProcSimThumbnail*)(cIGZUnknown*)mItems[index].second;
            thumbnail->UpdateButton(true);
        } else {
            mCatalogResource = LookupCatalogResource((int)type);
            for (int i = 0; i < count; i++) {
                cTSWinProcSimThumbnail* thumbnail = (cTSWinProcSimThumbnail*)(cIGZUnknown*)mItems[i].second;
                thumbnail->UpdateButton(thumbnail->mSimID == (int)type);
            }
        }
    } else {
        mCatalogResource = 0;
        UpdateAllButtons();
    }
    int currentID;
    if (GetResource()) currentID = GetResource()->Resource09();
    else currentID = -1;
    if (simID != currentID) NotifyMessage(mOwner->GetParentWindow(), *msg);
}

void cTSWinProcCustomerThumbnail::Refresh() {
    cTSWinProcSimThumbnail::Refresh();
    int value = 0;
    if (mExtra) {
        cExtraInfo* info = ((cExtraInterface*)(cIGZUnknown*)mExtra)->GetInfo((uint16)mSimID);
        if (info) value = info->mValue;
    }
    bool neg = value < 0;
    int n = value < 0 ? -value : value;
    for (int i = 1; i <= 5; i++) UpdateThumbnailButton(mWindow, i, i <= n && neg, 0);
    for (int i = 1; i <= 5; i++) UpdateThumbnailButton(mWindow, i | 0xf000, i <= n && !neg, 0);
}

void cTSWinProcCustomerGrid::DestroyThumbnail(cThumbnailItem& item) {
    if (item.second) {
        cTSWinProcSimThumbnail* thumbnail = (cTSWinProcSimThumbnail*)(cIGZUnknown*)item.second;
        thumbnail->CheckChildWindow(0xa6, static_cast<cIGZWinMessageFilter*>(this));
    }
    cTSWinProcGrid::DestroyThumbnail(item);
}

void cTSWinProcSimThumbnail::Refresh() {
    if (mGroup != GetCurrentGroupID()) return;
    cIGZWin* info = GetSimFromHandle(LookupSimHandle(mSimID));
    if (!info || !info->Win08()->CheckSomething()) {
        cTSSimulatorMode* mode = GetSimulatorMode();
        UpdateThumbnailButton(mWindow, 0xff, false, 0);
        info = 0;
        if (m14 && m14 == mode->GetCurrentSim()) mode->SomeA4(0, 0);
    }
    cIGZWin* window = mWindow;
    if (window && window->GetChildByID(0xa5)) {
        UpdateThumbnailButton(window, 0xa4, info == 0, 0);
        int selected = info != 0;
        UpdateThumbnailButton(window, 0xa5, selected != 0, 0);
        UpdateThumbnailButton(window, 0xb0, selected != 0, 0);
    }
}

bool cTSWinProcSimThumbnail::CheckChildWindow(uint32 id, cIGZWinMessageFilter* filter) {
    if (!mWindow) return false;
    cIGZWin* child = mWindow->GetChildByID(id);
    return child && child->CheckFilter(filter);
}

void cTSWinProcCustomerThumbnail::SetSim(int id, uint32 group) {
    m14 = 0;
    mSimID = id;
    mGroup = group;
    cIGZUnknown** extra = mExtra.AsPPObj();
    TakeThumbnailExtra(extra, mGroup);
}

void cTSWinProcGrid::SetStyle(uint32 flag, bool value) {
    uint32 mode = flag & 0x1800;
    if (mode) {
        if (value) {
            switch (mode) {
            case 0x800: SetGridMode(1); break;
            case 0x1000: SetGridMode(2); break;
            case 0x1800: SetGridMode(3); break;
            default: break;
            }
        } else {
            SetGridMode(0);
        }
        flag &= ~0x1800;
    }
    if (value) mStyle |= flag;
    else mStyle &= ~flag;
}

void cTSWinProcGrid::ClearSelection() {
    if (mSelected.size()) {
        mSelected.clear();
        SyncSelection();
    }
}

void OpenNeighbor(uint32 id) {
    cIGZWin* window = GetSimFromHandle(LookupSimHandle(id));
    if (window) GetSimulatorMode()->M38(window);
}

void ShowNeighborInfo(uint32 id) {
    cIGZWin* window = GetSimFromHandle(LookupSimHandle(id));
    if (!window) return;
    cTSSimulatorMode* mode = GetSimulatorMode();
    int value = window->Win08()->Win61()->Redraw();
    bool different = value != mode->GetCurrentSim();
    mode->SomeA4(window, different);
}

void cTSWinProcManageBusiness::UpdateInternal() {
    int state = GetSimulatorMode()->GetState();
    bool enabled = !GetNeighborhoodSystem()->GetSimWindow()->Win69() &&
                   (state == 2 || state == 3 || state == 4 || state == 0xb);
    SetWindowVisible(mWindow, 0xab05, enabled);
    if (!enabled && mId == 0xac05) {
        ClearId(0xac05);
        mId = 0;
    }
}

void cTSWinProcManageBusiness::UpdateState() {
    cIGZWin* child = mWindow->GetChildByIndex(0xa001);
    if (!child) return;
    child->SetFlag(1, !child->IsVisible());
    if (!child->IsVisible()) ClearId(mId);
    else SetId(mId);
    SetButtonEnabled(mWindow, 0xa005, child->IsVisible());
}

void cTSWinProcGrid::EnsureKeyVisible(int key) {
    EnsureIndexVisible(Grid31(key));
}

void cTSWinProcGrid::EnsureSelectedVisible() {
    EnsureKeyVisible(GetSelectedKey());
}

bool cTSWinProcGrid::Select(int index, bool select, bool keep, bool notify) {
    int mode = GetGridMode();
    if (!IsValidIndex(index)) return false;
    if (!mode) return false;
    std::set<int>::iterator it = mSelected.find(index);
    if (select) {
        if (it == mSelected.end()) {
            if (mode == 1 || !keep) mSelected.clear();
            mSelected.insert(index);
        }
    } else {
        if (it != mSelected.end()) mSelected.erase(it);
    }
    if (notify) EnsureSelectedVisible();
    SyncSelection();
    return true;
}

bool cTSWinProcGrid::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0x1004:
    case 0x2004:
    case 0x3304:
    case 0x5504:
        SetPage(mPageNumber - 1);
        return true;
    case 0x1005:
    case 0x2005:
    case 0x3305:
    case 0x5505:
        SetPage(mPageNumber + 1);
        return true;
    case 0x1009:
    case 0x3309:
        SetViewMode(1, true);
        Refresh();
        return true;
    case 0x2009:
    case 0x5509:
        SetViewMode(0, true);
        Refresh();
        return true;
    default:
        return false;
    }
}

uint32 cTSWinProcManageBusiness::Release() {
    return cRZWinProc4::Release();
}
