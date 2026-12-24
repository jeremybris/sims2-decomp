#include "IGZUnknown.h"

extern int gPersonSpecialMode;            // guess
extern unsigned char gPersonDebugFlags;   // guess
extern const float kCreditScale;          // guess

bool IsCareerKnown(uint32 id);     // guess
bool IsCareerExcluded(uint32 id);  // guess

// Local owning pointer; the out-parameter accessor drops the old reference first.
template <class T>
class cTSOutRef {
public:
    cTSOutRef() : mPtr(0) {}
    ~cTSOutRef() {
        if (mPtr) mPtr->Release();
    }
    T** AsOut() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* mPtr;
};

struct cTSShortRef {  // guess
    cTSShortRef() {}
    short* mValue;
};

class cTSMemoryItem : public cIGZUnknown {
public:
    virtual void Item003();
    virtual void Item004();
    virtual void Item005();
    virtual uint32 GetType();  // guess
    virtual void Item007();
    virtual void Item008();
    virtual void Item009();
    virtual void Item010();
    virtual void Item011();
    virtual void Item012();
    virtual void Item013();
    virtual void Item014();
    virtual void Item015();
    virtual void Item016();
    virtual void Item017();
    virtual short GetCount();  // guess
    virtual void Item019();
    virtual void Item020();
    virtual void Item021();
    virtual void Item022();
    virtual void Item023();
    virtual cTSShortRef GetSubject(int index);  // guess
};

struct cTSMemoryIterator {  // guess
    cTSMemoryIterator() {}
    cTSMemoryItem** mItem;
};

class cTSNeighborRecord : public cIGZUnknown {
public:
    virtual void Neighbor003();
    virtual void Neighbor004();
    virtual void Neighbor005();
    virtual void Neighbor006();
    virtual void Neighbor007();
    virtual void Neighbor008();
    virtual void Neighbor009();
    virtual void Neighbor010();
    virtual void Neighbor011();
    virtual void Neighbor012();
    virtual void Neighbor013();
    virtual void Neighbor014();
    virtual void Neighbor015();
    virtual void Neighbor016();
    virtual void Neighbor017();
    virtual void Neighbor018();
    virtual void Neighbor019();
    virtual void Neighbor020();
    virtual void Neighbor021();
    virtual void Neighbor022();
    virtual void Neighbor023();
    virtual void Neighbor024();
    virtual void Neighbor025();
    virtual void Neighbor026();
    virtual void Neighbor027();
    virtual cTSMemoryIterator Begin();  // guess
    virtual cTSMemoryIterator End();    // guess
};

class cTSJobData : public cIGZUnknown {
public:
    virtual void Job003();
    virtual void Job004();
    virtual void Job005();
    virtual void Job006();
    virtual void Job007();
    virtual void Job008();
    virtual void Job009();
    virtual void Job010();
    virtual short GetValue(int level);  // guess
};

class cTSJobProvider : public cIGZUnknown {
public:
    virtual void Provider003();
    virtual void Provider004();
    virtual void Provider005();
    virtual void Provider006();
    virtual void Provider007();
    virtual void Provider008();
    virtual void Provider009();
    virtual void Provider010();
    virtual void Provider011();
    virtual void Provider012();
    virtual void Provider013();
    virtual void Provider014();
    virtual void Provider015();
    virtual void Provider016();
    virtual void Provider017();
    virtual void Provider018();
    virtual void Provider019();
    virtual void Provider020();
    virtual void Provider021();
    virtual void Provider022();
    virtual void Provider023();
    virtual void Provider024();
    virtual void Provider025();
    virtual void Provider026();
    virtual void Provider027();
    virtual void Provider028();
    virtual bool Find(int key, uint32 iid, cTSJobData** out);  // guess
};

