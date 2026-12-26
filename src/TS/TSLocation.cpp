// Conversions between tiles, lot locations and world positions, and the iterators over tiles.
#include "IGZUnknown.h"

struct FTilePt {  // 16.16 fixed point
    int x, y;
};
struct cVector2 {
    float x, y;
    cVector2(float x_, float y_) : x(x_), y(y_) {}
};
struct cVector3 {
    float x, y, z;
    cVector3() {}
    cVector3(const float& x_, const float& y_, const float& z_) : x(x_), y(y_), z(z_) {}
};
struct cTSLocation {
    float x, y;
    int level;
    cTSLocation(const float& x_, const float& y_, const int& level_) : x(x_), y(y_), level(level_) {}
};
struct cTSTileLocation {  // guess
    int x, y, level;
    cTSTileLocation(int x_, int y_, int level_) : x(x_), y(y_), level(level_) {}
    cTSTileLocation(const cTSTileLocation& other) : x(other.x), y(other.y), level(other.level) {}
};
struct cTSPackedTile {  // guess
    signed char y, x, level;
};
class cITSSlot : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual float GetOffsetX();  // guess
    virtual float GetOffsetY();  // guess
    virtual float GetHeight();   // guess
};

class cTSTileIterator {  // guess
public:
    cTSTileIterator& Next();
    cTSTileLocation GetCurrent();

    cTSTileLocation mFirst;    // guess
    cTSTileLocation mLast;     // guess
    cTSTileLocation mCurrent;  // guess
};

struct cLocationIterator {  // guess
    cTSTileLocation GetCurrent();

    int mIndex;             // guess
    cTSTileLocation mTile;  // guess
};

extern const int kCornerOffsetX[4];  // guess
extern const int kCornerOffsetY[4];  // guess

int GetPositionLevel(const cVector3& position);        // guess
float GetLocationHeight(const cTSLocation& location);  // guess

cTSTileLocation* PackedToTile(cTSTileLocation* out, const cTSPackedTile& tile) {
    int level = tile.level;  // counted from 1
    int x = tile.x;
    int y = tile.y;
    out->x = x;
    out->y = y;
    out->level = level - 1;
    return out;
}

cTSLocation TileToLocation(const FTilePt& tile, int level) {
    return cTSLocation(tile.x * (1.0f / 65536.0f), tile.y * (1.0f / 65536.0f), level - 1);
}

cVector2 TileToPosition(const FTilePt& tile) {
    return cVector2(tile.x * (1.0f / 65536.0f), tile.y * (1.0f / 65536.0f));
}

// Directions count eighths of a turn.
float DirectionToRadians(uint16 direction) {
    return static_cast<short>(2 - direction) * 0.78539816f;
}

int DirectionFromData(uint16 value) {
    return (10 - static_cast<short>(value)) % 8;
}

int SlotFacingToDirection(short facing) {
    return (8 - facing) % 8;
}

cVector3* GetSlotOffset(cVector3* out, cITSSlot* slot) {
    if (slot) {
        out->x = slot->GetOffsetX();
        out->y = -slot->GetOffsetY();
        out->z = slot->GetHeight();
    }
    return out;
}

cTSLocation PositionToLocation(const cVector3& position) {
    return cTSLocation(position.x, position.y, GetPositionLevel(position));
}

cVector3 LocationToPosition(const cTSLocation& location) {
    return cVector3(location.x, location.y, GetLocationHeight(location));
}

cTSTileIterator& cTSTileIterator::Next() {
    if (++mCurrent.y > mLast.y) {
        mCurrent.y = mFirst.y;
        if (++mCurrent.x > mLast.x) {
            mCurrent.x = mFirst.x;
            mCurrent.level++;
        }
    }
    return *this;
}

cTSTileLocation cLocationIterator::GetCurrent() {
    return cTSTileLocation(kCornerOffsetX[mIndex] + mTile.x, kCornerOffsetY[mIndex] + mTile.y, mTile.level);
}

cTSTileLocation cTSTileIterator::GetCurrent() {
    return mCurrent;
}
