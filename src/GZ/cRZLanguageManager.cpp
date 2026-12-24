#include <array>
#include <list>
#include <map>
#include <set>
#include <string>
#include <unordered_map>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

extern "C" __declspec(dllimport) uint16 __stdcall GetUserDefaultLangID();

class cRZLanguageUtility : public cIGZUnknown {
public:
    cRZLanguageUtility();
    ~cRZLanguageUtility();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07(); virtual void Unknown08();
    virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11(); virtual void Unknown12();
    virtual void Unknown13(); virtual void Unknown14(); virtual void Unknown15(); virtual void Unknown16();
    virtual void Unknown17(); virtual void Unknown18(); virtual void Unknown19(); virtual void Unknown20();
    virtual void Unknown21();
    virtual int Compare(const cIGZString& a, const cIGZString& b, bool caseSensitive);  // guess
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31();
    virtual bool SetLanguage(uint32 languageID);  // guess
    virtual bool SetCountry(uint32 countryID);    // guess

    uint32 mUnknown04[12];
};

class cIGZLanguageManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void AddAvailableLanguage(uint32 languageID) = 0;
    virtual void RemoveAvailableLanguage(uint32 languageID) = 0;
    virtual uint32 GetCurrentLanguage() = 0;
    virtual bool SetCurrentLanguage(uint32 languageID) = 0;
    virtual bool CanSwitchToLanguage(uint32 languageID) = 0;
    virtual uint32 GetCurrentSystemLanguage() = 0;
    virtual uint32 GetSystemLanguageFromLanguage(uint32 languageID) = 0;
    virtual uint32 GetLanguageFromSystemLanguage(uint32 systemLanguage) = 0;
    virtual bool GetLanguageRuntimeLibraryName(cIGZString& name, uint32 languageID) = 0;
    virtual bool GetNextAvailableLanguage(uint32& languageID) = 0;
    virtual bool GetLanguageDirectoryName(cIGZString& name, uint32 languageID) = 0;
    virtual bool GetLanguageEnglishName(cIGZString& name, uint32 languageID) = 0;
    virtual bool GetLanguageLocalName(cIGZString& name, uint32 languageID) = 0;
    virtual bool GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32& languageID) = 0;
    virtual bool GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32& languageID) = 0;
    virtual bool GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32& languageID) = 0;
    virtual void Unknown21() = 0;
    virtual void Unknown22() = 0;
    virtual uint32 GetLanguageIDAlias(uint32 languageID) = 0;
    virtual bool GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32 languageID) = 0;
    virtual bool GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32& languageID) = 0;
    virtual bool GetISO3166CountryCodeFromCountryID(cIGZString& name, uint32 countryID) = 0;
    virtual bool GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32& countryID) = 0;
    virtual uint32 GetCurrentCountry() = 0;
    virtual bool SetCurrentCountry(uint32 countryID) = 0;
    virtual uint32 GetPrimaryLanguageForCountry(uint32 countryID) = 0;
    virtual uint32 GetDefaultCountryForLanguage(uint32 languageID) = 0;
    virtual void Unknown32() = 0;
    virtual void Unknown33() = 0;
    virtual bool GetCountryEnglishName(cIGZString& name, uint32 countryID) = 0;
    virtual bool GetCountryLocalName(cIGZString& name, uint32 countryID) = 0;
    virtual bool GetCountryIDFromCountryEnglishName(cIGZString& name, uint32& countryID) = 0;
    virtual bool GetCountryIDFromCountryLocalName(cIGZString& name, uint32& countryID) = 0;
    virtual cRZLanguageUtility* GetLanguageUtility(uint32 languageID) = 0;
    virtual cRZLanguageUtility* GetNewLanguageUtility(uint32 languageID) = 0;
    virtual void Unknown40() = 0;
    virtual void Unknown41() = 0;
    virtual bool ConvertMoneyFromBaseToLocale(long amount, long* out, uint32 locale) = 0;
    virtual bool ConvertMoneyFromBaseToLocale(__int64 amount, __int64* out, uint32 locale) = 0;
    virtual bool ConvertMoneyFromLocaleToLocale(long amount, uint32 from, long& out, uint32 to) = 0;
    virtual bool ConvertMoneyFromLocaleToLocale(__int64 amount, uint32 from, __int64* out, uint32 to) = 0;
    virtual void GetAllAvailableLanguagesIntoStringList(std::list<cRZString>& names) = 0;
    virtual void GetAllAvailableLanguagesIntoIntList(std::list<uint32>& ids) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Unknown03();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();

    uint32 mUnknown04;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 unknownA, uint32 unknownB);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZSystemService();

    uint32 mUnknown0c;
    uint32 mUnknown10;
    uint32 mUnknown14;
    unsigned char mUnknown18;
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cRZLanguageManager;
bool LoadLanguageStrings(cRZLanguageManager* manager, uint32 languageID);  // guess
void ConvertToSystemEncoding(cIGZString& name);                            // guess

