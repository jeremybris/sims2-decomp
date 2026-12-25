#include <limits.h>
#include "IGZUnknown.h"

typedef unsigned char uint8;

struct cGZMessage {  // guess
    uint32 mType;
    long mData1;
    long mData2;
};

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

struct cRZPoint {  // guess
    long mX;
    long mY;
};

union cRZColor {  // guess
    uint32 mValue;
    uint8 mBytes[4];  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic3();
    virtual void Graphic4();
    virtual void Graphic5();
    virtual void Graphic6();
    virtual void Graphic7();
    virtual void Graphic8();
    virtual void Graphic9();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual void Graphic30();
    virtual void Graphic31();
    virtual void Graphic32();
    virtual void Graphic33();
    virtual uint32 MakeColor(uint8 r, uint8 g, uint8 b);  // guess
    virtual void Graphic35();
    virtual void SplitColor(uint32 color, long& r, long& g, long& b);  // guess
};

cIGZGraphicSystem* GetGraphicSystem();

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(long width, long height);  // guess
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Invalidate();  // guess
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119(uint32 color);
    virtual void Win120(long r, long g, long b);
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void Win130();
    virtual void Win131();
    virtual void Win132();
    virtual void Win133();
    virtual void Win134();
    virtual void Win135();
    virtual void Win136();
    virtual void Win137();
    virtual void Win138();
    virtual void Win139();
    virtual void Win140();
    virtual void Win141();
    virtual void Win142();
    virtual void Win143();
    virtual void Win144();
    virtual void Win145();
    virtual void Win146();
    virtual void Win147();
    virtual void Win148();
    virtual void Win149();
    virtual void Win150();
    virtual void Win151();
    virtual void Win152();
    virtual void Win153();
    virtual void Win154();
    virtual void Win155();
    virtual void Win156();
    virtual void Win157();
    virtual void Win158();
    virtual void Win159();
    virtual void Win160();
    virtual void Win161();
    virtual void Win162();
    virtual void Win163();
    virtual void Win164();
    virtual void Win165();
    virtual void Win166();
    virtual void Win167();
    virtual void Win168();
    virtual void Win169();
    virtual void Win170();
    virtual void Win171();
    virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Win119(uint32 color);
    virtual void Win120(long r, long g, long b);
    void GetWinColor(uint8& r, uint8& g, uint8& b);  // guess
    uint32 GetWinFillColor();                        // guess

    char mUnknown04[0x30];  // guess
    cRZRect mArea;          // 0x34  guess
    char mUnknown44[0x14];  // guess
    cIGZWin* mpParent;      // 0x58  guess
    char mUnknown5C[0x9c];  // guess
};

class cIGZWinOutline : public cIGZUnknown {
public:
    virtual void Outline03();                                                  // guess
    virtual void Outline04();                                                  // guess
    virtual void SetColor(int which, long r, long g, long b);
    virtual void GetColor(int which, uint8& r, uint8& g, uint8& b);
    virtual uint32 GetFillColor();
    virtual void SetFillColor(uint32 color);
    virtual void SetLightOutlineColor(uint32 color);
    virtual uint32 GetLightOutlineColor();
    virtual uint32 GetDarkOutlineColor();
    virtual void SetDarkOutlineColor(uint32 color);
    virtual bool SetShapePoly(long count, cRZPoint* points, bool resize, bool exact);
    virtual void ResizeToFitVertexBounds(bool exact);
    virtual void GetVertexBounds(cRZRect& bounds);
    virtual long GetPolyCount();
    virtual bool GetShapePoly(cRZPoint* points);
};

class cGZWinOutline : public cIGZWinOutline, public cGZWin {
public:
    cGZWinOutline();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual void SetColor(int which, long r, long g, long b);
    virtual void GetColor(int which, uint8& r, uint8& g, uint8& b);
    virtual uint32 GetFillColor();
    virtual void SetFillColor(uint32 color);
    virtual void SetLightOutlineColor(uint32 color);
    virtual uint32 GetLightOutlineColor();
    virtual uint32 GetDarkOutlineColor();
    virtual void SetDarkOutlineColor(uint32 color);
    virtual bool SetShapePoly(long count, cRZPoint* points, bool resize, bool exact);
    virtual void ResizeToFitVertexBounds(bool exact);
    virtual void GetVertexBounds(cRZRect& bounds);
    virtual long GetPolyCount();
    virtual bool GetShapePoly(cRZPoint* points);

    void OrderPolyPoints();  // guess
    void BuildScanlines();

