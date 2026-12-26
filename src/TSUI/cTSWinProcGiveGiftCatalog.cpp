// cTSWinProcGiveGiftCatalog: the catalog of inventory items that can be given as a gift.
#include <utility>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cITSStateRenderer;

struct cGZMessage {  // guess
    uint32 m0;
    uint32 data;
    uint32 type;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win_3();
    virtual void Win_4();
    virtual void Win_5();
    virtual cIGZUnknown* GetRoot();  // guess
    virtual void Win_7();
    virtual void Win_8();
    virtual void Win_9();
    virtual void Win_10();
    virtual void Win_11();
    virtual void Win_12();
    virtual void Win_13();
    virtual void Win_14();
    virtual void Win_15();
    virtual void Win_16();
    virtual void Win_17();
    virtual void Win_18();
    virtual void Win_19();
    virtual void Win_20();
    virtual void Win_21();
    virtual void Win_22();
    virtual void Win_23();
    virtual void Win_24();
    virtual void Win_25();
    virtual void Win_26();
    virtual void Win_27();
    virtual void Win_28();
    virtual void Win_29();
    virtual void Win_30();
    virtual void Win_31();
    virtual void Win_32();
    virtual void Win_33();
    virtual void Win_34();
    virtual void Win_35();
    virtual void Win_36();
    virtual void Win_37();
    virtual void Win_38();
    virtual void Win_39();
    virtual void Win_40();
    virtual void Win_41();
    virtual void Win_42();
    virtual void Win_43();
    virtual void Win_44();
    virtual void Win_45();
    virtual void Win_46();
    virtual void Win_47();
    virtual void Win_48();
    virtual void Win_49();
    virtual void Win_50();
    virtual void Win_51();
    virtual void Win_52();
    virtual void Win_53();
    virtual void Win_54();
    virtual void Win_55();
    virtual void Win_56();
    virtual void Win_57();
    virtual void Win_58();
    virtual void Win_59();
    virtual void Win_60();
    virtual void Win_61();
    virtual void Win_62();
    virtual void Win_63();
    virtual void Win_64();
    virtual void Win_65();
    virtual void Win_66();
    virtual void Win_67();
    virtual void Win_68();
    virtual void Win_69();
    virtual void Win_70();
    virtual void Win_71();
    virtual void Win_72();
    virtual void Win_73();
    virtual void Win_74();
    virtual void Win_75();
    virtual void Win_76();
    virtual void Win_77();
    virtual void Win_78();
    virtual void SetID(uint32 id);  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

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

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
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
    virtual void Refresh() = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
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
    virtual void Grid31();
    virtual bool IsValidIndex(uint32 index);                            // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);      // guess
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
    void SetStyle(uint32 flag, bool value);                             // guess
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess
    bool IsSelected(uint32 index);                                      // guess
    int GetSelectionMode();                                             // guess
    void ClearSelection();                                              // guess

