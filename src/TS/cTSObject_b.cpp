#include "IGZUnknown.h"

struct FTilePt {
    int x, y;
    FTilePt() : x(0), y(0) {}
};

struct cTSLocation {
    float x, y, z;
    cTSLocation(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

cTSLocation TileToLocation(const FTilePt& tile, int level);  // guess
int DirectionFromData(uint16 value);  // guess

class cTSObjectType {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual int GetId();  // guess
};

class cTSObjectDef {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual cTSObjectType* GetType();  // guess
};

// Interface at offset 4.
class cTSObjectPart4 : public cIGZUnknown {
public:
    bool QueryInterface(uint32 id, void** out);
    uint32 AddRef();
    uint32 Release();

    char mPad08[0x38];
    cTSObjectDef* mDef;  // guess
    char mPad44[0x30];
};

// Part at offset 0x74.
class cTSObjectPart74 {
public:
    virtual void Unknown00();
    void Method08();  // guess
    bool Method09();  // guess
    void Method10();  // guess
    void Method11();  // guess
};

class cTSObject : public cIGZUnknown, public cTSObjectPart4, public cTSObjectPart74 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual uint32 GetGZCLSID();  // guess
    virtual void Unknown06();
    virtual cTSObjectPart74* AsPart74();  // guess
    virtual void Forward08();  // guess
    virtual bool Forward09();  // guess
    virtual void Forward10();  // guess
    virtual void Forward11();  // guess
    virtual bool Forward12();  // guess
    virtual short GetData(short index);  // guess
    virtual void SetData(short index, short value);  // guess
    virtual short GetAttr(short index);  // guess
    virtual void SetAttr(short index, short value);  // guess
    virtual short GetSemiAttr(short index);  // guess
    virtual void SetSemiAttr(short index, short value);  // guess
    virtual short GetTemp(short index);  // guess
    virtual void SetTemp(short index, short value);  // guess
    virtual short GetNumAttr();  // guess
    virtual void SetNumAttr(short count);  // guess
    virtual void Unknown23();
    virtual void SetNumSemiAttr(short count);  // guess
    virtual bool GetMiscFlag(uint32 mask);  // guess
    virtual void SetMiscFlag(uint32 mask, bool on);  // guess
    virtual void SetMiscFlags(uint32 flags);  // guess
    virtual uint32 GetMiscFlags();  // guess
    virtual bool GetPersistantFlag(uint16 mask);  // guess
    virtual void SetPersistantFlag(uint16 mask, bool on);  // guess
    virtual void Unknown31();
    virtual uint32 GetLevelBits();  // guess
    virtual FTilePt* GetTile();  // guess
    virtual void CopyTile(FTilePt* out);  // guess
    virtual FTilePt GetTileCopy();  // guess
    virtual short GetLevel();  // guess
    virtual void SetLevel(short level);  // guess
    virtual void SetRoom(short room, int value, bool parts);  // guess
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual cTSLocation GetPosition();  // guess
    virtual int GetDirectionValue();  // guess
    virtual float GetFloat21C();  // guess
    virtual float GetFloat224();  // guess
    virtual float GetFloat220();  // guess
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Unknown65();
    virtual int GetNumParts();  // guess
    virtual void Unknown67();
    virtual void Unknown68();
    virtual cTSObject* GetPart(int index);  // guess

    char mPad78[0x10];
    short* mAttr;
    short mNumAttr;
    short* mSemiAttr;
    short mNumSemiAttr;
    short mTemp[8];
    short mData[0x72];
    char mPad18A[6];
    unsigned char mFlags190;
    char mPad191[0x3f];
    FTilePt mTile;
    int mLevel;
    char mPad1DC[0x40];
    float mFloat21C;
    float mFloat220;
    float mFloat224;
    char mPad228[8];
    union {
        uint32 mMiscFlags;
        struct {
            uint32 mLevelBits : 5;
        };
    };
    uint16 mPersistFlags;
    char mPad236[0xa];
    int mTypeId;
    char mPad244[0x50];
    int mRoomValue;
};

bool cTSObject::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0x99c7f5a:
        case 0x9b25d761:
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
    }
    return cTSObjectPart4::QueryInterface(id, out);
}

