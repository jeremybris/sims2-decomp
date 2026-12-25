#include <list>
#include <map>
#include <string.h>
#include <vector>
#include "cRZString.h"

extern "C" long __cdecl AtomicAdd(long* value, long amount);  // guess

class cIGZFont : public cIGZUnknown {
public:
    virtual void Font03();
    virtual void Font04();
    virtual void GetName(cIGZString& name);  // guess
    virtual void Font06();
    virtual uint32 GetStyle();  // guess
    virtual void Font08(); virtual void Font09(); virtual void Font10();
    virtual void Font11(); virtual void Font12(); virtual void Font13();
    virtual void SetAttribute(uint32 value, uint32 mask);  // guess
};

class cIGZFontRenderer : public cIGZUnknown {};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID() = 0;           // guess
    virtual void SetServiceID(uint32 id) = 0;    // guess
    virtual uint32 GetServicePriority() = 0;     // guess
    virtual bool Service06() = 0;
};

class cIGZFontSys : public cIGZUnknown {
public:
    struct FontInfo {
        char mName[0x80];  // guess
        uint32 mStyle;     // guess
        uint32 mFlags;     // guess
    };

    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual cIGZFontRenderer* GetDefaultFontRenderer() = 0;  // guess
    virtual void SetDefaultFontRenderer(cIGZFontRenderer* renderer) = 0;
    virtual void SetDefaultFontAntialiasing(long mode) = 0;
    virtual void SetDefaultUnantialiasedSizeRange(long minimum, long maximum, const cIGZString* name) = 0;
    // overloads get their slots in reverse declaration order
    virtual cIGZFont* FontAcquire(const cIGZString& name, long id, uint32 style, long size, bool unknown) = 0;
    virtual cIGZFont* FontAcquire(const cIGZString& name, uint32 style, long size, bool unknown) = 0;
    virtual cIGZFont* FontAcquire(long id, uint32 style, long size, uint32 attribute, bool unknown) = 0;
    virtual uint32 FontRelease(cIGZFont* font) = 0;
    virtual bool AddFont(cIGZFont* font) = 0;
    virtual bool AddFont(const cIGZString& path) = 0;
    virtual uint32 AddAllFontsFromDirectory(const cIGZString& path) = 0;
    virtual bool RemoveFontByFile(const cIGZString& path) = 0;
    virtual bool RemoveFontByName(const cIGZString& name) = 0;
    virtual uint32 EnumerateFontInfo(FontInfo* infos, uint32 count) = 0;
    virtual uint32 EnumerateManagedFonts(cIGZFont** fonts, uint32 count) = 0;
    virtual bool AddSubstitution(const cIGZString& name, const cIGZString& substitution) = 0;
    virtual uint32 EnumerateFontSubstitutions(const cIGZString& name, cIGZString** substitutions, uint32 count) = 0;
    virtual bool IsFontAvailable(const cIGZString& name, uint32 style, long size) = 0;
    virtual bool IsSubstitutionAvailable(const cIGZString& name, cIGZString& substitution) = 0;
};

struct cFontFamily {  // guess
    std::list<cIGZFont*> mFonts;  // guess
    cRZString mName;              // guess
    uint32 mStyle;                // guess
    uint32 mFlags;                // guess
    uint32 mUnknown30;            // guess
};

typedef std::map<cRZString, cRZString> tNameMap;
typedef std::map<long, cRZString> tSystemNameMap;
typedef std::map<cRZString, cFontFamily> tFamilyMap;
typedef std::map<cRZString, std::vector<cRZString> > tSubstitutionMap;
typedef std::map<cRZString, std::pair<long, long> > tSizeRangeMap;

extern const char* kFontExtension0;  // guess
extern const char* kFontExtension1;  // guess
extern const char* kFontExtension2;  // guess
extern const char* kFontExtension3;  // guess
int GetInputMethodType();            // guess