class cTSPersonObject : public cIGZUnknown {
public:
    virtual void Object003();
    virtual void Object004();
    virtual void Object005();
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual void Object013();
    virtual void Object014();
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual void Object018();
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual void Object025();
    virtual void Object026();
    virtual void Object027();
    virtual void Object028();
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual void Object033();
    virtual void Object034();
    virtual void Object035();
    virtual void Object036();
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual void Object047();
    virtual void Object048();
    virtual int Method049(int value);  // guess
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual void Object053();
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual int Method61();                  // guess
    virtual void Object062();
    virtual void Object063();
    virtual void Object064();
    virtual void Object065();
    virtual void Object066();
    virtual void Object067();
    virtual void Object068();
    virtual void Object069();
    virtual void Object070();
    virtual void Object071();
    virtual void Object072();
    virtual void Object073();
    virtual void Object074();
    virtual void Object075();
    virtual void Object076();
    virtual void Object077();
    virtual void Object078();
    virtual void Object079();
    virtual void Object080();
    virtual void Object081();
    virtual void Object082();
    virtual void Object083();
    virtual void Object084();
    virtual void Object085();
    virtual void Object086();
    virtual void Object087();
    virtual void Object088();
    virtual cTSJobProvider* GetProvider();  // guess
};

class cTSNeighborTable : public cIGZUnknown {
public:
    virtual void Table003();
    virtual void Table004();
    virtual void Table005();
    virtual void Table006();
    virtual void Table007();
    virtual void Table008();
    virtual void Table009();
    virtual void Table010();
    virtual void Table011();
    virtual void Table012();
    virtual void Table013();
    virtual void Table014();
    virtual void Table015();
    virtual void Table016();
    virtual void Table017();
    virtual void Table018();
    virtual void Table019();
    virtual void Table020();
    virtual void Table021();
    virtual void Table022();
    virtual void Table023();
    virtual void Table024();
    virtual void Table025();
    virtual void Table026();
    virtual void Table027();
    virtual void Table028();
    virtual void Table029();
    virtual void Table030();
    virtual void Table031();
    virtual void Table032();
    virtual void Table033();
    virtual void Table034();
    virtual void Table035();
    virtual void Table036();
    virtual void Table037();
    virtual void Table038();
    virtual cTSNeighborRecord* Find(int id);  // guess
};

class cTSObjectCatalog : public cIGZUnknown {
public:
    virtual void Catalog003();
    virtual void Catalog004();
    virtual void Catalog005();
    virtual void Catalog006();
    virtual void Catalog007();
    virtual void Catalog008();
    virtual void Catalog009();
    virtual void Catalog010();
    virtual void Catalog011();
    virtual void Catalog012();
    virtual void Catalog013();
    virtual void Catalog014();
    virtual void Catalog015();
    virtual void Catalog016();
    virtual void Catalog017();
    virtual void Catalog018();
    virtual void Catalog019();
    virtual void Catalog020();
    virtual void Catalog021();
    virtual void Catalog022();
    virtual void Catalog023();
    virtual void Catalog024();
    virtual void Catalog025();
    virtual void Catalog026();
    virtual void Catalog027();
    virtual void Catalog028();
    virtual void Catalog029();
    virtual void Catalog030();
    virtual void Catalog031();
    virtual void Catalog032();
    virtual void Catalog033();
    virtual void Catalog034();
    virtual void Catalog035();
    virtual void Catalog036();
    virtual void Catalog037();
    virtual void Catalog038();
    virtual void Catalog039();
    virtual void Catalog040();
    virtual void Catalog041();
    virtual cTSPersonObject* Find(int guid);  // guess
};

class cTSPersonContext : public cIGZUnknown {
public:
    virtual void Context003();
    virtual void Context004();
    virtual void Context005();
    virtual cTSNeighborTable* GetNeighbors();  // guess
    virtual void Context007();
    virtual void Context008();
    virtual void Context009();
    virtual void Context010();
    virtual void Context011();
    virtual void Context012();
    virtual void Context013();
    virtual void Context014();
    virtual void Context015();
    virtual void Context016();
    virtual void Context017();
    virtual void Context018();
    virtual void Context019();
    virtual void Context020();
    virtual void Context021();
    virtual void Context022();
    virtual void Context023();
    virtual void Context024();
    virtual void Context025();
    virtual cTSObjectCatalog* GetCatalog();    // guess
};