class cRZLanguageManager : public cIGZLanguageManager, public cRZSystemService {
public:
    cRZLanguageManager();
    virtual ~cRZLanguageManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void AddAvailableLanguage(uint32 languageID);
    virtual void RemoveAvailableLanguage(uint32 languageID);
    virtual uint32 GetCurrentLanguage();
    virtual bool SetCurrentLanguage(uint32 languageID);
    virtual bool CanSwitchToLanguage(uint32 languageID);
    virtual uint32 GetCurrentSystemLanguage();
    virtual uint32 GetSystemLanguageFromLanguage(uint32 languageID);
    virtual uint32 GetLanguageFromSystemLanguage(uint32 systemLanguage);
    virtual bool GetLanguageRuntimeLibraryName(cIGZString& name, uint32 languageID);
    virtual bool GetNextAvailableLanguage(uint32& languageID);
    virtual bool GetLanguageDirectoryName(cIGZString& name, uint32 languageID);
    virtual bool GetLanguageEnglishName(cIGZString& name, uint32 languageID);
    virtual bool GetLanguageLocalName(cIGZString& name, uint32 languageID);
    virtual bool GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32& languageID);
    virtual bool GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32& languageID);
    virtual bool GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32& languageID);
    virtual uint32 GetLanguageIDAlias(uint32 languageID);
    virtual bool GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32 languageID);
    virtual bool GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32& languageID);
    virtual bool GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32& countryID);
    virtual bool SetCurrentCountry(uint32 countryID);
    virtual uint32 GetPrimaryLanguageForCountry(uint32 countryID);
    virtual uint32 GetDefaultCountryForLanguage(uint32 languageID);
    virtual bool GetCountryLocalName(cIGZString& name, uint32 countryID);
    virtual bool GetCountryIDFromCountryEnglishName(cIGZString& name, uint32& countryID);
    virtual bool GetCountryIDFromCountryLocalName(cIGZString& name, uint32& countryID);
    virtual cRZLanguageUtility* GetLanguageUtility(uint32 languageID);
    virtual cRZLanguageUtility* GetNewLanguageUtility(uint32 languageID);
    virtual bool ConvertMoneyFromBaseToLocale(long amount, long* out, uint32 locale);
    virtual bool ConvertMoneyFromBaseToLocale(__int64 amount, __int64* out, uint32 locale);
    virtual bool ConvertMoneyFromLocaleToLocale(long amount, uint32 from, long& out, uint32 to);
    virtual bool ConvertMoneyFromLocaleToLocale(__int64 amount, uint32 from, __int64* out, uint32 to);
    virtual void GetAllAvailableLanguagesIntoStringList(std::list<cRZString>& names);
    virtual void GetAllAvailableLanguagesIntoIntList(std::list<uint32>& ids);

    uint32 mUnknown20;  // guess
    std::set<long> mAvailableLanguages;
    uint32 mCurrentLanguage;
    uint32 mCurrentCountry;
    cRZLanguageUtility mUtility;
};

cRZLanguageManager::cRZLanguageManager()
    : cRZSystemService(0x441e5070, 0xffd23940),
      mUnknown20(0),
      mCurrentLanguage(1),
      mCurrentCountry(0x36) {
    mUtility.Init();
    mUtility.SetLanguage(1);
    mUtility.SetCountry(0x36);
}

