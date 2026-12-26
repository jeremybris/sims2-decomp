// cTSWinProcCatalog: the build and buy catalog grid.
#include <string.h>
#include <set>
#include <string>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cRZAllocString;  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void SetID(long id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84(int flag);  // guess
    virtual void Hide();  // guess
    virtual void Win85();  // guess
    virtual void Win86();  // guess
    virtual void Win87();  // guess
    virtual void Win88();  // guess
    virtual void Win89(cIGZString& text);  // guess
};

struct cGZMessage {  // guess
    uint32 m0;
    long data;
    uint32 type;
    long data2;
};

class cITSProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void Product00();
    virtual void Product01();
    virtual void Product02();
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void Product14();
    virtual void Product15();
    virtual void Product16();
    virtual void Product17();
    virtual void Product18();
    virtual void Product19();
    virtual void Product20();
    virtual void Product21();
    virtual void Product22();
    virtual bool Product23();  // guess
    virtual const char* GetCategory();  // guess
    virtual void Product25();  // guess
    virtual void Product26();  // guess
    virtual bool Product27();  // guess
    virtual void Product28();  // guess
    virtual bool Product29();  // guess
};

class cITSObjectDefinition {  // guess
public:
    virtual void Definition00();
    virtual void Definition01();
    virtual void Definition02();
    virtual uint32 GetValue(int index);  // guess
};

class cITSObjectSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual cITSObjectDefinition* GetDefinition();  // guess
};

class cITSProductObject : public virtual cITSProduct {  // guess
public:
    virtual void Object00();
    virtual cITSObjectSource* GetSource();  // guess
    virtual void Object02();  // guess
    virtual void Object03();  // guess
    virtual void Object04();  // guess
    virtual void Object05();  // guess
    virtual void Object06();  // guess
    virtual void Object07();  // guess
    virtual void Object08();  // guess
    virtual void Object09();  // guess
    virtual void Object10();  // guess
    virtual void Object11();  // guess
    virtual int Object12();   // guess
};

class cITSProductWorld {  // guess
public:
    virtual void World00();
    virtual void World01();
    virtual void World02();
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void World06();
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual int GetProductCount();  // guess
    virtual void World12();
    virtual cITSProductObject* GetProduct(int index);  // guess
    virtual void World14();
    virtual void World15();
    virtual void World16();
    virtual void World17();
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void World23();
    virtual void World24();
    virtual void World25();
    virtual void World26();
    virtual void World27();
    virtual void World28();
    virtual void World29();
    virtual void World30();
    virtual void World31();
    virtual void World32();
    virtual void World33();
    virtual void World34();
    virtual void World35();
    virtual int World36();  // guess
    virtual cITSProductObject* World37(int index);  // guess
    virtual void World38();
    virtual void World39();
    virtual int GetPatternCount(int type);  // guess
    virtual cITSProductObject* GetPattern(int type, int index);  // guess
    virtual void World42();  // guess
    virtual void World43();  // guess
    virtual void World44();  // guess
    virtual void World45();  // guess
    virtual void World46();  // guess
    virtual void World47();  // guess
    virtual void World48();  // guess
    virtual void World49();  // guess
    virtual void World50();  // guess
    virtual void World51();  // guess
    virtual void World52();  // guess
    virtual void World53();  // guess
    virtual void World54();  // guess
    virtual void World55();  // guess
    virtual void World56();  // guess
    virtual void World57();  // guess
    virtual int World58();  // guess
    virtual cITSProductObject* World59(int index);  // guess
    virtual void World60();  // guess
    virtual void World61();  // guess
    virtual void World62();  // guess
    virtual void World63();  // guess
    virtual void World64();  // guess
    virtual void World65();  // guess
    virtual void World66();  // guess
    virtual void World67();  // guess
    virtual void World68();  // guess
    virtual void World69();  // guess
    virtual void World70();  // guess
    virtual void World71();  // guess
    virtual void World72();  // guess
    virtual void World73();  // guess
    virtual void World74();  // guess
    virtual void World75();  // guess
    virtual void World76();  // guess
    virtual cITSProductObject* FindProduct(uint32 id);  // guess
};

