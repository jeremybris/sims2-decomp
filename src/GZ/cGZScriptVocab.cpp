// cGZScriptVocab: names used by scripts, each mapped to a value.
#include <map>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZVariant : public cIGZUnknown {
public:
    virtual void V003(); virtual void V004(); virtual void V005(); virtual void V006(); virtual void V007();
    virtual void V008(); virtual void V009(); virtual void V010(); virtual void V011(); virtual void V012();
    virtual void V013(); virtual void V014(); virtual void V015(); virtual void V016(); virtual void V017();
    virtual void V018(); virtual void V019(); virtual void V020(); virtual void V021(); virtual void V022();
    virtual void V023(); virtual void V024(); virtual void V025(); virtual void V026(); virtual void V027();
    virtual void V028(); virtual void V029(); virtual void V030(); virtual void V031(); virtual void V032();
    virtual void V033(); virtual void V034(); virtual void V035(); virtual void V036(); virtual void V037();
    virtual void V038(); virtual void V039(); virtual void V040(); virtual void V041(); virtual void V042();
    virtual void V043(); virtual void V044(); virtual void V045(); virtual void V046(); virtual void V047();
    virtual void V048(); virtual void V049(); virtual void V050(); virtual void V051(); virtual void V052();
    virtual void V053(); virtual void V054(); virtual void V055(); virtual void V056(); virtual void V057();
    virtual void V058(); virtual void V059(); virtual void V060(); virtual void V061(); virtual void V062();
    virtual void V063(); virtual void V064(); virtual void V065(); virtual void V066(); virtual void V067();
    virtual void V068(); virtual void V069(); virtual void V070(); virtual void V071(); virtual void V072();
    virtual void V073(); virtual void V074(); virtual void V075(); virtual void V076(); virtual void V077();
    virtual void V078(); virtual void V079(); virtual void V080(); virtual void V081(); virtual void V082();
    virtual void V083(); virtual void V084(); virtual void V085(); virtual void V086(); virtual void V087();
    virtual void V088(); virtual void V089(); virtual void V090(); virtual void V091(); virtual void V092();
    virtual void V093(); virtual void V094(); virtual void V095(); virtual void V096(); virtual void V097();
    virtual void V098(); virtual void V099(); virtual void V100(); virtual void V101(); virtual void V102();
    virtual void V103(); virtual void V104(); virtual void V105(); virtual void V106(); virtual void V107();
    virtual void V108(); virtual void V109(); virtual void V110(); virtual void V111(); virtual void V112();
    virtual void V113(); virtual void V114(); virtual void V115(); virtual void V116(); virtual void V117();
    virtual void V118(); virtual void V119(); virtual void V120(); virtual void V121(); virtual void V122();
    virtual void V123(); virtual void V124(); virtual void V125(); virtual void V126(); virtual void V127();
    virtual void V128(); virtual void V129(); virtual void V130(); virtual void V131();
};

class cRZVariant : public cIGZVariant {
public:
    cRZVariant(unsigned long val);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZVariant();

    uint32 mData[4];  // guess
};

struct cRZStringLessNoCase {  // guess: compares without case, like the game's copy at a0725865
    bool operator()(const cRZString& a, const cRZString& b) const;
};

typedef std::map<cRZString, cIGZVariant*, cRZStringLessNoCase> tVocabularyMap;

class cIGZScriptVocab : public cIGZUnknown {
public:
    // overloads get their slots in reverse declaration order
    virtual bool AddTranslation(const cIGZString& name, cIGZVariant* value) = 0;
    virtual bool AddTranslation(const cIGZString& name, unsigned long value) = 0;
    virtual bool RemoveTranslation(const cIGZString& name) = 0;
    virtual bool GetTranslation(const cIGZString& name, cIGZVariant** value) = 0;
    virtual bool Clear() = 0;
};

class cGZScriptVocab : public cIGZScriptVocab {
public:
    cGZScriptVocab();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddTranslation(const cIGZString& name, cIGZVariant* value);
    virtual bool AddTranslation(const cIGZString& name, unsigned long value);
    virtual bool RemoveTranslation(const cIGZString& name);
    virtual bool GetTranslation(const cIGZString& name, cIGZVariant** value);
    virtual bool Clear();
    virtual ~cGZScriptVocab();

    uint32 mRefCount;          // 0x04  guess
    tVocabularyMap mVocabulary;  // 0x08  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZScriptVocab::cGZScriptVocab() {}

cGZScriptVocab::~cGZScriptVocab() {
    Clear();
}

bool cGZScriptVocab::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x1a2bdebb:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZScriptVocab::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

bool cGZScriptVocab::AddTranslation(const cIGZString& name, unsigned long value) {
    cRZVariant* variant = new cRZVariant(value);
    std::pair<tVocabularyMap::iterator, bool> result =
        mVocabulary.insert(tVocabularyMap::value_type(name, variant));
    if (result.second)
        variant->AddRef();
    else
        delete variant;
    return result.second;
}

bool cGZScriptVocab::AddTranslation(const cIGZString& name, cIGZVariant* value) {
    std::pair<tVocabularyMap::iterator, bool> result =
        mVocabulary.insert(tVocabularyMap::value_type(name, value));
    if (result.second) value->AddRef();
    return result.second;
}

// Not matching yet
bool cGZScriptVocab::RemoveTranslation(const cIGZString& name) {
    tVocabularyMap::iterator it;
    {
        cRZString key(name);
        it = mVocabulary.find(key);
    }
    if (it != mVocabulary.end()) {
        it->second->Release();
        mVocabulary.erase(it);
        return true;
    }
    return false;
}

// Not matching yet
bool cGZScriptVocab::GetTranslation(const cIGZString& name, cIGZVariant** value) {
    tVocabularyMap::iterator it;
    {
        cRZString key(name);
        it = mVocabulary.find(key);
    }
    if (it != mVocabulary.end()) {
        (*value = it->second)->AddRef();
        return true;
    }
    return false;
}

bool cGZScriptVocab::Clear() {
    for (tVocabularyMap::iterator it = mVocabulary.begin(); it != mVocabulary.end(); ++it)
        it->second->Release();
    mVocabulary.clear();
    return true;
}