    std::pair<cIGZWin*, cIGZUnknown*>* mItems;  // guess
    char pad14[8];
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    char pad28[0xc];
    int mLayout[8];         // guess
    cIGZWin* mOwner;        // guess
    char pad58[8];
    cWinPtr<cIGZWin> mScrollbar;     // guess
    cWinPtr<cIGZWin> mSlider;        // guess
    cWinPtr<cIGZWin> mViewButton0;   // guess
    cWinPtr<cIGZWin> mViewButton1;   // guess
    char pad70[8];
    uint32 mSavedViewMode;  // guess
    char pad7c[0xc8];
    cWinPtr<cIGZWin> mScrollbarParent;  // guess
    cWinPtr<cIGZWin> mSliderParent;     // guess
    char pad14c[0x14];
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

class cITSInventory;

class cITSInventoryToken : public cIGZUnknown {  // guess
public:
    virtual void Token_3();
    virtual void Token_4();
    virtual void Token_5();
    virtual uint32 GetGUID();  // guess
    virtual void Token_7();
    virtual unsigned short GetFlags();  // guess
};

class cITSNameSource : public cIGZUnknown {  // guess
public:
    virtual void NameSource_3();
    virtual void NameSource_4();
    virtual void NameSource_5();
    virtual void NameSource_6();
    virtual void NameSource_7();
    virtual void NameSource_8();
    virtual void NameSource_9();
    virtual void NameSource_10();
    virtual void NameSource_11();
    virtual void NameSource_12();
    virtual void NameSource_13();
    virtual void NameSource_14();
    virtual void NameSource_15();
    virtual void NameSource_16();
    virtual void NameSource_17();
    virtual void NameSource_18();
    virtual void NameSource_19();
    virtual void NameSource_20();
    virtual void NameSource_21();
    virtual void NameSource_22();
    virtual void NameSource_23();
    virtual void NameSource_24();
    virtual void NameSource_25();
    virtual void NameSource_26();
    virtual void NameSource_27();
    virtual void NameSource_28();
    virtual void NameSource_29();
    virtual void NameSource_30();
    virtual unsigned short GetIndex(cRZString& name, int a, int b);  // guess
};

class cITSObjectModuleInfo : public cIGZUnknown {  // guess
public:
    virtual void ModuleInfo_3();
    virtual void ModuleInfo_4();
    virtual void ModuleInfo_5();
    virtual void ModuleInfo_6();
    virtual void ModuleInfo_7();
    virtual void ModuleInfo_8();
    virtual void ModuleInfo_9();
    virtual void ModuleInfo_10();
    virtual void ModuleInfo_11();
    virtual void ModuleInfo_12();
    virtual void ModuleInfo_13();
    virtual void ModuleInfo_14();
    virtual void Show(cITSNameSource* source, unsigned short a, unsigned short b, unsigned short* data, int c, int d);  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object_3();
    virtual void Object_4();
    virtual void Object_5();
    virtual cITSObjectModuleInfo* GetModuleInfo();  // guess
    virtual void Object_7();
    virtual void Object_8();
    virtual void Object_9();
    virtual void Object_10();
    virtual void Object_11();
    virtual void Object_12();
    virtual void Object_13();
    virtual void Object_14();
    virtual void Object_15();
    virtual void Object_16();
    virtual void Object_17();
    virtual void Object_18();
    virtual void Object_19();
    virtual void Object_20();
    virtual void Object_21();
    virtual void Object_22();
    virtual void Object_23();
    virtual void Object_24();
    virtual void Object_25();
    virtual void Object_26();
    virtual void Object_27();
    virtual void Object_28();
    virtual void Object_29();
    virtual void Object_30();
    virtual void Object_31();
    virtual void Object_32();
    virtual void Object_33();
    virtual void Object_34();
    virtual void Object_35();
    virtual void Object_36();
    virtual void Object_37();
    virtual void Object_38();
    virtual void Object_39();
    virtual void Object_40();
    virtual void Object_41();
    virtual void Object_42();
    virtual void Object_43();
    virtual void Object_44();
    virtual void Object_45();
    virtual void Object_46();
    virtual unsigned short GetData(unsigned short index);  // guess
    virtual void Object_48();
    virtual void Object_49();
    virtual void Object_50();
    virtual void Object_51();
    virtual void Object_52();
    virtual void Object_53();
    virtual void Object_54();
    virtual void Object_55();
    virtual void Object_56();
    virtual unsigned short GetID();  // guess
    virtual void Object_58();
    virtual void Object_59();
    virtual void Object_60();
    virtual cITSInventory* GetInventoryToken();  // guess
    virtual void Object_62();
    virtual void Object_63();
    virtual void Object_64();
    virtual void Object_65();
    virtual void Object_66();
    virtual void Object_67();
    virtual void Object_68();
    virtual void Object_69();
    virtual void Object_70();
    virtual void Object_71();
    virtual void Object_72();
    virtual void Object_73();
    virtual void Object_74();
    virtual void Object_75();
    virtual void Object_76();
    virtual void Object_77();
    virtual void Object_78();
    virtual void Object_79();
    virtual void Object_80();
    virtual void Object_81();
    virtual void Object_82();
    virtual void Object_83();
    virtual void Object_84();
    virtual void Object_85();
    virtual void Object_86();
    virtual void Object_87();
    virtual void Object_88();
    virtual cITSNameSource* GetNameSource();  // guess
    virtual void Object_90();
    virtual void Object_91();
    virtual void Object_92();
    virtual void Object_93();
    virtual void Object_94();
    virtual void Object_95();
    virtual void Object_96();
    virtual void Object_97();
    virtual void Object_98();
    virtual void Object_99();
    virtual void Object_100();
    virtual void Object_101();
    virtual void Object_102();
    virtual void Object_103();
    virtual void Object_104();
    virtual void Object_105();
    virtual void Object_106();
    virtual void Object_107();
    virtual void Object_108();
    virtual void Object_109();
    virtual void Object_110();
    virtual void Object_111();
    virtual void Object_112();
    virtual void Object_113();
    virtual void Object_114();
    virtual void Object_115();
    virtual void Object_116();
    virtual void Object_117();
    virtual void Object_118();
    virtual void Object_119();
    virtual void Object_120();
    virtual void Object_121();
    virtual void Object_122();
    virtual void Object_123();
    virtual void Object_124();
    virtual void Object_125();
    virtual void Object_126();
    virtual void Object_127();
    virtual void Object_128();
    virtual void Object_129();
    virtual void Object_130();
    virtual void Object_131();
    virtual void Object_132();
    virtual void Object_133();
    virtual void Object_134();
    virtual void Object_135();
    virtual void Object_136();
    virtual void Object_137();
    virtual void Object_138();
    virtual void Object_139();
    virtual void Object_140();
    virtual void Object_141();
    virtual void Object_142();
    virtual void Object_143();
    virtual void Object_144();
    virtual void Object_145();
    virtual cITSInventory* GetInventory();  // guess
    virtual void Object_147();
    virtual void Object_148();
    virtual void Object_149();
    virtual void Object_150();
    virtual void Object_151();
    virtual void Object_152();
    virtual void Object_153();
    virtual void Object_154();
    virtual void Object_155();
    virtual void Object_156();
    virtual void Object_157();
    virtual void Object_158();
    virtual void Object_159();
    virtual void Object_160();
    virtual void Object_161();
    virtual void Object_162();
    virtual void Object_163();
    virtual void Object_164();
    virtual void Object_165();
    virtual void Object_166();
    virtual void Object_167();
    virtual void Object_168();
    virtual void Object_169();
    virtual void Object_170();
    virtual void Object_171();
    virtual void Object_172();
    virtual void Object_173();
    virtual void Object_174();
    virtual void Object_175();
    virtual void Object_176();
    virtual void Object_177();
    virtual void Object_178();
    virtual void Object_179();
    virtual void Object_180();
    virtual void Object_181();
    virtual void Object_182();
    virtual void Object_183();
    virtual void Object_184();
    virtual void Object_185();
    virtual void Object_186();
    virtual void Object_187();
    virtual bool IsDeleted();  // guess
};

typedef std::vector<cITSInventoryToken*>::iterator cTokenIterator;  // guess

class cITSInventory : public cIGZUnknown {  // guess
public:
    virtual void Inventory_3();
    virtual void Inventory_4();
    virtual void Inventory_5();
    virtual void Inventory_6();
    virtual void Inventory_7();
    virtual void Inventory_8();
    virtual void Inventory_9();
    virtual void Inventory_10();
    virtual void Inventory_11();
    virtual void Inventory_12();
    virtual void Inventory_13();
    virtual void Inventory_14();
    virtual void Inventory_15();
    virtual void Inventory_16();
    virtual void Inventory_17();
    virtual void Inventory_18();
    virtual void Inventory_19();
    virtual void Inventory_20();
    virtual void Inventory_21();
    virtual void Inventory_22();
    virtual void Inventory_23();
    virtual void Inventory_24();
    virtual void Inventory_25();
    virtual void Inventory_26();
    virtual void Inventory_27();
    virtual cTokenIterator Begin();  // guess
    virtual cTokenIterator End();  // guess
};

class cTSPersonGlobals : public cIGZUnknown {  // guess
public:
    virtual void PersonGlobals_3();
    virtual void PersonGlobals_4();
    virtual void PersonGlobals_5();
    virtual void PersonGlobals_6();
    virtual void PersonGlobals_7();
    virtual void PersonGlobals_8();
    virtual void PersonGlobals_9();
    virtual void PersonGlobals_10();
    virtual void PersonGlobals_11();
    virtual void PersonGlobals_12();
    virtual void PersonGlobals_13();
    virtual void PersonGlobals_14();
    virtual void PersonGlobals_15();
    virtual void PersonGlobals_16();
    virtual void PersonGlobals_17();
    virtual void PersonGlobals_18();
    virtual void PersonGlobals_19();
    virtual void Suspend();  // guess
    virtual void Resume();  // guess
};
cTSPersonGlobals* GetPersonGlobals();

class cITSInventoryRules : public cIGZUnknown {  // guess
public:
    virtual void Rules_3();
    virtual void Rules_4();
    virtual void Rules_5();
    virtual void Rules_6();
    virtual void Rules_7();
    virtual void Rules_8();
    virtual void Rules_9();
    virtual void Rules_10();
    virtual void Rules_11();
    virtual void Rules_12();
    virtual void Rules_13();
    virtual void Rules_14();
    virtual void Rules_15();
    virtual void Rules_16();
    virtual void Rules_17();
    virtual void Rules_18();
    virtual void Rules_19();
    virtual void Rules_20();
    virtual void Rules_21();
    virtual void Rules_22();
    virtual void Rules_23();
    virtual void Rules_24();
    virtual void Rules_25();
    virtual void Rules_26();
    virtual void Rules_27();
    virtual void Rules_28();
    virtual void Rules_29();
    virtual void Rules_30();
    virtual void Rules_31();
    virtual void Rules_32();
    virtual void Rules_33();
    virtual void Rules_34();
    virtual void Rules_35();
    virtual void Rules_36();
    virtual void Rules_37();
    virtual void Rules_38();
    virtual void Rules_39();
    virtual void Rules_40();
    virtual void Rules_41();
    virtual void Rules_42();
    virtual void Rules_43();
    virtual void Rules_44();
    virtual void Rules_45();
    virtual void Rules_46();
    virtual unsigned short GetValue(uint32 key, float* area, int a, int b, int c);  // guess
    virtual void Rules_48();
    virtual void Rules_49();
    virtual void Rules_50();
    virtual void Rules_51();
    virtual void Rules_52();
    virtual void Rules_53();
    virtual void Rules_54();
    virtual void Rules_55();
    virtual void Rules_56();
    virtual void Rules_57();
    virtual void Rules_58();
    virtual void Rules_59();
    virtual void Rules_60();
    virtual void Rules_61();
    virtual void Rules_62();
    virtual void Rules_63();
    virtual void Rules_64();
    virtual void Rules_65();
    virtual void Rules_66();
    virtual void Rules_67();
    virtual void Rules_68();
    virtual void Rules_69();
    virtual void Rules_70();
    virtual void Rules_71();
    virtual void Rules_72();
    virtual void Rules_73();
    virtual void Rules_74();
    virtual void Rules_75();
    virtual void Rules_76();
    virtual void Rules_77();
    virtual void Rules_78();
    virtual void Rules_79();
    virtual void Rules_80();
    virtual void Rules_81();
    virtual void Rules_82();
    virtual void Rules_83();
    virtual void Rules_84();
    virtual void Rules_85();
    virtual void Rules_86();
    virtual void Rules_87();
    virtual void Rules_88();
    virtual void Rules_89();
    virtual void Rules_90();
    virtual void Rules_91();
    virtual void Rules_92();
    virtual void Rules_93();
    virtual void Rules_94();
    virtual void Rules_95();
    virtual void Rules_96();
    virtual void Rules_97();
    virtual void Rules_98();
    virtual void Rules_99();
    virtual void Rules_100();
    virtual void Rules_101();
    virtual void Rules_102();
    virtual void Rules_103();
    virtual void Rules_104();
    virtual void Rules_105();
    virtual void Rules_106();
    virtual void Rules_107();
    virtual void Rules_108();
    virtual void Rules_109();
    virtual void Rules_110();
    virtual void Rules_111();
    virtual void Rules_112();
    virtual void Rules_113();
    virtual void Rules_114();
    virtual void Rules_115();
    virtual void Rules_116();
    virtual void Rules_117();
    virtual void Rules_118();
    virtual void Rules_119();
    virtual void Rules_120();
    virtual void Rules_121();
    virtual void Rules_122();
    virtual void Rules_123();
    virtual void Rules_124();
    virtual void Rules_125();
    virtual void Rules_126();
    virtual void Rules_127();
    virtual void Rules_128();
    virtual void Rules_129();
    virtual void Rules_130();
    virtual void Rules_131();
    virtual void Rules_132();
    virtual void Rules_133();
    virtual void Rules_134();
    virtual void Rules_135();
    virtual void Rules_136();
    virtual void Rules_137();
    virtual void Rules_138();
    virtual void Rules_139();
    virtual void Rules_140();
    virtual void Rules_141();
    virtual void Rules_142();
    virtual void Rules_143();
    virtual void Rules_144();
    virtual void Rules_145();
    virtual void Rules_146();
    virtual void Rules_147();
    virtual void Rules_148();
    virtual void Rules_149();
    virtual void Rules_150();
    virtual void Rules_151();
    virtual void Rules_152();
    virtual void Rules_153();
    virtual void Rules_154();
    virtual void Rules_155();
    virtual void Rules_156();
    virtual void Rules_157();
    virtual void Rules_158();
    virtual void Rules_159();
    virtual void Rules_160();
    virtual void Rules_161();
    virtual void Rules_162();
    virtual void Rules_163();
    virtual void Rules_164();
    virtual void Rules_165();
    virtual void Rules_166();
    virtual void Rules_167();
    virtual void Rules_168();
    virtual void Rules_169();
    virtual void Rules_170();
    virtual void Rules_171();
    virtual void Rules_172();
    virtual void Rules_173();
    virtual void Rules_174();
    virtual void Rules_175();
    virtual void Rules_176();
    virtual void Rules_177();
    virtual void Rules_178();
    virtual void Rules_179();
    virtual void Rules_180();
    virtual void Rules_181();
    virtual void Rules_182();
    virtual void Rules_183();
    virtual void Rules_184();
    virtual void Rules_185();
    virtual void Rules_186();
    virtual void Rules_187();
    virtual void Rules_188();
    virtual void Rules_189();
    virtual void Rules_190();
    virtual void Rules_191();
    virtual void Rules_192();
    virtual void Rules_193();
    virtual void Rules_194();
    virtual void Rules_195();
    virtual void Rules_196();
    virtual void Rules_197();
    virtual void Rules_198();
    virtual void Rules_199();
    virtual void Rules_200();
    virtual void Rules_201();
    virtual void Rules_202();
    virtual void Rules_203();
    virtual void Rules_204();
    virtual void Rules_205();
    virtual void Rules_206();
    virtual void Rules_207();
    virtual void Rules_208();
    virtual void Rules_209();
    virtual void Rules_210();
    virtual void Rules_211();
    virtual void Rules_212();
    virtual void Rules_213();
    virtual void Rules_214();
    virtual void Rules_215();
    virtual void Rules_216();
    virtual void Rules_217();
    virtual void Rules_218();
    virtual void Rules_219();
    virtual void Rules_220();
    virtual void Rules_221();
    virtual void Rules_222();
    virtual void Rules_223();
    virtual void Rules_224();
    virtual void Rules_225();
    virtual void Rules_226();
    virtual void Rules_227();
    virtual void Rules_228();
    virtual void Rules_229();
    virtual void Rules_230();
    virtual void Rules_231();
    virtual void Rules_232();
    virtual void Rules_233();
    virtual void Rules_234();
    virtual void Rules_235();
    virtual void Rules_236();
    virtual void Rules_237();
    virtual void Rules_238();
    virtual void Rules_239();
    virtual void Rules_240();
    virtual bool IsExcluded(uint32 id, unsigned short value);  // guess
};
cITSInventoryRules* GetInventoryRules();  // guess

class cITSCatalogEntry : public cIGZUnknown {  // guess
public:
    virtual void Entry_3();
    virtual void Entry_4();
    virtual void Entry_5();
    virtual void Entry_6();
    virtual void Entry_7();
    virtual void Entry_8();
    virtual void Entry_9();
    virtual void Entry_10();
    virtual void Entry_11();
    virtual void Entry_12();
    virtual void Entry_13();
    virtual void Entry_14();
    virtual void Entry_15();
    virtual void Entry_16();
    virtual void Entry_17();
    virtual uint32 GetID();  // guess
};

class cITSCatalogSystem : public cIGZUnknown {  // guess
public:
    virtual void Catalog_3();
    virtual void Catalog_4();
    virtual void Catalog_5();
    virtual void Catalog_6();
    virtual void Catalog_7();
    virtual void Catalog_8();
    virtual void Catalog_9();
    virtual void Catalog_10();
    virtual void Catalog_11();
    virtual void Catalog_12();
    virtual void Catalog_13();
    virtual cITSCatalogEntry* FindEntry(uint32 guid);  // guess
};

class cITSPersonManager : public cIGZUnknown {  // guess
public:
    virtual void PersonManager_3();
    virtual void PersonManager_4();
    virtual void PersonManager_5();
    virtual void PersonManager_6();
    virtual void PersonManager_7();
    virtual void PersonManager_8();
    virtual void PersonManager_9();
    virtual void PersonManager_10();
    virtual void PersonManager_11();
    virtual void PersonManager_12();
    virtual void PersonManager_13();
    virtual void PersonManager_14();
    virtual void PersonManager_15();
    virtual void PersonManager_16();
    virtual void PersonManager_17();
    virtual void Select(unsigned short id);  // guess
    virtual void PersonManager_19();
    virtual void PersonManager_20();
    virtual void Update();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void NeighborhoodSystem_3();
    virtual void NeighborhoodSystem_4();
    virtual void NeighborhoodSystem_5();
    virtual void NeighborhoodSystem_6();
    virtual void NeighborhoodSystem_7();
    virtual void NeighborhoodSystem_8();
    virtual void NeighborhoodSystem_9();
    virtual void NeighborhoodSystem_10();
    virtual void NeighborhoodSystem_11();
    virtual void NeighborhoodSystem_12();
    virtual void NeighborhoodSystem_13();
    virtual void NeighborhoodSystem_14();
    virtual void* IsReady();  // guess
    virtual void NeighborhoodSystem_16();
    virtual void NeighborhoodSystem_17();
    virtual void NeighborhoodSystem_18();
    virtual void NeighborhoodSystem_19();
    virtual void NeighborhoodSystem_20();
    virtual void NeighborhoodSystem_21();
    virtual void NeighborhoodSystem_22();
    virtual void NeighborhoodSystem_23();
    virtual cITSCatalogSystem* GetCatalog();  // guess
    virtual void NeighborhoodSystem_25();
    virtual cITSPersonManager* GetPersonManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSGiftThumbnail : public cIGZUnknown {  // guess
public:
    virtual void GiftThumbnail_3();
    virtual void SetItem(cITSObject* object, cITSInventoryToken* token, bool available, cRZString& name);  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual void SetIndex(uint32 index);  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void GiftThumbnail_8();
    virtual cIGZWin* GetWindow();  // guess
    virtual void Clear();  // guess
};

class cTSGiftThumbnailBase : public cIGZUnknown {  // guess
public:
    virtual void Base_3();
    uint32 mRefCount;  // guess
};

class cTSGiftThumbnail : public cTSGiftThumbnailBase, public cITSGiftThumbnail {  // guess
public:
    cTSGiftThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[9];  // guess
};

extern const char* kGiftNameKey;  // guess
extern const uint32 kGiftValueKey;  // guess

class cITSWinProcGiveGiftCatalog : public cIGZUnknown {  // guess
public:
    virtual void ITSGiveGift_3();
    virtual void ITSGiveGift_4();
    virtual void ITSGiveGift_5();
    virtual void SelectItem(uint32 index);  // guess
    virtual void ITSGiveGift_7();
    virtual void ITSGiveGift_8();
    virtual void ITSGiveGift_9();
    virtual void ITSGiveGift_10();
    virtual void ITSGiveGift_11();
    virtual void ITSGiveGift_12();
    virtual void AddToken(cITSInventoryToken* token, cITSObject* object) = 0;  // guess
};

class cTSWinProcGiveGiftCatalog : public cTSWinProcGrid, public cITSWinProcGiveGiftCatalog {
public:
    cTSWinProcGiveGiftCatalog();
    virtual ~cTSWinProcGiveGiftCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual void HideThumbnail(cThumbnailItem& item);

