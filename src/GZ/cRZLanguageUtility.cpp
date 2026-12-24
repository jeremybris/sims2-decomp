#include <set>
#include <string>

#include "cRZString.h"

extern "C" __declspec(dllimport) unsigned long __stdcall CharLowerBuffA(char* text, unsigned long length);
extern "C" __declspec(dllimport) unsigned long __stdcall CharUpperBuffA(char* text, unsigned long length);
extern "C" __declspec(dllimport) int __stdcall CompareStringA(unsigned long locale, unsigned long flags, const char* a,
                                                              int aLength, const char* b, int bLength);

void ConvertToSystemEncoding(cIGZString& text);                                     // guess
void ConvertToCodePage(const cIGZString& from, cRZString& to, int codePage);        // guess
void ConvertFromCodePage(const cRZString& from, int codePage, cIGZString& to);      // guess
int GetInputMethodType();                                                           // guess
int ConvertStringEncoding(const char* source, int sourceLength, int sourceEncoding, char* dest, int* destLength,
                          int destEncoding);  // guess
int StringTypeCheck(int type, const char* text);  // guess
void ExitWithCode(int code);  // guess
int ConvertCharCode(int value);  // guess

class cIGZLanguageUtility : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Unknown05() = 0;
    virtual void Unknown06() = 0;
    virtual void Unknown07() = 0;
    virtual void Unknown08() = 0;
    virtual void Unknown09() = 0;
    virtual void Unknown10() = 0;
    virtual bool GetCurrencySymbol(cIGZString& outString) = 0;
    virtual bool DoesCurrencySymbolPrecedeAmount() = 0;
    virtual bool IsSpaceBetweenCurrencySymbolAndAmount() = 0;
    virtual bool GetThousandSeparator(cIGZString& outString) = 0;
    virtual bool GetDecimalSeparator(cIGZString& outString) = 0;
    virtual void Unknown16() = 0;
    virtual void Unknown17() = 0;
    virtual bool MakeNumberString(__int64 value, cIGZString& outString) = 0;
    virtual bool MakeFormattedNumberString(double value, cIGZString& outString, const cIGZString& format) = 0;
    virtual void ConvertToLowerCase(const cIGZString& source, cIGZString& dest) = 0;
    virtual void ConvertToUpperCase(const cIGZString& source, cIGZString& dest) = 0;
    virtual int CompareStrings(const cIGZString& a, const cIGZString& b, bool caseSensitive) = 0;
    virtual int GetCharacterSetFromLanguage() = 0;
    virtual bool DoesLanguageUseCharacterSet(int charSet) = 0;
    virtual bool GetLanguageRoadDrivingSide() = 0;
    virtual uint32 GetMeasurementSystem() = 0;
    virtual bool AreFirstAndLastNamesReversed() = 0;
    virtual void MakeFullName(const cIGZString& first, const cIGZString& last, cIGZString& fullName) = 0;
    virtual bool DoesLanguageUseInputMethodEditing() = 0;
    virtual bool DoesLanguageUseMultiByteCharacters() = 0;
};

class cRZLanguageUtility : public cIGZLanguageUtility {
public:
    cRZLanguageUtility();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual bool GetCurrencySymbol(cIGZString& outString);
    virtual bool DoesCurrencySymbolPrecedeAmount();
    virtual bool IsSpaceBetweenCurrencySymbolAndAmount();
    virtual bool GetThousandSeparator(cIGZString& outString);
    virtual bool GetDecimalSeparator(cIGZString& outString);
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool MakeNumberString(__int64 value, cIGZString& outString);
    virtual bool MakeFormattedNumberString(double value, cIGZString& outString, const cIGZString& format);
    virtual void ConvertToLowerCase(const cIGZString& source, cIGZString& dest);
    virtual void ConvertToUpperCase(const cIGZString& source, cIGZString& dest);
    virtual int CompareStrings(const cIGZString& a, const cIGZString& b, bool caseSensitive);
    virtual int GetCharacterSetFromLanguage();
    virtual bool DoesLanguageUseCharacterSet(int charSet);
    virtual bool GetLanguageRoadDrivingSide();
    virtual uint32 GetMeasurementSystem();
    virtual bool AreFirstAndLastNamesReversed();
    virtual void MakeFullName(const cIGZString& first, const cIGZString& last, cIGZString& fullName);
    virtual bool DoesLanguageUseInputMethodEditing();
    virtual bool DoesLanguageUseMultiByteCharacters();
    virtual ~cRZLanguageUtility();