class cTSBitSet : public cIGZUnknown {
public:
    virtual uint32 Test(int bit);  // guess
};

class cTSInventoryList : public cIGZUnknown {
public:
    virtual void List003();
    virtual void List004();
    virtual uint32 Count(int id);              // guess
    virtual void List006();
    virtual void List007();
    virtual void List008();
    virtual uint32 GetValue(int id, int index);  // guess
};

class cTSSubjectPerson : public cIGZUnknown {
public:
    virtual void Holder003();
    virtual void Holder004();
    virtual void Holder005();
    virtual void Holder006();
    virtual void Holder007();
    virtual void Holder008();
    virtual void Holder009();
    virtual void Holder010();
    virtual void Holder011();
    virtual void Holder012();
    virtual void Holder013();
    virtual void Holder014();
    virtual void Holder015();
    virtual void Holder016();
    virtual void Holder017();
    virtual void Holder018();
    virtual void Holder019();
    virtual void Holder020();
    virtual void Holder021();
    virtual void Holder022();
    virtual void Holder023();
    virtual void Holder024();
    virtual void Holder025();
    virtual void Holder026();
    virtual void Holder027();
    virtual void Holder028();
    virtual void Holder029();
    virtual void Holder030();
    virtual void Holder031();
    virtual void Holder032();
    virtual void Holder033();
    virtual void Holder034();
    virtual void Holder035();
    virtual void Holder036();
    virtual void Holder037();
    virtual void Holder038();
    virtual void Holder039();
    virtual void Holder040();
    virtual void Holder041();
    virtual void Holder042();
    virtual void Holder043();
    virtual void Holder044();
    virtual void Holder045();
    virtual void Holder046();
    virtual void Holder047();
    virtual void Holder048();
    virtual void Holder049();
    virtual void Holder050();
    virtual void Holder051();
    virtual void Holder052();
    virtual void Holder053();
    virtual void Holder054();
    virtual void Holder055();
    virtual void Holder056();
    virtual void Holder057();
    virtual void Holder058();
    virtual void Holder059();
    virtual void Holder060();
    virtual void Holder061();
    virtual void Holder062();
    virtual void Holder063();
    virtual cTSBitSet* GetBits();         // guess
    virtual void Holder065();
    virtual void Holder066();
    virtual void Holder067();
    virtual void Holder068();
    virtual void Holder069();
    virtual void Holder070();
    virtual void Holder071();
    virtual void Holder072();
    virtual void Holder073();
    virtual void Holder074();
    virtual void Holder075();
    virtual void Holder076();
    virtual void Holder077();
    virtual void Holder078();
    virtual void Holder079();
    virtual void Holder080();
    virtual void Holder081();
    virtual void Holder082();
    virtual void Holder083();
    virtual void Holder084();
    virtual void Holder085();
    virtual void Holder086();
    virtual void Holder087();
    virtual void Holder088();
    virtual void Holder089();
    virtual void Holder090();
    virtual void Holder091();
    virtual void Holder092();
    virtual void Holder093();
    virtual void Holder094();
    virtual void Holder095();
    virtual void Holder096();
    virtual void Holder097();
    virtual void Holder098();
    virtual void Holder099();
    virtual void Holder100();
    virtual void Holder101();
    virtual void Holder102();
    virtual void Holder103();
    virtual void Holder104();
    virtual void Holder105();
    virtual void Holder106();
    virtual void Holder107();
    virtual void Holder108();
    virtual cTSInventoryList* GetList();  // guess
};

