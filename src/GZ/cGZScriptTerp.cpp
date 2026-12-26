// cGZScriptTerp: runs script text against a script target and a stack of vocabularies.
#include <vector>

#include "cRZString.h"

// guess: member names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey;

class cIGZVariant : public cIGZUnknown {
};

class cRZVariant : public cIGZVariant {
public:
    cRZVariant(unsigned long val);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[4];  // guess
};

class cIGZScriptVocab : public cIGZUnknown {
public:
    // overloads get their slots in reverse declaration order
    virtual bool AddTranslation(const cIGZString& name, cIGZVariant* value) = 0;
    virtual bool AddTranslation(const cIGZString& name, unsigned long value) = 0;
    virtual bool RemoveTranslation(const cIGZString& name) = 0;
    virtual bool GetTranslation(const cIGZString& name, cIGZVariant** value) = 0;
    virtual bool Clear() = 0;
};

class cIGZScriptTarget : public cIGZUnknown {
};

class cIGZPersistDBRecord : public cIGZUnknown {
public:
    virtual void RecordUnknown03();
    virtual void RecordUnknown04();
    virtual void RecordUnknown05();
    virtual void RecordUnknown06();
    virtual void RecordUnknown07();
    virtual void RecordUnknown08();
    virtual void RecordUnknown09();
    virtual void RecordUnknown10();
    virtual void RecordUnknown11();
    virtual void RecordUnknown12();
    virtual void RecordUnknown13();
    virtual void RecordUnknown14();
    virtual void RecordUnknown15();
    virtual void RecordUnknown16();
    virtual void RecordUnknown17();
    virtual void RecordUnknown18();
    virtual void RecordUnknown19();
    virtual void RecordUnknown20();
    virtual void RecordUnknown21();
    virtual void RecordUnknown22();
    virtual void RecordUnknown23();
    virtual void RecordUnknown24();
    virtual void RecordUnknown25();
    virtual void RecordUnknown26();
    virtual bool Read(void* buffer, uint32 size);  // guess
    virtual void RecordUnknown28();
    virtual void RecordUnknown29();
    virtual void RecordUnknown30();
    virtual void RecordUnknown31();
    virtual void RecordUnknown32();
    virtual void RecordUnknown33();
    virtual void RecordUnknown34();
    virtual void RecordUnknown35();
    virtual void RecordUnknown36();
    virtual void RecordUnknown37();
    virtual void RecordUnknown38();
    virtual void RecordUnknown39();
    virtual void RecordUnknown40();
    virtual void RecordUnknown41();
    virtual void RecordUnknown42();
    virtual void RecordUnknown43();
    virtual void RecordUnknown44();
    virtual void RecordUnknown45();
    virtual void RecordUnknown46();
    virtual void RecordUnknown47();
    virtual void RecordUnknown48();
    virtual void RecordUnknown49();
    virtual void RecordUnknown50();
    virtual void RecordUnknown51();
    virtual uint32 GetSize();  // guess
};

class cIGZResourceManager : public cIGZUnknown {
public:
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual void ManagerUnknown05();
    virtual void ManagerUnknown06();
    virtual void ManagerUnknown07();
    virtual void ManagerUnknown08();
    virtual void ManagerUnknown09();
    virtual void ManagerUnknown10();
    virtual void ManagerUnknown11();
    virtual void ManagerUnknown12();
    virtual void ManagerUnknown13();
    virtual void ManagerUnknown14();
    virtual void ManagerUnknown15();
    virtual void ManagerUnknown16();
    virtual void ManagerUnknown17();
    virtual void ManagerUnknown18();
    virtual void ManagerUnknown19();
    virtual void ManagerUnknown20();
    virtual void ManagerUnknown21();
    virtual void ManagerUnknown22();
    virtual void ManagerUnknown23();
    virtual void ManagerUnknown24();
    virtual void ManagerUnknown25();
    virtual void ManagerUnknown26();
    virtual void ManagerUnknown27();
    virtual void ManagerUnknown28();
    virtual void ManagerUnknown29();
    virtual void ManagerUnknown30();
    virtual void ManagerUnknown31();
    virtual void ManagerUnknown32();
    virtual void ManagerUnknown33();
    virtual void ManagerUnknown34();
    virtual void ManagerUnknown35();
    virtual void ManagerUnknown36();
    virtual void ManagerUnknown37();
    virtual void ManagerUnknown38();
    virtual bool OpenRecord(const cGZPersistResourceKey& key, cIGZUnknown** record, uint32 mode);  // guess
    virtual bool CloseRecord(const cGZPersistResourceKey& key, cIGZUnknown** record);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZResourceManager* operator->() const { return mPtr; }
    cIGZResourceManager* mPtr;
};

class cRZFile {  // guess
public:
    cRZFile(const cIGZString& path);
    ~cRZFile();
    bool Exists();
    bool Open(long accessMode, long creationMode, long shareMode);
    uint32 Length();
    bool ReadWithCount(void* buffer, uint32& count);  // guess

    char mData[0x9c];
};