class cITSProductTerrainPaint;
template <class T>
class tProductPtr {
public:
    tProductPtr() : mPtr(0) {}
    tProductPtr(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~tProductPtr() {
        if (mPtr) mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* mPtr;
};
class cITSProductTerrainPaint : public cITSProduct {};  // guess

class cITSNeighborhoodThing {  // guess
public:
    virtual void Thing00();
    virtual void Thing01();
    virtual void Thing02();
    virtual void Thing03();
    virtual void Thing04();
    virtual void Thing05();
    virtual void Thing06();
    virtual void Thing07();
    virtual void Thing08();
    virtual void Thing09();
    virtual void Thing10();
    virtual void Thing11();
    virtual void Thing12();
    virtual void Thing13();
    virtual void Thing14();
    virtual void Thing15();
    virtual void Thing16();
    virtual void Thing17();
    virtual void Thing18();
    virtual void Thing19();
    virtual void Thing20();
    virtual void Thing21();
    virtual void Thing22();
    virtual void Thing23();
    virtual void Thing24();
    virtual void Thing25();
    virtual void Thing26();
    virtual void Thing27();
    virtual void Thing28();
    virtual void Thing29();
    virtual void Thing30();
    virtual void Thing31();
    virtual void Thing32();
    virtual void Thing33();
    virtual void Thing34();
    virtual void Thing35();
    virtual cIGZUnknown* GetBinInfo();  // guess
    virtual cIGZUnknown* Thing37(uint32 id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cITSNeighborhoodThing* GetCurrent();  // guess
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual cITSProductWorld* GetProductWorld();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSCollectionItem {  // guess
public:
    virtual void Collected00();
    virtual void Collected01();
    virtual void Collected02();
    virtual void Collected03();
    virtual void Collected04();
    virtual void Collected05();
    virtual void Collected06();
    virtual void Collected07();
    virtual void Collected08();
    virtual void Collected09();
    virtual void Collected10();
    virtual void Collected11();
    virtual void Collected12();
    virtual void Collected13();
    virtual void Collected14();
    virtual void Collected15();
    virtual void Collected16();
    virtual void Collected17();
    virtual void Collected18();
    virtual void Collected19();
    virtual void Collected20();
    virtual uint32 GetID();  // guess
};

class cITSCollectionManager {  // guess
public:
    virtual void Collections00();
    virtual void Collections01();
    virtual void Collections02();
    virtual void Collections03();
    virtual void Collections04();
    virtual void Collections05();
    virtual void Collections06();
    virtual void Collections07();
    virtual void Collections08();
    virtual std::vector<cITSCollectionItem*>* GetItems(cIGZUnknown* bin);  // guess
    virtual void Collections10();
    virtual void Collections11();
    virtual void Collections12();
    virtual void Collections13();
    virtual void Collections14();
    virtual void Collections15();
    virtual void Collections16();
    virtual void Collections17();
    virtual void Collections18();
    virtual void Collections19();
    virtual void Collections20();
    virtual void Collections21();
    virtual void Collections22();
    virtual cITSProduct* FindProduct(uint32 id);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Dialogs00();
    virtual void Dialogs01();
    virtual void Dialogs02();
    virtual void Dialogs03();
    virtual void Dialogs04();
    virtual void Dialogs05();
    virtual void Dialogs06();
    virtual void Dialogs07();
    virtual void Dialogs08();
    virtual cITSCollectionManager* GetCollections();  // guess
};
cITSDialogSource* GetDialogSource();

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZUnknown* message);
};

class cSimulatorRegistration {  // guess
public:
    virtual void Attach(int flags, cIGZMessageTarget* target);  // guess
    virtual void Detach(int flags, cIGZMessageTarget* target);  // guess
    std::set<long> mSet;  // guess
};

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    ~cTerrainMessageRegistration();
    void Attach(cTSSimulator* target, int flags);
    void RemoveAll(cTSSimulator* target, int flags);
    char pad0[8];
};

class cITSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id, const cRZAllocString& name, int flags);  // guess
    virtual void Server05();
    virtual void RemoveNotification(cIGZMessageTarget2* target);  // guess
};

class cVariantBool {  // guess
public:
    cVariantBool() : mValue(false) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Message05();  // guess
    virtual void Message06();  // guess
    virtual void Message07();  // guess
    virtual void Message08();  // guess
    virtual uint32 GetData();  // guess
    virtual void Message10();  // guess
    virtual void Message11();  // guess
    virtual void Message12();  // guess
    virtual bool Message13();  // guess
    virtual void Message14();  // guess
    virtual cVariantBool* Message15();  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cITSPreferences {  // guess
public:
    virtual void Prefs00();
    virtual void Prefs01();
    virtual void Prefs02();
    virtual void Prefs03();
    virtual void Prefs04();
    virtual void Prefs05();
    virtual void Prefs06();
    virtual void Prefs07();
    virtual void Prefs08();
    virtual bool GetValue(const cRZAllocString& name, cVariantBool& value);  // guess
};

class cServiceRef {
public:
    void Release();
};
class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSMessageServer* mPtr;
};
class cCatalogPrefsRef : public cServiceRef {  // guess
public:
    cCatalogPrefsRef();
    ~cCatalogPrefsRef();
    cITSPreferences* mPtr;
};