bool __stdcall RegisterLanguageManager(cIGZCOM* com) {  // guess
    cIGZServiceManager* manager = GetServiceManager();
    cIGZSystemService* service = 0;
    com->GetClassObject(0x252294e9, 0x287fb697, reinterpret_cast<void**>(&service));
    if (service) {
        manager->Unknown03(service);
        if (service)
            service->Release();
    }
    return true;
}

bool cRZLanguageManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 0x54b7d5:
        *out = static_cast<cIGZLanguageManager*>(this);
        AddRef();
        return true;
    default:
        return false;
    }
}

void cRZLanguageManager::AddAvailableLanguage(uint32 languageID) {
    if (languageID <= 0x2c)
        mAvailableLanguages.insert(languageID);
}

void cRZLanguageManager::RemoveAvailableLanguage(uint32 languageID) {
    mAvailableLanguages.erase(languageID);
}

bool cRZLanguageManager::SetCurrentLanguage(uint32 languageID) {
    uint32 id = languageID ? languageID : 1;
    if (id == mCurrentLanguage)
        return true;
    if (CanSwitchToLanguage(id)) {
        mCurrentLanguage = id;
        mUtility.SetLanguage(id);
        return LoadLanguageStrings(this, id);
    }
    return false;
}

bool cRZLanguageManager::CanSwitchToLanguage(uint32 languageID) {
    return mAvailableLanguages.size() == 0 || mAvailableLanguages.find(languageID) != mAvailableLanguages.end();
}

uint32 cRZLanguageManager::GetCurrentSystemLanguage() {
    uint32 systemLanguage = GetUserDefaultLangID();
    return GetLanguageFromSystemLanguage(systemLanguage);
}

uint32 cRZLanguageManager::GetSystemLanguageFromLanguage(uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    switch (languageID) {
    case 1:
        return 1033;
    case 2:
        return 2057;
    case 3:
        return 1036;
    case 4:
        return 1031;
    case 5:
        return 1040;
    case 7:
        return 1043;
    case 10:
        return 1044;
    case 14:
        return 2070;
    case 35:
        return 1046;
    case 9:
        return 1053;
    case 6:
        return 1034;
    case 42:
        return 2058;
    case 11:
        return 1035;
    case 16:
        return 1045;
    case 8:
        return 1030;
    case 33:
        return 1052;
    case 34:
        return 1055;
    case 29:
        return 1039;
    case 12:
        return 1037;
    case 27:
        return 1032;
    case 30:
        return 1048;
    case 28:
        return 1038;
    case 26:
        return 1029;
    case 32:
        return 1051;
    case 23:
        return 1026;
    case 13:
        return 1049;
    case 25:
        return 1058;
    case 15:
        return 1041;
    case 19:
        return 1054;
    case 17:
        return 2052;
    case 18:
        return 1028;
    case 20:
        return 1042;
    case 21:
        return 1081;
    case 44:
        return 1066;
    case 22:
        return 1025;
    default:
        return 1;
    }
}

bool cRZLanguageManager::GetLanguageRuntimeLibraryName(cIGZString& name, uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    bool result = true;
    switch (languageID) {
    case 1:
        name.FromChar("enu"); break;
    case 2:
        name.FromChar("eng"); break;
    case 3:
        name.FromChar("fra"); break;
    case 4:
        name.FromChar("deu"); break;
    case 5:
        name.FromChar("ita"); break;
    case 6:
        name.FromChar("esn"); break;
    case 8:
        name.FromChar("dan"); break;
    case 9:
        name.FromChar("sve"); break;
    case 13:
    case 23:
    case 24:
    case 25:
        name.FromChar("rus"); break;
    case 16:
        name.FromChar("plk"); break;
    case 15:
        name.FromChar("jpn"); break;
    case 7:
        name.FromChar("nld"); break;
    case 10:
        name.FromChar("norwegian"); break;
    case 11:
        name.FromChar("fin"); break;
    case 14:
        name.FromChar("ptg"); break;
    case 35:
        name.FromChar("ptb"); break;
    case 17:
        name.FromChar("chs"); break;
    case 18:
        name.FromChar("cht"); break;
    case 20:
        name.FromChar("kor"); break;
    case 26:
        name.FromChar("csy"); break;
    case 41:
        name.FromChar("nlb"); break;
    case 38:
        name.FromChar("frb"); break;
    case 37:
        name.FromChar("frc"); break;
    case 36:
        name.FromChar("frs"); break;
    case 39:
        name.FromChar("des"); break;
    case 27:
        name.FromChar("ell"); break;
    case 28:
        name.FromChar("hun"); break;
    case 29:
        name.FromChar("isl"); break;
    case 40:
        name.FromChar("its"); break;
    case 32:
        name.FromChar("sky"); break;
    case 42:
        name.FromChar("esm"); break;
    case 34:
        name.FromChar("trk"); break;
    case 21:
        name.FromChar("hindi"); break;
    case 22:
        name.FromChar("arabic"); break;
    case 31:
        name.FromChar("latin"); break;
    case 30:
        name.FromChar("romanian"); break;
    case 44:
        name.FromChar("vietnamese"); break;
    case 43:
        name.FromChar("tagalog"); break;
    case 33:
        name.FromChar("albanian"); break;
    case 12:
        name.FromChar("hebrew"); break;
    case 19:
        name.FromChar("thai"); break;
    default:
        result = false;
        break;
    }
    return result;
}