    virtual void SetEnabled(bool enabled);  // guess
    virtual bool IsEmpty();  // guess
    virtual void LoadInventoryItems();  // guess
    virtual void CleanupInventoryObject(cITSObject* object, cITSInventoryToken* token);  // guess
    virtual cITSInventory* GetCurrentInventory();  // guess
    virtual void SetOpen(bool open);  // guess
    virtual void RefreshCatalog();  // guess
    virtual void CleanupObjectList();  // guess

    cITSWinProcGrid& Grid() { return *this; }  // guess
    cITSWinProcGiveGiftCatalog& Catalog() { return *this; }  // guess
    bool IsAvailable(uint32 index);  // guess
    void GetItemNameAndDescription(uint32 index, cRZString& name, cRZString& description);  // guess
    void OnThumbnailClicked(uint32 type, uint32 data);  // guess
    void Reload();  // guess
    cITSObject* GetCurrentInventoryOwner();  // guess

    bool mbEnabled;  // guess
    std::vector<cRZAutoRefCount<cITSInventoryToken> > mTokens;  // guess
    std::vector<cRZAutoRefCount<cITSObject> > mObjects;  // guess
    uint32 mSelected;  // guess
    uint32 mUnknown184;  // guess
    uint32 mUnknown188;  // guess
};

cTSWinProcGiveGiftCatalog::cTSWinProcGiveGiftCatalog() {}  // guess

cTSWinProcGiveGiftCatalog::~cTSWinProcGiveGiftCatalog() {}  // guess

bool cTSWinProcGiveGiftCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x922669d3:
            *out = static_cast<cITSWinProcGiveGiftCatalog*>(this);
            AddRef();
            return true;
        case 0x12266b44:
            *out = this;
            AddRef();
            return true;
        default:
            return cTSWinProcGrid::QueryInterface(id, out);
    }
}

