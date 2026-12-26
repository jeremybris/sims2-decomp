// cTSWinProcPhoneGroupDialog: picks a neighborhood group to phone.
#include <map>
#include <set>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual void IGZWin_11();
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void IGZWin_20();
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual void IGZWin_38();
    virtual void IGZWin_39();
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual void IGZWin_43();
    virtual void IGZWin_44();
    virtual void IGZWin_45();
    virtual void IGZWin_46();
    virtual void IGZWin_47();
    virtual void IGZWin_48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
    virtual void IGZWin_51();
    virtual void IGZWin_52();
    virtual void IGZWin_53();
    virtual void IGZWin_54();
    virtual void IGZWin_55();
    virtual void IGZWin_56();
    virtual void IGZWin_57();
    virtual void IGZWin_58();
    virtual void IGZWin_59();
    virtual void IGZWin_60();
    virtual void IGZWin_61();
    virtual void IGZWin_62();
    virtual void IGZWin_63();
    virtual void IGZWin_64();
    virtual void IGZWin_65();
    virtual void Move(int x, int y);  // guess
    virtual void IGZWin_67();
    virtual void IGZWin_68();
    virtual void IGZWin_69();
    virtual void IGZWin_70();
    virtual void IGZWin_71();
    virtual void IGZWin_72();
    virtual void IGZWin_73();
    virtual void IGZWin_74();
    virtual void IGZWin_75();
    virtual void IGZWin_76();
    virtual void IGZWin_77();
    virtual void IGZWin_78();
    virtual void IGZWin_79();
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void IGZWin_83();
    virtual void Enable(bool enable);  // guess
    virtual void Disable();  // guess
};