class cTSSubject : public cIGZUnknown {
public:
    virtual void Subject003();
    virtual void Subject004();
    virtual void Subject005();
    virtual void Subject006();
    virtual void Subject007();
    virtual void Subject008();
    virtual void Subject009();
    virtual void Subject010();
    virtual void Subject011();
    virtual void Subject012();
    virtual void Subject013();
    virtual void Subject014();
    virtual void Subject015();
    virtual void Subject016();
    virtual void Subject017();
    virtual void Subject018();
    virtual void Subject019();
    virtual void Subject020();
    virtual void Subject021();
    virtual void Subject022();
    virtual void Subject023();
    virtual void Subject024();
    virtual void Subject025();
    virtual void Subject026();
    virtual void Subject027();
    virtual void Subject028();
    virtual void Subject029();
    virtual void Subject030();
    virtual void Subject031();
    virtual void Subject032();
    virtual void Subject033();
    virtual void Subject034();
    virtual void Subject035();
    virtual void Subject036();
    virtual void Subject037();
    virtual void Subject038();
    virtual void Subject039();
    virtual void Subject040();
    virtual void Subject041();
    virtual void Subject042();
    virtual void Subject043();
    virtual void Subject044();
    virtual void Subject045();
    virtual void Subject046();
    virtual void Subject047();
    virtual void Subject048();
    virtual void Subject049();
    virtual void Subject050();
    virtual void Subject051();
    virtual void Subject052();
    virtual void Subject053();
    virtual void Subject054();
    virtual void Subject055();
    virtual void Subject056();
    virtual void Subject057();
    virtual void Subject058();
    virtual void Subject059();
    virtual void Subject060();
    virtual void Subject061();
    virtual void Subject062();
    virtual void Subject063();
    virtual void Subject064();
    virtual void Subject065();
    virtual void Subject066();
    virtual void Subject067();
    virtual void Subject068();
    virtual void Subject069();
    virtual void Subject070();
    virtual void Subject071();
    virtual void Subject072();
    virtual void Subject073();
    virtual void Subject074();
    virtual void Subject075();
    virtual void Subject076();
    virtual void Subject077();
    virtual void Subject078();
    virtual void Subject079();
    virtual void Subject080();
    virtual void Subject081();
    virtual void Subject082();
    virtual void Subject083();
    virtual void Subject084();
    virtual void Subject085();
    virtual void Subject086();
    virtual void Subject087();
    virtual void Subject088();
    virtual void Subject089();
    virtual void Subject090();
    virtual void Subject091();
    virtual void Subject092();
    virtual void Subject093();
    virtual void Subject094();
    virtual cTSSubjectPerson* GetPerson();  // guess
};