    uint32 mRefCount;
    uint32 mLanguage;
    uint32 mCountry;
    bool mbUseCurrencySymbol;  // guess
    cRZString mThousandSeparator;  // guess
};

void ConvertToSystemEncoding(cIGZString& text) {
    int inputMethodType = GetInputMethodType();
    int length1;
    int length2;
    if (inputMethodType != 0) {
        if (inputMethodType == 8 || inputMethodType == 16)
            return;
        char buffer[256];
        length1 = 256;
        ConvertStringEncoding(text.Data(), text.Strlen(), 8, buffer, &length1, inputMethodType);
        text.FromChar(buffer, length1);
    } else {
        char buffer[512];
        length2 = 256;
        ConvertStringEncoding(text.Data(), text.Strlen(), 8, buffer, &length2, 0);
        text.FromChar(buffer, length2);
    }
}

class cIGZLanguageManager : public cIGZUnknown {  // guess
public:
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
};

class cIGZSystemService : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
};

class cRZUnknownMT : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();

    uint32 mUnknown04;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {  // guess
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

class cRZLanguageManager : public cIGZLanguageManager, public cRZSystemService {  // guess
public:
    cRZLanguageManager();
    virtual ~cRZLanguageManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown20;
    std::set<long> mAvailableLanguages;
    uint32 mCurrentLanguage;
    uint32 mCurrentCountry;
    cRZLanguageUtility mUtility;
};

cRZLanguageManager::~cRZLanguageManager() {
    mUtility.Shutdown();
}

cIGZSystemService* CreateLanguageManager() {  // guess
    return new cRZLanguageManager;
}

bool ConvertSingleChar(char* out, int value) {  // guess
    int converted = ConvertCharCode(value);
    if (converted == -1)
        return false;
    *out = (char)converted;
    return true;
}

bool LoadLanguageStrings(cRZLanguageManager* manager, uint32 languageID) {  // guess
    cRZString name;
    if (manager->GetLanguageRuntimeLibraryName(name, languageID)) {
        bool result = true;
        if (StringTypeCheck(1, name.c_str()) == 0)
            return result;
        if (StringTypeCheck(3, name.c_str()) == 0)
            return result;
        if (StringTypeCheck(4, name.c_str()) == 0)
            return result;
        if (StringTypeCheck(5, name.c_str()) == 0)
            return result;
        ExitWithCode(-4);
        return result;
    }
    return false;
}

cRZLanguageUtility::cRZLanguageUtility()  // guess
    : mRefCount(0), mLanguage(1), mCountry(0x36), mbUseCurrencySymbol(false), mThousandSeparator("\xc2\xa0") {}

cRZLanguageUtility::~cRZLanguageUtility() {}

bool cRZLanguageUtility::QueryInterface(uint32 id, void** out) {
    if (id == 0x1054b7d5) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZLanguageUtility::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZLanguageUtility::Init() {
    mThousandSeparator.assign("\xc2\xa0", 2);
    ConvertToSystemEncoding(mThousandSeparator);
    return true;
}

bool cRZLanguageUtility::GetCurrencySymbol(cIGZString& outString) {
    bool result = true;
    if (mbUseCurrencySymbol) {
        switch (mLanguage) {
        case 2:
            outString.FromChar("\xc2\xa3");
            break;
        case 9:
        case 29:
            outString.FromChar("kr");
            break;
        case 13:
            outString.FromChar("\xd0\xb1");
            break;
        case 12:
            outString.FromChar("\xe2\x82\xaa");
            break;
        case 35:
            outString.FromChar("Esc.");
            break;
        case 16:
            outString.FromChar("\xc5\x82");
            break;
        case 15:
            outString.FromChar("\xc2\xa5");
            break;
        case 20:
            outString.FromChar("\\");
            break;
        case 19:
            outString.FromChar("\xe0\xb8\xbf");
            break;
        case 28:
            outString.FromChar("FT");
            break;
        case 30:
            outString.FromChar("Lei");
            break;
        case 33:
            outString.FromChar("Lek");
            break;
        case 34:
            outString.FromChar("TL");
            break;
        case 26:
            outString.FromChar("K\xc4\x8d{");
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
        case 14:
        case 27:
        case 38:
            outString.FromChar("\xe2,\x82,\xac");
            break;
        case 1:
        case 17:
        case 18:
            outString.FromChar("$");
            break;
        }
    } else {
        outString.FromChar("$");
    }
    if (outString.Strlen() == 0) {
        outString.FromChar("Untranslated");
        result = false;
    }
    ConvertToSystemEncoding(outString);
    return result;
}

bool cRZLanguageUtility::DoesCurrencySymbolPrecedeAmount() {
    switch (mLanguage) {
    case 1:
    case 2:
    case 5:
    case 7:
    case 8:
    case 12:
    case 14:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
    case 34:
    case 35:
        return true;
    case 3:
    case 4:
    case 6:
    case 9:
    case 10:
    case 11:
    case 13:
    case 16:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 33:
        return false;
    default:
        return false;
    }
}

bool cRZLanguageUtility::IsSpaceBetweenCurrencySymbolAndAmount() {
    switch (mLanguage) {
    case 1:
    case 2:
    case 12:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
        return false;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 16:
    case 28:
    case 35:
    default:
        return true;
    }
}

bool cRZLanguageUtility::GetThousandSeparator(cIGZString& outString) {
    switch (mLanguage) {
    case 1:
    case 2:
    case 12:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
    case 28:
        outString.FromChar(",");
        return true;
    default:
        outString.FromChar(",");
        return false;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 14:
    case 35:
        outString.FromChar(".");
        return true;
    case 3:
    case 9:
    case 10:
    case 11:
    case 13:
    case 16:
    case 26:
        outString.FromChar(mThousandSeparator.data(), mThousandSeparator.size());
        return true;
    }
}

bool cRZLanguageUtility::GetDecimalSeparator(cIGZString& outString) {
    switch (mLanguage) {
    case 1:
    case 2:
    case 12:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
        outString.FromChar(".");
        return true;
    default:
        outString.FromChar(".");
        return false;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 16:
    case 28:
    case 35:
        outString.FromChar(",");
        return true;
    }
}

bool cRZLanguageUtility::MakeFormattedNumberString(double value, cIGZString& outString, const cIGZString& format) {
    outString.Sprintf(format.ToChar(), value);
    return true;
}

void cRZLanguageUtility::ConvertToLowerCase(const cIGZString& source, cIGZString& dest) {
    cRZString text;
    ConvertToCodePage(source, text, -1);
    CharLowerBuffA(&text[0], dest.Strlen());
    ConvertFromCodePage(text, -1, dest);
}

void cRZLanguageUtility::ConvertToUpperCase(const cIGZString& source, cIGZString& dest) {
    cRZString text;
    ConvertToCodePage(source, text, -1);
    CharUpperBuffA(&text[0], dest.Strlen());
    ConvertFromCodePage(text, -1, dest);
}

int cRZLanguageUtility::CompareStrings(const cIGZString& a, const cIGZString& b, bool caseSensitive) {
    cRZString textA;
    cRZString textB;
    ConvertToCodePage(a, textA, -1);
    ConvertToCodePage(b, textB, -1);
    unsigned long flags = !caseSensitive;
    int result = CompareStringA(0x400, flags, textA.data(), textA.size(), textB.data(), textB.size());
    if (result)
        result -= 2;
    return result;
}

int cRZLanguageUtility::GetCharacterSetFromLanguage() {
    int charSet = 1252;
    if (!DoesLanguageUseCharacterSet(1252)) {
        if (DoesLanguageUseCharacterSet(1250))
            return 1250;
        if (DoesLanguageUseCharacterSet(874))
            return 874;
        if (DoesLanguageUseCharacterSet(932))
            return 932;
        if (DoesLanguageUseCharacterSet(936))
            return 936;
        if (DoesLanguageUseCharacterSet(950))
            return 950;
        if (DoesLanguageUseCharacterSet(949))
            return 949;
        if (DoesLanguageUseCharacterSet(1251))
            return 1251;
        if (DoesLanguageUseCharacterSet(1251))
            return 1251;
        if (DoesLanguageUseCharacterSet(1253))
            return 1253;
        if (DoesLanguageUseCharacterSet(1254))
            return 1254;
        if (DoesLanguageUseCharacterSet(1255))
            return 1255;
        if (DoesLanguageUseCharacterSet(1256))
            return 1256;
        if (DoesLanguageUseCharacterSet(1257))
            return 1257;
        if (DoesLanguageUseCharacterSet(1257))
            return 1257;
    }
    return charSet;
}

bool cRZLanguageUtility::DoesLanguageUseCharacterSet(int charSet) {
    if (charSet == 1252)
        return mLanguage == 1 || mLanguage == 2 || mLanguage == 3 || mLanguage == 4 || mLanguage == 5 ||
               mLanguage == 8 || mLanguage == 9 || mLanguage == 7 || mLanguage == 10 || mLanguage == 14 ||
               mLanguage == 35 || mLanguage == 11 || mLanguage == 6 || mLanguage == 28 || mLanguage == 29 ||
               mLanguage == 30 || mLanguage == 31 || mLanguage == 42 || mLanguage == 36 || mLanguage == 37 ||
               mLanguage == 38 || mLanguage == 39 || mLanguage == 40 || mLanguage == 41;
    if (charSet == 1250)
        return mLanguage == 16 || mLanguage == 13 || mLanguage == 33 || mLanguage == 26 || mLanguage == 28 ||
               mLanguage == 30 || mLanguage == 32;
    if (charSet == 932)
        return mLanguage == 15;
    if (charSet == 949)
        return mLanguage == 20;
    if (charSet == 936)
        return mLanguage == 17;
    if (charSet == 950)
        return mLanguage == 18;
    if (charSet == 874)
        return mLanguage == 19;
    if (charSet == 1251)
        return mLanguage == 13 || mLanguage == 24 || mLanguage == 23;
    if (charSet == 1253)
        return mLanguage == 27;
    if (charSet == 1254)
        return mLanguage == 34;
    if (charSet == 1255)
        return mLanguage == 12;
    if (charSet == 1256)
        return mLanguage == 22;
    return false;
}

bool cRZLanguageUtility::GetLanguageRoadDrivingSide() {
    if (mLanguage != 2)
        return mLanguage != 15;
    return false;
}

uint32 cRZLanguageUtility::GetMeasurementSystem() {
    return mCountry != 0x36;
}

bool cRZLanguageUtility::AreFirstAndLastNamesReversed() {
    switch (mLanguage) {
    case 15:
    case 17:
    case 18:
    case 20:
        return true;
    default:
        return false;
    }
}

void cRZLanguageUtility::MakeFullName(const cIGZString& first, const cIGZString& last, cIGZString& fullName) {
    fullName.Erase(0, -1);
    if (last.Strlen() && first.Strlen()) {
        cRZString separator(" ");
        switch (mLanguage) {
        case 17:
            separator = cRZString("\xc2\xb7");
            break;
        case 18:
            separator = cRZString();
            break;
        }
        if (AreFirstAndLastNamesReversed())
            fullName.Append(last)->Append(separator)->Append(first);
        else
            fullName.Append(first)->Append(separator)->Append(last);
    } else {
        fullName = !last.Strlen() ? first : last;
    }
}

bool cRZLanguageUtility::DoesLanguageUseInputMethodEditing() {
    return mLanguage == 15 || mLanguage == 17 || mLanguage == 18 || mLanguage == 20;
}

bool cRZLanguageUtility::DoesLanguageUseMultiByteCharacters() {
    switch (GetInputMethodType()) {
    case 0:
    case 16:
        return false;
    case 8:
        return mLanguage != 1 && mLanguage != 2;
    default:
        return mLanguage == 15 || mLanguage == 17 || mLanguage == 18 || mLanguage == 20 || mLanguage == 19;
    }
}

bool cRZLanguageUtility::MakeNumberString(__int64 value, cIGZString& outString) {
    cRZString number;
    cRZString separator(1, ',');
    cRZString grouped;
    cRZString negativeText;
    cRZString minus(1, '-');
    cRZString text;
    bool negative = value < 0;
    if (negative)
        value = -value;
    number.Sprintf("%lld", value);
    GetThousandSeparator(separator);
    int length = number.Strlen();
    int remaining = length;
    while (remaining > 3) {
        int count = remaining % 3u;
        if (count == 0)
            count = 3;
        grouped.append(number.Mid(length - remaining, count));
        grouped.append(separator);
        remaining -= count;
    }
    grouped.append(number.Right(remaining));
    if (negative) {
        text.std::string::operator=(static_cast<const std::string&>(minus + grouped));
    } else {
        text.std::string::operator=(grouped);
    }
    outString.FromChar(text.ToChar());
    return true;
}