class cTSCatalogThumbnail : public cIGZUnknown {  // guess
public:
    cTSCatalogThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Thumb03();
    virtual void Thumb04();
    virtual void Thumb05();
    virtual void Thumb06();
    virtual void Thumb07();
    virtual void Thumb08();
    virtual void Thumb09();
    virtual void Thumb10();
    virtual void Thumb11();
    virtual void Thumb12();
    virtual void Thumb13();
    virtual void Thumb14();
    virtual void Thumb15();
    virtual void Thumb16();
    virtual void Thumb17();
    virtual void Thumb18();
    virtual void Thumb19();
    virtual void Thumb20();
    virtual void Thumb21();
    virtual void Thumb22();
    virtual void Thumb23();
    virtual void Thumb24();
    virtual void Thumb25();
    virtual void Thumb26();
    virtual void SetSelected(bool selected);  // guess
    void SetProduct(cITSProduct* product, uint32 index, bool unlocked);  // guess
    void Hide();                                                        // guess
    void Refresh();                                                     // guess
    uint32 m4;
    cIGZWin* mWindow;  // guess
    char pad0c[0x2c];
    long mID;          // guess
    char pad3c[8];
};

bool IsProductUnlocked(cITSProduct* product);    // guess
bool IsProductAvailable(cITSProduct* product);   // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess
bool IsBuildAllowed();                                         // guess

