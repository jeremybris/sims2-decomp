// cTSTreeStackElem: one frame of a behaviour tree stack, with its parameters and locals.
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZVariant : public cIGZUnknown {
public:
    virtual void Variant0c();
    virtual void Variant10();
    virtual void Variant14();
    virtual void Variant18();
    virtual void Variant1c();
    virtual void Variant20();
    virtual void Variant24();
    virtual void Variant28();
    virtual void Variant2c();
    virtual void Variant30();
    virtual void Variant34();
    virtual void Variant38();
    virtual void Variant3c();
    virtual void Variant40();
    virtual void Variant44();
    virtual void Variant48();
    virtual void Variant4c();
    virtual void Variant50();
    virtual void Variant54();
    virtual void Variant58();
    virtual void Variant5c();
    virtual void Variant60();
    virtual void Variant64();
    virtual void Variant68();
    virtual void Variant6c();
    virtual void Variant70();
    virtual void Variant74();
    virtual void Variant78();
    virtual void Variant7c();
    virtual void Variant80();
    virtual void Variant84();
    virtual void Variant88();
    virtual void Variant8c();
    virtual void Variant90();
    virtual void Variant94();
    virtual void Variant98();
    virtual void Variant9c();
    virtual void Varianta0();
    virtual void Varianta4();
    virtual void Varianta8();
    virtual void Variantac();
    virtual void Variantb0();
    virtual void Variantb4();
    virtual void Variantb8();
    virtual void Variantbc();
    virtual void Variantc0();
    virtual void Variantc4();
    virtual void Variantc8();
    virtual void Variantcc();
    virtual void Variantd0();
    virtual void Variantd4();
    virtual void Variantd8();
    virtual void Variantdc();
    virtual void Variante0();
    virtual void Variante4();
    virtual void Variante8();
    virtual void Variantec();
    virtual void Variantf0();
    virtual void Variantf4();
    virtual void Variantf8();
    virtual void Variantfc();
    virtual void Variant100();
    virtual void Variant104();
    virtual void Variant108();
    virtual void Variant10c();
    virtual void Variant110();
    virtual void Variant114();
    virtual void Variant118();
    virtual void Variant11c();
    virtual void Variant120();
    virtual void Variant124();
    virtual void Variant128();
    virtual void Variant12c();
    virtual void Variant130();
    virtual void Variant134();
    virtual const uint32* RefUint32();  // guess
};

class cIGZOStream {
public:
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
    virtual void Stream0c();
    virtual bool SetUint8(unsigned char value);  // guess
    virtual void Stream14();
    virtual bool SetSint16(short value);  // guess
    virtual void Stream1c();
    virtual bool SetSint32(long value);  // guess
    virtual void Stream24();
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual void Stream3c();
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();  // guess
};

class cIGZIStream {
public:
    virtual void Stream00();
    virtual void Stream04();
    virtual void Stream08();
    virtual void Stream0c();
    virtual bool GetUint8(unsigned char& value);  // guess
    virtual void Stream14();
    virtual bool GetSint16(short& value);  // guess
    virtual bool GetUint16(unsigned short& value);  // guess
    virtual bool GetSint32(long& value);  // guess
    virtual void Stream24();
    virtual void Stream28();
    virtual void Stream2c();
    virtual void Stream30();
    virtual void Stream34();
    virtual void Stream38();
    virtual void Stream3c();
    virtual void Stream40();
    virtual void Stream44();
    virtual bool GetError();  // guess
    virtual void Stream4c();
    virtual cIGZVariant* GetUserData();  // guess
};

class cITSBehavior : public cIGZUnknown {  // guess
public:
    virtual void Behavior0c();
    virtual void Behavior10();
    virtual void Behavior14();
    virtual void Behavior18();
    virtual void Behavior1c();
    virtual void Behavior20();
    virtual void Behavior24();
    virtual void Behavior28();
    virtual void Behavior2c();
    virtual void Behavior30();
    virtual void Behavior34();
    virtual void Behavior38();
    virtual void Behavior3c();
    virtual void Behavior40();
    virtual void Behavior44();
    virtual void Behavior48();
    virtual void Behavior4c();
    virtual void Behavior50();
    virtual void Behavior54();
    virtual void Behavior58();
    virtual void Behavior5c();
    virtual void Behavior60();
    virtual void Behavior64();
    virtual void Behavior68();
    virtual void Behavior6c();
    virtual void Behavior70();
    virtual void Behavior74();
    virtual void Behavior78();
    virtual void Behavior7c();
    virtual void Behavior80();
    virtual void Behavior84();
    virtual void GetTreeName(unsigned short id, cIGZString& name);  // guess
};