bool cRZLanguageManager::GetNextAvailableLanguage(uint32& languageID) {
    while (languageID <= 0x2c) {
        if (CanSwitchToLanguage(++languageID))
            return true;
    }
    ++languageID;
    return false;
}

bool cRZLanguageManager::GetLanguageDirectoryName(cIGZString& name, uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    GetLanguageEnglishName(name, languageID);
    return name.Strlen() != 0;
}

bool cRZLanguageManager::GetLanguageLocalName(cIGZString& name, uint32 languageID) {
    bool result = true;
    if (!languageID)
        languageID = mCurrentLanguage;
    switch (languageID) {
    case 1:
    case 2:
        name.FromChar("English");
        break;
    case 3:
        name.FromChar("Fran\xc3\x87" "ais");
        break;
    case 4:
        name.FromChar("Deutsch");
        break;
    case 5:
        name.FromChar("Italiano");
        break;
    case 6:
        name.FromChar("Espa\xc3\xb1ol");
        break;
    case 8:
        name.FromChar("Dansk");
        break;
    case 9:
        name.FromChar("Svensk");
        break;
    case 7:
        name.FromChar("Nederlands");
        break;
    case 11:
        name.FromChar("Suomi");
        break;
    case 10:
    case 12:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
        name.FromChar("Untranslated");
        break;
    case 14:
        name.FromChar("Portugues");
        break;
    case 13:
        name.FromChar("Russian");
        break;
    case 35:
        name.FromChar("Portugues");
        break;
    }
    if (name.Strlen()) {
        name.FromChar("Untranslated");
        result = false;
    }
    ConvertToSystemEncoding(name);
    return result;
}

bool cRZLanguageManager::GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32& languageID) {
    cRZString text;
    for (uint32 id = 1; id <= 0x2c; ++id) {
        if (GetLanguageEnglishName(text, id) && mUtility.Compare(name, text, false) == 0) {
            languageID = id;
            return true;
        }
    }
    languageID = 1;
    return false;
}

bool cRZLanguageManager::GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32& languageID) {
    cRZString text;
    for (uint32 id = 1; id <= 0x2c; ++id) {
        if (GetLanguageLocalName(text, id) && mUtility.Compare(name, text, false) == 0) {
            languageID = id;
            return true;
        }
    }
    languageID = 1;
    return false;
}

bool cRZLanguageManager::GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32& languageID) {
    cRZString text(name);
    bool result = GetLanguageIDFromEitherEnglishOrLocalName(text, languageID);
    if (result)
        name.FromChar(text.Data());
    return result;
}

uint32 cRZLanguageManager::GetLanguageIDAlias(uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    if (languageID == 2)
        return 1;
    if (languageID == 0x24 || languageID == 0x25 || languageID == 0x26)
        return 3;
    if (languageID == 0x27)
        return 4;
    if (languageID == 0x28)
        return 5;
    if (languageID == 0x29)
        return 7;
    if (languageID == 0x2a)
        return 6;
    if (languageID == 0x17 || languageID == 0x19)
        return 0xd;
    return languageID != 0x18 ? languageID : 0xd;
}