// Owning pointer constructed from a new object.
template <class T>
class cAutoRef {
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// Holder whose out-parameter accessor drops the old reference.
template <class T>
class cRefHolder {
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cRefHolder<cIGZUnknown> > cThumbnailItem;

class cITSCatalogColors {  // guess
public:
    virtual void Colors00();
    virtual void Colors01();
    virtual void Colors02();
    virtual void Colors03();
    virtual void Colors04();
    virtual void Colors05();
    virtual void Colors06();
    virtual void Colors07();
    virtual void Colors08();
    virtual void Colors09();
    virtual void Colors10();
    virtual void Colors11();
    virtual void Colors12();
    virtual void Colors13();
    virtual void Colors14();
    virtual void Colors15();
    virtual void Colors16();
    virtual void Colors17();
    virtual void Colors18();
    virtual void Colors19();
    virtual void Colors20();
    virtual void Colors21();
    virtual void Colors22();
    virtual void Colors23();
    virtual void Colors24();
    virtual void Colors25();
    virtual void Colors26();
    virtual void Colors27();
    virtual void Colors28();
    virtual void Colors29();
    virtual void Colors30();
    virtual void Colors31();
    virtual void Colors32();
    virtual void Colors33();
    virtual void Colors34();
    virtual void Colors35();
    virtual void Colors36();
    virtual void Colors37();
    virtual void Colors38();
    virtual void Colors39();
    virtual void Colors40();
    virtual void Colors41();
    virtual void Colors42();
    virtual void Colors43();
    virtual void Colors44();
    virtual void Colors45();
    virtual void Colors46();
    virtual void Colors47();
    virtual void Colors48();
    virtual int GetWidth();  // guess
    virtual void Colors50();
    virtual void Colors51();
    virtual void Colors52();
    virtual void Colors53();
    virtual void Colors54();
    virtual void Colors55();
    virtual void Colors56();
    virtual void Colors57();
    virtual void Colors58();
    virtual int* GetRect();  // guess
};

class cITSCatalogView {  // guess
public:
    virtual void View00();
    virtual void View01();
    virtual void View02();
    virtual void View03();
    virtual void Close();  // guess
    virtual void View05();
    virtual void View06();
    virtual bool IsVisible();  // guess
    virtual void SetArea(int left, int right, int width);  // guess
    virtual void View09();
    virtual void SetRect(int* rect);  // guess
};

class cITSCatalogViewHolder : public cIGZUnknown {  // guess
public:
    virtual cITSCatalogView* GetView();  // guess
    virtual void Holder04();
    virtual void Holder05();
    virtual cIGZUnknown* Holder06();
};

class cITSCatalogOwner {  // guess
public:
    virtual void Owner00();
    virtual void Owner01();
    virtual void Owner02();
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void Owner18();
    virtual void Owner19();
    virtual void Owner20();
    virtual void Owner21();
    virtual void Owner22();
    virtual void Owner23();
    virtual void Owner24();
    virtual void Owner25();
    virtual void Owner26();
    virtual void Owner27();
    virtual void Owner28();
    virtual void Owner29();
    virtual void Owner30();
    virtual void Owner31();
    virtual void Owner32();
    virtual void Owner33();
    virtual void Owner34();
    virtual void Owner35();
    virtual void Owner36();
    virtual void Owner37();
    virtual void Owner38();
    virtual void Owner39();
    virtual void Owner40();
    virtual void Owner41();
    virtual void Owner42();
    virtual void Owner43();
    virtual void Owner44();
    virtual void Owner45();
    virtual void Owner46();
    virtual void Owner47();
    virtual void Owner48();
    virtual void Owner49();
    virtual void Owner50();
    virtual void Owner51();
    virtual void Owner52();
    virtual void Owner53();
    virtual void Owner54();
    virtual void Owner55();
    virtual void Owner56();
    virtual void Owner57();
    virtual void Owner58();
    virtual int* GetRect();  // guess
    virtual void Owner60();
    virtual void Owner61();
    virtual void Owner62();
    virtual void Owner63();
    virtual void Owner64();
    virtual void Owner65();
    virtual void Owner66();
    virtual void Owner67();
    virtual void Owner68();
    virtual void Owner69();
    virtual void Owner70();
    virtual void Owner71();
    virtual void Owner72();
    virtual void Owner73();
    virtual void Owner74();
    virtual void Owner75();
    virtual void Owner76();
    virtual void Owner77();
    virtual long GetPage();  // guess
    virtual void Owner79();
    virtual void Owner80();
    virtual void Owner81();
    virtual void Owner82();
    virtual void Owner83();
    virtual void Owner84();
    virtual void Hide();  // guess
    virtual bool IsShown();  // guess
    virtual void Owner87();
    virtual void Owner88();
    virtual void Owner89();
    virtual void Owner90();
    virtual void Owner91();
    virtual void Owner92();
    virtual void Owner93();
    virtual void Owner94();
    virtual void Owner95();
    virtual void Owner96();
    virtual void Owner97();
    virtual void Owner98();
    virtual void Owner99();
    virtual cIGZUnknown* GetRoot();  // guess
};

bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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
    virtual void Proc25();
    virtual void Proc26();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void Proc29();
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual void Proc31();
    virtual void Proc32();
    virtual void Proc33();
    virtual void Proc34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void Proc36();
    virtual void Proc37();
    virtual void Proc38();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);  // guess
    virtual void onResize();                                                // guess
    virtual uint32 GetSliderThumbImageID();                                 // guess
    virtual uint32 GetSliderContainerImageID();                             // guess
    virtual void SetToolMode(bool enabled);                                 // guess
    virtual void ShowPage(int page, bool refresh);                          // guess
    uint32 m4;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Grid03();  // guess
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    void SetSelection(uint32 index, bool a, bool b, bool c);  // guess
    uint32 GetSelectedIndex();                                // guess
    int GetSelectedKey();                                     // guess
    void ClearSelection();                                    // guess

    std::pair<cIGZWin*, cIGZUnknown*>* mItems;  // guess
    char pad14[8];
    int mPage;              // guess
    uint32 m20;             // guess
    uint32 mItemCount;      // guess
    char pad28[0xc];
    int mLayout[8];         // guess
    cITSCatalogOwner* mOwner;            // guess
    cITSCatalogColors* mThumbImages[2];  // guess
    cITSCatalogColors* mSliderImages[2]; // guess
    char pad68[0xec];
    cIGZWin* mWindow154;    // guess
    char pad158[8];
};

class cITSWinProcCatalog : public cIGZUnknown {
public:
    virtual void Catalog03();
    virtual void LoadObjectsByRoom(uint32 room, uint32 subSort);                // guess
    virtual void LoadObjectsByCommunity(uint32 type, uint32 subSort);           // guess
    virtual void LoadObjectsByFunction(uint32 function, uint32 subSort);        // guess
    virtual void LoadBuildObjectsByFunction(uint32 function, uint32 subSort);   // guess
    virtual void LoadObjectsFromCollection(cIGZUnknown* bin);                   // guess
    virtual bool AnyObjectsByRoom(uint32 room, uint32 subSort);                 // guess
    virtual bool AnyObjectsByFunction(uint32 function, uint32 subSort);         // guess
    virtual bool AnyBuildObjectsByFunction(uint32 function, uint32 subSort);    // guess
    virtual bool AnyObjectsByCommunity(uint32 type, uint32 subSort);            // guess
    virtual bool AnyPatternsInCategory(int category);                           // guess
    virtual void Catalog14();
    virtual void Hide();                                                        // guess
    virtual void Catalog16();
    virtual void Catalog17();
    virtual cITSProduct* Product(uint32 index);
    virtual void Catalog19();
    virtual void ClearProductList();                                            // guess
    virtual void SetSelectedProduct(cITSProduct* product);                      // guess
    virtual void Catalog22();
    virtual void SetCommunityLotMode(bool enabled);                             // guess
};

