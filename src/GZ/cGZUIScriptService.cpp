#include <list>
#include <utility>
#include <vector>

#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZVariant : public cIGZUnknown {  // guess
public:
    virtual uint32 GetType() const;  // guess
    virtual void Var4();
    virtual void Var5();
    virtual void Var6();
    virtual void Var7();
    virtual void Var8();
    virtual void Var9();
    virtual void Var10();
    virtual void Var11();
    virtual void Var12();
    virtual void Var13();
    virtual void Var14();
    virtual void Var15();
    virtual void Var16();
    virtual void Var17();
    virtual void Var18();
    virtual void Var19();
    virtual void Var20();
    virtual void Var21();
    virtual void Var22();
    virtual void Var23();
    virtual void Var24();
    virtual void Var25();
    virtual void Var26();
    virtual void Var27();
    virtual void Var28();
    virtual void Var29();
    virtual void Var30();
    virtual void Var31();
    virtual void Var32();
    virtual void Var33();
    virtual void Var34();
    virtual void Var35();
    virtual void Var36();
    virtual void Var37();
    virtual void Var38();
    virtual void Var39();
    virtual void Var40();
    virtual void Var41();
    virtual void Var42();
    virtual void Var43();
    virtual void Var44();
    virtual void Var45();
    virtual void Var46();
    virtual void Var47();
    virtual void Var48();
    virtual void Var49();
    virtual void Var50();
    virtual void Var51();
    virtual void Var52();
    virtual void Var53();
    virtual void Var54();
    virtual void Var55();
    virtual bool GetValString(cIGZString& str, unsigned long flags, char delimiter) const;  // guess
};

typedef std::vector<std::pair<unsigned long, cIGZVariant*> > tPropertyArray;

class cIGZScriptTarget;

class cIGZScriptTerp : public cIGZUnknown {  // guess
public:
    virtual void SetTarget(cIGZScriptTarget* target);                        // guess
    virtual void Terp4();
    virtual void Terp5();
    virtual void ExecuteString(const cIGZString& text);                      // guess
    virtual void ExecuteFile(const cIGZString& file);                        // guess
    virtual void ExecuteResource(const cGZPersistResourceKey& key);          // guess
    virtual void Terp9();
    virtual void SetProperty(const cIGZString& name, cIGZVariant* value);    // guess
    virtual bool SetName(const cIGZString& name);                            // guess
    virtual void Terp12();
    virtual void PushTarget(cIGZUnknown* target);                            // guess
    virtual void PopTarget();                                                // guess
};

class cIGZWin : public cIGZUnknown {};

class cIGZWinProc : public cIGZUnknown {};

class cIGZScriptableWin : public cIGZUnknown {  // guess
public:
    virtual void ApplyProperties(tPropertyArray& properties);  // guess
    virtual cIGZUnknown* GetScriptTarget();                    // guess
    virtual void Scriptable5();
    virtual void Scriptable6();
    virtual void Scriptable7();
    virtual void Scriptable8();
    virtual void SetParent(cIGZScriptableWin* parent);  // guess
};

class cIGZWinGen : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();               // guess
    virtual void Gen4();
    virtual void SetParentWin(cIGZWin* parent);     // guess
    virtual void SetWinProc(cIGZWinProc* winProc);  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void Set3();
    virtual void Add(cIGZScriptableWin* window);  // guess
    virtual cIGZUnknown* GetControl(uint32 id);   // guess
    virtual void Set6();
    virtual void Set7();
    virtual void Set8();
    virtual void SetOwned(bool owned);  // guess
};

class cIGZUIScriptServiceResourceFactory : public cIGZUnknown {};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

cIGZCOM* GetCOM();  // guess

class cIGZResourceManager : public cIGZUnknown {  // guess
public:
    virtual void Resource3();
    virtual void Resource4();
    virtual void Resource5();
    virtual void Resource6();
    virtual void Resource7();
    virtual void Resource8();
    virtual void Resource9();
    virtual void Resource10();
    virtual void Resource11();
    virtual void Resource12();
    virtual void Resource13();
    virtual void Resource14();
    virtual bool TestForKey(const cGZPersistResourceKey& key);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZResourceManager* operator->() const { return mPtr; }
    operator cIGZResourceManager*() const { return mPtr; }
    cIGZResourceManager* mPtr;
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual class cIGZMainWin* GetMainWindow();  // guess
};