class cGZFontSys : public cIGZFontSys, public cIGZSystemService {
public:
    cGZFontSys();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZFontRenderer* GetDefaultFontRenderer();
    virtual void SetDefaultFontRenderer(cIGZFontRenderer* renderer);
    virtual void SetDefaultFontAntialiasing(long mode);
    virtual void SetDefaultUnantialiasedSizeRange(long minimum, long maximum, const cIGZString* name);
    virtual cIGZFont* FontAcquire(const cIGZString& name, long id, uint32 style, long size, bool unknown);
    virtual cIGZFont* FontAcquire(const cIGZString& name, uint32 style, long size, bool unknown);
    virtual cIGZFont* FontAcquire(long id, uint32 style, long size, uint32 attribute, bool unknown);
    virtual uint32 FontRelease(cIGZFont* font);
    virtual bool AddFont(cIGZFont* font);
    virtual bool AddFont(const cIGZString& path);
    virtual uint32 AddAllFontsFromDirectory(const cIGZString& path);
    virtual bool RemoveFontByFile(const cIGZString& path);
    virtual bool RemoveFontByName(const cIGZString& name);
    virtual uint32 EnumerateFontInfo(FontInfo* infos, uint32 count);
    virtual uint32 EnumerateManagedFonts(cIGZFont** fonts, uint32 count);
    virtual bool AddSubstitution(const cIGZString& name, const cIGZString& substitution);
    virtual uint32 EnumerateFontSubstitutions(const cIGZString& name, cIGZString** substitutions, uint32 count);
    virtual bool IsFontAvailable(const cIGZString& name, uint32 style, long size);
    virtual bool IsSubstitutionAvailable(const cIGZString& name, cIGZString& substitution);
    virtual ~cGZFontSys();

    virtual uint32 GetServiceID();
    virtual void SetServiceID(uint32 id);
    virtual uint32 GetServicePriority();
    virtual bool Service06();

    void FinalRelease();
    bool FontSetName(long id, const cIGZString& name);

    bool mbInitialized;                     // 0x08  guess
    long mRefCount;                         // 0x0c  guess
    uint32 mServiceID;                      // 0x10  guess
    uint32 mUnknown14;                      // 0x14  guess
    long mUnantialiasedMinimum;             // 0x18  guess
    long mUnantialiasedMaximum;             // 0x1c  guess
    int mCodePage;                          // 0x20  guess
    cIGZFontRenderer* mpRenderer;           // 0x24  guess
    tNameMap mNames;                        // 0x28  guess
    tSystemNameMap mSystemNames;            // 0x30  guess
    tFamilyMap mFamilies;                   // 0x38  guess
    tSubstitutionMap mSubstitutions;        // 0x40  guess
    std::vector<cRZString> mExtensions;     // 0x48  guess
    tSizeRangeMap mSizeRanges;              // 0x54  guess
};

// Not matching yet
cGZFontSys::cGZFontSys()
    : mbInitialized(false), mRefCount(0), mServiceID(0x20673960), mUnknown14(0), mUnantialiasedMinimum(0),
      mUnantialiasedMaximum(0), mCodePage(0), mpRenderer(0) {
    mExtensions.emplace_back(cRZString(kFontExtension0));
    mExtensions.emplace_back(cRZString(kFontExtension1));
    mExtensions.emplace_back(cRZString(kFontExtension2));
    mExtensions.emplace_back(cRZString(kFontExtension3));
    mCodePage = GetInputMethodType();
}

cGZFontSys::~cGZFontSys() {}

bool cGZFontSys::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 1:
    case 0x673960:
        *out = static_cast<cIGZFontSys*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZFontSys::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cGZFontSys::Release() {
    if (static_cast<uint32>(mRefCount) > 1)
        return AtomicAdd(&mRefCount, -1);
    FinalRelease();
    return 0;
}

void cGZFontSys::FinalRelease() {
    Shutdown();
    delete this;
}

