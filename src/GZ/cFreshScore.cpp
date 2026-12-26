#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIFreshScore : public cIGZUnknown {
public:
    virtual void* GetCell(long row, long column, long unknown) = 0;  // guess
};

class cFreshScore : public cIFreshScore {
public:
    cFreshScore();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void* GetCell(long row, long column, long unknown);
    virtual ~cFreshScore();

    char mData[0x44];          // guess
    void* mCells[64][64];  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cFreshScore::cFreshScore() {}

bool cFreshScore::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

void* cFreshScore::GetCell(long row, long column, long unknown) {
    return mCells[row][column];
}
