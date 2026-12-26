// cTSNHoodRoadOccupant: a neighborhood road tile with its quad and add-on parts.
#include <vector>

#include "IGZUnknown.h"

typedef unsigned char uint8;

struct cRZPoint {
    int x, y;
};

struct cRZRect {  // guess
    int left, top, right, bottom;
};

struct cVector2 {  // guess
    float x, y;
};

struct cVector3 {  // guess
    float x, y, z;
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(unsigned long bytes) = 0;
    virtual bool GetSint8(char& value) = 0;
    virtual bool GetUint8(unsigned char& value) = 0;
    virtual bool GetSint16(short& value) = 0;
    virtual bool GetUint16(uint16& value) = 0;
    virtual bool GetSint32(long& value) = 0;
    virtual bool GetUint32(unsigned long& value) = 0;
};

void ReadVector2(cIGZIStream& stream, cVector2& value);  // guess
void ReadVector3(cIGZIStream& stream, cVector3& value);  // guess

class cITSNHoodTerrain {  // guess
public:
    virtual void Terrain00();
    virtual void Terrain01();
    virtual void Terrain02();
    virtual void Terrain03();
    virtual void Terrain04();
    virtual void Terrain05();
    virtual void Terrain06();
    virtual void Terrain07();
    virtual void Terrain08();
    virtual void Terrain09();
    virtual void Terrain10();
    virtual float GetHeight(float x, float y);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual cITSNHoodTerrain* GetTerrain();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSNHoodOccupant : public cIGZUnknown {
public:
    virtual uint8 GetType();  // guess
    virtual void Occupant04();
    virtual void Occupant05();
    virtual void Occupant06();
    virtual void Occupant07();
    virtual void GetBounds(cRZRect& bounds);  // guess
};

class cTSNHoodOccupant : public cITSNHoodOccupant {
public:
    bool Read(cIGZIStream& stream);  // guess

    cVector3 mPosition;  // guess
    uint32 mUnknown10[6];
};

struct tRoadVertex {
    cVector3 mPosition;  // guess
    cVector2 mUV;        // guess
};

enum eRectEdgeType { kRectEdge0 };  // guess

class cITSNHoodRoadOccupant : public cIGZUnknown {
public:
    struct tAddOnPart {
        unsigned long mType;    // guess
        cVector3 mPosition[3];  // guess
        cVector2 mUV[3];        // guess
    };

    virtual cITSNHoodOccupant* AsNHoodOccupant();
    virtual void SetQuadVertices(tRoadVertex* vertices);
    virtual void GetQuadVertices(tRoadVertex* vertices);
    virtual void Road06();
    virtual void Road07();
    virtual void Road08();
    virtual void Road09();
    virtual void SetPiece(uint8 piece, uint8 flipped);                  // guess
    virtual void GetPiece(uint8* piece, uint8* flipped);                // guess
    virtual void SetSmooth(bool smooth);                                // guess
    virtual bool IsSmooth();                                            // guess
    virtual void AddAddOnPart(const tAddOnPart& part);                  // guess
    virtual uint32 NumAddOnParts();
    virtual bool GetAddOnPart(unsigned long index, tAddOnPart& part);
    virtual void SetConnectedEdges(uint8 edges);                        // guess
    virtual bool IsConnectedToRoadAtEdge(eRectEdgeType edge);
    virtual bool IsAnIntersectionOrBend();
    virtual void FlattenToTerrain();
    virtual bool Write(cIGZUnknown& stream);                            // guess
    virtual bool Read(cIGZIStream& stream, uint8 version);
    virtual void SetAlphaBlendingNeeded(bool needed);
    virtual void Road24();
    virtual void Road25();
    virtual void GetSameHeightVertices(const cRZPoint& point, std::vector<cRZPoint>& vertices);
};

class cTSNHoodRoadOccupant : public cTSNHoodOccupant, public cITSNHoodRoadOccupant {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetQuadVertices(tRoadVertex* vertices);
    virtual void GetQuadVertices(tRoadVertex* vertices);
    virtual void SetPiece(uint8 piece, uint8 flipped);
    virtual void GetPiece(uint8* piece, uint8* flipped);
    virtual void SetSmooth(bool smooth);
    virtual bool IsSmooth();
    virtual void AddAddOnPart(const tAddOnPart& part);
    virtual uint32 NumAddOnParts();
    virtual bool GetAddOnPart(unsigned long index, tAddOnPart& part);
    virtual void SetConnectedEdges(uint8 edges);
    virtual bool IsConnectedToRoadAtEdge(eRectEdgeType edge);
    virtual bool IsAnIntersectionOrBend();
    virtual void FlattenToTerrain();
    virtual bool Read(cIGZIStream& stream, uint8 version);
    virtual void SetAlphaBlendingNeeded(bool needed);
    virtual void GetSameHeightVertices(const cRZPoint& point, std::vector<cRZPoint>& vertices);

    tRoadVertex mVertices[4];       // guess
    unsigned long mUnknown54;       // guess
    unsigned long mUnknown58;       // guess
    uint8 mPiece;                   // guess
    uint8 mFlags;                   // guess
    uint8 mConnectedEdges;          // guess
    std::vector<tAddOnPart> mAddOnParts;  // guess
    bool mAlphaBlendingNeeded;      // guess
};

extern const float kRoadHeightOffset;     // guess
extern const int kSameHeightVertexA[4];   // guess
extern const int kSameHeightVertexB[4];   // guess

// Not matching yet
bool cTSNHoodRoadOccupant::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xabd4c3f4:
        *out = static_cast<cITSNHoodRoadOccupant*>(this);
        static_cast<cITSNHoodOccupant*>(this)->AddRef();
        return true;
    }
    switch (id) {
    case 1:
    case 0xbfeb839:
        *out = this;
        static_cast<cITSNHoodOccupant*>(this)->AddRef();
        return true;
    }
    return false;
}