// Primary base of cTSPerson (size 0x2f0).
class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSObject : public cIGZSerializable {
public:
    virtual void Object006();
    virtual void Object007();
    virtual void Object008();
    virtual void Object009();
    virtual void Object010();
    virtual void Object011();
    virtual void Object012();
    virtual void Object013();
    virtual void Object014();
    virtual void Object015();
    virtual void Object016();
    virtual void Object017();
    virtual void Object018();
    virtual void Object019();
    virtual void Object020();
    virtual void Object021();
    virtual void Object022();
    virtual void Object023();
    virtual void Object024();
    virtual unsigned char Method25(int value);  // guess
    virtual void Object026();
    virtual void Object027();
    virtual void Object028();
    virtual void Object029();
    virtual void Object030();
    virtual void Object031();
    virtual void Object032();
    virtual void Object033();
    virtual void Object034();
    virtual void Object035();
    virtual void Object036();
    virtual void Object037();
    virtual void Object038();
    virtual void Object039();
    virtual void Object040();
    virtual void Object041();
    virtual void Object042();
    virtual void Object043();
    virtual void Object044();
    virtual void Object045();
    virtual void Object046();
    virtual void Object047();
    virtual void Object048();
    virtual void Object049();
    virtual void Object050();
    virtual void Object051();
    virtual void Object052();
    virtual void Object053();
    virtual void Object054();
    virtual void Object055();
    virtual void Object056();
    virtual void Object057();
    virtual void Object058();
    virtual void Object059();
    virtual void Object060();
    virtual void Object061();
    virtual void Object062();
    virtual void Object063();
    virtual void Object064();
    virtual void Object065();
    virtual void Object066();
    virtual void Object067();
    virtual void Object068();
    virtual void Object069();
    virtual void Object070();
    virtual void Object071();
    virtual void Object072();
    virtual void Object073();
    virtual void Object074();
    virtual void Object075();
    virtual void Object076();
    virtual void Object077();
    virtual void Object078();
    virtual void Object079();
    virtual void Object080();
    virtual void Object081();
    virtual void Object082();
    virtual void Object083();
    virtual void Object084();
    virtual void Object085();
    virtual void Object086();
    virtual void Object087();
    virtual void Object088();
    virtual void Object089();
    virtual void Object090();
    virtual void Object091();
    virtual void Object092();
    virtual void Object093();
    virtual void Object094();
    virtual void Object095();
    virtual void Object096();
    virtual void Object097();
    virtual void Object098();
    virtual void Object099();
    virtual void Object100();
    virtual void Object101();
    virtual void Object102();
    virtual void Object103();
    virtual void Object104();
    virtual void Object105();
    virtual void Object106();
    virtual void Object107();
    virtual void Object108();
    virtual void Object109();
    virtual void Object110();
    virtual void Object111();
    virtual void Object112();
    virtual void Object113();
    virtual void Object114();
    virtual void Object115();
    virtual void Object116();
    virtual void Object117();
    virtual void Object118();
    virtual void Object119();
    virtual void Object120();
    virtual void Object121();
    virtual void Object122();
    virtual void Object123();
    virtual void Object124();
    virtual void Object125();
    virtual void Object126();
    virtual void Object127();
    virtual void Object128();
    virtual void Object129();
    virtual void Object130();
    virtual void Object131();
    virtual void Object132();
    virtual void Object133();
    virtual void Object134();
    virtual void Object135();
    virtual void Object136();
    virtual void Object137();
    virtual void Object138();
    virtual void Object139();
    virtual void Object140();
    virtual void Object141();
    virtual void Object142();
    virtual void Object143();
    virtual void Object144();
    virtual void Object145();
    virtual void Object146();
    virtual void Object147();
    virtual void Object148();
    virtual void Object149();
    virtual void Object150();
    virtual void Object151();
    virtual void Object152();
    virtual void Object153();
    virtual void Object154();
    virtual void Object155();
    virtual void Object156();
    virtual void Object157();
    virtual void Object158();
    virtual void Object159();
    virtual void Object160();
    virtual void Object161();
    virtual void Object162();
    virtual void Object163();
    virtual void Object164();
    virtual void Object165();
    virtual void Object166();
    virtual void Object167();
    virtual void Object168();
    virtual void Object169();
    virtual void Object170();
    virtual void Object171();
    virtual void Object172();
    virtual void Object173();
    virtual void Object174();
    virtual void Object175();
    virtual void Object176();
    virtual void Object177();
    virtual void Object178();
    virtual void Object179();
    virtual void Object180();
    virtual void Object181();
    virtual void Object182();
    virtual void Object183();
    virtual void Object184();
    virtual void Object185();
    virtual void Object186();
    virtual void Object187();
    virtual bool Method188();                   // guess
};

