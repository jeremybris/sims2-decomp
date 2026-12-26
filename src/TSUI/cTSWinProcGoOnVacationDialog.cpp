// cTSWinProcGoOnVacationDialog: the dialog for picking who goes on vacation, and for how long.
#include <algorithm>
#include <map>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;  // guess
    long data;  // guess
    uint32 type;  // guess
    long data2;  // guess
};

class cRZWinProc4;
class cIGZWin;

struct cRZColor {  // guess
    uint32 mValue;  // guess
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
    virtual int GetWidth();  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void IListBox_4();
    virtual void IListBox_5();
    virtual void IListBox_6();
    virtual void IListBox_7();
    virtual void IListBox_8();
    virtual void IListBox_9();
    virtual void IListBox_10();
    virtual void IListBox_11();
    virtual void IListBox_12();
    virtual void SetColumnWidth(int width);  // guess
    virtual void IListBox_14();
    virtual void IListBox_15();
    virtual void IListBox_16();
    virtual void IListBox_17();
    virtual void IListBox_18();
    virtual uint32 GetCount();  // guess
    virtual void IListBox_20();
    virtual void IListBox_21();
    virtual void AddItem(const cIGZString& text, int a, int b, int id);  // guess
    virtual void SetItemIcon(int index, cIGZUnknown* icon, int a, int b);  // guess
    virtual void SetItemText(int index, const cIGZString& text, cRZColor* color, int a, int b);  // guess
    virtual void SetItemLabel(int index, const cIGZString& text, int a, int b);  // guess
    virtual void RemoveAll(bool redraw);  // guess
    virtual void IListBox_27();
    virtual void IListBox_28();
    virtual void IListBox_29();
    virtual void IListBox_30();
    virtual void IListBox_31();
    virtual void IListBox_32();
    virtual void IListBox_33();
    virtual void IListBox_34();
    virtual void IListBox_35();
    virtual void IListBox_36();
    virtual void IListBox_37();
    virtual void IListBox_38();
    virtual void IListBox_39();
    virtual void IListBox_40();
    virtual void SetSelection(int index, bool a, bool b, bool c);  // guess
    virtual void IListBox_42();
    virtual int GetSelection();  // guess
    virtual int GetSelectedValue();  // guess
    virtual void IListBox_45();
    virtual void IListBox_46();
    virtual void IListBox_47();
    virtual void IListBox_48();
    virtual void IListBox_49();
    virtual void IListBox_50();
    virtual void IListBox_51();
    virtual void IListBox_52();
    virtual void IListBox_53();
    virtual void IListBox_54();
    virtual void IListBox_55();
    virtual void IListBox_56();
    virtual void SetScrollPosition(int position);  // guess
    virtual void IListBox_58();
    virtual int GetScrollPosition();  // guess
};

class cITSUIPhoneBookEntryNeighbor : public cIGZUnknown {  // guess
public:
    virtual uint32 GetGUID();  // guess
    virtual uint16 GetID();  // guess
    virtual void ITSUIPhoneBookEntryNeighbor_5();
    virtual void ITSUIPhoneBookEntryNeighbor_6();
    virtual const cIGZString& GetName();  // guess
    virtual void ITSUIPhoneBookEntryNeighbor_8();
    virtual bool Entry09();  // guess
    virtual bool Entry10();  // guess
    virtual bool Entry11();  // guess
    virtual bool Entry12();  // guess
};

