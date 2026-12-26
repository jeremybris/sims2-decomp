#include <map>
#include <string>
#include <utility>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZSystemService : public cIGZUnknown {};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

typedef void (*tRegistryCallback)(const cIGZString& key, const cIGZString& value, void* context);  // guess

class cIGZRegistry : public cIGZUnknown {
public:
    virtual bool Register(const cIGZString& name) = 0;
    virtual bool Unregister(const cIGZString& name) = 0;
    virtual bool Lookup(const char* root, const cIGZString& key, cIGZString& valueOut) = 0;
    virtual bool MakeRegistryName(const char* root, const cIGZString& category, const cIGZString& key, cIGZString& nameOut) = 0;
    virtual bool EnumCategory(const char* root, tRegistryCallback callback, void* context) = 0;
};

extern const std::string kRootSeparator;      // guess
extern const std::string kCategorySeparator;  // guess

class cGZRegistry : public cIGZRegistry, public cRZSystemService {
public:
    typedef std::pair<cRZString, cRZString> tEntry;    // guess
    typedef std::map<cRZString, tEntry> tEntryMap;     // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Register(const cIGZString& name);
    virtual bool Unregister(const cIGZString& name);
    virtual bool Lookup(const char* root, const cIGZString& key, cIGZString& valueOut);
    virtual bool MakeRegistryName(const char* root, const cIGZString& category, const cIGZString& key, cIGZString& nameOut);
    virtual bool EnumCategory(const char* root, tRegistryCallback callback, void* context);

    tEntryMap mEntries;  // guess
};

bool cGZRegistry::QueryInterface(uint32 id, void** out) {
    if (id != 0xa237613c)
        return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cIGZRegistry*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cGZRegistry::Register(const cIGZString& name) {
    cRZString remaining(name);
    cRZString registryName;
    cRZString category;
    cRZString value;
    size_t position = remaining.find(kRootSeparator, 0);
    registryName.append(remaining.substr(0, position));
    remaining = remaining.substr(position + kRootSeparator.size(), std::string::npos);
    position = remaining.find(kCategorySeparator, 0);
    category.assign(remaining.substr(0, position).c_str());
    remaining = remaining.substr(position + kCategorySeparator.size(), std::string::npos);
    position = remaining.find(kCategorySeparator, 0);
    value.assign(remaining.substr(0, position).c_str());
    mEntries.insert(std::make_pair(registryName, std::make_pair(category, value)));
    return true;
}

bool cGZRegistry::Unregister(const cIGZString& name) {
    cRZString registryName;
    mEntries.erase(mEntries.find(registryName));
    return true;
}

bool cGZRegistry::Lookup(const char* root, const cIGZString& key, cIGZString& valueOut) {
    if (!root)
        return false;
    cRZString rootName(root);
    tEntryMap::iterator it;
    tEntryMap::iterator end;
    for (it = mEntries.find(rootName), end = mEntries.end(); it != end; ++it) {
        std::pair<cRZString, tEntry> entry = *it;
        const cIGZString& category = entry.second.first;
        if (category.IsEqual(&key, true)) {
            valueOut.FromChar(entry.second.second.c_str(), entry.second.second.size());
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cGZRegistry::MakeRegistryName(const char* root, const cIGZString& category, const cIGZString& key, cIGZString& nameOut) {
    if (!root)
        return false;
    cRZString registryName;
    registryName.append(root);
    registryName += kRootSeparator;
    registryName.append(category.ToChar());
    registryName += kCategorySeparator;
    registryName.append(key.ToChar());
    nameOut.FromChar(registryName.ToChar());
    return true;
}

bool cGZRegistry::EnumCategory(const char* root, tRegistryCallback callback, void* context) {
    if (callback && context) {
        cRZString rootName(root);
        for (tEntryMap::iterator it = mEntries.find(rootName), end = mEntries.end(); it != end; ++it) {
            std::pair<cRZString, tEntry> entry = *it;
            if (entry.first.IsEqual(&rootName, true))
                callback(entry.second.first, entry.second.second, context);
        }
        return true;
    }
    return false;
}