class cTSWinProcCatalog : public cTSWinProcGrid, public cITSWinProcCatalog, public cIGZMessageTarget2 {
public:
    cTSWinProcCatalog();
    virtual ~cTSWinProcCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();
    virtual uint32 GetSliderThumbImageID();
    virtual uint32 GetSliderContainerImageID();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool DoMessage(cIGZUnknown* message);
    virtual void LoadObjectsByRoom(uint32 room, uint32 subSort);
    virtual void LoadObjectsByCommunity(uint32 type, uint32 subSort);
    virtual void LoadObjectsByFunction(uint32 function, uint32 subSort);
    virtual void LoadBuildObjectsByFunction(uint32 function, uint32 subSort);
    virtual void LoadObjectsFromCollection(cIGZUnknown* bin);
    virtual bool AnyObjectsByRoom(uint32 room, uint32 subSort);
    virtual bool AnyObjectsByFunction(uint32 function, uint32 subSort);
    virtual bool AnyBuildObjectsByFunction(uint32 function, uint32 subSort);
    virtual bool AnyObjectsByCommunity(uint32 type, uint32 subSort);
    virtual bool AnyPatternsInCategory(int category);
    virtual void Hide();
    virtual cITSProduct* Product(uint32 index);
    virtual void ClearProductList();
    virtual void SetSelectedProduct(cITSProduct* product);
    virtual void SetCommunityLotMode(bool enabled);

    bool ValidForCatalog(cITSObjectDefinition* definition);
    void AddProduct(cITSProduct* product);
    void AddProductByID(uint32 id);     // guess
    void PostLoadProducts();
    void RefreshGridItems();            // guess
    void LoadAllObjects();              // guess
    void LoadPatternProducts();         // guess
    void SelectProduct(long index, bool a, bool b);
    void HideAll();              // guess
    bool OnHover();              // guess
    bool OnReorder();            // guess
    bool OnDeleteContent();      // guess

    bool mBuildMode;             // guess
    bool mKeepProducts;          // guess
    bool mAllowCustomContent;    // guess
    std::vector<tProductPtr<cITSProductTerrainPaint> > mProducts;  // guess
    cSimulatorRegistration mSimulatorMessages;                     // guess
    cTerrainMessageRegistration mTerrainMessages;                  // guess
    cRZAutoRefCount<cITSCatalogViewHolder> mView;                  // guess
    cRZAutoRefCount<cIGZUnknown> m190;                             // guess
    cRZAutoRefCount<cIGZUnknown> mBinInfo;                         // guess
    cRZAutoRefCount<cIGZUnknown> mCollection;                      // guess
};

cTSWinProcCatalog::cTSWinProcCatalog() {  // guess
}

cTSWinProcCatalog::~cTSWinProcCatalog() {}

bool cTSWinProcCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x8bd6135c:
        *out = static_cast<cITSWinProcCatalog*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcCatalog::Init(void* a, void* b) {
    mLayout[0] = 4;
    mLayout[1] = 4;
    mLayout[2] = 4;
    mLayout[3] = 4;
    mLayout[4] = 6;
    mLayout[5] = 0xc;
    mLayout[6] = 2;
    mLayout[7] = 4;
    if (cTSWinProcGrid::Init(a, b)) {
        mSimulatorMessages.Attach(0, static_cast<cIGZMessageTarget*>(this));
        cIGZMessageTarget2* target = this;
        mTerrainMessages.Attach(reinterpret_cast<cTSSimulator*>(target), 0);
        cCatalogServerRef server;
        if (server.mPtr) server.mPtr->AddNotification(target, 0xe010cbe, "allowCustomContent", 0);
        if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetCurrent())
            mBinInfo = GetNeighborhoodSystem()->GetCurrent()->GetBinInfo();
        cCatalogPrefsRef preferences;
        if (preferences.mPtr) {
            cVariantBool value;
            if (preferences.mPtr->GetValue("allowCustomContent", value)) mAllowCustomContent = value.mValue;
        }
        return true;
    }
    return false;
}