class cITSIntListOwner : public cIGZUnknown {  // guess
public:
    virtual void ITSIntListOwner_3();
    virtual void ITSIntListOwner_4();
    virtual void ITSIntListOwner_5();
    virtual void ITSIntListOwner_6();
    virtual void ITSIntListOwner_7();
    virtual void ITSIntListOwner_8();
    virtual void ITSIntListOwner_9();
    virtual void ITSIntListOwner_10();
    virtual void ITSIntListOwner_11();
    virtual void ITSIntListOwner_12();
    virtual void ITSIntListOwner_13();
    virtual void ITSIntListOwner_14();
    virtual void ITSIntListOwner_15();
    virtual void ITSIntListOwner_16();
    virtual void ITSIntListOwner_17();
    virtual void ITSIntListOwner_18();
    virtual void ITSIntListOwner_19();
    virtual void ITSIntListOwner_20();
    virtual void ITSIntListOwner_21();
    virtual void ITSIntListOwner_22();
    virtual void ITSIntListOwner_23();
    virtual void ITSIntListOwner_24();
    virtual void ITSIntListOwner_25();
    virtual void ITSIntListOwner_26();
    virtual void ITSIntListOwner_27();
    virtual void ITSIntListOwner_28();
    virtual void ITSIntListOwner_29();
    virtual void ITSIntListOwner_30();
    virtual void ITSIntListOwner_31();
    virtual void ITSIntListOwner_32();
    virtual void ITSIntListOwner_33();
    virtual void ITSIntListOwner_34();
    virtual void ITSIntListOwner_35();
    virtual void ITSIntListOwner_36();
    virtual void ITSIntListOwner_37();
    virtual void ITSIntListOwner_38();
    virtual void ITSIntListOwner_39();
    virtual void ITSIntListOwner_40();
    virtual void ITSIntListOwner_41();
    virtual void ITSIntListOwner_42();
    virtual void ITSIntListOwner_43();
    virtual void ITSIntListOwner_44();
    virtual void ITSIntListOwner_45();
    virtual void ITSIntListOwner_46();
    virtual void ITSIntListOwner_47();
    virtual void ITSIntListOwner_48();
    virtual void ITSIntListOwner_49();
    virtual void ITSIntListOwner_50();
    virtual void ITSIntListOwner_51();
    virtual void ITSIntListOwner_52();
    virtual void ITSIntListOwner_53();
    virtual void ITSIntListOwner_54();
    virtual void ITSIntListOwner_55();
    virtual void ITSIntListOwner_56();
    virtual void ITSIntListOwner_57();
    virtual void ITSIntListOwner_58();
    virtual void ITSIntListOwner_59();
    virtual void ITSIntListOwner_60();
    virtual void ITSIntListOwner_61();
    virtual void ITSIntListOwner_62();
    virtual void ITSIntListOwner_63();
    virtual void ITSIntListOwner_64();
    virtual void ITSIntListOwner_65();
    virtual void ITSIntListOwner_66();
    virtual void ITSIntListOwner_67();
    virtual void ITSIntListOwner_68();
    virtual void ITSIntListOwner_69();
    virtual void ITSIntListOwner_70();
    virtual void ITSIntListOwner_71();
    virtual void ITSIntListOwner_72();
    virtual void ITSIntListOwner_73();
    virtual void ITSIntListOwner_74();
    virtual void ITSIntListOwner_75();
    virtual void ITSIntListOwner_76();
    virtual void ITSIntListOwner_77();
    virtual void ITSIntListOwner_78();
    virtual void ITSIntListOwner_79();
    virtual void ITSIntListOwner_80();
    virtual void ITSIntListOwner_81();
    virtual void ITSIntListOwner_82();
    virtual void ITSIntListOwner_83();
    virtual void ITSIntListOwner_84();
    virtual void ITSIntListOwner_85();
    virtual void ITSIntListOwner_86();
    virtual void ITSIntListOwner_87();
    virtual void ITSIntListOwner_88();
    virtual void ITSIntListOwner_89();
    virtual void ITSIntListOwner_90();
    virtual void ITSIntListOwner_91();
    virtual void ITSIntListOwner_92();
    virtual void ITSIntListOwner_93();
    virtual void ITSIntListOwner_94();
    virtual void ITSIntListOwner_95();
    virtual void ITSIntListOwner_96();
    virtual void ITSIntListOwner_97();
    virtual void ITSIntListOwner_98();
    virtual void ITSIntListOwner_99();
    virtual void ITSIntListOwner_100();
    virtual void ITSIntListOwner_101();
    virtual void ITSIntListOwner_102();
    virtual void ITSIntListOwner_103();
    virtual void ITSIntListOwner_104();
    virtual void ITSIntListOwner_105();
    virtual void ITSIntListOwner_106();
    virtual void ITSIntListOwner_107();
    virtual void ITSIntListOwner_108();
    virtual void ITSIntListOwner_109();
    virtual void ITSIntListOwner_110();
    virtual void ITSIntListOwner_111();
    virtual void ITSIntListOwner_112();
    virtual void ITSIntListOwner_113();
    virtual void ITSIntListOwner_114();
    virtual void ITSIntListOwner_115();
    virtual void ITSIntListOwner_116();
    virtual void ITSIntListOwner_117();
    virtual void ITSIntListOwner_118();
    virtual void ITSIntListOwner_119();
    virtual void ITSIntListOwner_120();
    virtual void ITSIntListOwner_121();
    virtual void ITSIntListOwner_122();
    virtual void ITSIntListOwner_123();
    virtual void ITSIntListOwner_124();
    virtual void ITSIntListOwner_125();
    virtual void ITSIntListOwner_126();
    virtual void ITSIntListOwner_127();
    virtual void ITSIntListOwner_128();
    virtual void ITSIntListOwner_129();
    virtual void ITSIntListOwner_130();
    virtual void ITSIntListOwner_131();
    virtual void ITSIntListOwner_132();
    virtual void ITSIntListOwner_133();
    virtual void ITSIntListOwner_134();
    virtual void ITSIntListOwner_135();
    virtual void ITSIntListOwner_136();
    virtual void ITSIntListOwner_137();
    virtual void ITSIntListOwner_138();
    virtual void ITSIntListOwner_139();
    virtual void ITSIntListOwner_140();
    virtual void ITSIntListOwner_141();
    virtual void ITSIntListOwner_142();
    virtual void ITSIntListOwner_143();
    virtual void ITSIntListOwner_144();
    virtual void ITSIntListOwner_145();
    virtual void ITSIntListOwner_146();
    virtual void ITSIntListOwner_147();
    virtual void ITSIntListOwner_148();
    virtual void ITSIntListOwner_149();
    virtual void ITSIntListOwner_150();
    virtual void ITSIntListOwner_151();
    virtual void ITSIntListOwner_152();
    virtual void ITSIntListOwner_153();
    virtual void ITSIntListOwner_154();
    virtual void ITSIntListOwner_155();
    virtual void ITSIntListOwner_156();
    virtual void ITSIntListOwner_157();
    virtual void ITSIntListOwner_158();
    virtual void ITSIntListOwner_159();
    virtual void ITSIntListOwner_160();
    virtual void ITSIntListOwner_161();
    virtual void ITSIntListOwner_162();
    virtual void ITSIntListOwner_163();
    virtual void ITSIntListOwner_164();
    virtual void ITSIntListOwner_165();
    virtual void ITSIntListOwner_166();
    virtual void ITSIntListOwner_167();
    virtual void ITSIntListOwner_168();
    virtual void ITSIntListOwner_169();
    virtual void ITSIntListOwner_170();
    virtual void ITSIntListOwner_171();
    virtual void ITSIntListOwner_172();
    virtual void ITSIntListOwner_173();
    virtual void ITSIntListOwner_174();
    virtual void ITSIntListOwner_175();
    virtual void ITSIntListOwner_176();
    virtual void ITSIntListOwner_177();
    virtual void ITSIntListOwner_178();
    virtual void ITSIntListOwner_179();
    virtual void ITSIntListOwner_180();
    virtual void ITSIntListOwner_181();
    virtual void ITSIntListOwner_182();
    virtual void ITSIntListOwner_183();
    virtual void ITSIntListOwner_184();
    virtual void ITSIntListOwner_185();
    virtual void ITSIntListOwner_186();
    virtual void ITSIntListOwner_187();
    virtual void ITSIntListOwner_188();
    virtual void ITSIntListOwner_189();
    virtual void ITSIntListOwner_190();
    virtual void ITSIntListOwner_191();
    virtual void ITSIntListOwner_192();
    virtual void ITSIntListOwner_193();
    virtual void ITSIntListOwner_194();
    virtual void ITSIntListOwner_195();
    virtual void ITSIntListOwner_196();
    virtual void ITSIntListOwner_197();
    virtual void ITSIntListOwner_198();
    virtual void ITSIntListOwner_199();
    virtual void ITSIntListOwner_200();
    virtual void ITSIntListOwner_201();
    virtual void ITSIntListOwner_202();
    virtual void ITSIntListOwner_203();
    virtual void ITSIntListOwner_204();
    virtual void ITSIntListOwner_205();
    virtual void ITSIntListOwner_206();
    virtual void ITSIntListOwner_207();
    virtual void ITSIntListOwner_208();
    virtual void ITSIntListOwner_209();
    virtual void ITSIntListOwner_210();
    virtual void ITSIntListOwner_211();
    virtual void ITSIntListOwner_212();
    virtual void ITSIntListOwner_213();
    virtual void ITSIntListOwner_214();
    virtual void ITSIntListOwner_215();
    virtual void ITSIntListOwner_216();
    virtual void ITSIntListOwner_217();
    virtual void ITSIntListOwner_218();
    virtual void ITSIntListOwner_219();
    virtual void ITSIntListOwner_220();
    virtual void ITSIntListOwner_221();
    virtual void ITSIntListOwner_222();
    virtual void ITSIntListOwner_223();
    virtual void ITSIntListOwner_224();
    virtual void ITSIntListOwner_225();
    virtual void ITSIntListOwner_226();
    virtual void ITSIntListOwner_227();
    virtual void ITSIntListOwner_228();
    virtual void ITSIntListOwner_229();
    virtual void ITSIntListOwner_230();
    virtual void ITSIntListOwner_231();
    virtual void ITSIntListOwner_232();
    virtual void ITSIntListOwner_233();
    virtual void ITSIntListOwner_234();
    virtual void ITSIntListOwner_235();
    virtual void ITSIntListOwner_236();
    virtual void ITSIntListOwner_237();
    virtual void ITSIntListOwner_238();
    virtual void ITSIntListOwner_239();
    virtual void ITSIntListOwner_240();
    virtual void ITSIntListOwner_241();
    virtual void ITSIntListOwner_242();
    virtual void ITSIntListOwner_243();
    virtual void ITSIntListOwner_244();
    virtual void ITSIntListOwner_245();
    virtual void ITSIntListOwner_246();
    virtual void ITSIntListOwner_247();
    virtual void ITSIntListOwner_248();
    virtual void ITSIntListOwner_249();
    virtual void ITSIntListOwner_250();
    virtual void ITSIntListOwner_251();
    virtual void ITSIntListOwner_252();
    virtual void ITSIntListOwner_253();
    virtual void ITSIntListOwner_254();
    virtual void ITSIntListOwner_255();
    virtual void ITSIntListOwner_256();
    virtual void ITSIntListOwner_257();
    virtual void ITSIntListOwner_258();
    virtual void ITSIntListOwner_259();
    virtual void ITSIntListOwner_260();
    virtual void ITSIntListOwner_261();
    virtual void ITSIntListOwner_262();
    virtual void ITSIntListOwner_263();
    virtual void ITSIntListOwner_264();
    virtual std::vector<long>* GetIntList(int index);  // guess
};