class cITSBehaviorFinder {  // guess
public:
    virtual void Finder00();
    virtual void Finder04();
    virtual void Finder08();
    virtual void WriteBehavior(cIGZOStream& stream, cITSBehavior** behavior);  // guess
    virtual void ReadBehavior(cIGZIStream& stream, cITSBehavior** behavior);   // guess
};

struct cRZPage {  // guess
    uint32 mUnknown00;
    uint32 mUnknown04;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void FreePage(cRZPage* page);   // guess
    void ReusePage(cRZPage* page);  // guess
};
extern cRZPagePool gTreeStackElemPool;  // guess

class cITSTreeStackElem : public cIGZUnknown {
public:
    virtual void Elem0c();
    virtual void Elem10();
    virtual void Elem14();
    virtual void SetRunningOnObj(short id);  // guess
    virtual void Elem1c();
    virtual void Elem20();
    virtual short GetObjectID();         // guess
    virtual void SetObjectID(short id);  // guess
    virtual void Elem2c();
    virtual void Elem30();
    virtual void Elem34();
    virtual void Elem38();
    virtual void Elem3c();
    virtual void Elem40();
    virtual void SetBreak(bool value);  // guess
    virtual void Elem48();
    virtual void Elem4c();
    virtual void Elem50();
    virtual void Elem54();
    virtual bool GetIgnoreDataBreakPoint();            // guess
    virtual void SetIgnoreDataBreakPoint(bool value);  // guess
    virtual void Elem60();
    virtual void SetConstType(bool value);  // guess
    virtual void Elem68();
    virtual void Elem6c();
    virtual void SetNumLocalVars(unsigned char count);           // guess
    virtual void SetNumParams(unsigned char count);              // guess
    virtual short GetLocal(long index);                          // guess
    virtual short GetParam(long index);                          // guess
    virtual void SetLocal(long index, short value);              // guess
    virtual void SetLocals(long count, const short* values);     // guess
    virtual void SetParam(long index, short value);              // guess
    virtual short* Local(long index);                            // guess
    virtual short* Param(long index);                            // guess
    virtual void GetTreeName(cIGZString& name);                  // guess
    virtual bool Write(cIGZOStream& stream, cITSBehaviorFinder* finder);             // guess
    virtual bool Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID);  // guess
    virtual void Elema0();
    virtual void Elema4();
};

class cTSTreeStackElem : public cITSTreeStackElem {
public:
    cTSTreeStackElem();
    static void operator delete(void* ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gTreeStackElemPool.FreePage(page);
        else if (page->mUsedCount == 0x40000033)
            gTreeStackElemPool.ReusePage(page);
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetRunningOnObj(short id);
    virtual short GetObjectID();
    virtual void SetObjectID(short id);
    virtual void SetBreak(bool value);
    virtual bool GetIgnoreDataBreakPoint();
    virtual void SetIgnoreDataBreakPoint(bool value);
    virtual void SetConstType(bool value);
    virtual void SetNumLocalVars(unsigned char count);
    virtual void SetNumParams(unsigned char count);
    virtual short GetLocal(long index);
    virtual short GetParam(long index);
    virtual void SetLocal(long index, short value);
    virtual void SetLocals(long count, const short* values);
    virtual void SetParam(long index, short value);
    virtual short* Local(long index);
    virtual short* Param(long index);
    virtual void GetTreeName(cIGZString& name);
    virtual bool Write(cIGZOStream& stream, cITSBehaviorFinder* finder);
    virtual bool Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID);
    virtual ~cTSTreeStackElem() {}

    uint32 mRefCount;
    short mObjectID;
    short mTreeID;
    unsigned short mNodeNum;
    long mPrimState;
    unsigned char mNumParams;
    unsigned char mNumLocals;
    bool mBreak;
    short mRunningObj;
    short mRunningOnObj;
    short mSwizzleState;
    bool mConstType;
    cITSBehavior* mBehavior;
    std::vector<short> mLocals;
    std::vector<short> mParams;
};

cTSTreeStackElem::cTSTreeStackElem() : mRefCount(0) {}

