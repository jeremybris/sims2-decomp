// cTSUserToolEvictFamily: the neighborhood tool that moves a family out of its lot.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZVariant;

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cITSLotType {  // guess
public:
    virtual void Type00();
    virtual void Type01();
    virtual void Type02();
    virtual void Type03();
    virtual void Type04();
    virtual void Type05();
    virtual void Type06();
    virtual void Type07();
    virtual void Type08();
    virtual void Type09();
    virtual void Type10();
    virtual void Type11();
    virtual void Type12();
    virtual void Type13();
    virtual void Type14();
    virtual void Type15();
    virtual void Type16();
    virtual void Type17();
    virtual int GetKind();  // guess
};

class cITSLotSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual cITSLotType* GetLotType();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual cIGZUnknown* GetTerrain();  // guess
    virtual void System07();
    virtual void System08();
    virtual cIGZUnknown* GetLotManager();  // guess
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual cITSLotSource* GetCurrentLot();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetSource(uint32 id);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual bool Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

struct cMessageRef {  // guess
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* mPtr;
};

class cITSLotHighlighter : public cIGZUnknown {  // guess
public:
    virtual void Highlighter03();
    virtual void Highlighter04();
    virtual void Refresh();  // guess
};

class cTSToolOwner : public cIGZUnknown {  // guess
public:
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
    virtual void SetStatus(int a, int b);  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();

    void RegisterKeys(uint32 id, int a, int b, int c);  // guess

    cTSToolOwner* mOwner;   // guess
    uint32 mUnknown08[28];  // guess
};

class cTSUserToolEvictFamily : public cTSNHoodUserToolBase {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);

    uint32 mUnknown78;  // guess
    bool mbDone;        // 7c, guess
    bool mbLotIsType2;  // 7d, guess
    cRZAutoRefCount<cIGZUnknown> mTerrainRef;             // 80, guess
    cRZAutoRefCount<cIGZUnknown> mLotManager;             // 84, guess
    cRZAutoRefCount<cITSLotHighlighter> mHighlighter;     // 88, guess
};

bool cTSUserToolEvictFamily::Init(cIGZVariant* args) {
    cTSNHoodUserToolBase::Init(args);
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    mLotManager = system->GetLotManager();
    mTerrainRef = system->GetTerrain();
    if (system->GetCurrentLot()) {
        cITSLotType* type = system->GetCurrentLot()->GetLotType();
        if (type) mbLotIsType2 = type->GetKind() == 2;
    }
    RegisterKeys(0x6ce2f90b, 3, 0, 0);
    return true;
}

bool cTSUserToolEvictFamily::Shutdown() {
    RegisterKeys(0x6ce2f90b, 0, 0, 0);
    mLotManager = 0;
    if (mOwner) mOwner->SetStatus(0, 0);
    if (mHighlighter) {
        mHighlighter->Refresh();
        mHighlighter = 0;
    }
    return cTSNHoodUserToolBase::Shutdown();
}

bool cTSUserToolEvictFamily::KeyCommand(cIGZMessage2* message, bool handled) {
    if (message->GetType() == 0x8ca297e2) {
        mbDone = true;
        cMessageRef want(new cTSWantMessage);
        if (want.mPtr) {
            want.mPtr->SetType(0xac4dffc4);
            want.mPtr->SetSource(0x89628273);
            GetMessageServer()->Post(want.mPtr, 0);
        }
        if (mHighlighter) mHighlighter->Refresh();
        return true;
    }
    return false;
}