class cITSResultList : public cIGZUnknown {  // guess
public:
    virtual void ITSResultList_3();
    virtual void ITSResultList_4();
    virtual void ITSResultList_5();
    virtual void ITSResultList_6();
    virtual void ITSResultList_7();
    virtual void ITSResultList_8();
    virtual void ITSResultList_9();
    virtual void ITSResultList_10();
    virtual void ITSResultList_11();
    virtual void ITSResultList_12();
    virtual void ITSResultList_13();
    virtual void ITSResultList_14();
    virtual void ITSResultList_15();
    virtual void ITSResultList_16();
    virtual void ITSResultList_17();
    virtual void ITSResultList_18();
    virtual void ITSResultList_19();
    virtual void SetValue(int index, int value);  // guess
};

class cTSGameMode : public cIGZUnknown {  // guess
public:
    virtual void TSGameMode_3();
    virtual void TSGameMode_4();
    virtual void TSGameMode_5();
    virtual void TSGameMode_6();
    virtual void TSGameMode_7();
    virtual void TSGameMode_8();
    virtual void TSGameMode_9();
    virtual void TSGameMode_10();
    virtual void TSGameMode_11();
    virtual void TSGameMode_12();
    virtual void TSGameMode_13();
    virtual void TSGameMode_14();
    virtual unsigned short GetValue(int index);  // guess
};