bool cTSTreeStackElem::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x7a53b3dd:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

void cTSTreeStackElem::SetRunningOnObj(short id) {
    mRunningOnObj = id;
}

short cTSTreeStackElem::GetObjectID() {
    if (mObjectID == -1) return -1;
    return mObjectID & 0x7fff;
}

void cTSTreeStackElem::SetObjectID(short id) {
    if (id == -1)
        mObjectID = -1;
    else
        mObjectID = (mObjectID & 0x8000) | id;
}

void cTSTreeStackElem::SetBreak(bool value) {
    mBreak = value;
}

bool cTSTreeStackElem::GetIgnoreDataBreakPoint() {
    return mObjectID != -1 && mObjectID < 0;
}

void cTSTreeStackElem::SetIgnoreDataBreakPoint(bool value) {
    if (mObjectID != -1) {
        if (value)
            mObjectID |= 0x8000;
        else
            mObjectID &= 0x7fff;
    }
}

void cTSTreeStackElem::SetConstType(bool value) {
    mConstType = value;
}

void cTSTreeStackElem::SetNumLocalVars(unsigned char count) {
    mNumLocals = count;
    mLocals.resize(count, 0);
}

void cTSTreeStackElem::SetNumParams(unsigned char count) {
    mNumParams = count;
    mParams.resize(count, 0);
}

short cTSTreeStackElem::GetLocal(long index) {
    if (index >= mNumLocals) return 0;
    return mLocals[index];
}

short cTSTreeStackElem::GetParam(long index) {
    if (index >= mNumParams) return 0;
    return mParams[index];
}

void cTSTreeStackElem::SetLocal(long index, short value) {
    if (index < mNumLocals) mLocals[index] = value;
}

void cTSTreeStackElem::SetLocals(long count, const short* values) {
    if (values) {
        for (long i = 0; i < count; i++) {
            if (static_cast<uint32>(i) < mNumLocals) SetLocal(i, values[i]);
        }
    }
}

void cTSTreeStackElem::SetParam(long index, short value) {
    mParams[index] = value;
}

short* cTSTreeStackElem::Local(long index) {
    return &mLocals[index];
}

short* cTSTreeStackElem::Param(long index) {
    return &mParams[index];
}

void cTSTreeStackElem::GetTreeName(cIGZString& name) {
    if (mBehavior)
        mBehavior->GetTreeName(GetObjectID(), name);
    else
        name.FromChar("No behavior");
}

bool cTSTreeStackElem::Write(cIGZOStream& stream, cITSBehaviorFinder* finder) {
    stream.SetSint16(mTreeID);
    short id = GetObjectID();
    stream.SetSint16(id);
    stream.SetSint16(mNodeNum);
    stream.SetUint8(mNumParams);
    stream.SetUint8(mNumLocals);
    stream.SetSint16(mRunningObj);
    stream.SetSint16(mRunningOnObj);
    int i;
    for (i = 0; i < mNumLocals; i++) stream.SetSint16(mLocals[i]);
    for (i = 0; i < mNumParams; i++) stream.SetSint16(mParams[i]);
    stream.SetSint32(mPrimState);
    finder->WriteBehavior(stream, &mBehavior);
    return !stream.GetError();
}

bool cTSTreeStackElem::Read(cIGZIStream& stream, cITSBehaviorFinder* finder, short objectID) {
    uint32 version = *stream.GetUserData()->RefUint32();
    if (version > 0x19) stream.GetSint16(mTreeID);
    short id;
    stream.GetSint16(id);
    SetObjectID(id);
    stream.GetUint16(mNodeNum);
    unsigned char count;
    stream.GetUint8(count);
    SetNumParams(count);
    stream.GetUint8(count);
    SetNumLocalVars(count);
    if (version >= 0xa5) {
        stream.GetSint16(mRunningObj);
        stream.GetSint16(mRunningOnObj);
    } else {
        mRunningObj = objectID;
        mRunningOnObj = objectID;
    }
    int i;
    for (i = 0; i < mNumLocals; i++) stream.GetSint16(mLocals[i]);
    for (i = 0; i < mNumParams; i++) stream.GetSint16(mParams[i]);
    stream.GetSint32(mPrimState);
    mBreak = false;
    finder->ReadBehavior(stream, &mBehavior);
    return !stream.GetError();
}