uint32 cGZFontSys::GetServicePriority() {
    return 0xdbba0;
}

bool cGZFontSys::FontSetName(long id, const cIGZString& name) {
    tSystemNameMap::iterator it = mSystemNames.find(id);
    if (it == mSystemNames.end()) {
        std::pair<const long, cRZString> entry(id, cRZString(name));
        mSystemNames.insert(entry);
    } else
        mSystemNames[id].assign(name.Data(), name.Strlen());
    return true;
}

bool cGZFontSys::Init() {
    if (!mbInitialized) {
        FontSetName(5, cRZString("Times New Roman"));
        FontSetName(9, cRZString("Arial"));
        FontSetName(6, cRZString("Courier New"));
        FontSetName(10, cRZString("Lucida Console"));
        mbInitialized = true;
    }
    return true;
}

bool cGZFontSys::Shutdown() {
    if (mbInitialized) {
        for (tFamilyMap::iterator it = mFamilies.begin(), end = mFamilies.end(); it != end; ++it) {
            std::list<cIGZFont*>& fonts = it->second.mFonts;
            for (std::list<cIGZFont*>::iterator font = fonts.begin(), last = fonts.end(); font != last; ++font) {
                cIGZFont* current = *font;
                if (current) {
                    if (current->Release()) {
                        cRZString name;
                        current->GetName(name);
                    }
                }
            }
            fonts.clear();
        }
        mFamilies.clear();
        mSystemNames.clear();
        mNames.clear();
        mSubstitutions.clear();
        if (mpRenderer) {
            mpRenderer->Release();
            mpRenderer = 0;
        }
        mbInitialized = false;
    }
    return true;
}

void cGZFontSys::SetDefaultFontRenderer(cIGZFontRenderer* renderer) {
    if (renderer)
        renderer->AddRef();
    if (mpRenderer)
        mpRenderer->Release();
    mpRenderer = renderer;
}

// Not matching yet
void cGZFontSys::SetDefaultUnantialiasedSizeRange(long minimum, long maximum, const cIGZString* name) {
    if (name) {
        if (minimum >= maximum) {
            mSizeRanges.erase(cRZString(*name));
        } else {
            std::pair<const cRZString, std::pair<long, long> > entry(cRZString(*name),
                                                                     std::pair<long, long>(minimum, maximum));
            mSizeRanges.insert(entry);
        }
    } else {
        mUnantialiasedMinimum = minimum;
        mUnantialiasedMaximum = maximum;
    }
}

cIGZFont* cGZFontSys::FontAcquire(long id, uint32 style, long size, uint32 attribute, bool unknown) {
    cIGZFont* font = FontAcquire(cRZString(), id, style, size, unknown);
    if (font)
        font->SetAttribute(attribute, 0x8000000);
    return font;
}

uint32 cGZFontSys::FontRelease(cIGZFont* font) {
    uint32 result = 0;
    for (tFamilyMap::iterator it = mFamilies.begin(), end = mFamilies.end(); it != end; ++it) {
        std::list<cIGZFont*>& fonts = it->second.mFonts;
        for (std::list<cIGZFont*>::iterator entry = fonts.begin(), last = fonts.end(); entry != last; ++entry) {
            cIGZFont* current = *entry;
            if (current == font) {
                result = current->Release();
                if (result == 1) {
                    result = current->Release();
                    fonts.erase(entry);
                }
                break;
            }
        }
    }
    return result;
}

bool cGZFontSys::RemoveFontByName(const cIGZString& name) {
    cRZString lowerName(name);
    lowerName.MakeLower();
    mNames.erase(lowerName);
    for (tFamilyMap::iterator it = mFamilies.begin(); it != mFamilies.end();) {
        if (it->second.mName.IsEqual(&name, false)) {
            std::list<cIGZFont*>& fonts = it->second.mFonts;
            for (std::list<cIGZFont*>::iterator font = fonts.begin(), last = fonts.end(); font != last; ++font)
                (*font)->Release();
            mFamilies.erase(it++);
        } else {
            ++it;
        }
    }
    return false;
}