class cITSTreeSim : public cIGZUnknown {
public:
    virtual void TreeUnknown03();
    virtual void TreeUnknown04();
    virtual void TreeUnknown05();
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual void TreeUnknown12();
    virtual void TreeUnknown13();
    virtual void TreeUnknown14();
    virtual void TreeUnknown15();
    virtual void TreeUnknown16();
    virtual void TreeUnknown17();
    virtual void TreeUnknown18();
    virtual void TreeUnknown19();
    virtual void TreeUnknown20();
    virtual void TreeUnknown21();
    virtual void TreeUnknown22();
    virtual void TreeUnknown23();
    virtual void TreeUnknown24();
    virtual void TreeUnknown25();
    virtual void TreeUnknown26();
    virtual void TreeUnknown27();
    virtual void TreeUnknown28();
    virtual void TreeUnknown29();
    virtual void TreeUnknown30();
    virtual void TreeUnknown31();
    virtual void TreeUnknown32();
    virtual void TreeUnknown33();
    virtual void TreeUnknown34();
    virtual void TreeUnknown35();
    virtual void TreeUnknown36();
    virtual void TreeUnknown37();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown010[0x30];
    cTSPersonContext* mContext;  // guess
    char mUnknown044[0x30];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void Unknown06();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void EdithUnknown06();
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual void EdithUnknown09();
    virtual void EdithUnknown10();
    virtual void EdithUnknown11();
    virtual void EdithUnknown12();
    virtual void EdithUnknown13();
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown078[0x278];
};

// Interface of cTSPerson at offset 752.
class cITSPerson : public cIGZSerializable {
public:
    virtual void Person006();
    virtual uint32 Slot007();
    virtual void Person008();
    virtual void Person009();
    virtual short GetPersonData(int index, bool flag);
    virtual void SetPersonData(int index, short value, bool flag);
    virtual void Person012();
    virtual float GetMotive(int motive);
    virtual void Person014();
    virtual void Person015();
    virtual void Person016();
    virtual void Person017();
    virtual void Person018();
    virtual int GetRawAgeFlag();
    virtual int Method20();
    virtual void Person021();
    virtual void Person022();
    virtual void Person023();
    virtual void Person024();
    virtual void Person025();
    virtual void Person026();
    virtual short Method27(cTSNeighborRecord* neighbor);
    virtual void Person028();
    virtual bool Method29();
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
    virtual bool Method40();
    virtual bool Method41();
    virtual bool Method42();
    virtual bool Method43();
    virtual bool Method44();
    virtual bool Method45();
    virtual bool IsAnimal();  // guess
    virtual bool Method47();
    virtual bool Method48();
    virtual bool Method49();
    virtual short Method50();
    virtual bool Method51();
    virtual int Method52();
    virtual bool Method53();
    virtual bool Method54();
    virtual bool Method55();
    virtual bool Method56();
    virtual short GetNeighborID();
    virtual void SetNeighborID(short id);
    virtual void Method59(int value);
    virtual int Method60();
    virtual int Method61();
    virtual short Method62(int key);
    virtual void Person063();
    virtual void Person064();
    virtual short Method65p();
    virtual short Method66();
    virtual short Method67();
    virtual cTSPersonObject* Method68();
    virtual void Person069();
    virtual void Person070();
    virtual void Method71(int value);
    virtual short Method72();
    virtual short Method73();
    virtual short Method74();
    virtual short Method75();
    virtual short Method76();
    virtual short Method77();
    virtual void Person078();
    virtual float Method79(cTSSubject* subject);
    virtual int Method80();
    virtual void Person081();
    virtual short Method82();
    virtual short Method83();
};

class cTSPerson : public cTSObject, public cITSPerson {
public:
    virtual short GetPersonData(int index, bool flag);
    virtual void SetPersonData(int index, short value, bool flag);
    virtual float GetMotive(int motive);
    virtual int GetRawAgeFlag();
    virtual int Method20();
    virtual short Method27(cTSNeighborRecord* neighbor);
    virtual bool Method29();
    virtual bool Method40();
    virtual bool Method41();
    virtual bool Method42();
    virtual bool Method43();
    virtual bool Method44();
    virtual bool Method45();
    virtual bool IsAnimal();
    virtual bool Method47();
    virtual bool Method48();
    virtual bool Method49();
    virtual short Method50();
    virtual bool Method51();
    virtual int Method52();
    virtual bool Method53();
    virtual bool Method54();
    virtual bool Method55();
    virtual bool Method56();
    virtual short GetNeighborID();
    virtual void SetNeighborID(short id);
    virtual void Method59(int value);
    virtual int Method60();
    virtual int Method61();
    virtual short Method62(int key);
    virtual short Method65p();
    virtual short Method66();
    virtual short Method67();
    virtual cTSPersonObject* Method68();
    virtual void Method71(int value);
    virtual short Method72();
    virtual short Method73();
    virtual short Method74();
    virtual short Method75();
    virtual short Method76();
    virtual short Method77();
    virtual float Method79(cTSSubject* subject);
    virtual int Method80();
    virtual short Method82();
    virtual short Method83();