bool cRZLanguageManager::GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    switch (languageID) {
    case 1:
        name.FromChar("en"); return true;
    case 2:
    case 25:
        name.FromChar("uk"); return true;
    case 3:
    case 36:
    case 37:
    case 38:
        name.FromChar("fr"); return true;
    case 4:
        name.FromChar("de"); return true;
    case 5:
    case 40:
        name.FromChar("it"); return true;
    case 6:
        name.FromChar("es"); return true;
    case 7:
    case 41:
        name.FromChar("nl"); return true;
    case 8:
        name.FromChar("da"); return true;
    case 9:
        name.FromChar("sv"); return true;
    case 10:
        name.FromChar("no"); return true;
    case 11:
        name.FromChar("fi"); return true;
    case 12:
        name.FromChar("iw"); return true;
    case 13:
    case 24:
        name.FromChar("ru"); return true;
    case 14:
    case 35:
        name.FromChar("pt"); return true;
    case 15:
        name.FromChar("ja"); return true;
    case 16:
        name.FromChar("pl"); return true;
    case 17:
    case 18:
        name.FromChar("zh"); return true;
    case 19:
        name.FromChar("th"); return true;
    case 20:
        name.FromChar("ko"); return true;
    case 33:
        name.FromChar("al"); return true;
    case 34:
        name.FromChar("tr"); return true;
    case 21:
        name.FromChar("hi"); return true;
    case 22:
        name.FromChar("ar"); return true;
    case 23:
        name.FromChar("bg"); return true;
    case 26:
        name.FromChar("cs"); return true;
    case 27:
        name.FromChar("el"); return true;
    case 28:
        name.FromChar("hu"); return true;
    case 29:
        name.FromChar("is"); return true;
    case 30:
        name.FromChar("ro"); return true;
    case 31:
        name.FromChar("la"); return true;
    case 32:
        name.FromChar("sk"); return true;
    case 39:
        name.FromChar("gr"); return true;
    case 42:
        name.FromChar("sp"); return true;
    case 43:
        name.FromChar("tl"); return true;
    case 44:
        name.FromChar("vi"); return true;
    default:
        name.FromChar("");
        return false;
    }
}

bool cRZLanguageManager::GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32& languageID) {
    cRZString text;
    for (uint32 id = 1; id <= 0x2c; ++id) {
        if (GetISO639LanguageCodeFromLanguageID(text, id) && mUtility.Compare(name, text, false) == 0) {
            languageID = id;
            return true;
        }
    }
    languageID = 1;
    return false;
}

bool cRZLanguageManager::GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32& countryID) {
    cRZString text;
    for (uint32 id = 1; id <= 0x39; ++id) {
        if (GetISO3166CountryCodeFromCountryID(text, id) && mUtility.Compare(name, text, false) == 0) {
            countryID = id;
            return true;
        }
    }
    countryID = 0x36;
    return false;
}

bool cRZLanguageManager::SetCurrentCountry(uint32 countryID) {
    cRZString text;
    mCurrentCountry = countryID ? countryID : 0x36;
    mUtility.SetCountry(mCurrentCountry);
    return true;
}

uint32 cRZLanguageManager::GetPrimaryLanguageForCountry(uint32 countryID) {
    if (!countryID)
        countryID = mCurrentCountry;
    switch (countryID) {
    case 5:
        return 38;
    case 6:
        return 35;
    case 7:
        return 23;
    case 13:
        return 26;
    case 14:
        return 8;
    case 16:
        return 11;
    case 4:
    case 19:
        return 4;
    case 20:
        return 27;
    case 23:
        return 28;
    case 24:
        return 29;
    case 26:
    case 27:
        return 22;
    case 29:
        return 12;
    case 30:
        return 5;
    case 31:
        return 15;
    case 32:
        return 20;
    case 33:
        return 42;
    case 34:
        return 7;
    case 36:
        return 10;
    case 37:
        return 43;
    case 38:
        return 16;
    case 39:
        return 14;
    case 40:
        return 30;
    case 18:
    case 41:
        return 13;
    case 10:
    case 42:
        return 17;
    case 2:
    case 9:
    case 11:
    case 12:
    case 45:
        return 6;
    case 46:
        return 9;
    case 22:
    case 49:
        return 18;
    case 50:
        return 19;
    case 52:
        return 25;
    case 3:
    case 28:
    case 35:
    case 47:
    case 53:
        return 2;
    case 8:
    case 15:
    case 25:
    case 44:
    case 48:
    case 54:
        return 1;
    case 55:
        return 44;
    case 43:
    case 56:
        return 32;
    default:
        return 0;
    }
}