// Not matching yet
bool cTSWinProcGiveGiftCatalog::Init(void* a, void* b) {
    SetStyle(1, false);
    if (cTSWinProcGrid::Init(a, b)) return true;
    return false;
}

bool cTSWinProcGiveGiftCatalog::Shutdown(void* a, void* b) {
    CleanupObjectList();
    mTokens.clear();
    mUnknown188 = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcGiveGiftCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.data != 0x12264e5f) return cTSWinProcGrid::onCommand(window, message);
    OnThumbnailClicked(message.type, message.data2);
    return true;
}

bool cTSWinProcGiveGiftCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second) {
        cRZAutoRefCount<cITSGiftThumbnail> thumbnail;
        if (item.second->QueryInterface(0x32264781, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(mSelected == index);
            if (index < mTokens.size()) {
                bool available = IsAvailable(index);
                cRZString name;
                cRZString description;
                GetItemNameAndDescription(index, name, description);
                thumbnail->SetItem(mObjects[index], mTokens[index], available, name);
            } else {
                cRZString name;
                thumbnail->SetItem(0, 0, true, name);
            }
            return true;
        }
    }
    return false;
}

bool cTSWinProcGiveGiftCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cLocalRef<cITSGiftThumbnail> thumbnail(new cTSGiftThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> window;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)window.AsPPObj()) &&
            LoadWindow(0xfeedeabe, (int)parent, window, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcGiveGiftCatalog::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
    if (item.second) {
        cRZAutoRefCount<cITSGiftThumbnail> thumbnail;
        if (item.second->QueryInterface(0x32264781, (void**)thumbnail.AsPPObj())) thumbnail->SetID(id);
    }
}