bool cTSWinProcCatalog::Shutdown(void* a, void* b) {
    mSimulatorMessages.Detach(0, static_cast<cIGZMessageTarget*>(this));
    cIGZMessageTarget2* target = this;
    mTerrainMessages.RemoveAll(reinterpret_cast<cTSSimulator*>(target), 0);
    cCatalogServerRef server;
    if (server.mPtr) server.mPtr->RemoveNotification(target);
    if (mView) {
        mView->GetView()->Close();
        mView = 0;
    }
    m190 = 0;
    mBinInfo = 0;
    mCollection = 0;
    mProducts.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mProducts.size()) {
        cRZAutoRefCount<cTSCatalogThumbnail> thumbnail;
        if (item.second->QueryInterface(0xbd78a90, (void**)thumbnail.AsPPObj())) {
            cITSProduct* product = (cITSProduct*)(cITSProductTerrainPaint*)mProducts[index];
            bool unlocked = mBuildMode ? IsProductUnlocked(product) : IsProductAvailable(product);
            thumbnail->SetProduct(product, index, unlocked);
            thumbnail->SetSelected(index == GetSelectedIndex());
            return true;
        }
    }
    return false;
}

bool cTSWinProcCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cTSCatalogThumbnail> thumbnail(new cTSCatalogThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> window;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)window.AsPPObj()) &&
            LoadWindow(0x49063002, (int)parent, window, 0, 1)) {
            item.first = thumbnail->mWindow;
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcCatalog::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->Hide();
    if (item.second) {
        cRZAutoRefCount<cTSCatalogThumbnail> thumbnail;
        if (item.second->QueryInterface(0xbd78a90, (void**)thumbnail.AsPPObj())) thumbnail->Hide();
    }
}

bool cTSWinProcCatalog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.type) {
    case 0x8003:
        return OnHover();
    case 0x3001:
        return OnReorder();
    case 0xa:
        return OnDeleteContent();
    default:
        return cTSWinProcGrid::DoWinProcMessage(window, message);
    }
}

bool cTSWinProcCatalog::onThumbnailClicked(cIGZWin* window, cGZMessage& message) {
    cTSWinProcGrid::onThumbnailClicked(window, message);
    SelectProduct(message.data, message.data2 == 0, true);
    return false;
}

void cTSWinProcCatalog::onResize() {
    if (mView && mView->GetView()->IsVisible()) {
        cITSCatalogOwner* owner = mOwner;
        cITSCatalogView* view = mView->GetView();
        view->SetRect(owner->GetRect());
        if (mSliderImages[mPage] && mThumbImages[mPage]) {
            int left = mThumbImages[mPage]->GetRect()[0];
            int width = mThumbImages[mPage]->GetWidth();
            int right = mSliderImages[mPage]->GetRect()[3];
            mView->GetView()->SetArea(left, right, width);
        }
    }
    if (mOwner && mOwner->GetRoot()) PlayCatalogSound((int)mOwner->GetRoot(), 3, 0x8c73179e, 0, 0);
}

uint32 cTSWinProcCatalog::GetSliderThumbImageID() {
    return 0xa9200330;
}

uint32 cTSWinProcCatalog::GetSliderContainerImageID() {
    return 0xa9200335;
}

bool cTSWinProcCatalog::DoMessage(cGZMessage& message) {
    if (message.m0 != 0x5ab4fe71) return false;
    if ((GetSimulatorMode()->GetMode() == 4 || GetSimulatorMode()->GetMode() == 3) && mOwner && mOwner->IsShown()) {
        for (uint32 i = 0; i < mItemCount; i++) {
            if (mItems[i].second) {
                cRZAutoRefCount<cTSCatalogThumbnail> thumbnail;
                if (mItems[i].second->QueryInterface(0xbd78a90, (void**)thumbnail.AsPPObj())) thumbnail->Refresh();
            }
        }
    }
    return true;
}

void cTSWinProcCatalog::LoadObjectsFromCollection(cIGZUnknown* bin) {
    mCollection = bin;
    mProducts.clear();
    cITSDialogSource* dialogs = GetDialogSource();
    if (!dialogs) return;
    cITSCollectionManager* manager = dialogs->GetCollections();
    if (manager) {
        std::vector<cITSCollectionItem*>* items = manager->GetItems(bin);
        if (items) {
            for (std::vector<cITSCollectionItem*>::iterator it = items->begin(), end = items->end(); it != end; ++it) {
                cITSCollectionItem* item = *it;
                if (item) {
                    cITSProduct* product = dialogs->GetCollections()->FindProduct(item->GetID());
                    if (product) AddProduct(product);
                }
            }
        }
        PostLoadProducts();
    }
}