uint32 cRZLanguageManager::GetDefaultCountryForLanguage(uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    switch (languageID) {
    case 2:
        return 53;
    case 3:
        return 17;
    case 4:
        return 19;
    case 6:
        return 45;
    case 7:
        return 34;
    case 8:
        return 14;
    case 9:
        return 46;
    case 10:
        return 36;
    case 11:
        return 16;
    case 12:
        return 29;
    case 14:
        return 39;
    case 35:
        return 6;
    case 15:
        return 31;
    case 16:
        return 38;
    case 17:
        return 10;
    case 18:
        return 22;
    case 19:
        return 50;
    case 20:
        return 32;
    case 21:
        return 25;
    case 22:
        return 26;
    case 23:
        return 7;
    case 13:
    case 24:
        return 41;
    case 25:
        return 52;
    case 26:
        return 13;
    case 27:
        return 20;
    case 28:
        return 23;
    case 29:
        return 24;
    case 30:
        return 40;
    case 5:
    case 31:
        return 30;
    case 32:
        return 43;
    case 33:
        return 1;
    case 34:
        return 51;
    case 37:
        return 8;
    case 36:
    case 39:
    case 40:
        return 47;
    case 38:
    case 41:
        return 5;
    case 42:
        return 33;
    case 43:
        return 37;
    case 44:
        return 55;
    case 1:
    default:
        return 0x36;
    }
}

bool cRZLanguageManager::GetCountryLocalName(cIGZString& name, uint32 countryID) {
    return GetCountryEnglishName(name, countryID);
}

bool cRZLanguageManager::GetCountryIDFromCountryEnglishName(cIGZString& name, uint32& countryID) {
    cRZString text;
    for (uint32 id = 1; id <= 0x39; ++id) {
        if (GetCountryEnglishName(text, id) && mUtility.Compare(name, text, false) == 0) {
            countryID = id;
            return true;
        }
    }
    countryID = 0x36;
    return false;
}

bool cRZLanguageManager::GetCountryIDFromCountryLocalName(cIGZString& name, uint32& countryID) {
    cRZString text;
    for (uint32 id = 1; id <= 0x39; ++id) {
        if (GetCountryLocalName(text, id) && mUtility.Compare(name, text, false) == 0) {
            countryID = id;
            return true;
        }
    }
    countryID = 0x36;
    return false;
}

cRZLanguageUtility* cRZLanguageManager::GetLanguageUtility(uint32 languageID) {
    if (!languageID)
        languageID = mCurrentLanguage;
    if (languageID == mCurrentLanguage)
        return &mUtility;
    return 0;
}

void cRZLanguageManager::GetAllAvailableLanguagesIntoStringList(std::list<cRZString>& names) {  // guess
    names.clear();
    for (uint32 languageID = 1; languageID <= 0x2c; ++languageID) {
        if (GetNextAvailableLanguage(languageID)) {
            cRZString name;
            GetLanguageEnglishName(name, languageID);
            names.push_back(name);
        }
    }
}

cRZLanguageUtility* cRZLanguageManager::GetNewLanguageUtility(uint32 languageID) {
    cRZLanguageUtility* utility = new cRZLanguageUtility;
    utility->AddRef();
    utility->SetLanguage(languageID);
    return utility;
}

bool cRZLanguageManager::ConvertMoneyFromBaseToLocale(__int64 amount, __int64* out, uint32 locale) {
    *out = amount;
    return true;
}

bool cRZLanguageManager::ConvertMoneyFromBaseToLocale(long amount, long* out, uint32 locale) {
    *out = amount;
    return true;
}

bool cRZLanguageManager::ConvertMoneyFromLocaleToLocale(__int64 amount, uint32 from, __int64* out, uint32 to) {
    *out = amount;
    return true;
}