cTSGameMode* GetGameMode();

void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);  // guess
void GetDayName(unsigned char day, cIGZString& name);  // guess

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cNeighborRef {  // guess
public:
    cNeighborRef(const cNeighborRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cNeighborRef& operator=(const cNeighborRef& other) {
        if (other.mPtr) other.mPtr->AddRef();
        if (mPtr) mPtr->Release();
        mPtr = other.mPtr;
        return *this;
    }
    operator cITSUIPhoneBookEntryNeighbor*() const { return mPtr; }
    cITSUIPhoneBookEntryNeighbor* operator->() const { return mPtr; }
    cITSUIPhoneBookEntryNeighbor* mPtr;  // guess
};

typedef std::vector<cNeighborRef> cNeighborList;  // guess

class cIGZUnitProvider : public cIGZUnknown {  // guess
public:
    virtual void Unit03();
    virtual void Unit04();
    virtual void Unit05();
    virtual void Unit06();
    virtual void Unit07();
    virtual void Unit08();
    virtual void Unit09();
    virtual void Unit10();
    virtual void Unit11();
    virtual void Unit12();
    virtual void Unit13();
    virtual void Unit14();
    virtual void Unit15();
    virtual void Unit16();
    virtual void Unit17();
    virtual void Unit18();
    virtual void Unit19();
    virtual void Unit20();
    virtual void Unit21();
    virtual void Unit22();
    virtual void Unit23();
    virtual void Unit24();
    virtual void Unit25();
    virtual void Unit26();
    virtual void Unit27();
    virtual void Unit28();
    virtual void Unit29();
    virtual void Unit30();
    virtual void Unit31();
    virtual void Unit32();
    virtual void Unit33();
    virtual void Unit34();
    virtual void Unit35();
    virtual void Unit36();
    virtual void Unit37();
    virtual void* GetCollator(int index);  // guess
};

cIGZUnitProvider* GZUnitProvider();

struct cCompareNeighborName {  // guess
    cCompareNeighborName(void* collator) : mCollator(collator) {}
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
    void* mCollator;  // guess
};
struct cCompareNeighborRelationship {  // guess
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
};
struct cCompareNeighborChemistry {  // guess
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
};

class cITSStateRenderer;

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
};

