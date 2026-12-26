// Deleting destructors of classes that own members or derive from an engine class.
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class layouts are inferred from the object sizes and the destructors; member names are
// placeholders. The constructors are stubs that only make the compiler emit each vtable.

class cRZRefCount {
public:
    virtual ~cRZRefCount();

    uint32 mUnknown04[3];  // guess
};

class cHeightField : public cRZRefCount {
public:
    cHeightField();

    std::vector<float> mHeights;  // guess
    uint32 mUnknown1c[2];         // guess
};

// guess
cHeightField::cHeightField() {}

class cTSString : public cRZString {
public:
    cTSString();

    char mUnknown20[0x14];  // guess
};

// guess
cTSString::cTSString() {}

class cITSInventoryToken : public cIGZUnknown {};

class cTSShoppingToken {
public:
    cTSShoppingToken();
    virtual ~cTSShoppingToken();

    cRZAutoRefCount<cITSInventoryToken> mToken;  // guess
};

// guess
cTSShoppingToken::cTSShoppingToken() {}

cTSShoppingToken::~cTSShoppingToken() {}