uint32 cGZFontSys::EnumerateFontInfo(FontInfo* infos, uint32 count) {
    uint32 total = mFamilies.size();
    if (count) {
        if (total > count)
            total = count;
        tFamilyMap::iterator it = mFamilies.begin();
        for (uint32 i = 0; i < total; i++, infos++, ++it) {
            memset(infos->mName, 0, sizeof(infos->mName));
            strncpy(infos->mName, it->second.mName.c_str(), sizeof(infos->mName) - 1);
            infos->mStyle = it->second.mStyle;
            infos->mFlags = it->second.mFlags;
        }
    }
    return total;
}

uint32 cGZFontSys::EnumerateManagedFonts(cIGZFont** fonts, uint32 count) {
    uint32 found = 0;
    uint32 written = 0;
    for (tFamilyMap::iterator it = mFamilies.begin(), end = mFamilies.end(); it != end; ++it) {
        std::list<cIGZFont*>& list = it->second.mFonts;
        for (std::list<cIGZFont*>::iterator font = list.begin(), last = list.end(); font != last; ++font) {
            if (count) {
                if (written >= count)
                    continue;
                fonts[written++] = *font;
            }
            found++;
        }
    }
    return found;
}

// Not matching yet
bool cGZFontSys::AddSubstitution(const cIGZString& name, const cIGZString& substitution) {
    cRZString key(name);
    tSubstitutionMap::iterator it = mSubstitutions.find(key);
    if (it == mSubstitutions.end()) {
        std::pair<const cRZString, std::vector<cRZString> > entry(key, std::vector<cRZString>());
        mSubstitutions.insert(entry);
        it = mSubstitutions.find(key);
    }
    if (it != mSubstitutions.end())
        it->second.emplace_back(cRZString(substitution));
    return true;
}

// Not matching yet
uint32 cGZFontSys::EnumerateFontSubstitutions(const cIGZString& name, cIGZString** substitutions, uint32 count) {
    uint32 total;
    cRZString key(name);
    tSubstitutionMap::iterator it = mSubstitutions.find(key);
    if (it != mSubstitutions.end()) {
        total = it->second.size();
        if (total > count)
            total = count;
        for (uint32 i = 0; i < count; i++) {
            const cRZString& candidate = it->second[i];
            if (substitutions[i]) {
                substitutions[i]->FromChar(candidate.c_str(), candidate.size());
            }
        }
    } else {
        total = 0;
    }
    return total;
}

// Not matching yet
bool cGZFontSys::IsFontAvailable(const cIGZString& name, uint32 style, long size) {
    cRZString lowerName(name);
    lowerName.MakeLower();
    tNameMap::iterator found = mNames.find(lowerName);
    bool result = false;
    if (found != mNames.end()) {
        for (tFamilyMap::iterator it = mFamilies.begin(), end = mFamilies.end(); it != end; ++it) {
            if (it->second.mStyle == (style & 3)) {
                cRZString familyName(it->second.mName);
                familyName.MakeLower();
                if (familyName == lowerName) {
                    result = true;
                    break;
                }
            }
        }
    }
    return result;
}

bool cGZFontSys::IsSubstitutionAvailable(const cIGZString& name, cIGZString& substitution) {
    cRZString key(name);
    tSubstitutionMap::iterator it = mSubstitutions.find(key);
    bool result = false;
    if (it != mSubstitutions.end()) {
        std::vector<cRZString>& list = it->second;
        for (uint32 i = 0, total = list.size(); i < total; i++) {
            const cRZString& candidate = list[i];
            if (IsFontAvailable(candidate, 0, 0)) {
                substitution.FromChar(candidate.c_str(), candidate.size());
                result = true;
                break;
            }
        }
    }
    return result;
}