template <class T>
class cDialogPtr {  // guess
public:
    cDialogPtr() : mPtr(0) {}
    ~cDialogPtr() {
        if (mPtr) mPtr->Release();
    }
    cDialogPtr& operator=(cITSStateRenderer* renderer) {
        reinterpret_cast<cRendererHolder*>(this)->operator=(renderer);
        return *this;
    }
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
    virtual void Proc24();
    uint32 mRefCount;
};

class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void Dialog03() = 0;
};

class cITSWinProcGoOnVacationDialog : public cIGZUnknown {
public:
    virtual void Vacation03() = 0;
};

class cTSWinProcGoOnVacationDialog : public cRZWinProc4,
                                     public cITSWinProcGoOnVacationDialog,
                                     public cITSObjectDialog {
public:
    cTSWinProcGoOnVacationDialog();
    virtual ~cTSWinProcGoOnVacationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);

    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool OnOk();
    virtual bool OnCancel();
    virtual void Proc28();  // guess
    virtual void Proc29();  // guess
    virtual void Proc30();  // guess
    virtual void Proc31();  // guess
    virtual void Proc32();  // guess
    virtual void SortNeighborCallListByName(cNeighborList& list);
    virtual void SortNeighborCallListByRelationship(cNeighborList& list);
    virtual void SortNeighborCallListByChemistry(cNeighborList& list);
    virtual void Proc36();  // guess
    virtual void ConfigureListBoxes();
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);
    virtual void SetMode(long sortA, long sortB, bool keep);
    virtual bool MoveSelectedItem(cNeighborList& from, cNeighborList& to, long index);
    virtual void PopulateListBox(cNeighborList& entries, cIListBox* list, bool keep);
    virtual void ShowSelectedSim();
    virtual void SetupDaysOfWeek();
    virtual void Proc44();  // guess
    virtual void UpdateVacationCost();

    // Offsets are absolute within the object.
    cDialogPtr<cIGZWin> mWindow;  // guess
    cDialogPtr<cIGZUnknown> mHolder14;  // guess
    cDialogPtr<cIGZUnknown> mHolder18;  // guess
    cDialogPtr<cIGZUnknown> mHolder1C;  // guess
    cDialogPtr<cIGZUnknown> mHolder20;  // guess
    cDialogPtr<cIGZUnknown> mHolder24;  // guess
    cDialogPtr<cIGZUnknown> mHolder28;  // guess
    cDialogPtr<cIGZUnknown> mIconFamily;  // guess
    cDialogPtr<cIGZUnknown> mIconFriend;  // guess
    cDialogPtr<cIGZUnknown> mIconLove;  // guess
    cDialogPtr<cIGZUnknown> mIconCrush;  // guess
    cDialogPtr<cIGZUnknown> mHolder3C;  // guess
    uint32 mUnknown40[11];  // guess
    cRZColor mTextColor;  // guess
    uint32 mUnknown70[5];  // guess
    long mSortA;  // guess
    long mSortB;  // guess
    uint32 mUnknown8C;  // guess
    cNeighborList mAvailable;  // guess
    cNeighborList mChosen;  // guess
    uint32 mUnknownA8[32];  // guess
    uint32 mCost;  // guess
    uint32 mStatus;  // guess
    cDialogPtr<cITSResultList> mResult;  // guess
    cDialogPtr<cITSIntListOwner> mObject;  // guess
    cDialogPtr<cIListBox> mAvailableBox;  // guess
    cDialogPtr<cIListBox> mChosenBox;  // guess
    cDialogPtr<cIListBox> mDurationBox;  // guess
    cDialogPtr<cIListBox> mDayBox;  // guess
    uint32 mUnknown148;  // guess
    std::map<uint32, cNeighborRef> mEntries;  // guess
};

