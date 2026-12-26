// cTSUIPropertyTable: named string properties used to configure a window.
#include <unordered_map>
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cTSUIPropertyTable {
public:
    cTSUIPropertyTable();
    virtual ~cTSUIPropertyTable();
    virtual void SetPropertyValue(const char* key, const char* value);

    std::unordered_map<std::string, cRZString> mProperties;  // guess
};

cTSUIPropertyTable::cTSUIPropertyTable() {}  // guess

void cTSUIPropertyTable::SetPropertyValue(const char* key, const char* value) {
    if (key && value) {
        std::string name(key);
        cRZString text(value);
        mProperties[name] = text;
    }
}
