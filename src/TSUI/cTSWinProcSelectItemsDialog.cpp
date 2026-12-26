// cTSWinProcSelectItemsDialog: a thumbnail grid dialog for choosing items.
#include <map>
#include <set>
#include <utility>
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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void Close();  // guess
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void IGZWin_46();
    virtual void IGZWin_47();
    virtual void IGZWin_48();
    virtual void IGZWin_49();
    virtual void IGZWin_50();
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
    virtual void IGZWin_66();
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
    virtual uint32 GetID();  // guess
    virtual void IGZWin_79();
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void IGZDialogWindow_3();
    virtual void IGZDialogWindow_4();
    virtual void IGZDialogWindow_5();
    virtual void IGZDialogWindow_6();
    virtual void IGZDialogWindow_7();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void IGZWinProcOwner_3();
    virtual void IGZWinProcOwner_4();
    virtual void IGZWinProcOwner_5();
    virtual void IGZWinProcOwner_6();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIDescriptionPane : public cIGZUnknown {  // guess
public:
    virtual void IDescriptionPane_3();
    virtual void IDescriptionPane_4();
    virtual void IDescriptionPane_5();
    virtual void IDescriptionPane_6();
    virtual void SetContent(cIGZWin* content);  // guess
};

class cITSStockView : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetUnknown10(int value);  // guess
    virtual void ITSStockView_5();
    virtual void SetUnknown18(int value);  // guess
    virtual void SetUnknown1C(uint32 value);  // guess
    virtual void SetCounts(uint32 total, int a, int b);  // guess
    virtual void SetTotal(uint32 total);  // guess
    virtual void SetUnknown28(int value);  // guess
    virtual void SetUnknown2C(int value);  // guess
    virtual void SetUnknown30(int value);  // guess
    virtual void ITSStockView_13();
    virtual void SetParent(cIGZWin* parent);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateObject(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITSStateRenderer;

class cITSSelectThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetItem(int item);  // guess
    virtual long GetItem();  // guess
    virtual void SetIndex(uint32 index);  // guess
    virtual void ITSSelectThumbnail_6();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();  // guess
    virtual void SetEnabled(bool enabled);  // guess
    virtual void ITSSelectThumbnail_10();
    virtual void SetOptions(bool obeyPrice, bool option);  // guess
    virtual void ITSSelectThumbnail_12();
    virtual cITSStateRenderer* GetRenderer();  // guess
};

class cITSCatalogObjects : public cIGZUnknown {  // guess
public:
    virtual void ITSCatalogObjects_3();
    virtual void ITSCatalogObjects_4();
    virtual void ITSCatalogObjects_5();
    virtual void ITSCatalogObjects_6();
    virtual void ITSCatalogObjects_7();
    virtual void ITSCatalogObjects_8();
    virtual void ITSCatalogObjects_9();
    virtual void ITSCatalogObjects_10();
    virtual void ITSCatalogObjects_11();
    virtual void ITSCatalogObjects_12();
    virtual void ITSCatalogObjects_13();
    virtual void ITSCatalogObjects_14();
    virtual void ITSCatalogObjects_15();
    virtual void ITSCatalogObjects_16();
    virtual void ITSCatalogObjects_17();
    virtual void ITSCatalogObjects_18();
    virtual void ITSCatalogObjects_19();
    virtual void ITSCatalogObjects_20();
    virtual void ITSCatalogObjects_21();
    virtual void ITSCatalogObjects_22();
    virtual void ITSCatalogObjects_23();
    virtual void ITSCatalogObjects_24();
    virtual void ITSCatalogObjects_25();
    virtual void ITSCatalogObjects_26();
    virtual void ITSCatalogObjects_27();
    virtual void ITSCatalogObjects_28();
    virtual cIGZUnknown* GetObject(long id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void ITSNeighborhoodSystem_3();
    virtual void ITSNeighborhoodSystem_4();
    virtual void ITSNeighborhoodSystem_5();
    virtual void ITSNeighborhoodSystem_6();
    virtual void ITSNeighborhoodSystem_7();
    virtual void ITSNeighborhoodSystem_8();
    virtual void ITSNeighborhoodSystem_9();
    virtual void ITSNeighborhoodSystem_10();
    virtual void ITSNeighborhoodSystem_11();
    virtual void ITSNeighborhoodSystem_12();
    virtual void ITSNeighborhoodSystem_13();
    virtual void ITSNeighborhoodSystem_14();
    virtual void ITSNeighborhoodSystem_15();
    virtual void ITSNeighborhoodSystem_16();
    virtual void ITSNeighborhoodSystem_17();
    virtual void ITSNeighborhoodSystem_18();
    virtual void ITSNeighborhoodSystem_19();
    virtual void ITSNeighborhoodSystem_20();
    virtual void ITSNeighborhoodSystem_21();
    virtual void ITSNeighborhoodSystem_22();
    virtual void ITSNeighborhoodSystem_23();
    virtual void ITSNeighborhoodSystem_24();
    virtual void ITSNeighborhoodSystem_25();
    virtual cITSCatalogObjects* GetCatalog();  // guess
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
    virtual std::vector<short>* GetIntList(int index);  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* obj, int value);  // guess
int GetObjectPrice(cIGZUnknown* object, bool option);  // guess

class cUIParams {  // guess
public:
    void Reset();  // guess
    void Load(cIGZWin* window, uint32 id);  // guess
    int GetInt(const char* name, int defaultValue);  // guess
    bool GetBool(const char* name);  // guess
    uint32 mUnknown00[9];  // guess
};

template <class T>
class cLocalRef {  // guess
public:
    cLocalRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cLocalRef() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;  // guess
};

class cTSThumbnailBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;  // guess
};

