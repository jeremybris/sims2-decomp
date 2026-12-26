// cGZRESIDtoExtensionMap: associates resource ids with file extensions.
#include <map>
#include <string.h>
#include "cRZString.h"

// guess: class layout and member names are inferred from behaviour and from the Mac version.

uint32 HexStringToUint32(const char* text);

class cIGZPersistRESIDtoExtensionMap : public cIGZUnknown {
public:
    virtual bool AddRESIDtoExtensionAssociation(uint32 resid, const cIGZString& extension) = 0;
    virtual bool ExtensionToRESID(const cIGZString& extension, uint32& resid) = 0;
    virtual bool RESIDToExtension(const uint32& resid, cIGZString& extension) = 0;
    virtual void EraseAll() = 0;
    virtual void Copy(cIGZPersistRESIDtoExtensionMap* other) = 0;
};

class cGZRESIDtoExtensionMap : public cIGZPersistRESIDtoExtensionMap {
public:
    typedef std::multimap<uint32, cRZString> Map;

    cGZRESIDtoExtensionMap();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool AddRESIDtoExtensionAssociation(uint32 resid, const cIGZString& extension);
    virtual bool ExtensionToRESID(const cIGZString& extension, uint32& resid);
    virtual bool RESIDToExtension(const uint32& resid, cIGZString& extension);
    virtual void EraseAll();
    virtual void Copy(cIGZPersistRESIDtoExtensionMap* other);
    virtual ~cGZRESIDtoExtensionMap() {}

    uint32 mRefCount;  // guess
    Map mMap;          // 0x08  guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cGZRESIDtoExtensionMap::cGZRESIDtoExtensionMap() : mRefCount(0) {}

bool cGZRESIDtoExtensionMap::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xa56c8cfd) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cGZRESIDtoExtensionMap::AddRESIDtoExtensionAssociation(uint32 resid, const cIGZString& extension) {
    cRZString text(extension);
    std::pair<const uint32, cRZString> entry(resid, text);
    Map::iterator it = mMap.insert(entry);
    return it != mMap.end();
}

bool cGZRESIDtoExtensionMap::ExtensionToRESID(const cIGZString& extension, uint32& resid) {
    uint32 length = extension.Strlen();
    for (Map::iterator it = mMap.begin(), end = mMap.end(); it != end; ++it) {
        if (it->second.size() == length) {
            if (!_strnicmp(extension.Data(), it->second.c_str(), length)) {
                resid = it->first;
                return true;
            }
        } else if (it->second.size() + 1 == length && length >= 1 && extension.Data()[0] == '.') {
            if (!_strnicmp(extension.Data() + 1, it->second.c_str(), length - 1)) {
                resid = it->first;
                return true;
            }
        }
    }
    const char* text = extension.ToChar();
    uint32 skip = text[0] == '.';
    if (length - skip == 8) {
        resid = HexStringToUint32(text + skip);
        return true;
    }
    return false;
}

bool cGZRESIDtoExtensionMap::RESIDToExtension(const uint32& resid, cIGZString& extension) {
    for (Map::iterator it = mMap.begin(); it != mMap.end(); ++it) {
        if (it->first == resid) {
            extension.FromChar(it->second.c_str());
            return true;
        }
    }
    return false;
}

void cGZRESIDtoExtensionMap::EraseAll() {
    mMap.clear();
}

void cGZRESIDtoExtensionMap::Copy(cIGZPersistRESIDtoExtensionMap* other) {
    EraseAll();
    Map& map = static_cast<cGZRESIDtoExtensionMap*>(other)->mMap;
    for (Map::iterator it = map.begin(), end = map.end(); it != end; ++it)
        AddRESIDtoExtensionAssociation(it->first, it->second);
}
