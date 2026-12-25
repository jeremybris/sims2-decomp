// cTSStringSet: the strings and descriptions of one string resource, by language.
#include <map>
#include <string>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mFlags(0) {}
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mFlags;
};

class cITSObjectFileRefs {  // guess
public:
    virtual void Refs00();
    virtual void Refs04();
    virtual void Refs08();
    virtual void Refs0c();
    virtual void Refs10();
    virtual void Refs14();
    virtual void Refs18();
    virtual void Refs1c();
    virtual void Refs20();
    virtual void Refs24();
    virtual void Refs28();
    virtual uint32 GetGroup();  // guess
};

class cITSStringSet : public cIGZUnknown {
public:
    virtual void Set0c();
    virtual void Copy(cITSStringSet* other);                                                   // guess
    virtual long Count(signed char language);                                                  // guess
    virtual bool GetString(cIGZString& string, long index, signed char language);              // guess
    virtual const cRZString& GetString(long index, signed char language);                      // guess
    virtual bool GetExistingString(cIGZString& string, long index, signed char language);      // guess
    virtual void SetString(const cIGZString& string, long index, signed char language);        // guess
    virtual void SetString(cITSStringSet* other, long otherIndex, long index);                 // guess
    virtual void Set2c();
    virtual long AddString(const cIGZString& string, signed char language);                    // guess
    virtual long AddString(cITSStringSet* other, long otherIndex);                             // guess
    virtual void RemoveString(long index, signed char language);                               // guess
    virtual bool GetDescription(cIGZString& string, long index, signed char language);         // guess
    virtual void SetDescription(const cIGZString& string, long index, signed char language);   // guess
    virtual void SetKey(const cGZPersistResourceKey& key);                                     // guess
    virtual void SetInfo(cITSObjectFileRefs* file, unsigned short instance, uint32 type);      // guess
    virtual void Set4c();
    virtual void Set50();
    virtual void Set54();
    virtual void Set58();
    virtual void Set5c();
    virtual void GetName(cIGZString& name);  // guess
    virtual void Set64();
    virtual short GetInstance();  // guess
    virtual void Set6c();
    virtual void Set70();
    virtual void Set74();
    virtual void Set78();
    virtual void Set7c();
    virtual void ReleaseStrings();  // guess
    virtual void Set84();
    virtual void Set88();
};

class cIGZPersistResource : public cIGZUnknown {
};

class cIGZLanguageManager : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void AddAvailableLanguage(uint32 languageID);
    virtual void RemoveAvailableLanguage(uint32 languageID);
    virtual uint32 GetCurrentLanguage();
};
cIGZLanguageManager* GZLanguageManager();  // guess

extern signed char gCurrentLanguage;  // guess: -1 until the first use

inline signed char GetCurrentLanguage() {  // guess
    if (gCurrentLanguage == -1) {
        signed char language = GZLanguageManager()->GetCurrentLanguage();
        if (language == -1 || language == 0) language = 1;
        gCurrentLanguage = language - 1;
    }
    return gCurrentLanguage;
}


class cTSStringSet : public cITSStringSet, public cIGZPersistResource {
public:
    cTSStringSet();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Copy(cITSStringSet* other);
    virtual long Count(signed char language);
    virtual bool GetString(cIGZString& string, long index, signed char language);
    virtual const cRZString& GetString(long index, signed char language);
    virtual bool GetExistingString(cIGZString& string, long index, signed char language);
    virtual void SetString(const cIGZString& string, long index, signed char language);
    virtual void SetString(cITSStringSet* other, long otherIndex, long index);
    virtual long AddString(const cIGZString& string, signed char language);
    virtual long AddString(cITSStringSet* other, long otherIndex);
    virtual void RemoveString(long index, signed char language);
    virtual bool GetDescription(cIGZString& string, long index, signed char language);
    virtual void SetDescription(const cIGZString& string, long index, signed char language);
    virtual void SetKey(const cGZPersistResourceKey& key);
    virtual void SetInfo(cITSObjectFileRefs* file, unsigned short instance, uint32 type);
    virtual ~cTSStringSet() {}

    void ForceLoadAll();                                              // guess
    std::vector<cRZString>* FindStrings(signed char language);        // guess
    std::vector<cRZString>* FindDescriptions(signed char language);   // guess
    std::vector<cRZString>* CreateStrings(signed char language);      // guess
    void AddEPDescriptionStamp(long index, signed char language);     // guess

    uint32 mRefCount;
    cGZPersistResourceKey mKey;
    cRZString mName;
    std::map<signed char, std::vector<cRZString> > mStrings;
    std::map<signed char, std::vector<cRZString> > mDescriptions;
    uint32 mUnknown4c[3];
    bool mAppendDebugInfo;
    cRZString mFileName;
};

cTSStringSet::cTSStringSet() : mRefCount(0) {}

bool cTSStringSet::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xfb4cb0de:
    case 0xfb4cbaab:
        *out = static_cast<cITSStringSet*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

uint32 cTSStringSet::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cTSStringSet::Copy(cITSStringSet* other) {
    if (other) {
        cRZAutoRefCount<cTSStringSet> source;
        other->QueryInterface(0xfb4cbaab, reinterpret_cast<void**>(&source.mPtr));
        if (source) {
            source->ForceLoadAll();
            source->FindDescriptions(0);
            source->GetName(mName);
            mStrings = source->mStrings;
            mDescriptions = source->mDescriptions;
            mKey.mType = 0;
            mKey.mGroup = 0;
            mKey.mInstance = 0;
        }
    }
}