struct cRZColor {  // guess
    cRZColor() {}
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetVisibleRows(int rows);  // guess
    virtual void SetRowHeight(int height);  // guess
    virtual void IGZWinListBox_6();
    virtual void IGZWinListBox_7();
    virtual void IGZWinListBox_8();
    virtual void IGZWinListBox_9();
    virtual void IGZWinListBox_10();
    virtual void IGZWinListBox_11();
    virtual uint32 GetRowHeight();  // guess
    virtual void AddColumn(int width);  // guess
    virtual void IGZWinListBox_14();
    virtual void IGZWinListBox_15();
    virtual void IGZWinListBox_16();
    virtual void IGZWinListBox_17();
    virtual void IGZWinListBox_18();
    virtual int GetRowCount();  // guess
    virtual void AddImageRow(cIGZUnknown* image, void* data, uint32 name, int flags);  // guess
    virtual void IGZWinListBox_21();
    virtual void AddTextRow(const cIGZString& text, int flags, void* data, uint32 name);  // guess
    virtual void SetCellImage(int row, cIGZUnknown* image, void* data, int column);  // guess
    virtual void SetCellText(int row, const cIGZString& text, int column, void* data);  // guess
    virtual void SetCellTextColumn(int row, const cIGZString& text, int column, void* data);  // guess
    virtual void RemoveAll(bool redraw);  // guess
    virtual void IGZWinListBox_27();
    virtual void IGZWinListBox_28();
    virtual void IGZWinListBox_29();
    virtual void GetRowData(int row, uint32* data);  // guess
    virtual void IGZWinListBox_31();
    virtual void IGZWinListBox_32();
    virtual void IGZWinListBox_33();
    virtual void IGZWinListBox_34();
    virtual void IGZWinListBox_35();
    virtual void IGZWinListBox_36();
    virtual void IGZWinListBox_37();
    virtual void IGZWinListBox_38();
    virtual void IGZWinListBox_39();
    virtual void IGZWinListBox_40();
    virtual void SelectRow(int row, bool select, bool notify, bool scroll);  // guess
    virtual void IGZWinListBox_42();
    virtual int GetSelection();  // guess
    virtual void IGZWinListBox_44();
    virtual void ClearSelection();  // guess
    virtual void IGZWinListBox_46();
    virtual void IGZWinListBox_47();
    virtual void SetTextColor(cRZColor color, int state);  // guess
    virtual void SetBackColor(cRZColor color, int state);  // guess
    virtual void SetHighlightColor(cRZColor color, int state);  // guess
    virtual void SetSelectColor(cRZColor color, int state);  // guess
    virtual void IGZWinListBox_52();
    virtual void IGZWinListBox_53();
    virtual void IGZWinListBox_54();
    virtual void IGZWinListBox_55();
    virtual void IGZWinListBox_56();
    virtual void IGZWinListBox_57();
    virtual void IGZWinListBox_58();
    virtual void IGZWinListBox_59();
    virtual void IGZWinListBox_60();
    virtual void Refresh();  // guess
    virtual void SetSort(int column, int order, int (*compare)(const void*, const void*));  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cIGZWinButton : public cIGZUnknown {};  // guess

class cITSGroupDialog : public cIGZUnknown {  // guess
public:
    virtual void GroupDialog_3();
    virtual void GroupDialog_4();
    virtual void GroupDialog_5();
    virtual void GroupDialog_6();
    virtual void GroupDialog_7();
    virtual void GroupDialog_8();
    virtual void GroupDialog_9();
    virtual void GroupDialog_10();
    virtual void GroupDialog_11();
    virtual void GroupDialog_12();
    virtual void GroupDialog_13();
    virtual void GroupDialog_14();
    virtual void GroupDialog_15();
    virtual void GroupDialog_16();
    virtual void GroupDialog_17();
    virtual void GroupDialog_18();
    virtual void GroupDialog_19();
    virtual void GroupDialog_20();
    virtual void GroupDialog_21();
    virtual void GroupDialog_22();
    virtual void GroupDialog_23();
    virtual void GroupDialog_24();
    virtual void GroupDialog_25();
    virtual void Shutdown();  // guess
};

class cTSUIGroupInfo : public cIGZUnknown {  // guess
public:
    virtual void GroupInfo_3();
    virtual void GroupInfo_4();
    virtual void GroupInfo_5();
    virtual uint32 GetID();  // guess
    virtual uint32 GetGUID();  // guess
    virtual bool HasImage();  // guess
    virtual std::set<uint32>& GetMembers();  // guess
    virtual bool HasMember(uint32 sim);  // guess
    virtual void GroupInfo_11();
    virtual const cIGZString& GetName(cRZColor* colors);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cITSGroupTarget {  // guess
public:
    virtual void Target00();
    virtual void Target01();
    virtual void Target02();
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual void Target12();
    virtual void Target13();
    virtual void Target14();
    virtual void Target15();
    virtual void Target16();
    virtual void Target17();
    virtual void Target18();
    virtual void Target19();
    virtual void SetValue(int index, uint32 value);  // guess
};

class cITSNeighbor {  // guess
public:
    virtual void Neighbor00();
    virtual void Neighbor01();
    virtual void Neighbor02();
    virtual void Neighbor03();
    virtual void Neighbor04();
    virtual void Neighbor05();
    virtual void Neighbor06();
    virtual void Neighbor07();
    virtual uint16 GetID();  // guess
};

class cITSNeighborManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual cITSNeighbor* GetNeighbor(uint32 id);  // guess
};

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
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSPerson {  // guess
public:
    virtual void Person000();
    virtual void Person001();
    virtual void Person002();
    virtual void Person003();
    virtual void Person004();
    virtual void Person005();
    virtual void Person006();
    virtual void Person007();
    virtual void Person008();
    virtual void Person009();
    virtual void Person010();
    virtual void Person011();
    virtual void Person012();
    virtual void Person013();
    virtual void Person014();
    virtual void Person015();
    virtual void Person016();
    virtual void Person017();
    virtual void Person018();
    virtual void Person019();
    virtual void Person020();
    virtual void Person021();
    virtual void Person022();
    virtual void Person023();
    virtual void Person024();
    virtual void Person025();
    virtual void Person026();
    virtual void Person027();
    virtual void Person028();
    virtual void Person029();
    virtual void Person030();
    virtual void Person031();
    virtual void Person032();
    virtual void Person033();
    virtual void Person034();
    virtual void Person035();
    virtual void Person036();
    virtual void Person037();
    virtual void Person038();
    virtual void Person039();
    virtual void Person040();
    virtual void Person041();
    virtual void Person042();
    virtual void Person043();
    virtual void Person044();
    virtual void Person045();
    virtual void Person046();
    virtual void Person047();
    virtual void Person048();
    virtual void Person049();
    virtual void Person050();
    virtual void Person051();
    virtual void Person052();
    virtual void Person053();
    virtual void Person054();
    virtual void Person055();
    virtual void Person056();
    virtual void Person057();
    virtual void Person058();
    virtual void Person059();
    virtual void Person060();
    virtual void Person061();
    virtual void Person062();
    virtual void Person063();
    virtual void Person064();
    virtual void Person065();
    virtual void Person066();
    virtual void Person067();
    virtual void Person068();
    virtual void Person069();
    virtual void Person070();
    virtual void Person071();
    virtual void Person072();
    virtual void Person073();
    virtual void Person074();
    virtual void Person075();
    virtual void Person076();
    virtual void Person077();
    virtual void Person078();
    virtual void Person079();
    virtual void Person080();
    virtual void Person081();
    virtual void Person082();
    virtual void Person083();
    virtual void Person084();
    virtual void Person085();
    virtual void Person086();
    virtual void Person087();
    virtual void Person088();
    virtual void Person089();
    virtual void Person090();
    virtual void Person091();
    virtual void Person092();
    virtual void Person093();
    virtual void Person094();
    virtual void Person095();
    virtual void Person096();
    virtual void Person097();
    virtual void Person098();
    virtual void Person099();
    virtual void Person100();
    virtual void Person101();
    virtual void Person102();
    virtual void Person103();
    virtual void Person104();
    virtual void Person105();
    virtual void Person106();
    virtual void Person107();
    virtual void Person108();
    virtual void Person109();
    virtual void Person110();
    virtual void Person111();
    virtual void Person112();
    virtual void Person113();
    virtual void Person114();
    virtual void Person115();
    virtual void Person116();
    virtual void Person117();
    virtual void Person118();
    virtual void Person119();
    virtual void Person120();
    virtual void Person121();
    virtual void Person122();
    virtual void Person123();
    virtual void Person124();
    virtual void Person125();
    virtual void Person126();
    virtual void Person127();
    virtual void Person128();
    virtual void Person129();
    virtual void Person130();
    virtual void Person131();
    virtual void Person132();
    virtual void Person133();
    virtual void Person134();
    virtual void Person135();
    virtual void Person136();
    virtual void Person137();
    virtual void Person138();
    virtual void Person139();
    virtual void Person140();
    virtual void Person141();
    virtual void Person142();
    virtual void Person143();
    virtual void Person144();
    virtual void Person145();
    virtual void Person146();
    virtual void Person147();
    virtual void Person148();
    virtual void Person149();
    virtual void Person150();
    virtual void Person151();
    virtual void Person152();
    virtual void Person153();
    virtual void Person154();
    virtual void Person155();
    virtual void Person156();
    virtual void Person157();
    virtual void Person158();
    virtual void Person159();
    virtual void Person160();
    virtual void Person161();
    virtual void Person162();
    virtual void Person163();
    virtual void Person164();
    virtual void Person165();
    virtual void Person166();
    virtual void Person167();
    virtual void Person168();
    virtual void Person169();
    virtual void Person170();
    virtual void Person171();
    virtual void Person172();
    virtual void Person173();
    virtual void Person174();
    virtual void Person175();
    virtual void Person176();
    virtual void Person177();
    virtual void Person178();
    virtual void Person179();
    virtual void Person180();
    virtual void Person181();
    virtual void Person182();
    virtual void Person183();
    virtual void Person184();
    virtual void Person185();
    virtual void Person186();
    virtual void Person187();
    virtual void Person188();
    virtual void Person189();
    virtual void Person190();
    virtual void Person191();
    virtual void Person192();
    virtual void Person193();
    virtual void Person194();
    virtual void Person195();
    virtual void Person196();
    virtual void Person197();
    virtual void Person198();
    virtual void Person199();
    virtual void Person200();
    virtual void Person201();
    virtual void Person202();
    virtual void Person203();
    virtual void Person204();
    virtual void Person205();
    virtual void Person206();
    virtual void Person207();
    virtual void Person208();
    virtual void Person209();
    virtual void Person210();
    virtual void Person211();
    virtual void Person212();
    virtual void Person213();
    virtual void Person214();
    virtual void Person215();
    virtual void Person216();
    virtual void Person217();
    virtual void Person218();
    virtual void Person219();
    virtual void Person220();
    virtual void Person221();
    virtual void Person222();
    virtual void Person223();
    virtual void Person224();
    virtual void Person225();
    virtual void Person226();
    virtual void Person227();
    virtual void Person228();
    virtual void Person229();
    virtual void Person230();
    virtual void Person231();
    virtual void Person232();
    virtual void Person233();
    virtual void Person234();
    virtual void Person235();
    virtual void Person236();
    virtual void Person237();
    virtual void Person238();
    virtual void Person239();
    virtual void Person240();
    virtual void Person241();
    virtual void Person242();
    virtual void Person243();
    virtual void Person244();
    virtual void Person245();
    virtual void Person246();
    virtual void Person247();
    virtual void Person248();
    virtual void Person249();
    virtual void Person250();
    virtual void Person251();
    virtual void Person252();
    virtual void Person253();
    virtual void Person254();
    virtual void Person255();
    virtual void Person256();
    virtual void Person257();
    virtual void Person258();
    virtual void Person259();
    virtual void Person260();
    virtual void Person261();
    virtual void Person262();
    virtual void Person263();
    virtual void Person264();
    virtual std::vector<short>* GetPhoneList(int index);  // guess
};

class cITSThumbnailService {  // guess
public:
    virtual void Thumbnail00();
    virtual void Thumbnail01();
    virtual void Thumbnail02();
    virtual void Thumbnail03();
    virtual void Thumbnail04();
    virtual void Thumbnail05();
    virtual void Thumbnail06();
    virtual void Thumbnail07();
    virtual void Thumbnail08();
    virtual void Thumbnail09();
    virtual void Thumbnail10();
    virtual void GetThumbnail(uint32 id, int width, int height, uint32 iid, void** out, int a, int b);  // guess
};

class cITSModeSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual cITSThumbnailService* GetThumbnailService();  // guess
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;  // guess
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSUIGroupInfoRef {  // guess
public:
    cTSUIGroupInfoRef(cTSUIGroupInfo* info = 0) : mPtr(info) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSUIGroupInfoRef() {
        if (mPtr) mPtr->Release();
    }
    cTSUIGroupInfoRef& operator=(cTSUIGroupInfo* info);
    cTSUIGroupInfoRef& operator=(const cTSUIGroupInfoRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    operator cTSUIGroupInfo*() const { return mPtr; }

    cTSUIGroupInfo* mPtr;
};

struct cNeighborRef {  // guess
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cTSUIGroupInfo* mPtr;  // guess
};

struct cNamedGroup {  // guess
    uint32 mUnknown00;
    cTSUIGroupInfoRef mGroup;  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void IGZWinMgr_4();
    virtual void IGZWinMgr_5();
    virtual void IGZWinMgr_6();
    virtual void IGZWinMgr_7();
    virtual void IGZWinMgr_8();
    virtual void IGZWinMgr_9();
    virtual void IGZWinMgr_10();
    virtual void IGZWinMgr_11();
    virtual void IGZWinMgr_12();
    virtual void IGZWinMgr_13();
    virtual void IGZWinMgr_14();
    virtual void IGZWinMgr_15();
    virtual void IGZWinMgr_16();
    virtual void IGZWinMgr_17();
    virtual void IGZWinMgr_18();
    virtual void IGZWinMgr_19();
    virtual void IGZWinMgr_20();
    virtual void IGZWinMgr_21();
    virtual void IGZWinMgr_22();
    virtual void IGZWinMgr_23();
    virtual void IGZWinMgr_24();
    virtual void IGZWinMgr_25();
    virtual void IGZWinMgr_26();
    virtual void IGZWinMgr_27();
    virtual void IGZWinMgr_28();
    virtual void IGZWinMgr_29();
    virtual void IGZWinMgr_30();
    virtual void IGZWinMgr_31();
    virtual void IGZWinMgr_32();
    virtual void IGZWinMgr_33();
    virtual void IGZWinMgr_34();
    virtual void IGZWinMgr_35();
    virtual void IGZWinMgr_36();
    virtual void IGZWinMgr_37();
    virtual void IGZWinMgr_38();
    virtual void IGZWinMgr_39();
    virtual void IGZWinMgr_40();
    virtual void IGZWinMgr_41();
    virtual void DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
    virtual void SimulatorMode_3();
    virtual void SimulatorMode_4();
    virtual void SimulatorMode_5();
    virtual void SimulatorMode_6();
    virtual void SimulatorMode_7();
    virtual void SimulatorMode_8();
    virtual void SimulatorMode_9();
    virtual void SimulatorMode_10();
    virtual void SimulatorMode_11();
    virtual void SimulatorMode_12();
    virtual void SimulatorMode_13();
    virtual void SimulatorMode_14();
    virtual void SimulatorMode_15();
    virtual void SimulatorMode_16();
    virtual void SimulatorMode_17();
    virtual void Push();  // guess
    virtual void Pop();  // guess
};

cTSSimulatorMode* GetSimulatorMode();
void ReleaseManageExtra(cIGZUnknown* window, int flags);
int CompareGroupMembers(const void* a, const void* b);  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 a, uint32 b, uint32 c);  // guess
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_8();
    virtual void ProcUnknown_9();
    virtual void ProcUnknown_10();
    virtual void ProcUnknown_11();
    virtual void ProcUnknown_12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_14();
    virtual void ProcUnknown_15();
    virtual void ProcUnknown_16();
    virtual void ProcUnknown_17();
    virtual void ProcUnknown_18();
    virtual void ProcUnknown_19();
    virtual void ProcUnknown_20();
    virtual void ProcUnknown_21();
    virtual void ProcUnknown_22();
    virtual void ProcUnknown_23();
    virtual bool onTick(cIGZWin* window);  // guess