uint32 cTSObject::AddRef() { return cTSObjectPart4::AddRef(); }

uint32 cTSObject::Release() { return cTSObjectPart4::Release(); }

uint32 cTSObject::GetGZCLSID() {
    if (mTypeId != mDef->GetType()->GetId()) return 0x584f424a;
    return (mFlags190 & 1) ? 0x584d544f : 0x584f424a;
}

cTSObjectPart74* cTSObject::AsPart74() { return this; }

void cTSObject::Forward08() { Method08(); }
bool cTSObject::Forward09() { return Method09(); }
void cTSObject::Forward10() { Method10(); }
void cTSObject::Forward11() { Method11(); }
bool cTSObject::Forward12() { return Forward09(); }

short cTSObject::GetData(short index) {
    if ((uint16)index <= 0x71) return mData[index];
    return 0;
}

void cTSObject::SetData(short index, short value) {
    if ((uint16)index <= 0x71) mData[index] = value;
}

short cTSObject::GetAttr(short index) {
    if (index >= 0 && index < mNumAttr) return mAttr[index];
    return 0;
}

void cTSObject::SetAttr(short index, short value) {
    if (index >= 0 && index < mNumAttr) mAttr[index] = value;
}

short cTSObject::GetSemiAttr(short index) {
    if (index >= 0 && index < mNumSemiAttr) return mSemiAttr[index];
    return 0;
}

void cTSObject::SetSemiAttr(short index, short value) {
    if (index >= 0 && index < mNumSemiAttr) mSemiAttr[index] = value;
}

short cTSObject::GetTemp(short index) {
    if ((uint16)index <= 7) return mTemp[index];
    return 0;
}

void cTSObject::SetTemp(short index, short value) {
    if ((uint16)index <= 7) mTemp[index] = value;
}

short cTSObject::GetNumAttr() { return mNumAttr; }

void cTSObject::SetNumAttr(short count) { mNumAttr = count; }

void cTSObject::SetNumSemiAttr(short count) { mNumSemiAttr = count; }

bool cTSObject::GetMiscFlag(uint32 mask) { return (mMiscFlags & mask) != 0; }

void cTSObject::SetMiscFlag(uint32 mask, bool on) {
    mMiscFlags &= ~mask;
    if (on) mMiscFlags |= mask;
}

void cTSObject::SetMiscFlags(uint32 flags) { mMiscFlags = flags; }

uint32 cTSObject::GetMiscFlags() { return mMiscFlags; }

bool cTSObject::GetPersistantFlag(uint16 mask) { return (mPersistFlags & mask) != 0; }

void cTSObject::SetPersistantFlag(uint16 mask, bool on) {
    mPersistFlags &= ~mask;
    if (on) mPersistFlags |= mask;
}

uint32 cTSObject::GetLevelBits() { return mLevelBits; }

FTilePt* cTSObject::GetTile() { return &mTile; }

void cTSObject::CopyTile(FTilePt* out) { *out = mTile; }

FTilePt cTSObject::GetTileCopy() {
    FTilePt tile;
    CopyTile(&tile);
    return tile;
}

short cTSObject::GetLevel() { return (short)mLevel; }

void cTSObject::SetLevel(short level) { mLevel = level; }

void cTSObject::SetRoom(short room, int value, bool parts) {
    if (mData[29] != room || mRoomValue != value) {
        mData[29] = room;
        mRoomValue = value;
        if (parts) {
            int count = GetNumParts();
            for (int i = 0; i < count; i++) {
                cTSObject* part = GetPart(i);
                if (part && part != this) part->SetRoom(room, value, parts);
            }
        }
    }
}

cTSLocation cTSObject::GetPosition() {
    FTilePt tile = *GetTile();
    return TileToLocation(tile, GetLevel());
}

int cTSObject::GetDirectionValue() { return DirectionFromData(mData[1]); }

float cTSObject::GetFloat21C() { return mFloat21C; }

float cTSObject::GetFloat224() { return mFloat224; }

float cTSObject::GetFloat220() { return mFloat220; }