class cIGZMainWin : public cIGZUnknown {  // guess
public:
    virtual void Main3();
    virtual void Main4();
    virtual void Main5();
    virtual void Main6();
    virtual void Main7();
    virtual void Main8();
    virtual void Main9();
    virtual void Main10();
    virtual void Main11();
    virtual void Main12();
    virtual void Main13();
    virtual void Main14();
    virtual void Main15();
    virtual void Main16();
    virtual void Main17();
    virtual void Main18();
    virtual void Main19();
    virtual void Main20();
    virtual void Main21();
    virtual void Main22();
    virtual void Main23();
    virtual void Main24();
    virtual void Main25();
    virtual void Main26();
    virtual void Main27();
    virtual void Main28();
    virtual void Main29();
    virtual void Main30();
    virtual void Main31();
    virtual void Main32();
    virtual void Main33();
    virtual void Main34();
    virtual void Main35();
    virtual void Main36();
    virtual void Main37();
    virtual void Main38();
    virtual void Main39();
    virtual void Main40();
    virtual void Main41();
    virtual void Main42();
    virtual void Main43();
    virtual void Main44();
    virtual void Main45();
    virtual void Main46();
    virtual void Main47();
    virtual void Main48();
    virtual long GetW();  // guess
    virtual long GetH();  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

extern "C" int __cdecl sprintf(char* buffer, const char* format, ...);
uint32 HexStringToUint32(const char* text);  // guess

class cIGZUIScriptService : public cIGZUnknown {
public:
    virtual cIGZWin* CreateWindowFromScript(const cGZPersistResourceKey& key, cIGZWin* parent, unsigned long id) = 0;
    virtual bool CreateWindowFromScript(const cGZPersistResourceKey& key, cIGZWin* parent, unsigned long id,
                                        unsigned long interfaceID, void** out) = 0;
    virtual cIGZScriptableControlSet* ExecuteScriptString(const cIGZString& text) = 0;
    virtual cIGZScriptableControlSet* ExecuteScriptFile(const cIGZString& file) = 0;
    virtual cIGZScriptableControlSet* ExecuteScriptResource(const cGZPersistResourceKey& key) = 0;
    virtual cIGZScriptTerp* GetScriptInterpreter() = 0;
    virtual cIGZUIScriptServiceResourceFactory* GetResourceFactory() = 0;
    virtual void SetResourceFactory(cIGZUIScriptServiceResourceFactory* factory) = 0;
};

class cIGZUILegacyScriptService : public cIGZUnknown {
public:
    virtual bool SetLegacyParent(cIGZWin* parent) = 0;
    virtual bool SetLegacyWinProc(cIGZWinProc* winProc) = 0;
};

class cIGZScriptTarget : public cIGZUnknown {
public:
    virtual bool ScriptBegin(cIGZScriptTerp* terp) = 0;
    virtual bool ScriptEnd(cIGZScriptTerp* terp, bool success) = 0;
};

class cIGZScriptInterpretingTarget : public cIGZUnknown {
public:
    virtual bool BeginExecuteTag(cIGZScriptTerp* terp, unsigned long tag) = 0;
    virtual bool EndExecuteTag(cIGZScriptTerp* terp, unsigned long tag) = 0;
};

class cIGZScriptCompilingTarget : public cIGZUnknown {
public:
    virtual bool ScriptTag(cIGZScriptTerp* terp, unsigned long tag, tPropertyArray& properties) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service3();
    virtual void Service4();
    virtual void Service5();
    virtual void Service6();
    virtual void Service7();
    virtual bool Init();
    virtual bool Shutdown();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cRZUnknownMT : public cRZUnknown {
public:
    virtual ~cRZUnknownMT();
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    uint32 mUnknown14;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cGZUIScriptService : public cIGZUIScriptService,
                           public cIGZUILegacyScriptService,
                           public cIGZScriptTarget,
                           public cIGZScriptInterpretingTarget,
                           public cIGZScriptCompilingTarget,
                           public cRZSystemService {
public:
    cGZUIScriptService();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual cIGZWin* CreateWindowFromScript(const cGZPersistResourceKey& key, cIGZWin* parent, unsigned long id);
    virtual bool CreateWindowFromScript(const cGZPersistResourceKey& key, cIGZWin* parent, unsigned long id,
                                        unsigned long interfaceID, void** out);
    virtual cIGZScriptableControlSet* ExecuteScriptString(const cIGZString& text);
    virtual cIGZScriptableControlSet* ExecuteScriptFile(const cIGZString& file);
    virtual cIGZScriptableControlSet* ExecuteScriptResource(const cGZPersistResourceKey& key);
    virtual cIGZScriptTerp* GetScriptInterpreter();
    virtual void SetResourceFactory(cIGZUIScriptServiceResourceFactory* factory);

    virtual bool SetLegacyParent(cIGZWin* parent);
    virtual bool SetLegacyWinProc(cIGZWinProc* winProc);
    virtual bool ScriptBegin(cIGZScriptTerp* terp);
    virtual bool ScriptEnd(cIGZScriptTerp* terp, bool success);
    virtual bool BeginExecuteTag(cIGZScriptTerp* terp, unsigned long tag);
    virtual bool EndExecuteTag(cIGZScriptTerp* terp, unsigned long tag);
    virtual bool ScriptTag(cIGZScriptTerp* terp, unsigned long tag, tPropertyArray& properties);
    virtual bool Init();
    virtual bool Shutdown();

    bool EnsureScriptInterpreter();   // guess
    bool PushParent();
    bool PopParent();
    cIGZScriptableWin* TopParent();

    bool mbInitialized;                            // 0x30  guess
    cIGZScriptTerp* mTerp;                         // 0x34  guess
    cIGZUnknown* mTagHandler;                      // 0x38  guess
    bool mbHasTagHandler;                          // 0x3c  guess
    std::list<cIGZScriptableWin*> mParents;        // 0x40  guess
    cIGZScriptableWin* mCurrentParent;             // 0x48  guess
    bool mbPushedTarget;                           // 0x4c  guess
    uint32 mCurrentTag;                            // 0x50  guess
    cIGZScriptableControlSet* mControlSet;         // 0x54  guess
    cIGZScriptableWin* mWindow;                    // 0x58  guess
    cIGZWinProc* mWinProc;                         // 0x5c  guess
    cIGZUIScriptServiceResourceFactory* mFactory;  // 0x60  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZUIScriptService::cGZUIScriptService() {}

bool cGZUIScriptService::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xfa3562fa:
        *out = static_cast<cIGZUIScriptService*>(this);
        AddRef();
        return true;
    case 0x7a4a48ed:
        *out = static_cast<cIGZUILegacyScriptService*>(this);
        AddRef();
        return true;
    case 0x1a2bdeba:
        *out = static_cast<cIGZScriptCompilingTarget*>(this);
        AddRef();
        return true;
    case 0x1a2bdeb9:
        *out = static_cast<cIGZScriptInterpretingTarget*>(this);
        AddRef();
        return true;
    case 0x1a2bdeb8:
        *out = static_cast<cIGZScriptTarget*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZUIScriptService*>(this));
        AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

uint32 cGZUIScriptService::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cGZUIScriptService::Release() {
    return cRZSystemService::Release();
}

bool cGZUIScriptService::CreateWindowFromScript(const cGZPersistResourceKey& key, cIGZWin* parent, unsigned long id,
                                                unsigned long interfaceID, void** out) {
    bool result = false;
    cIGZWin* window = CreateWindowFromScript(key, parent, id);
    if (window) {
        bool found = window->QueryInterface(interfaceID, out);
        window->Release();
        result = found ? true : false;
    }
    return result;
}

cIGZWin* cGZUIScriptService::CreateWindowFromScript(const cGZPersistResourceKey& key, cIGZWin* parent,
                                                    unsigned long id) {
    cIGZWin* result = 0;
    cGZPersistResourceKey localKey = key;
    cResourceManagerPtr resourceManager;
    if (resourceManager) {
        cWinMgrRef winMgr;
        if (winMgr) {
            if (cIGZMainWin* mainWindow = winMgr->GetMainWindow()) {
                char buffer[0x30];
                long width = mainWindow->GetW();
                sprintf(buffer, "0x%.4u%.4u", width, mainWindow->GetH());
                localKey.mGroup = HexStringToUint32(buffer);
                if (!resourceManager->TestForKey(localKey))
                    localKey.mGroup = key.mGroup;
            }
        }
    }
    SetLegacyParent(parent);
    cIGZScriptableControlSet* controls = ExecuteScriptResource(localKey);
    if (controls) {
        cIGZUnknown* control = controls->GetControl(id);
        if (control) {
            cIGZWinGen* gen = 0;
            if (control->QueryInterface(0x9a4527cb, (void**)&gen)) {
                result = gen->AsIGZWin();
                if (result) result->AddRef();
                gen->Release();
            }
        }
        controls->SetOwned(false);
        controls->Release();
    }
    return result;
}

cIGZScriptableControlSet* cGZUIScriptService::ExecuteScriptString(const cIGZString& text) {
    if (EnsureScriptInterpreter()) {
        mTerp->SetTarget(this);
        mTerp->ExecuteString(text);
    }
    cIGZScriptableControlSet* controls = mControlSet;
    mControlSet = 0;
    return controls;
}

cIGZScriptableControlSet* cGZUIScriptService::ExecuteScriptFile(const cIGZString& file) {
    if (EnsureScriptInterpreter()) {
        mTerp->SetTarget(this);
        mTerp->ExecuteFile(file);
    }
    cIGZScriptableControlSet* controls = mControlSet;
    mControlSet = 0;
    return controls;
}

cIGZScriptableControlSet* cGZUIScriptService::ExecuteScriptResource(const cGZPersistResourceKey& key) {
    if (EnsureScriptInterpreter()) {
        mTerp->SetTarget(this);
        mTerp->ExecuteResource(key);
    }
    cIGZScriptableControlSet* controls = mControlSet;
    mControlSet = 0;
    return controls;
}

cIGZScriptTerp* cGZUIScriptService::GetScriptInterpreter() {
    EnsureScriptInterpreter();
    return mTerp;
}

void cGZUIScriptService::SetResourceFactory(cIGZUIScriptServiceResourceFactory* factory) {
    if (factory != mFactory) {
        if (factory) factory->AddRef();
        if (mFactory) mFactory->Release();
        mFactory = factory;
    }
}

bool cGZUIScriptService::SetLegacyParent(cIGZWin* parent) {
    cIGZScriptableWin* window = 0;
    if (GetCOM()->GetClassObject(0xfa450242, 0x1a356083, (void**)&window)) {
        cIGZWinGen* gen = 0;
        if (window->QueryInterface(0x9a4527cb, (void**)&gen)) {
            gen->SetParentWin(parent);
            gen->Release();
            gen = 0;
        }
        mCurrentParent = window;
        PushParent();
        window->Release();
    }
    return true;
}

bool cGZUIScriptService::SetLegacyWinProc(cIGZWinProc* winProc) {
    if (winProc != mWinProc) {
        if (mWinProc) mWinProc->Release();
        mWinProc = winProc;
        if (winProc) winProc->AddRef();
    }
    return true;
}

bool cGZUIScriptService::ScriptBegin(cIGZScriptTerp* terp) {
    if (!mbHasTagHandler) {
        if (GetCOM()->GetClassObject(0xba2e7954, 0x1a2bdebb, (void**)&mTagHandler))
            terp->PushTarget(mTagHandler);
    }
    return GetCOM()->GetClassObject(0x5a354595, 0x1a35608a, (void**)&mControlSet) ? true : false;
}

bool cGZUIScriptService::ScriptEnd(cIGZScriptTerp* terp, bool success) {
    if (!success) {
        if (mControlSet) {
            mControlSet->Release();
            mControlSet = 0;
        }
        if (mWindow) {
            mWindow->Release();
            mWindow = 0;
        }
        if (mbPushedTarget) {
            terp->PopTarget();
            mbPushedTarget = false;
        }
        if (!mbHasTagHandler) {
            terp->PopTarget();
            mTagHandler->Release();
            mTagHandler = 0;
            while (PopParent()) {}
            mCurrentParent = 0;
        }
    } else if (!mbHasTagHandler) {
        terp->PopTarget();
        mTagHandler->Release();
        mTagHandler = 0;
        while (PopParent()) {}
        mCurrentParent = 0;
    }
    return true;
}

// Not matching yet
bool cGZUIScriptService::BeginExecuteTag(cIGZScriptTerp* terp, unsigned long tag) {
    mCurrentTag = tag;
    if (mWindow) {
        mWindow->Release();
        mWindow = 0;
    }
    if (GetCOM()->GetClassObject(tag, 0x1a356083, (void**)&mWindow)) {
        cIGZWinGen* gen = 0;
        if (mWindow->QueryInterface(0x9a4527cb, (void**)&gen)) {
            gen->SetWinProc(mWinProc);
            gen->Release();
            gen = 0;
        }
        mWindow->SetParent(TopParent());
        mCurrentParent = mWindow;
        terp->PushTarget(mWindow->GetScriptTarget());
        mbPushedTarget = true;
        return true;
    }
    return false;
}

bool cGZUIScriptService::EndExecuteTag(cIGZScriptTerp* terp, unsigned long tag) {
    if (mbPushedTarget) {
        terp->PopTarget();
        mbPushedTarget = false;
    }
    return true;
}

// Not matching yet
bool cGZUIScriptService::ScriptTag(cIGZScriptTerp* terp, unsigned long tag, tPropertyArray& properties) {
    if (mWindow && mControlSet) {
        mWindow->ApplyProperties(properties);
        mControlSet->Add(mWindow);
        mWindow->Release();
        mWindow = 0;
        return true;
    }
    switch (tag) {
    case 3: {
        cIGZVariant* name = 0;
        cIGZVariant* value = 0;
        for (size_t i = 0, count = properties.size(); i < count; i++) {
            if (properties[i].first == 4)
                name = properties[i].second;
            else if (properties[i].first == 5)
                value = properties[i].second;
        }
        if (name && name->GetType() == 0x800e) {
            cRZString text;
            name->GetValString(text, 0, ' ');
            terp->SetName(text);
            if (value) terp->SetProperty(text, value);
        }
        break;
    }
    case 2:
        PopParent();
        mCurrentParent = TopParent();
        break;
    case 1:
        if (mCurrentParent) {
            PushParent();
            mCurrentParent = 0;
        }
        break;
    default:
        return false;
    }
    return true;
}

bool cGZUIScriptService::Init() {
    if (!mbInitialized) mbInitialized = true;
    return true;
}

bool cGZUIScriptService::Shutdown() {
    if (mbInitialized) {
        if (mTerp) {
            mTerp->Release();
            mTerp = 0;
        }
        if (mControlSet) {
            mControlSet->Release();
            mControlSet = 0;
        }
        if (mWindow) {
            mWindow->Release();
            mWindow = 0;
        }
        if (mFactory) {
            mFactory->Release();
            mFactory = 0;
        }
        while (PopParent()) {}
        mbInitialized = false;
    }
    return true;
}

bool cGZUIScriptService::PushParent() {
    if (mCurrentParent) {
        mCurrentParent->AddRef();
        mParents.push_front(mCurrentParent);
        mCurrentParent = 0;
    }
    return true;
}

bool cGZUIScriptService::PopParent() {
    if (!mParents.empty()) {
        mParents.front()->Release();
        mParents.pop_front();
        return true;
    }
    return false;
}