class cTSSelectItemThumbnail : public cTSThumbnailBase, public cITSSelectThumbnail {  // guess
public:
    cTSSelectItemThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0C[9];  // guess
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

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Grid03() = 0;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual void Target03() = 0;
};

typedef std::pair<cDialogPtr<cIGZWin>, cDialogPtr<cIGZUnknown> > cThumbnailPair;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Init(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);

    virtual uint32 GetItemCount();  // guess
    virtual void RefreshThumbnails(uint32 count);
    virtual bool SetThumbnailItem(cThumbnailPair& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailPair& item);
    virtual void Table29();
    virtual void Table30();
    virtual void Table31();
    virtual void Table32();
    virtual void Table33();
    virtual void Table34();
    virtual void Table35();
    virtual void Table36();
    virtual void Table37();
    virtual void Table38();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Table40();
    virtual void Table41();
    virtual void Table42();
    virtual void Table43();
    virtual void Table44();
    virtual void Table45();
    virtual bool Show();  // guess

    void SetStyle(uint32 style, bool value);

    uint32 mUnknown10[9];  // guess
    int mItemMarginX;  // guess
    uint32 mUnknown38;  // guess
    int mItemMarginY;  // guess
    uint32 mUnknown40;  // guess
    int mMinItemCount;  // guess
    uint32 mUnknown48;  // guess
    int mRowCount;  // guess
    uint32 mUnknown50;  // guess
    cDialogPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown58[66];  // guess
};

class cITSWinProcSelectItemsDialog : public cIGZUnknown {
public:
    virtual void Select03() = 0;
};

class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void Dialog03() = 0;
};

class cTSWinProcSelectItemsDialog : public cTSWinProcGrid,
                                    public cITSWinProcSelectItemsDialog,
                                    public cITSObjectDialog {
public:
    cTSWinProcSelectItemsDialog();
    virtual ~cTSWinProcSelectItemsDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);

    virtual uint32 GetItemCount();
    virtual void RefreshThumbnails(uint32 count);
    virtual bool SetThumbnailItem(cThumbnailPair& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailPair& item);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Show();

    virtual void UpdateFunds(long id, bool add);
    virtual void ShowDescription(long id, bool show);
    virtual bool OnOk();
    virtual bool OnCancel();
    virtual void EnableOkButton(bool enabled);

    void UpdateStockRemaining();  // guess
    bool CanAfford(int price);  // guess

    // Offsets are absolute within the object.
    uint32 mWindowID;  // guess
    bool mbAllowMultiple;  // guess
    bool mbObeyPrice;  // guess
    bool mbUnknown16E;  // guess
    bool mbPriceOption;  // guess
    uint32 mUnknown170;  // guess
    int mFunds;  // guess
    uint32 mMaxSelected;  // guess
    uint32 mStockValue;  // guess
    cDialogPtr<cIButton> mOkButton;  // guess
    cDialogPtr<cIGZUnknown> mCancelButton;  // guess
    std::set<long> mSelected;  // guess
    std::map<long, cITSSelectThumbnail*> mThumbnails;  // guess
    cDialogPtr<cITSStockView> mStockView;  // guess
    cDialogPtr<cIButton> mDescription;  // guess
    cUIParams mParams;  // guess
    uint32 mStatus;  // guess
    uint32 mUnknown1C8;  // guess
    cDialogPtr<cITSIntListOwner> mObject;  // guess
};