cTSWinProcGoOnVacationDialog::cTSWinProcGoOnVacationDialog() {}  // guess

bool cTSWinProcGoOnVacationDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0x533c4d45:
            *out = static_cast<cITSWinProcGoOnVacationDialog*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcGoOnVacationDialog::Shutdown(void* a, void* b) {
    mWindow = 0;
    mHolder14 = 0;
    mHolder18 = 0;
    mHolder1C = 0;
    mHolder20 = 0;
    mHolder24 = 0;
    mHolder28 = 0;
    mIconFamily = 0;
    mIconFriend = 0;
    mIconLove = 0;
    mIconCrush = 0;
    mHolder3C = 0;
    mEntries.clear();
    mAvailable.clear();
    return true;
}

bool cTSWinProcGoOnVacationDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
        case 0x1949781a:
            if (message.type == 0x8000) UpdateVacationCost();
            if (mAvailableBox && message.type == 0x5000 && mAvailableBox->GetSelection() != -1) {
                SetWindowVisible(mWindow, 0x2000, mChosen.size() < 8);
                SetWindowVisible(mWindow, 0x1000, false);
                mChosenBox->SetSelection(-1, true, true, false);
                ShowSelectedSim();
                return true;
            }
            if (mChosenBox && message.type == 0x6000 && mChosenBox->GetSelection() != -1) {
                SetWindowVisible(mWindow, 0x2000, false);
                SetWindowVisible(mWindow, 0x1000, true);
                mAvailableBox->SetSelection(-1, true, true, false);
                ShowSelectedSim();
                return true;
            }
            break;
        case 0x287259f6:
            return DoWinProcMessage(window, message);
    }
    return false;
}

bool cTSWinProcGoOnVacationDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.type) {
            case 0xb3000:
                SetMode(2, -1, false);
                return true;
            case 0xbbbb:
                return OnCancel();
            case 0xaaaa:
                return OnOk();
            case 0x1000:
                return MoveSelectedItem(mChosen, mAvailable, mChosenBox->GetSelection());
            case 0x2000:
                return MoveSelectedItem(mAvailable, mChosen, mAvailableBox->GetSelection());
            case 0xb4000:
                SetMode(1, -1, false);
                return true;
            case 0xbe000:
                SetMode(3, -1, false);
                return true;
            case 0xb7000:
                SetMode(-1, 2, false);
                return true;
            case 0xb8000:
                SetMode(-1, 1, false);
                return true;
            case 0xbf000:
                SetMode(-1, 3, false);
                return true;
        }
    }
    return false;
}

bool cTSWinProcGoOnVacationDialog::OnOk() {
    if (mWindow) {
        std::vector<long>* ids = mObject->GetIntList(0);
        if (ids) {
            ids->clear();
            for (uint32 i = 0; i < mChosen.size(); i++) {
                if (mChosen[i]) ids->push_back(mChosen[i]->GetID());
            }
            mResult.mPtr->SetValue(0, mDayBox->GetSelectedValue());
            mResult.mPtr->SetValue(1, mDurationBox->GetSelectedValue());
            uint32 whole = mCost / 10000;
            uint32 rest = mCost % 10000;
            mResult.mPtr->SetValue(2, rest);
            mResult.mPtr->SetValue(3, whole);
            ReleaseManageExtra(mWindow, 1);
            mStatus = 2;
            return true;
        }
    }
    return false;
}

bool cTSWinProcGoOnVacationDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

void cTSWinProcGoOnVacationDialog::ConfigureListBoxes() {
    if (mWindow) {
        if (GetAndConfigureDefaultListBox(0x5000, 0xac17ce2e, (void**)mAvailableBox.AsPPObj())) {
            mAvailableBox->SetColumnWidth(3);
            mAvailableBox->SetColumnWidth(mAvailableBox->AsIGZWin()->GetWidth() - 0x21);
            mAvailableBox->SetColumnWidth(0xf);
            mAvailableBox->SetColumnWidth(0xf);
        }
        if (GetAndConfigureDefaultListBox(0x6000, 0xac17ce2e, (void**)mChosenBox.AsPPObj())) {
            mChosenBox->SetColumnWidth(3);
            mChosenBox->SetColumnWidth(mChosenBox->AsIGZWin()->GetWidth() - 0x21);
            mChosenBox->SetColumnWidth(0xf);
            mChosenBox->SetColumnWidth(0xf);
        }
        if (GetAndConfigureDefaultListBox(0x7000, 0xac17ce2e, (void**)mDurationBox.AsPPObj())) {
            mDurationBox->SetColumnWidth(3);
            mDurationBox->SetColumnWidth(mDurationBox->AsIGZWin()->GetWidth() - 0x21);
            mDurationBox->SetColumnWidth(0xf);
            mDurationBox->SetColumnWidth(0xf);
        }
        if (GetAndConfigureDefaultListBox(0x8000, 0xac17ce2e, (void**)mDayBox.AsPPObj())) {
            mDayBox->SetColumnWidth(3);
            mDayBox->SetColumnWidth(mDayBox->AsIGZWin()->GetWidth() - 0x21);
            mDayBox->SetColumnWidth(0xf);
            mDayBox->SetColumnWidth(0xf);
        }
    }
}

void cTSWinProcGoOnVacationDialog::SetMode(long sortA, long sortB, bool keep) {
    if (sortA != -1) mSortA = sortA;
    if (sortB != -1) mSortB = sortB;
    SetButtonEnabled(mWindow, 0xb3000, mSortA == 2);
    SetButtonEnabled(mWindow, 0xb4000, mSortA == 1);
    SetButtonEnabled(mWindow, 0xbe000, mSortA == 3);
    SetButtonEnabled(mWindow, 0xb7000, mSortB == 2);
    SetButtonEnabled(mWindow, 0xb8000, mSortB == 1);
    SetButtonEnabled(mWindow, 0xbf000, mSortB == 3);
    switch (mSortA) {
        default:
            SortNeighborCallListByName(mAvailable);
            break;
        case 3:
            SortNeighborCallListByChemistry(mAvailable);
            break;
        case 1:
            SortNeighborCallListByRelationship(mAvailable);
            break;
    }
    switch (mSortB) {
        default:
            SortNeighborCallListByName(mChosen);
            break;
        case 3:
            SortNeighborCallListByChemistry(mChosen);
            break;
        case 1:
            SortNeighborCallListByRelationship(mChosen);
            break;
    }
    PopulateListBox(mAvailable, mAvailableBox, keep);
    PopulateListBox(mChosen, mChosenBox, keep);
    UpdateVacationCost();
}

