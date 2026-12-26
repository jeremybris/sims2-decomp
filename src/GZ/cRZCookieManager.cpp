// cRZCookieManager: cookie lookup and the cookie data file. The rest of the class is in cGZWWWSystem.cpp.
#include <time.h>

#include <string>
#include <utility>
#include <vector>

#include "cRZString.h"

struct Cookie {  // guess
    Cookie();    // guess
    ~Cookie();
    Cookie& operator=(const Cookie& other);
    std::string mField00;
    std::vector<std::pair<std::string, std::string> > mHeaders;  // guess
    std::string mField24;
    std::string mField3C;
    std::string mField54;
    std::string mField6C;
    uint32 mField84;
    uint32 mExpires;  // guess
    uint32 mUnknown8C[16];  // guess
    uint32 mFieldCC;
};

class cRZURL {
public:
    cRZURL(const cRZString& url);
    ~cRZURL();

    char mData[0x12c];  // guess
};

class cRZCriticalSection {
public:
    virtual void CriticalSection00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mpState;  // guess
};

class cRZCriticalSectionHolder {  // guess
public:
    cRZCriticalSectionHolder(cRZCriticalSection& section) : mSection(section), mbLocked(true) { mSection.Lock(); }
    ~cRZCriticalSectionHolder() {
        if (mbLocked)
            mSection.Unlock();
    }

    cRZCriticalSection& mSection;  // guess
    bool mbLocked;                 // guess
};

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

class cRZIniFile {
public:
    cRZIniFile(const cIGZString& path);
    virtual ~cRZIniFile();
    virtual uint32 ReadBinaryEntry(const cRZString& section, const cRZString& key, unsigned char* data, uint32 length);
    virtual bool WriteEntry(const cRZString& section, const cRZString& key, const cRZString& value);
    virtual bool WriteBinaryEntry(const cRZString& section, const cRZString& key, const unsigned char* data,
                                  uint32 length);
    bool ReadString(const cIGZString& section, const cIGZString& key, cIGZString& value);

    char mData[0x3c];  // guess
};

void CopyString(const cRZString& from, std::string& to);  // guess
void URLToPath(const std::string& url, cRZString& path);  // guess

extern const char* kCookieSectionName;  // guess

class cRZCookieManager {  // guess
public:
    virtual ~cRZCookieManager();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetEnabled(bool enabled);  // guess
    virtual bool GetCookieFile(cRZString& file);  // guess
    virtual bool SetCookieFile(const cRZString& file);
    virtual bool AddCookie(Cookie& cookie, const cRZString* url);             // guess
    virtual bool AddCookieText(const std::string& text, const cRZString* url);  // guess
    virtual bool ClearCookies();  // guess
    virtual bool GetCookieTextForURL(cRZURL& url, std::string& value);          // guess
    virtual bool GetCookieTextForURLString(const cRZString& url, std::string& value);  // guess
    virtual uint32 GetCookies(Cookie* cookies, uint32& count);  // guess
    virtual bool ParseCookieText(Cookie& cookie, const cRZString* url);                 // guess
    virtual bool GetCookieDataForURL(cRZURL& url, Cookie& data, uint32 index);           // guess
    virtual bool GetCookieDataForURLString(const cRZString& url, Cookie& data, uint32 index);  // guess
    virtual bool DeleteCookieFile();  // guess
    virtual bool LoadCookies();  // guess
    virtual bool SaveCookies();  // guess

    bool FindCookieForURL(cRZURL& url, Cookie** cookie, uint32 index);  // guess
    bool CopyString(const std::string& from, std::string& to);          // guess

    bool mbInitialized;
    uint32 mRefCount;
    bool mbEncrypt;  // guess
    uint32 mMaxCookies;
    cRZCriticalSection mLock;
    std::vector<Cookie> mCookies;
    cRZString mCookieFile;
};

bool cRZCookieManager::AddCookieText(const std::string& text, const cRZString* url) {
    if (!text.empty()) {
        Cookie cookie;
        cookie.mField00 = text;
        if (ParseCookieText(cookie, url))
            return AddCookie(cookie, url);
    }
    return false;
}

bool cRZCookieManager::GetCookieDataForURL(cRZURL& url, Cookie& data, uint32 index) {
    cRZCriticalSectionHolder lock(mLock);
    bool result;
    {
        Cookie* cookie;
        if (FindCookieForURL(url, &cookie, index)) {
            data = *cookie;
            result = true;
        } else {
            result = false;
        }
    }
    return result;
}

bool cRZCookieManager::GetCookieDataForURLString(const cRZString& url, Cookie& data, uint32 index) {
    cRZURL parsed(url);
    return GetCookieDataForURL(parsed, data, index);
}

bool cRZCookieManager::LoadCookies() {
    cRZCriticalSectionHolder lock(mLock);
    mCookies.clear();
    if (cRZFile::FileExists(mCookieFile)) {
        cRZIniFile file(mCookieFile);
        cRZString section(kCookieSectionName);
        cRZString key;
        unsigned char* buffer = new unsigned char[0x4000];
        std::string value;
        cRZString text;
        bool encrypted = file.ReadString(cRZString("Admin"), cRZString("Binary"), text);
        for (uint32 i = 0; i < 10000; i++) {
            key.Sprintf("CookieData%05u", i);
            if (encrypted) {
                uint32 length = file.ReadBinaryEntry(section, key, buffer, 0x4000);
                if (!length)
                    break;
                value.assign(reinterpret_cast<const char*>(buffer), length);
                CopyString(value, value);
            } else {
                if (!file.ReadString(section, key, text))
                    break;
                ::CopyString(text, value);
            }
            AddCookieText(value, 0);
        }
        delete[] buffer;
    }
    return true;
}

bool cRZCookieManager::SaveCookies() {
    cRZCriticalSectionHolder lock(mLock);
    DeleteCookieFile();
    if (!mCookies.empty()) {
        cRZIniFile file(mCookieFile);
        cRZString section(kCookieSectionName);
        uint32 index = 0;
        cRZString key;
        std::string value;
        cRZString path;
        uint32 now = static_cast<uint32>(time(0));
        if (mbEncrypt)
            file.WriteEntry(cRZString("Admin"), cRZString("Binary"), cRZString("1"));
        size_t count = mCookies.size();
        for (size_t i = 0; i < count; i++) {
            Cookie& cookie = mCookies[i];
            if (cookie.mExpires > now) {
                key.Sprintf("CookieData%05u", index++);
                if (mbEncrypt) {
                    CopyString(mCookies[i].mField00, value);
                    file.WriteBinaryEntry(section, key, reinterpret_cast<const unsigned char*>(value.c_str()),
                                          value.size());
                } else {
                    URLToPath(cookie.mField00, path);
                    file.WriteEntry(section, key, path);
                }
            }
        }
    }
    return true;
}