void cTSWinProcGiveGiftCatalog::HideThumbnail(cThumbnailItem& item) {
    cTSWinProcGrid::HideThumbnail(item);
    if (item.second) {
        cRZAutoRefCount<cITSGiftThumbnail> thumbnail;
        if (item.second->QueryInterface(0x32264781, (void**)thumbnail.AsPPObj())) thumbnail->Clear();
    }
}

void cTSWinProcGiveGiftCatalog::SetEnabled(bool enabled) {
    mbEnabled = enabled;
}

bool cTSWinProcGiveGiftCatalog::IsEmpty() {
    return mTokens.empty();
}

void cTSWinProcGiveGiftCatalog::LoadInventoryItems() {
    CleanupObjectList();
    if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->IsReady()) {
        cITSInventory* inventory = GetCurrentInventory();
        if (inventory) {
            for (cTokenIterator it = inventory->Begin(), end = inventory->End(); it != end; ++it) {
                cLocalRef<cITSInventoryToken> token(*it);
                {
                    if (!token) continue;
                    uint32 guid = token->GetGUID();
                    cITSInventoryRules* rules = GetInventoryRules();
                    cITSCatalogEntry* entry = GetNeighborhoodSystem()->GetCatalog()->FindEntry(guid);
                    if (!entry) continue;
                    uint32 id = entry->GetID();
                    float area[4] = {0, 0, 0, 0};
                    if (rules->IsExcluded(id, rules->GetValue(kGiftValueKey, area, 0, 0, 0))) continue;
                    unsigned short flags = token->GetFlags();
                    if (flags & 2) continue;
                    if (flags & 4) continue;
                    if (!(flags & 1)) continue;
                    Catalog().AddToken(token, 0);
                }
            }
        }
    }
}