class cIGZScriptTerp : public cIGZUnknown {
public:
    virtual bool SetScriptTarget(cIGZScriptTarget* target) = 0;
    virtual bool SetContext(cIGZVariant* context) = 0;
    virtual void TerpUnknown05() = 0;
    virtual bool ExecuteScriptString(const cIGZString& script) = 0;
    virtual bool ExecuteScriptFile(const cIGZString& path) = 0;
    virtual bool ExecuteScriptResource(const cGZPersistResourceKey& key) = 0;
    // overloads get their slots in reverse declaration order
    virtual bool AddToken(const cIGZString& name, cIGZVariant* value) = 0;
    virtual bool AddToken(const cIGZString& name, unsigned long value) = 0;
    virtual bool RemoveToken(const cIGZString& name) = 0;
    virtual bool RemoveAllTokens() = 0;
    virtual bool PushVocabulary(cIGZScriptVocab* vocabulary) = 0;
    virtual bool PopVocabulary() = 0;
};

class cGZScriptTerp : public cIGZScriptTerp {
public:
    cGZScriptTerp();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetScriptTarget(cIGZScriptTarget* target);
    virtual bool SetContext(cIGZVariant* context);
    virtual void TerpUnknown05();
    virtual bool ExecuteScriptString(const cIGZString& script);
    virtual bool ExecuteScriptFile(const cIGZString& path);
    virtual bool ExecuteScriptResource(const cGZPersistResourceKey& key);
    virtual bool AddToken(const cIGZString& name, cIGZVariant* value);
    virtual bool AddToken(const cIGZString& name, unsigned long value);
    virtual bool RemoveToken(const cIGZString& name);
    virtual bool RemoveAllTokens();
    virtual bool PushVocabulary(cIGZScriptVocab* vocabulary);
    virtual bool PopVocabulary();
    virtual ~cGZScriptTerp();

    bool ExecuteScript();

    uint32 mRefCount;                               // 0x04  guess
    cIGZScriptTarget* mScriptTarget;                // 0x08  guess
    cIGZUnknown* mTargetInterfaceA;                 // 0x0c  guess
    cIGZUnknown* mTargetInterfaceB;                 // 0x10  guess
    std::vector<cIGZScriptVocab*> mVocabularies;    // 0x14  guess
    cIGZVariant* mContext;                          // 0x20  guess
    uint32 mUnknown24;                              // 0x24  guess
    char* mScript;                                  // 0x28  guess
    char mUnknown2c[0x30];                          // 0x2c  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZScriptTerp::cGZScriptTerp() {}

bool cGZScriptTerp::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x5a2c1570:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cGZScriptTerp::SetScriptTarget(cIGZScriptTarget* target) {
    if (mScriptTarget) {
        mScriptTarget->Release();
        mScriptTarget = 0;
    }
    if (mTargetInterfaceA) {
        mTargetInterfaceA->Release();
        mTargetInterfaceA = 0;
    }
    if (mTargetInterfaceB) {
        mTargetInterfaceB->Release();
        mTargetInterfaceB = 0;
    }
    if (target) {
        target->AddRef();
        mScriptTarget = target;
        target->QueryInterface(0x1a2bdeb9, (void**)&mTargetInterfaceA);
        mScriptTarget->QueryInterface(0x1a2bdeba, (void**)&mTargetInterfaceB);
    }
    return true;
}

bool cGZScriptTerp::SetContext(cIGZVariant* context) {
    if (mContext) mContext->Release();
    mContext = context;
    if (context) context->AddRef();
    return true;
}

bool cGZScriptTerp::ExecuteScriptString(const cIGZString& script) {
    mScript = (char*)script.Data();
    return ExecuteScript();
}

bool cGZScriptTerp::ExecuteScriptFile(const cIGZString& path) {
    cRZFile file(path);
    if (file.Exists()) {
        file.Open(1, 2, 1);
        if (file.Length()) {
            uint32 length = file.Length();
            mScript = new char[length + 1];
            file.ReadWithCount(mScript, length);
            mScript[length] = 0;
            bool result = ExecuteScript();
            delete[] mScript;
            return result;
        }
    }
    return false;
}

// Not matching yet
bool cGZScriptTerp::ExecuteScriptResource(const cGZPersistResourceKey& key) {
    cResourceManagerPtr resourceManager;
    bool result = false;
    cIGZUnknown* record = 0;
    if (resourceManager->OpenRecord(key, &record, 0)) {
        cIGZPersistDBRecord* stream = 0;
        result = record->QueryInterface(0xc56b8f08, (void**)&stream);
        if (result) {
            uint32 size = stream->GetSize();
            char* buffer = new char[size];
            stream->Read(buffer, size);
            stream->Release();
            stream = 0;
            cRZString script(buffer, size);
            delete[] buffer;
            result = ExecuteScriptString(script);
        }
        resourceManager->CloseRecord(key, &record);
    }
    return result;
}

bool cGZScriptTerp::AddToken(const cIGZString& name, unsigned long value) {
    return mVocabularies.back()->AddTranslation(name, new cRZVariant(value));
}

bool cGZScriptTerp::AddToken(const cIGZString& name, cIGZVariant* value) {
    return mVocabularies.back()->AddTranslation(name, value);
}

bool cGZScriptTerp::RemoveToken(const cIGZString& name) {
    return mVocabularies.back()->RemoveTranslation(name);
}

bool cGZScriptTerp::RemoveAllTokens() {
    return mVocabularies.back()->Clear();
}

bool cGZScriptTerp::PushVocabulary(cIGZScriptVocab* vocabulary) {
    if (vocabulary) {
        vocabulary->AddRef();
        mVocabularies.push_back(vocabulary);
        return true;
    }
    return false;
}

bool cGZScriptTerp::PopVocabulary() {
    if (mVocabularies.size() > 1) {
        mVocabularies.back()->Release();
        mVocabularies.pop_back();
        return true;
    }
    return false;
}