bool cTSWinProcCatalog::AnyObjectsByRoom(uint32 room, uint32 subSort) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    bool unlockAll = IsBuildAllowed();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                uint32 function = definition->GetValue(0x27);
                uint32 build = definition->GetValue(0x64);
                bool buildable = mBuildMode && build;
                if (!function && !buildable) continue;
                if (mBuildMode && !unlockAll && !buildable) continue;
                if (!(definition->GetValue(0x28) & room)) continue;
                if (!ValidForCatalog(definition)) continue;
                if (subSort && !(definition->GetValue(0x5e) & subSort)) continue;
                return true;
            }
        }
    }
    return false;
}

bool cTSWinProcCatalog::AnyObjectsByFunction(uint32 function, uint32 subSort) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                if (!(definition->GetValue(0x27) & function)) continue;
                if (!ValidForCatalog(definition)) continue;
                if (subSort && !(definition->GetValue(0x28) & subSort)) continue;
                return true;
            }
        }
    }
    return false;
}

bool cTSWinProcCatalog::AnyBuildObjectsByFunction(uint32 function, uint32 subSort) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                if (!(definition->GetValue(0x64) & function)) continue;
                if (!ValidForCatalog(definition)) continue;
                if (subSort && !(definition->GetValue(0x28) & subSort)) continue;
                return true;
            }
        }
    }
    return false;
}

bool cTSWinProcCatalog::AnyObjectsByCommunity(uint32 type, uint32 subSort) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                if (!(definition->GetValue(0x45) & type)) continue;
                if (subSort && !(definition->GetValue(0x4a) & subSort)) continue;
                return true;
            }
        }
    }
    return false;
}

void cTSWinProcCatalog::Hide() {
    HideAll();
    if (mOwner) mOwner->Hide();
}

cITSProduct* cTSWinProcCatalog::Product(uint32 index) {
    if (index >= mProducts.size()) return 0;
    return (cITSProduct*)(cITSProductTerrainPaint*)mProducts[index];
}

void cTSWinProcCatalog::ClearProductList() {
    mCollection = 0;
    mProducts.clear();
    PostLoadProducts();
}

void cTSWinProcCatalog::HideAll() {  // guess
    if (mView) mView->GetView()->View05();
}

void cTSWinProcCatalog::AddProduct(cITSProduct* product) {
    if (!product) return;
    if (!product->Product23()) return;
    if (product->Product27()) return;
    if (product->Product29()) {
        if (!mAllowCustomContent) return;
        mProducts.push_back((cITSProductTerrainPaint*)product);
    } else {
        mProducts.push_back((cITSProductTerrainPaint*)product);
    }
}

void cTSWinProcCatalog::AddProductByID(uint32 id) {  // guess
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!system) return;
    cITSProductWorld* world = system->GetProductWorld();
    if (!world) return;
    cITSProductObject* product = world->FindProduct(id);
    if (!product) return;
    AddProduct(product);
}

bool cTSWinProcCatalog::AnyPatternsInCategory(int category) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    const char* name;
    switch (category) {
    case 0x1c: name = "brick"; break;
    case 0x1d: name = "masonry"; break;
    case 0x1e: name = "siding"; break;
    case 0x1f: name = "poured"; break;
    case 0x20: name = "paint"; break;
    case 0x21: name = "wallpaper"; break;
    case 0x22: name = "tile"; break;
    case 0x23: name = "paneling"; break;
    case 0x24: name = "other"; break;
    default: return false;
    }
    if (!system) return false;
    cITSProductWorld* world = system->GetProductWorld();
    if (!world) return false;
    int count = world->GetPatternCount(0);
    for (int i = 0; i < count; i++) {
        cITSProductObject* pattern = world->GetPattern(0, i);
        if (!strcmp(name, pattern->GetCategory()) || !strcmp(name, "all")) return true;
    }
    return false;
}

// Not matching yet
void cTSWinProcCatalog::LoadObjectsByRoom(uint32 room, uint32 subSort) {
    mCollection = 0;
    mProducts.clear();
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    bool unlockAll = IsBuildAllowed();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                uint32 function = definition->GetValue(0x27);
                uint32 build = definition->GetValue(0x64);
                bool buildable = mBuildMode && build;
                if (!function && !buildable) continue;
                if (mBuildMode && !unlockAll && !buildable) continue;
                if (!(definition->GetValue(0x28) & room)) continue;
                if (!ValidForCatalog(definition)) continue;
                if (subSort && !(definition->GetValue(0x5e) & subSort)) continue;
                AddProduct(product);
            }
        }
    }
    PostLoadProducts();
}

