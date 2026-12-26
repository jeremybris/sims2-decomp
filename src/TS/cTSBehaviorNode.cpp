// cTSBehaviorNode: one node of a behavior tree.
#include "IGZUnknown.h"

// guess: class, member and most method names here are inferred from behaviour and from the Mac version.

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual bool SetSint16(short value);   // guess
    virtual bool SetUint16(uint16 value);  // guess
    virtual void Out08();
    virtual void Out09();
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void In03();
    virtual void In04();
    virtual bool GetUint8(unsigned char* value);  // guess
    virtual bool GetSint16(short* value);         // guess
    virtual bool GetUint16(uint16* value);        // guess
    virtual void In08();
    virtual void In09();
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual void In15();
    virtual void In16();
    virtual void In17();
    virtual bool GetError();  // guess
};

struct XPrimParam {
    XPrimParam(const XPrimParam& other);
    XPrimParam& operator=(const XPrimParam& other) {
        for (int i = 0; i < 16; i++) mBytes[i] = other.mBytes[i];
        mFlags = other.mFlags;
        return *this;
    }
    virtual void Write(cIGZOStream& stream);               // guess
    virtual void Read(cIGZIStream& stream, long version);  // guess
    virtual void Reset();                                  // guess

    union {
        short mWords[8];           // guess
        unsigned char mBytes[16];  // guess
    };
    unsigned char mFlags;  // guess
};

void DeleteXPrimParam(XPrimParam* param);  // guess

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
extern cRZPagePool gBehaviorNodePool;  // guess

class cITSBehaviorNode : public cIGZUnknown {
public:
    virtual short GetTreeID() = 0;                              // guess
    virtual void Node04() = 0;
    virtual void SetTreeID(short id) = 0;                       // guess
    virtual void Node06() = 0;
    virtual void Node07() = 0;
    virtual void Node08() = 0;
    virtual void Node09() = 0;
    virtual void Node10() = 0;
    virtual void Node11() = 0;
    virtual long GetParameterCount() = 0;                       // guess
    virtual short GetParameter(long index) = 0;                 // guess
    virtual void SetParameter(long index, short value) = 0;     // guess
    virtual XPrimParam GetXPrimParam() = 0;                     // guess
    virtual void Node16() = 0;
    virtual void SetXPrimParam(XPrimParam& param) = 0;          // guess
    virtual bool GetBreak() = 0;                                // guess
    virtual void SetBreak(bool value) = 0;                      // guess
    virtual bool Write(cIGZOStream& stream) = 0;                // guess
    virtual bool Read(cIGZIStream& stream, long version) = 0;   // guess
    virtual void Node22() = 0;
    virtual void Node23() = 0;
    virtual uint32 GetGZCLSID() = 0;                            // guess
};

class cTSBehaviorNode : public cITSBehaviorNode {
public:
    cTSBehaviorNode();  // guess
    static void operator delete(void* ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gBehaviorNodePool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gBehaviorNodePool.ReusePage(page);
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual short GetTreeID();
    virtual void SetTreeID(short id);
    virtual long GetParameterCount();
    virtual short GetParameter(long index);
    virtual void SetParameter(long index, short value);
    virtual XPrimParam GetXPrimParam();
    virtual void SetXPrimParam(XPrimParam& param);
    virtual bool GetBreak();
    virtual void SetBreak(bool value);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream, long version);
    virtual uint32 GetGZCLSID();
    // Not matching yet
    virtual ~cTSBehaviorNode() {
        DeleteXPrimParam(mParam);
    }

    XPrimParam* CreateXPrimParam(uint16 id);  // guess