long cTSStringSet::Count(signed char language) {
    std::vector<cRZString>* strings = FindStrings(language);
    if (!strings) {
        strings = FindStrings(0);
        if (!strings) return 0;
    }
    return strings->size();
}

const cRZString& cTSStringSet::GetString(long index, signed char language) {
    signed char languages[2] = {language, 0};
    for (uint32 i = 0; i < 2; i++) {
        std::vector<cRZString>* strings = FindStrings(languages[i]);
        if (strings && index >= 1 && index <= strings->size()) {
            if (i == 0 && language != 0 && (*strings)[index - 1].empty()) continue;
            return (*strings)[index - 1];
        }
    }
    static cRZString sEmpty;
    return sEmpty;
}

bool cTSStringSet::GetString(cIGZString& string, long index, signed char language) {
    signed char languages[2] = {language, 0};
    for (uint32 i = 0; i < 2; i++) {
        std::vector<cRZString>* strings = FindStrings(languages[i]);
        if (strings && index >= 1 && index <= strings->size()) {
            if (i == 0 && language != 0 && (*strings)[index - 1].empty()) continue;
            string.Copy((*strings)[index - 1]);
            if (mAppendDebugInfo && language == -1) {
                cRZString text;
                text.Sprintf("%s(%s:%d:%d)", string.ToChar(), mFileName.c_str(), GetInstance(), index);
                string = text;
            }
            return true;
        }
    }
    return false;
}

bool cTSStringSet::GetExistingString(cIGZString& string, long index, signed char language) {
    std::vector<cRZString>* strings = FindStrings(language);
    if (strings && index >= 1 && index <= strings->size()) {
        string.Copy(strings->at(index - 1));
        return true;
    }
    return false;
}

void cTSStringSet::SetString(cITSStringSet* other, long otherIndex, long index) {
    if (index >= 1) {
        for (signed char language = 0; language < 0x2c; language++) {
            cRZString string;
            if (other->GetExistingString(string, otherIndex, language)) SetString(string, index, language);
        }
    }
}

std::vector<cRZString>* cTSStringSet::CreateStrings(signed char language) {
    signed char current = GetCurrentLanguage();
    if (language == -1) language = current;
    std::map<signed char, std::vector<cRZString> >::iterator it = mStrings.find(language);
    if (it != mStrings.end()) return &it->second;
    return &mStrings[language];
}

// Not matching yet.
void cTSStringSet::SetString(const cIGZString& string, long index, signed char language) {
    if (index < 1) return;
    std::vector<cRZString>* strings = FindStrings(language);
    if (!strings || strings->empty()) {
        strings = CreateStrings(language);
        std::vector<cRZString>* first = FindStrings(0);
        if (first && strings != first) *strings = *first;
    }
    uint32 size = strings->size();
    if (index > size) {
        for (uint32 i = size; i < index - 1; i++) strings->push_back(cRZString());
        strings->push_back(cRZString(string));
        AddEPDescriptionStamp(index, language);
    } else {
        (*strings)[index - 1] = string;
    }
}

long cTSStringSet::AddString(cITSStringSet* other, long otherIndex) {
    if (otherIndex < 1) return 0;
    long index = Count(0) + 1;
    SetString(other, otherIndex, index);
    return index;
}

long cTSStringSet::AddString(const cIGZString& string, signed char language) {
    long index = Count(0) + 1;
    SetString(string, index, language);
    return index;
}

// Not matching yet.
void cTSStringSet::RemoveString(long index, signed char language) {
    for (signed char i = 0; i < 0x2c; i++) FindStrings(i);
    for (std::map<signed char, std::vector<cRZString> >::iterator it = mStrings.begin(); it != mStrings.end(); ++it) {
        std::vector<cRZString>& strings = it->second;
        if (strings.size() > index - 1) strings.erase(strings.begin() + (index - 1));
    }
    std::vector<cRZString>* descriptions = FindDescriptions(0);
    if (descriptions && descriptions->size() > index - 1) descriptions->erase(descriptions->begin() + (index - 1));
}

bool cTSStringSet::GetDescription(cIGZString& string, long index, signed char language) {
    std::vector<cRZString>* descriptions = FindDescriptions(0);
    if (descriptions && index >= 1 && index <= descriptions->size()) {
        string.Copy((*descriptions)[index - 1]);
        return true;
    }
    return false;
}

// Not matching yet.
void cTSStringSet::SetDescription(const cIGZString& string, long index, signed char language) {
    if (index < 1) return;
    std::vector<cRZString>* descriptions = FindDescriptions(0);
    if (!descriptions) {
        signed char key = 0;
        signed char current = GetCurrentLanguage();
        if (key == -1) key = current;
        std::map<signed char, std::vector<cRZString> >::iterator it = mDescriptions.find(key);
        descriptions = it != mDescriptions.end() ? &it->second : &mDescriptions[key];
    }
    uint32 size = descriptions->size();
    if (index > size) {
        for (uint32 i = size; i < index - 1; i++) descriptions->push_back(cRZString());
        descriptions->push_back(cRZString(string));
    } else {
        (*descriptions)[index - 1] = string;
    }
}

void cTSStringSet::SetKey(const cGZPersistResourceKey& key) {
    if (key.mType != mKey.mType || key.mGroup != mKey.mGroup || key.mInstance != mKey.mInstance
        || key.mFlags != mKey.mFlags)
        ReleaseStrings();
    mKey = key;
    if (!mKey.mType) mKey.mType = 0x53545223;
}

void cTSStringSet::SetInfo(cITSObjectFileRefs* file, unsigned short instance, uint32 type) {
    uint32 group = 0;
    if (file) group = file->GetGroup();
    cGZPersistResourceKey key(type, group, instance);
    SetKey(key);
}