    int mRefCount;
};

class cITSWinProcManageGroups : public cIGZUnknown {  // guess
public:
    virtual bool Show() = 0;  // guess
};

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cTSWinProcManageGroups : public cRZWinProc4, public cITSWinProcManageGroups,
                               public cITSObjectDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcManageGroups();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool Show();
    virtual void ManageGroups_25();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ManageGroups_27();
    virtual void ManageGroups_28();
    virtual bool OnOk();  // guess
    virtual bool OnCancel();  // guess
    virtual void SaveGroupChanges();  // guess
    virtual void InitMembersListBox();  // guess
    virtual bool AddEntryToMemberListBox(uint32 id);  // guess
    virtual void UpdateMaxMembersCaption();  // guess

    bool Initialize();  // guess
    bool CheckInput(int flags);  // guess
    void PreShow();  // guess
    void PostShow();  // guess
    cTSUIGroupInfo* GetGroupInfoByID(uint32 id);  // guess
    cTSUIGroupInfo* GetNeighborGroupEntryByGUID(uint32 guid);  // guess
    void UpdateDisplayedSim(long sim, bool member);  // guess
    void UpdateAddAndRemoveButtons();  // guess
    void OnCurrentGroupChanged();  // guess
    void SelectDefaultMember(bool updateGroups);  // guess
    void FillGroupsList();  // guess
    void FillEligibleList();  // guess
    void FillMembersList();  // guess
    void AddEntryToEligibleListBox(uint32 id);  // guess
    void SelectDefaultEligable();  // guess
    bool OnCreateGroup();  // guess
    bool OnRemoveGroup();  // guess
    bool OnAddSim();  // guess
    bool OnRemoveSim();  // guess

    uint32 mUnknown10;  // guess
    cTSUIGroupInfoRef mCurrentGroup;  // guess
    cRZAutoRefCount<cIGZWinListBox> mMembersList;  // guess
    cIGZUnknown* mMemberImage;  // guess
    cRZAutoRefCount<cIGZWinText> mCaption;  // guess
    cRZColor mColors[4];  // guess
    bool mUnknown34;  // guess
    char mUnknown35[3];
    cITSGroupTarget* mTarget;  // guess
    cRZAutoRefCount<cIGZWinListBox> mEligibleList;  // guess
    cRZAutoRefCount<cIGZWinListBox> mGroupsList;  // guess
    char mUnknown44[0x70 - 0x44];  // guess
    cRZAutoRefCount<cIGZWinButton> mButton70;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton74;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton78;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton7C;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton80;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton84;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton88;  // guess
    cRZAutoRefCount<cIGZWinButton> mButton8C;  // guess
    uint32 mUnknown90;  // guess
    bool mShowing;  // guess
    bool mNeedsUpdate;  // guess
    uint32 mStatus;  // guess
    char mUnknown9C[0xb8 - 0x9c];  // guess
    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    cRZAutoRefCount<cITSGroupDialog> mNameDialog;  // guess
    cRZAutoRefCount<cIGZUnknown> mObject;  // guess
    cRZString mMaxMembersFormat;  // guess
    short mMaxMembers;  // guess
    std::vector<uint32> mSims;  // guess
    std::map<uint32, cTSUIGroupInfoRef> mGroups;  // guess
    std::vector<cNeighborRef> mNeighbors;  // guess
    std::map<cRZString, cNamedGroup> mNamedGroups;  // guess
    std::map<cRZString, cNamedGroup> mNamedGroups2;  // guess
    char mUnknown118[4];
};