// Not matching yet
void cTSWinProcGiveGiftCatalog::CleanupInventoryObject(cITSObject* object, cITSInventoryToken* token) {
    if (object && !object->IsDeleted()) {
        cITSNameSource* source = object->GetNameSource();
        unsigned short index = source->GetIndex(cRZString(kGiftNameKey), 0, 0);
        if (index) {
            unsigned short data[4] = {0, 0, 0, 0};
            cLocalRef<cITSObject> owner(GetCurrentInventoryOwner());
            if (owner) data[0] = owner->GetID();
            cITSInventory* inventory = GetCurrentInventory();
            if (inventory) {
                int slot = 1;
                cTokenIterator it = inventory->Begin();
                cTokenIterator end = inventory->End();
                for (; it != end; ++it, ++slot) {
                    if (token == *it) {
                        data[1] = slot;
                        break;
                    }
                }
            }
            object->GetModuleInfo()->Show(object->GetNameSource(), object->GetData(index), object->GetData(3), data, 0, 0);
        } else {
            GetNeighborhoodSystem()->GetPersonManager()->Select(object->GetData(1));
        }
    }
}

cITSInventory* cTSWinProcGiveGiftCatalog::GetCurrentInventory() {
    cLocalRef<cITSObject> owner(GetCurrentInventoryOwner());
    cITSInventory* inventory = owner ? owner->GetInventory() : 0;
    return inventory;
}

void cTSWinProcGiveGiftCatalog::SetOpen(bool open) {
    if (mOwner) {
        mSelected = -1;
        if (open) LoadInventoryItems();
    }
    Grid().Refresh();
}

void cTSWinProcGiveGiftCatalog::RefreshCatalog() {
    CleanupObjectList();
    Reload();
}

void cTSWinProcGiveGiftCatalog::CleanupObjectList() {
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (globals) globals->Suspend();
    for (uint32 i = 0; i < mObjects.size(); i++) {
        cLocalRef<cITSObject> object(mObjects[i]);
        cLocalRef<cITSInventoryToken> token(mTokens[i]);
        if (object && object->GetInventoryToken()) CleanupInventoryObject(object, token);
    }
    mObjects.clear();
    mTokens.clear();
    GetNeighborhoodSystem()->GetPersonManager()->Update();
    if (globals) globals->Resume();
}

void cTSWinProcGiveGiftCatalog::OnThumbnailClicked(uint32 type, uint32 data) {
    if (mOwner && type < mTokens.size()) SelectItem(type);
}