bool cRZLanguageManager::ConvertMoneyFromLocaleToLocale(long amount, uint32 from, long& out, uint32 to) {
    out = amount;
    return true;
}

void cRZLanguageManager::GetAllAvailableLanguagesIntoIntList(std::list<uint32>& ids) {
    ids.erase(ids.begin(), ids.end());
    for (std::set<long>::iterator it = mAvailableLanguages.begin(); it != mAvailableLanguages.end(); ++it)
        ids.push_back(*it);
}

class cIGZInputContext : public cIGZUnknown {  // guess
public:
    virtual void Context03(); virtual void Context04(); virtual void Context05();
    virtual void Context06(); virtual void Context07(); virtual void Context08();
    virtual void Context09(); virtual void Context10(); virtual void Context11();
    virtual void Context12(); virtual void Context13(); virtual void Context14();
    virtual void Context15(); virtual void Context16(); virtual void Context17();
    virtual void Context18(); virtual void Context19(); virtual void Context20();
    virtual void Context21(); virtual void Context22(); virtual void Context23();
    virtual void Context24(); virtual void Context25(); virtual void Context26();
    virtual void Context27();
    virtual void Context28(void* a, void* b, void* c, long d, void* e, void* f);  // guess
};

struct cGZLanguageInputContextRef {  // guess
    cGZLanguageInputContextRef();
    ~cGZLanguageInputContextRef();
    cIGZInputContext* mPtr;  // guess
};

class cIGZInputContextSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05();
    virtual bool IsActive();  // guess
};

void HandleInputEvent(void* arg1, long arg2, uint32 arg3, void* arg4, void* arg5, void* arg6, void* arg7, bool* handled) {  // guess
    cGZLanguageInputContextRef context;
    if (context.mPtr) {
        cIGZInputContextSystem* service = 0;
        if (context.mPtr->QueryInterface(0x287fb697, reinterpret_cast<void**>(&service))) {
            if (service->IsActive()) {
                if (arg2 == -1) {
                    switch (arg3) {
                    case 5:
                    case 7:
                        arg2 = 5;
                        break;
                    case 4:
                        arg2 = 6;
                        break;
                    case 3:
                        arg2 = 3;
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 6:
                        arg2 = 2;
                        break;
                    }
                }
                context.mPtr->Context28(arg6, arg7, arg1, arg2, arg4, arg5);
                *handled = false;
            }
        }
        if (service)
            service->Release();
    }
}

class cLanguageListEntry {  // guess
public:
    ~cLanguageListEntry();
    bool operator==(const cLanguageListEntry& other) const;
    bool operator<(const cLanguageListEntry& other) const;

    unsigned char mUnknown00[0x38];
};

struct cGZMessage {  // guess
    cGZMessage() : mType(0), mData1(0), mData2(0), mData3(0) {}
    cGZMessage(const cGZMessage& other) : mType(other.mType), mData1(other.mData1), mData2(other.mData2), mData3(other.mData3) {}
    bool operator==(const cGZMessage& other) const { return mType == other.mType; }
    bool operator<(const cGZMessage& other) const { return mType < other.mType; }
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

template <class T>
class cRZAutoPtr : public cRZAutoRefCount<T> {  // guess
public:
    cRZAutoPtr() {}
    cRZAutoPtr(T* object) {
        this->mPtr = object;
        if (object)
            object->AddRef();
    }
    cRZAutoPtr(const cRZAutoPtr& other) : cRZAutoRefCount<T>(other) {
        if (this->mPtr)
            this->mPtr->AddRef();
    }
    cRZAutoPtr& operator=(const cRZAutoPtr& other) {
        if (&other != this)
            cRZAutoRefCount<T>::operator=(other.mPtr);
        return *this;
    }
    using cRZAutoRefCount<T>::operator=;
};

struct cTSGroupHash {  // guess
    size_t operator()(uint32 value) const { return value; }
};

template class std::map<int, int>;
template class std::list<cGZMessage>;
template class std::list<cLanguageListEntry>;
template class std::list<std::pair<std::string, std::array<char, 0x20>>>;
template class std::unordered_map<unsigned int, std::list<cRZAutoPtr<cIGZMessageTarget2>>, cTSGroupHash>;
template void std::basic_string<char>::reserve(std::basic_string<char>::size_type);