cTSWinProcSelectItemsDialog::cTSWinProcSelectItemsDialog() {}  // guess

bool cTSWinProcSelectItemsDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0x4cb25916:
            *out = static_cast<cITSWinProcSelectItemsDialog*>(this);
            break;
        default:
            return cTSWinProcGrid::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcSelectItemsDialog::Init(void* a, void* b) {
    bool result = cTSWinProcGrid::Init(a, b);
    if (mWindow) {
        mWindow->GetChildAs(0xa000, 0x8810, (void**)mOkButton.AsPPObj());
        mWindow->GetChildAs(0xa001, 0x8810, (void**)mCancelButton.AsPPObj());
        cRZAutoRefCount<cIDescriptionPane> pane;
        if (mWindow->GetChildAs(0x507f4b5f, 0x5386d516, (void**)pane.AsPPObj())) {
            cITSResourceFactory* factory = GetResourceFactory();
            if (factory->CreateObject(0x4bdf049e, 0x8cb60e2d, (void**)mStockView.AsPPObj())) {
                mStockView->SetUnknown10(0);
                mStockView->SetUnknown18(0);
                mStockView->SetUnknown1C(mStockValue);
                mStockView->SetUnknown28(0);
                mStockView->SetTotal(mMaxSelected);
                mStockView->SetUnknown30(0);
                mStockView->SetParent(mWindow);
                pane->SetContent(mStockView->AsIGZWin());
                mStockView->SetCounts(mMaxSelected, 0, 0);
                mStockView->SetUnknown2C(0);
            }
            UpdateStockRemaining();
        }
        SetStyle(3, false);
        mParams.Reset();
        mParams.Load(mWindow, mWindow->GetID());
        bool fillByRow = mParams.GetBool("kFillByRow");
        SetStyle(0x10, fillByRow);
        mRowCount = mParams.GetInt("kRowCount", 0);
        mMinItemCount = mParams.GetInt("kMinItemCount", 0);
        mItemMarginX = mParams.GetInt("kItemMarginX", 0);
        mItemMarginY = mParams.GetInt("kItemMarginX", 0);
    }
    return result;
}

bool cTSWinProcSelectItemsDialog::Shutdown(void* a, void* b) {
    mOkButton = 0;
    mCancelButton = 0;
    mStockView = 0;
    if (mDescription) mDescription->AsIGZWin()->Close();
    mDescription = 0;
    mSelected.clear();
    mThumbnails.clear();
    mParams.Reset();
    return true;
}

// Not matching yet
bool cTSWinProcSelectItemsDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.data != 0xcb38ba4) return cTSWinProcGrid::onCommand(window, message);
    bool selected = message.data2 == 1;
    bool cleared = false;
    bool full = false;
    int id = message.type;
    if (selected) {
        if (!mbAllowMultiple) {
            if (mbObeyPrice) {
                for (std::set<long>::iterator it = mSelected.begin(); it != mSelected.end(); ++it) {
                    if (*it != id) UpdateFunds(*it, false);
                }
            }
            cleared = true;
            mSelected.clear();
        }
        if (mStockView && mSelected.size() >= mMaxSelected) {
            full = true;
        } else {
            mSelected.insert(id);
            ShowDescription(id, selected);
            if (mbObeyPrice) UpdateFunds(id, selected);
        }
    } else {
        std::set<long>::iterator found = mSelected.find(id);
        if (found != mSelected.end()) {
            mSelected.erase(found);
            if (mbObeyPrice) UpdateFunds(id, selected);
        }
    }
    EnableOkButton(mSelected.size() != 0);
    if (mSelected.size() == 0) ShowDescription(id, false);
    if ((cleared && !mbAllowMultiple) || full) {
        for (std::map<long, cITSSelectThumbnail*>::iterator it = mThumbnails.begin();
             it != mThumbnails.end(); ++it) {
            cITSSelectThumbnail* thumbnail = it->second;
            if (thumbnail && thumbnail->IsSelected() &&
                mSelected.find(thumbnail->GetItem()) == mSelected.end()) {
                thumbnail->SetSelected(false);
            }
        }
    }
    UpdateStockRemaining();
    return true;
}