    int Method1000(int id);             // guess
    short Method101a(int id);           // guess
    void Method22ab0(cTSNeighborRecord* neighbor);              // guess
    void Method22c80(cTSNeighborRecord* neighbor, int value);   // guess
    void Method224d0(cTSNeighborRecord* neighbor);              // guess

    char mUnknown2f4[0x298];
    int mUnknown58c;  // guess
    int mUnknown590;  // guess
    char mUnknown594[0xb2];
    short mPersonData[0xe7];  // guess
};

short cTSPerson::Method27(cTSNeighborRecord* neighbor) {
    if ((gPersonDebugFlags & 4) && Method188()) {
        if (!neighbor) neighbor = mContext->GetNeighbors()->Find((uint16)GetNeighborID());
        if (neighbor) {
            for (cTSMemoryIterator it = neighbor->Begin(); it.mItem != neighbor->End().mItem; ++it.mItem) {
                if ((*it.mItem)->GetType() == 0xef5079e1 && (*it.mItem)->GetCount() >= 2) {
                    short subject = *(*it.mItem)->GetSubject(1).mValue;
                    if (subject != GetNeighborID()) return subject;
                }
            }
        }
    }
    return 0;
}

bool cTSPerson::Method29() { return GetPersonData(0x39, true) != 0 && Method68(); }

bool cTSPerson::Method40() { return mPersonData[0xba] == 0 && mPersonData[0x3a] >= 2 && mPersonData[0x3a] <= 2; }

bool cTSPerson::Method41() { return mPersonData[0xba] == 0 && mPersonData[0x3a] >= 3 && mPersonData[0x3a] <= 15; }

bool cTSPerson::Method42() { return mPersonData[0xba] == 0 && mPersonData[0x3a] >= 16 && mPersonData[0x3a] <= 18; }

bool cTSPerson::Method43() {
    return mPersonData[0xba] == 0 && mPersonData[0xaf] != 0 && mPersonData[0x3a] >= 19 && mPersonData[0x3a] <= 50;
}

bool cTSPerson::Method44() { return mPersonData[0xba] == 0 && mPersonData[0x3a] >= 19 && mPersonData[0x3a] <= 50; }

bool cTSPerson::Method45() { return mPersonData[0xba] == 0 && mPersonData[0x3a] > 50; }

bool cTSPerson::IsAnimal() { return mPersonData[0xba] != 0; }

bool cTSPerson::Method47() { return IsAnimal() && mPersonData[0x3a] <= 18; }

bool cTSPerson::Method48() { return IsAnimal() && mPersonData[0x3a] >= 19 && mPersonData[0x3a] <= 50; }

bool cTSPerson::Method49() { return IsAnimal() && mPersonData[0x3a] > 50; }

short cTSPerson::Method50() { return mPersonData[0]; }

bool cTSPerson::Method51() { return GetMotive(0xb) < 0.0f; }

int cTSPerson::Method52() {
    int flags = 0;
    switch (Method20()) {
    case 13: flags = 0x10000; break;
    case 2: flags = 0x200; break;
    case 1: flags = 0x10; break;
    case 3: flags = 0x800; break;
    case 0: flags = 0x40; break;
    case 4: flags = 0x400; break;
    case 12: flags = 0x2000000; break;
    case 9: flags = 0x2000; break;
    case 10: flags = 0x8000000; break;
    case 11: flags = 0x1000000; break;
    case 5: flags = 0x1000; break;
    case 6: flags = 0x4000000; break;
    case 7: flags = 0x10000000; break;
    case 8: flags = 0x20000000; break;
    }
    return flags;
}