class cITSWinProcPhoneGroupDialog : public cIGZUnknown {};  // guess

class cTSWinProcPhoneGroupDialog : public cTSWinProcManageGroups, public cITSWinProcPhoneGroupDialog {
public:
    cTSWinProcPhoneGroupDialog();
    virtual ~cTSWinProcPhoneGroupDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();
    virtual void InitMembersListBox();
    virtual bool AddEntryToMemberListBox(uint32 id);
    virtual void UpdateMaxMembersCaption();

    cITSPerson* mPerson;  // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcPhoneGroupDialog::cTSWinProcPhoneGroupDialog() {}

bool cTSWinProcPhoneGroupDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf99fa37) return cTSWinProcManageGroups::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPhoneGroupDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPhoneGroupDialog::OnOk() {
    if (!cTSWinProcManageGroups::OnOk() || !mPerson) return false;
    if (mTarget) mTarget->SetValue(0, 0);
    std::vector<short>* list = mPerson->GetPhoneList(0);
    if (list) {
        list->clear();
        if (mCurrentGroup) {
            cITSNeighborManager* manager = GetNeighborhoodSystem()->GetNeighborManager();
            std::set<uint32>& members = mCurrentGroup.mPtr->GetMembers();
            for (std::set<uint32>::iterator it = members.begin(), end = members.end(); it != end; ++it) {
                cITSNeighbor* neighbor = manager->GetNeighbor(*it);
                if (neighbor) list->push_back(neighbor->GetID());
            }
            if (mTarget) mTarget->SetValue(0, mCurrentGroup.mPtr->GetGUID());
        }
    }
    return true;
}

