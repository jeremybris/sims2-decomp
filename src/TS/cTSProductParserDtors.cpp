// Catalog product parsers: deleting destructors and keyword lookups.
#include "IGZUnknown.h"

// guess: class member and method names here are inferred from behaviour and from the Mac version.

class cKeywordTable {  // guess: size
public:
    int Find(const char* name);
    uint32 mData[3];
};

namespace nGZCommandParser {
class cState {
public:
    virtual void State00();
};
class cParserIsState : public cState {};
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void Parser00();
    uint32 mUnknown[2];  // guess
};
class cBaseParser : public cParserIsState, public virtual cIBaseParser {
public:
    cBaseParser();
    virtual ~cBaseParser();
};
}  // namespace nGZCommandParser

class cTSProductParser : public nGZCommandParser::cBaseParser {
public:
    cTSProductParser();
    virtual ~cTSProductParser();
    uint32 mUnknown[113];  // guess
};

class cTSProduct32BitGUIDParser : public cTSProductParser {
public:
    cTSProduct32BitGUIDParser();
    virtual ~cTSProduct32BitGUIDParser();
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    cTSProductStringIDParser();
    virtual ~cTSProductStringIDParser();
};

class cTSProductRoofParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductRoofParser();
    virtual ~cTSProductRoofParser();
};

class cTSProductRoofPatternParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductRoofPatternParser();
    virtual ~cTSProductRoofPatternParser();
};

class cTSProductFireplaceParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductFireplaceParser();
    virtual ~cTSProductFireplaceParser();
};

class cTSProductDeckFoundationParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductDeckFoundationParser();
    virtual ~cTSProductDeckFoundationParser();
};

class cTSProductAwningParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductAwningParser();
    virtual ~cTSProductAwningParser();
};

class cTSProductModularStairsParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductModularStairsParser();
    virtual ~cTSProductModularStairsParser();
    uint32 mUnknown[3];  // guess
};

class cTSProductPartitionParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductPartitionParser();
    virtual ~cTSProductPartitionParser();
    virtual int ParseUserToolEnum(const char* name);
    virtual int ParseVerticalSpanEnum(const char* name);
    cKeywordTable mUserToolTable;      // guess
    cKeywordTable mVerticalSpanTable;  // guess
};

class cTSProductPatternParser : public cTSProductStringIDParser {
public:
    cTSProductPatternParser();
    virtual ~cTSProductPatternParser();
};

class cTSProductTerrainPaintParser : public cTSProductStringIDParser {
public:
    cTSProductTerrainPaintParser();
    virtual ~cTSProductTerrainPaintParser();
};

class cTSProductTerrainSculptBrushParser : public cTSProductStringIDParser {
public:
    cTSProductTerrainSculptBrushParser();
    virtual ~cTSProductTerrainSculptBrushParser();
};

class cTSProductWallParser : public cTSProductPartitionParser {
public:
    cTSProductWallParser();
    virtual ~cTSProductWallParser();
    virtual int ParseWallEnum(const char* name);  // guess
    cKeywordTable mWallTable;  // guess
};

class cTSProductFenceParser : public cTSProductPartitionParser {
public:
    cTSProductFenceParser();
    virtual ~cTSProductFenceParser();
};

class cTSProductFenceArchParser : public cTSProductPartitionParser {
public:
    cTSProductFenceArchParser();
    virtual ~cTSProductFenceArchParser();
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSProduct32BitGUIDParser::cTSProduct32BitGUIDParser() {}

cTSProductStringIDParser::cTSProductStringIDParser() {}

cTSProductRoofParser::cTSProductRoofParser() {}

cTSProductRoofPatternParser::cTSProductRoofPatternParser() {}

cTSProductFireplaceParser::cTSProductFireplaceParser() {}

cTSProductDeckFoundationParser::cTSProductDeckFoundationParser() {}

cTSProductAwningParser::cTSProductAwningParser() {}

cTSProductModularStairsParser::cTSProductModularStairsParser() {}

cTSProductPartitionParser::cTSProductPartitionParser() {}

cTSProductPatternParser::cTSProductPatternParser() {}

cTSProductTerrainPaintParser::cTSProductTerrainPaintParser() {}

cTSProductTerrainSculptBrushParser::cTSProductTerrainSculptBrushParser() {}

cTSProductWallParser::cTSProductWallParser() {}

cTSProductFenceParser::cTSProductFenceParser() {}

cTSProductFenceArchParser::cTSProductFenceArchParser() {}

int cTSProductPartitionParser::ParseUserToolEnum(const char* name) {
    return mUserToolTable.Find(name);
}

int cTSProductPartitionParser::ParseVerticalSpanEnum(const char* name) {
    return mVerticalSpanTable.Find(name);
}

int cTSProductWallParser::ParseWallEnum(const char* name) {
    return mWallTable.Find(name);
}