bool cTSWinProcGoOnVacationDialog::MoveSelectedItem(cNeighborList& from, cNeighborList& to,
                                                    long index) {
    if (mWindow && index >= 0 && index < from.size()) {
        cNeighborList::iterator it = from.begin() + index;
        if (*it) {
            to.push_back(*it);
            from.erase(it);
        }
        SetMode(-1, -1, true);
        return true;
    }
    return false;
}

void cTSWinProcGoOnVacationDialog::SortNeighborCallListByName(cNeighborList& list) {
    std::sort(list.begin(), list.end(), cCompareNeighborName(GZUnitProvider()->GetCollator(0)));
}

void cTSWinProcGoOnVacationDialog::SortNeighborCallListByRelationship(cNeighborList& list) {
    std::sort(list.begin(), list.end(), cCompareNeighborRelationship());
}

void cTSWinProcGoOnVacationDialog::SortNeighborCallListByChemistry(cNeighborList& list) {
    std::sort(list.begin(), list.end(), cCompareNeighborChemistry());
}

void cTSWinProcGoOnVacationDialog::PopulateListBox(cNeighborList& entries, cIListBox* list,
                                                   bool keep) {
    if (list) {
        int scroll = list->GetScrollPosition();
        int selection = list->GetSelection();
        list->RemoveAll(true);
        for (cNeighborList::iterator it = entries.begin(); it != entries.end(); ++it) {
            cNeighborRef entry = *it;
            if (entry) {
                list->AddItem(cRZString(), 0, 0, entry->GetGUID());
                list->SetItemText(list->GetCount() - 1, entry->GetName(), &mTextColor, 0, 0);
                if (entry->Entry11() && mIconLove) {
                    list->SetItemIcon(list->GetCount() - 1, mIconLove, 0, 1);
                } else if (entry->Entry12() && mIconCrush) {
                    list->SetItemIcon(list->GetCount() - 1, mIconCrush, 0, 1);
                } else {
                    list->SetItemLabel(list->GetCount() - 1, cRZString(), 0, 0);
                }
                if (entry->Entry09() && mIconFriend) {
                    list->SetItemIcon(list->GetCount() - 1, mIconFriend, 0, 1);
                } else if (entry->Entry10() && mIconFamily) {
                    list->SetItemIcon(list->GetCount() - 1, mIconFamily, 0, 1);
                } else {
                    list->SetItemLabel(list->GetCount() - 1, cRZString(), 0, 0);
                }
            }
        }
        list->SetScrollPosition(scroll);
        if (keep && selection != -1) {
            if ((uint32)selection < list->GetCount())
                list->SetSelection(selection, true, true, false);
            else
                list->SetSelection(list->GetCount() - 1, true, true, false);
        }
        ShowSelectedSim();
    }
}

void cTSWinProcGoOnVacationDialog::SetupDaysOfWeek() {
    cRZString name;
    cTSResourceString todayName(0x258, 8, 0x7fa7dc7c, 0x2026960b);
    cTSGameMode* mode = GetGameMode();
    short day = mode ? mode->GetValue(0x22) : -1;
    unsigned short first = day;
    mDayBox->AddItem(cRZString(), 0, 0, day);
    mDayBox->SetItemText(mDayBox->GetCount() - 1, todayName, &mTextColor, 0, 0);
    day = (day + 1) % 7;
    while (day != (short)first) {
        GetDayName(day + 1, name);
        mDayBox->AddItem(cRZString(), 0, 0, day);
        mDayBox->SetItemText(mDayBox->GetCount() - 1, name, &mTextColor, 0, 0);
        day = (day + 1) % 7;
    }
    mDayBox->SetSelection(0, true, true, false);
}