// Not matching yet
void cTSWinProcCatalog::LoadObjectsByCommunity(uint32 type, uint32 subSort) {
    mCollection = 0;
    if (!mKeepProducts) mProducts.clear();
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                if (!ValidForCatalog(definition)) continue;
                if (!(definition->GetValue(0x45) & type)) continue;
                if (subSort && !(definition->GetValue(0x4a) & subSort)) continue;
                AddProduct(product);
            }
        }
    }
    PostLoadProducts();
}

// Not matching yet
void cTSWinProcCatalog::LoadObjectsByFunction(uint32 function, uint32 subSort) {
    mCollection = 0;
    mProducts.clear();
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                if (!(definition->GetValue(0x27) & function)) continue;
                if (!ValidForCatalog(definition)) continue;
                if (subSort && !(definition->GetValue(0x28) & subSort)) continue;
                AddProduct(product);
            }
        }
    }
    PostLoadProducts();
}

// Not matching yet
void cTSWinProcCatalog::LoadBuildObjectsByFunction(uint32 function, uint32 subSort) {
    mCollection = 0;
    mProducts.clear();
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->GetProductCount();
            for (int i = 0; i < count; i++) {
                cITSProductObject* product = world->GetProduct(i);
                if (!product) continue;
                cITSObjectSource* source = product->GetSource();
                if (!source) continue;
                cITSObjectDefinition* definition = source->GetDefinition();
                if (!definition) continue;
                if (!(definition->GetValue(0x64) & function)) continue;
                if (!ValidForCatalog(definition)) continue;
                if (subSort && !(definition->GetValue(0x28) & subSort)) continue;
                AddProduct(product);
            }
        }
    }
    PostLoadProducts();
}

void cTSWinProcCatalog::LoadAllObjects() {  // guess
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->World58();
            for (int i = 0; i < count; i++) {
                cAutoRef<cITSProductObject> product(world->World59(i));
                AddProduct(product);
            }
        }
    }
    PostLoadProducts();
}

void cTSWinProcCatalog::LoadPatternProducts() {  // guess
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSProductWorld* world = system->GetProductWorld();
        if (world) {
            int count = world->World36();
            for (int i = 0; i < count; i++) {
                cAutoRef<cITSProductObject> product(world->World37(i));
                if (product->Object12() == 3) AddProduct(product);
            }
        }
    }
    PostLoadProducts();
}

void cTSWinProcCatalog::PostLoadProducts() {
    if (mKeepProducts) return;
    m20 = 0;
    ClearSelection();
    RefreshGridItems();
    if (mWindow154) {
        mWindow154->Hide();
        if (mProducts.empty() && mCollection) {
            cIGZWin* window = mWindow154;
            window->Win89(cTSResourceString(0xaa, 0xc, 0x7fa7dc7c, 0x2026960b));
            mWindow154->Win84(1);
        }
    }
    HideAll();
    Grid03();
}

bool cTSWinProcCatalog::DoMessage(cIGZUnknown* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
        switch (static_cast<cIGZMessage2*>(message)->GetType()) {
        case 0xb3:
            if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetCurrent())
                m190 = GetNeighborhoodSystem()->GetCurrent()->Thing37(standard->GetData());
            return true;
        case 0xe010cbe:
            if (standard->Message13()) {
                cVariantBool* value = standard->Message15();
                if (value) mAllowCustomContent = value->mValue;
            }
            return true;
        case 0x8ca29b6b:
            if (CheckOwnerTree(mOwner)) {
                if (standard->GetData() == (uint32)-1)
                    Proc36();
                else
                    Proc37();
            }
            return true;
        }
    }
    return false;
}

// Not matching yet.
void cTSWinProcCatalog::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) {
        cIGZWin* window = item.first;
        window->SetID(mOwner ? (mOwner->GetPage() << 8) + 1 + id : id);
    }
    if (item.second) {
        cRZAutoRefCount<cTSCatalogThumbnail> thumbnail;
        if (item.second->QueryInterface(0xbd78a90, (void**)thumbnail.AsPPObj()))
            thumbnail->mID = id;
    }
}

// Not matching yet
void cTSWinProcCatalog::SetSelectedProduct(cITSProduct* product) {
    if (product) {
        uint32 i;
        for (i = 0; i < mProducts.size(); i++) {
            if ((cITSProduct*)(cITSProductTerrainPaint*)mProducts[i] == product) break;
        }
        if (i < mProducts.size()) SetSelection(i, true, false, true);
    }
}

void cTSWinProcCatalog::SetCommunityLotMode(bool enabled) {
    SetToolMode(enabled);
    if (!enabled) ShowPage(0, true);
}