bool cTSPerson::Method53() { return !IsCareerKnown(Slot007()) || IsCareerExcluded(Slot007()); }

bool cTSPerson::Method54() { return Method25(2) ? true : false; }

bool cTSPerson::Method55() { uint32 flags = mPersonData[0x9e];
    return (flags >> 3) & 1; }

bool cTSPerson::Method56() { uint32 flags = mPersonData[0x54];
    return (flags >> 11) & 1; }

short cTSPerson::GetNeighborID() { return GetPersonData(0x1f, true); }

void cTSPerson::SetNeighborID(short id) { SetPersonData(0x1f, id, true); }

void cTSPerson::Method59(int value) {
    cTSNeighborRecord* neighbor = mContext->GetNeighbors()->Find((uint16)GetNeighborID());
    Method22ab0(neighbor);
    Method22c80(neighbor, value);
    Method224d0(neighbor);
}

int cTSPerson::Method60() { return mUnknown58c; }

int cTSPerson::Method61() { return mUnknown590; }

short cTSPerson::Method65p() { return Method1000(0x100d); }

short cTSPerson::Method66() { return GetPersonData(0x39, true); }

short cTSPerson::Method67() {
    int guid = (GetPersonData(0x5a, true) << 16) | (uint16)GetPersonData(0x59, true);
    if (guid && mContext && mContext->GetCatalog()) {
        cTSPersonObject* object = mContext->GetCatalog()->Find(guid);
        if (object) {
            cTSOutRef<cTSJobData> job;
            if (object->GetProvider()->Find(0x1019, 0x5b267c89, job.AsOut())) return job.mPtr->GetValue(0);
        }
    }
    return 0;
}

cTSPersonObject* cTSPerson::Method68() {
    int guid = (GetPersonData(0x5a, true) << 16) | (uint16)GetPersonData(0x59, true);
    if (guid) {
        cTSObjectCatalog* catalog = mContext->GetCatalog();
        if (catalog) {
            cTSPersonObject* object = catalog->Find(guid);
            if (object) return (cTSPersonObject*)object->Method61();
        }
    }
    return 0;
}

void cTSPerson::Method71(int value) {
    cTSPersonObject* object = Method68();
    if (object) object->Method049(value);
}

short cTSPerson::Method72() { return Method1000(0x1002); }

short cTSPerson::Method73() { return Method1000(0x1001); }

short cTSPerson::Method74() { return GetPersonData(0x3f, true); }

short cTSPerson::Method75() {
    if (mPersonData[0xc3] != 0) return Method72() * mPersonData[0xc4];
    if (mPersonData[0xba] == 3) return Method1000(0x1005);
    return Method1000(0x1000);
}

short cTSPerson::Method76() { return GetPersonData(0x45, true); }

short cTSPerson::Method77() { return Method1000(0x101a); }

float cTSPerson::Method79(cTSSubject* subject) {
    if (gPersonSpecialMode == 0 && subject) {
        cTSSubjectPerson* person = subject->GetPerson();
        if (person->GetBits()->Test(0x19) & 1) {
            cTSInventoryList* list = person->GetList();
            if (list) {
                uint16 raw = GetNeighborID();
                short id = raw;
                if (list->Count(id) > 1) return list->GetValue(id, 1) * kCreditScale;
            }
        }
    }
    return 0.0f;
}

int cTSPerson::Method80() {
    int guid = (GetPersonData(0xa8, true) << 16) | (uint16)GetPersonData(0xa7, true);
    if (guid) {
        cTSObjectCatalog* catalog = mContext->GetCatalog();
        if (catalog) {
            cTSPersonObject* object = catalog->Find(guid);
            if (object) return object->Method61();
        }
    }
    return 0;
}

short cTSPerson::Method82() { return Method101a(0x101a); }

short cTSPerson::Method83() { return GetPersonData(0x38, true); }