void cTSNHoodRoadOccupant::SetQuadVertices(tRoadVertex* vertices) {
    for (int i = 0; i < 4; i++) mVertices[i] = vertices[i];
}

void cTSNHoodRoadOccupant::GetQuadVertices(tRoadVertex* vertices) {
    for (int i = 0; i < 4; i++) vertices[i] = mVertices[i];
}

void cTSNHoodRoadOccupant::SetPiece(uint8 piece, uint8 flipped) {
    mPiece = (uint8)((flipped << 7) + piece);
}

void cTSNHoodRoadOccupant::GetPiece(uint8* piece, uint8* flipped) {
    *piece = mPiece & 0x7f;
    *flipped = mPiece >> 7;
}

void cTSNHoodRoadOccupant::SetSmooth(bool smooth) {
    if (smooth)
        mFlags |= 1;
    else
        mFlags &= ~1;
}

bool cTSNHoodRoadOccupant::IsSmooth() {
    return mFlags & 1;
}

void cTSNHoodRoadOccupant::AddAddOnPart(const tAddOnPart& part) {
    mAddOnParts.push_back(part);
}

uint32 cTSNHoodRoadOccupant::NumAddOnParts() {
    return mAddOnParts.size();
}

bool cTSNHoodRoadOccupant::GetAddOnPart(unsigned long index, tAddOnPart& part) {
    if (index >= mAddOnParts.size()) return false;
    part = mAddOnParts[index];
    return true;
}

void cTSNHoodRoadOccupant::SetConnectedEdges(uint8 edges) {
    mConnectedEdges = edges;
}

bool cTSNHoodRoadOccupant::IsConnectedToRoadAtEdge(eRectEdgeType edge) {
    return (mConnectedEdges & (uint8)(1 << edge)) != 0;
}

bool cTSNHoodRoadOccupant::IsAnIntersectionOrBend() {
    bool connected[4];
    for (int i = 0; i < 4; i++) connected[i] = IsConnectedToRoadAtEdge((eRectEdgeType)i);
    if (!connected[0] && !connected[2]) return false;
    return connected[1] || connected[3];
}

void cTSNHoodRoadOccupant::FlattenToTerrain() {
    cITSNHoodTerrain* terrain = GetNeighborhoodSystem()->GetTerrain();
    if (terrain) {
        for (int i = 0; i < 4; i++) {
            cVector3& position = mVertices[i].mPosition;
            position.z = terrain->GetHeight(position.x, position.y) + kRoadHeightOffset;
        }
        mPosition.z = terrain->GetHeight(mPosition.x, mPosition.y) + kRoadHeightOffset;
    }
}

// Not matching yet
bool cTSNHoodRoadOccupant::Read(cIGZIStream& stream, uint8 version) {
    if (version >= 3) cTSNHoodOccupant::Read(stream);
    stream.GetUint8(version);
    for (int i = 0; i < 4; i++) {
        ReadVector3(stream, mVertices[i].mPosition);
        ReadVector2(stream, mVertices[i].mUV);
    }
    stream.GetUint32(mUnknown54);
    stream.GetUint32(mUnknown58);
    if (version < 3) ReadVector3(stream, mPosition);
    stream.GetUint8(mFlags);
    stream.GetUint8(mConnectedEdges);
    unsigned long count;
    stream.GetUint32(count);
    mAddOnParts.resize(count);
    for (uint32 j = 0; j < count; j++) {
        tAddOnPart& part = mAddOnParts[j];
        stream.GetUint32(part.mType);
        for (int k = 0; k < 3; k++) {
            ReadVector3(stream, part.mPosition[k]);
            ReadVector2(stream, part.mUV[k]);
        }
    }
    if (version < 2) {
        for (int i = 0; i < 4; i++) {
            mVertices[i].mPosition.x *= 1.25f;
            mVertices[i].mPosition.y *= 1.25f;
        }
        mPosition.x *= 1.25f;
        mPosition.y *= 1.25f;
    }
    return true;
}

void cTSNHoodRoadOccupant::SetAlphaBlendingNeeded(bool needed) {
    mAlphaBlendingNeeded = needed;
}

void cTSNHoodRoadOccupant::GetSameHeightVertices(const cRZPoint& point, std::vector<cRZPoint>& vertices) {
    vertices.clear();
    cRZRect bounds;
    GetBounds(bounds);
    cRZPoint corners[4] = {{bounds.left, bounds.top},
                           {bounds.left, bounds.bottom},
                           {bounds.right, bounds.bottom},
                           {bounds.right, bounds.top}};
    int index = -1;
    for (int i = 0; i < 4; i++) {
        const cRZPoint& corner = corners[i];
        if (corner.x == point.x && corner.y == point.y) {
            index = i;
            break;
        }
    }
    if (index < 0) return;
    bool vertical = IsConnectedToRoadAtEdge((eRectEdgeType)0) || IsConnectedToRoadAtEdge((eRectEdgeType)2);
    bool horizontal = IsConnectedToRoadAtEdge((eRectEdgeType)1) || IsConnectedToRoadAtEdge((eRectEdgeType)3);
    if (vertical && horizontal) {
        for (int i = 0; i < 4; i++)
            if (i != index) vertices.push_back(corners[i]);
    } else if (vertical) {
        vertices.push_back(corners[kSameHeightVertexA[index]]);
    } else if (horizontal) {
        vertices.push_back(corners[kSameHeightVertexB[index]]);
    }
}