uint32 cTSWinProcSelectItemsDialog::GetItemCount() {
    if (mObject) {
        std::vector<short>* items = mObject->GetIntList(0);
        if (items) return items->size();
    }
    return 0;
}

void cTSWinProcSelectItemsDialog::RefreshThumbnails(uint32 count) {
    cTSWinProcGrid::RefreshThumbnails(count);
    UpdateFunds(-1, false);
}

// Not matching yet
bool cTSWinProcSelectItemsDialog::SetThumbnailItem(cThumbnailPair& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRZAutoRefCount<cITSSelectThumbnail> thumbnail;
        if (item.second->QueryInterface(0x6cb38dfd, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetIndex(index);
            std::vector<short>* items = mObject->GetIntList(0);
            if (items) thumbnail->SetItem((*items)[index]);
            mThumbnails[thumbnail->GetItem()] = thumbnail;
            std::set<long>::iterator found = mSelected.find(thumbnail->GetItem());
            if (found != mSelected.end()) {
                thumbnail->SetSelected(true);
            } else {
                thumbnail->SetSelected(false);
            }
            return true;
        }
    }
    return false;
}

bool cTSWinProcSelectItemsDialog::CreateThumbnail(cIGZWin* parent, cThumbnailPair& item) {
    cLocalRef<cITSSelectThumbnail> thumbnail(new cTSSelectItemThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> target;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)target.AsPPObj()) &&
            LoadWindow(0x2cb242f7, (int)parent, target, 0, 1)) {
            item.first = thumbnail->GetRenderer();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            thumbnail->SetOptions(mbObeyPrice, mbPriceOption);
            return item.first && item.second;
        }
    }
    return false;
}

bool cTSWinProcSelectItemsDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.type) {
            case 0xa000:
                return OnOk();
            case 0xa001:
                return OnCancel();
        }
    }
    return cTSWinProcGrid::DoWinProcMessage(window, message);
}

bool cTSWinProcSelectItemsDialog::Show() {
    bool result = false;
    if (!mWindow) {
        cRZAutoRefCount<cIGZDialogWindow> window;
        if (LoadWindow(mWindowID, 0, 0, (cIGZUnknown**)window.AsPPObj(), 1) && window) {
            window->SetVisible(0);
            cIGZWin* child = window->GetChild(0);
            if (child) {
                if (child->GetParentWin()) child->GetParentWin()->ChildRemove(child);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (child->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) {
                    result = owner->SetWinProc(this);
                }
            }
        }
    }
    return result;
}

void cTSWinProcSelectItemsDialog::UpdateFunds(long id, bool add) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system && system->GetCatalog()) {
        cITSCatalogObjects* catalog = system->GetCatalog();
        if (id != -1 && mbObeyPrice) {
            cIGZUnknown* object = catalog->GetObject(id);
            if (object) {
                int price = GetObjectPrice(object, mbPriceOption);
                if (add) {
                    mFunds += price;
                } else {
                    mFunds -= price;
                }
            }
        }
        for (std::map<long, cITSSelectThumbnail*>::iterator it = mThumbnails.begin();
             it != mThumbnails.end(); ++it) {
            cITSSelectThumbnail* thumbnail = it->second;
            if (thumbnail) {
                long item = thumbnail->GetItem();
                cIGZUnknown* object = catalog->GetObject(item);
                if (object) {
                    int price = GetObjectPrice(object, mbPriceOption);
                    if (!thumbnail->IsSelected()) {
                        thumbnail->SetEnabled(!mbObeyPrice || CanAfford(price));
                    }
                }
            }
        }
    }
}

bool cTSWinProcSelectItemsDialog::OnOk() {
    if (mWindow) {
        if (mObject) {
            std::vector<short>* items = mObject->GetIntList(0);
            if (items) {
                for (uint32 i = 0; i < items->size(); i++) {
                    if (mSelected.find((*items)[i]) == mSelected.end()) (*items)[i] = -1;
                }
            }
        }
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcSelectItemsDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

void cTSWinProcSelectItemsDialog::EnableOkButton(bool enabled) {
    if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, enabled);
}

bool cTSWinProcSelectItemsDialog::CanAfford(int price) {
    int funds = mUnknown170;
    if (mbAllowMultiple) funds -= mFunds;
    return price <= funds;
}
