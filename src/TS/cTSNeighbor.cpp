struct cGUID {
    unsigned int a, b, c, d;
    bool operator!=(const cGUID& o) const { return a != o.a || b != o.b || c != o.c || d != o.d; }
};

// Second base of cTSNeighbor, at offset 4.
class cTSNeighborPart {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual bool SetGUID(const cGUID& guid);  // guess

    char mUnknown04[0x19];
    bool mChanged;
    char mUnknown1e[0x1da];
    cGUID mGUID;
};

bool cTSNeighborPart::SetGUID(const cGUID& guid) {
    mGUID = guid;
    if (mGUID != guid) mChanged = true;
    return true;
}