void cTSWinProcPhoneGroupDialog::InitMembersListBox() {
    if (mMembersList) {
        mMembersList->SetRowHeight(0x2a);
        mMembersList->SetVisibleRows(mMembersList->AsIGZWin()->GetH() / mMembersList->GetRowHeight());
        mMembersList->SetTextColor(mColors[0], 0);
        mMembersList->SetBackColor(mColors[0], 0);
        mMembersList->SetHighlightColor(mColors[0], 0);
        mMembersList->SetSelectColor(mColors[0], 0);
        mMembersList->AddColumn(40);
        mMembersList->AddColumn(15);
        mMembersList->AddColumn(mMembersList->AsIGZWin()->GetW() - 55);
        mMembersList->SetSort(2, 1, CompareGroupMembers);
    }
}

// Not matching yet
bool cTSWinProcPhoneGroupDialog::AddEntryToMemberListBox(uint32 id) {
    if (mMembersList) {
        cTSUIGroupInfo* info = GetGroupInfoByID(id);
        if (info) {
            cWinPtr<cIGZUnknown> image;
            if (info->GetID()) {
                cModeSourceRef source;
                if (source.mPtr && source.mPtr->GetThumbnailService())
                    source.mPtr->GetThumbnailService()->GetThumbnail(info->GetID(), 40, 40, 0x20732180,
                                                                     image.AsPPVoid(), 1, 1);
            }
            if (image)
                mMembersList->AddImageRow(image, this, info->GetID(), 0);
            else
                mMembersList->AddTextRow(cRZString(), 0, this, info->GetID());
            int row = mMembersList->GetRowCount() - 1;
            if (mMemberImage && !info->HasImage())
                mMembersList->SetCellImage(row, mMemberImage, this, 1);
            else
                mMembersList->SetCellTextColumn(row, cRZString(), 0, this);
            cRZColor colors[4] = {mColors[0], mColors[0], mColors[0], mColors[0]};
            mMembersList->SetCellText(row, info->GetName(colors), 0, this);
            return true;
        }
    }
    return false;
}

void cTSWinProcPhoneGroupDialog::UpdateMaxMembersCaption() {
    if (mCaption) mCaption->AsIGZWin()->Disable();
}