    uint16 mRefCount;    // guess
    short mTreeID;       // guess
    uint16 mTrue;        // guess
    uint16 mFalse;       // guess
    XPrimParam* mParam;  // guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSBehaviorNode::cTSBehaviorNode() : mRefCount(0), mTreeID(0), mTrue(0), mFalse(0), mParam(0) {}

bool cTSBehaviorNode::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x1b2497eb:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSBehaviorNode::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

short cTSBehaviorNode::GetTreeID() {
    return mTreeID & 0x7fff;
}

void cTSBehaviorNode::SetTreeID(short id) {
    bool breakpoint = GetBreak();
    mTreeID = id;
    if (mParam) DeleteXPrimParam(mParam);
    mParam = CreateXPrimParam(mTreeID);
    SetBreak(breakpoint);
}

short cTSBehaviorNode::GetParameter(long index) {
    if (index >= 0 && index < GetParameterCount()) {
        switch (index) {
        case 0:
            return mParam->mWords[0];
        case 1:
            return mParam->mWords[1];
        case 2:
            return mParam->mWords[2];
        case 3:
            return mParam->mWords[3];
        case 4:
            return mParam->mWords[4];
        case 5:
            return mParam->mWords[5];
        case 6:
            return mParam->mWords[6];
        case 7:
            return mParam->mWords[7];
        }
    }
    return 0;
}

void cTSBehaviorNode::SetParameter(long index, short value) {
    if (index >= 0 && index < GetParameterCount()) {
        switch (index) {
        case 0:
            mParam->mWords[0] = value;
            break;
        case 1:
            mParam->mWords[1] = value;
            break;
        case 2:
            mParam->mWords[2] = value;
            break;
        case 3:
            mParam->mWords[3] = value;
            break;
        case 4:
            mParam->mWords[4] = value;
            break;
        case 5:
            mParam->mWords[5] = value;
            break;
        case 6:
            mParam->mWords[6] = value;
            break;
        case 7:
            mParam->mWords[7] = value;
            break;
        }
    }
}

XPrimParam cTSBehaviorNode::GetXPrimParam() {
    return *mParam;
}

void cTSBehaviorNode::SetXPrimParam(XPrimParam& param) {
    *mParam = param;
}

bool cTSBehaviorNode::GetBreak() {
    return (mTreeID & 0x8000) != 0;
}

void cTSBehaviorNode::SetBreak(bool value) {
    if (value)
        mTreeID |= 0x8000;
    else
        mTreeID &= 0x7fff;
}

bool cTSBehaviorNode::Write(cIGZOStream& stream) {
    stream.SetSint16(mTreeID);
    stream.SetUint16(mTrue);
    stream.SetUint16(mFalse);
    mParam->Write(stream);
    return !stream.GetError();
}

bool cTSBehaviorNode::Read(cIGZIStream& stream, long version) {
    if (version != 1 && version != -0x8000 && version != -0x7fff && version != -0x7ffe) {
        if (version >= -0x7ff9) {
            stream.GetSint16(&mTreeID);
            stream.GetUint16(&mTrue);
            stream.GetUint16(&mFalse);
            if (mParam) DeleteXPrimParam(mParam);
            mParam = CreateXPrimParam(mTreeID);
            mParam->Read(stream, version);
        } else if (version >= -0x7ffd) {
            stream.GetSint16(&mTreeID);
            unsigned char link;
            stream.GetUint8(&link);
            mTrue = link;
            if (link == 0xfe)
                mTrue = 0xfffd;
            else if (link == 0xff)
                mTrue = 0xfffe;
            else if (link == 0xfd)
                mTrue = 0xfffc;
            stream.GetUint8(&link);
            mFalse = link;
            if (link == 0xfe)
                mFalse = 0xfffd;
            else if (link == 0xff)
                mFalse = 0xfffe;
            else if (link == 0xfd)
                mFalse = 0xfffc;
            if (mParam) DeleteXPrimParam(mParam);
            mParam = CreateXPrimParam(mTreeID);
            mParam->Read(stream, version);
        } else {
            return false;
        }
    } else {
        stream.GetSint16(&mTreeID);
        unsigned char link;
        stream.GetUint8(&link);
        mTrue = link;
        if (link == 0xfe)
            mTrue = 0xfffd;
        else if (link == 0xff)
            mTrue = 0xfffe;
        else if (link == 0xfd)
            mTrue = 0xfffc;
        stream.GetUint8(&link);
        mFalse = link;
        if (link == 0xfe)
            mFalse = 0xfffd;
        else if (link == 0xff)
            mFalse = 0xfffe;
        else if (link == 0xfd)
            mFalse = 0xfffc;
        if (mParam) DeleteXPrimParam(mParam);
        mParam = CreateXPrimParam(mTreeID);
        mParam->mFlags = 0;
        stream.GetSint16(&mParam->mWords[0]);
        stream.GetSint16(&mParam->mWords[1]);
        stream.GetSint16(&mParam->mWords[2]);
        stream.GetSint16(&mParam->mWords[3]);
        mParam->mWords[4] = 0;
        mParam->mWords[5] = 0;
        mParam->mWords[6] = 0;
        mParam->mWords[7] = 0;
        mParam->Reset();
    }
    return !stream.GetError();
}

uint32 cTSBehaviorNode::GetGZCLSID() {
    return 0xeb54985f;
}