    uint32 mFlags;              // 0x0fc  guess
    cRZColor mLightColor;       // 0x100  guess
    cRZColor mDarkColor;        // 0x104  guess
    long mPolyCount;            // 0x108  guess
    cRZPoint* mpPoints;         // 0x10c  guess
    uint32 mUnknown110;         // guess
    cRZRect mVertexBounds;      // 0x114  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinOutline::cGZWinOutline() {}

bool cGZWinOutline::QueryInterface(uint32 id, void** out) {
    if (id == 0xe303e5ae) {
        *out = this;
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

void cGZWinOutline::SetColor(int which, long r, long g, long b) {
    switch (which) {
    case 2:
        mDarkColor.mValue = 0xff000000 | ((uint8)r << 16) | ((uint8)g << 8) | (uint8)b;
        break;
    case 1:
        mLightColor.mValue = 0xff000000 | ((uint8)r << 16) | ((uint8)g << 8) | (uint8)b;
        break;
    case 0:
        cGZWin::Win120(r, g, b);
        break;
    }
}

// Not matching yet
void cGZWinOutline::GetColor(int which, uint8& r, uint8& g, uint8& b) {
    switch (which) {
    case 2:
        r = mDarkColor.mBytes[2];
        g = mDarkColor.mBytes[1];
        b = mDarkColor.mBytes[0];
        return;
    case 1:
        r = mLightColor.mBytes[2];
        g = mLightColor.mBytes[1];
        b = mLightColor.mBytes[0];
        return;
    case 0:
        cGZWin::GetWinColor(r, g, b);
        return;
    }
}

uint32 cGZWinOutline::GetFillColor() {
    return cGZWin::GetWinFillColor();
}

void cGZWinOutline::SetFillColor(uint32 color) {
    cGZWin::Win119(color);
}

void cGZWinOutline::SetLightOutlineColor(uint32 color) {
    long r, g, b;
    GetGraphicSystem()->SplitColor(color, r, g, b);
    SetColor(1, r, g, b);
}

uint32 cGZWinOutline::GetLightOutlineColor() {
    return GetGraphicSystem()->MakeColor(mLightColor.mBytes[2], mLightColor.mBytes[1], mLightColor.mBytes[0]);
}

uint32 cGZWinOutline::GetDarkOutlineColor() {
    return GetGraphicSystem()->MakeColor(mDarkColor.mBytes[2], mDarkColor.mBytes[1], mDarkColor.mBytes[0]);
}

void cGZWinOutline::SetDarkOutlineColor(uint32 color) {
    long r, g, b;
    GetGraphicSystem()->SplitColor(color, r, g, b);
    SetColor(2, r, g, b);
}

// Not matching yet
bool cGZWinOutline::SetShapePoly(long count, cRZPoint* points, bool resize, bool exact) {
    long top = 0;
    delete[] mpPoints;
    mPolyCount = count;
    mpPoints = new cRZPoint[count];
    mFlags |= 0x10;
    mVertexBounds.mLeft = INT_MAX;
    mVertexBounds.mTop = INT_MAX;
    mVertexBounds.mRight = INT_MIN;
    mVertexBounds.mBottom = INT_MIN;
    for (long i = 0; i < mPolyCount; i++) {
        if (points[i].mY < points[top].mY || (points[i].mY == points[top].mY && points[i].mX < points[top].mX))
            top = i;
        if (points[i].mX < mVertexBounds.mLeft) mVertexBounds.mLeft = points[i].mX;
        if (points[i].mY < mVertexBounds.mTop) mVertexBounds.mTop = points[i].mY;
        if (points[i].mX > mVertexBounds.mRight) mVertexBounds.mRight = points[i].mX;
        if (points[i].mY > mVertexBounds.mBottom) mVertexBounds.mBottom = points[i].mY;
    }
    for (long j = top; j < mPolyCount; j++)
        mpPoints[j - top] = points[j];
    for (long k = 0; k < top; k++)
        mpPoints[mPolyCount - top + k] = points[k];
    if (resize) ResizeToFitVertexBounds(exact);
    OrderPolyPoints();
    BuildScanlines();
    Invalidate();
    return true;
}

void cGZWinOutline::ResizeToFitVertexBounds(bool exact) {
    long width = mVertexBounds.mRight;
    if (!exact) {
        if (width < GetW()) width = GetW();
    }
    if (width < 0) width = 0;
    long height = mVertexBounds.mBottom;
    if (!exact) {
        if (height < GetH()) height = GetH();
    }
    if (height < 0) height = 0;
    SetSize(width, height);
}

void cGZWinOutline::GetVertexBounds(cRZRect& bounds) {
    bounds = mVertexBounds;
}

long cGZWinOutline::GetPolyCount() {
    if (mFlags & 0x10) return mPolyCount;
    return 4;
}

bool cGZWinOutline::GetShapePoly(cRZPoint* points) {
    if (mFlags & 0x10) {
        for (long i = 0; i < mPolyCount; i++)
            points[i] = mpPoints[i];
    } else {
        points[0].mX = mArea.mLeft;
        points[0].mY = mArea.mTop;
        points[1].mX = mArea.mLeft;
        points[1].mY = mArea.mBottom;
        points[2].mX = mArea.mRight;
        points[2].mY = mArea.mBottom;
        points[3].mX = mArea.mRight;
        points[3].mY = mArea.mTop;
    }
    return true;
}

bool cGZWinOutline::DoMessage(cGZMessage& message) {
    if (mpParent) {
        if (message.mType - 7 <= 7) {
            message.mData1 += GetL();
            message.mData2 += GetT();
        }
        return mpParent->DoMessage(message);
    }
    return false;
}
