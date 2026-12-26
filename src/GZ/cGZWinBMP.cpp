#include "IGZUnknown.h"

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

class cIGZBuffer : public cIGZUnknown {
public:
    virtual void BufferUnknown03();
    virtual void BufferUnknown04();
    virtual void BufferUnknown05();
    virtual void BufferUnknown06();
    virtual void BufferUnknown07();
    virtual void BufferUnknown08();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual void WinUnknown05();
    virtual void WinUnknown06();
    virtual void WinUnknown07();
    virtual void WinUnknown08();
    virtual void WinUnknown09();
    virtual void WinUnknown10();
    virtual void WinUnknown11();
    virtual void WinUnknown12();
    virtual void WinUnknown13();
    virtual void WinUnknown14();
    virtual void WinUnknown15();
    virtual void WinUnknown16();
    virtual void WinUnknown17();
    virtual void WinUnknown18();
    virtual void WinUnknown19();
    virtual void WinUnknown20();
    virtual void WinUnknown21();
    virtual void WinUnknown22();
    virtual void WinUnknown23();
    virtual void WinUnknown24();
    virtual void WinUnknown25();
    virtual void WinUnknown26();
    virtual void WinUnknown27();
    virtual void WinUnknown28();
    virtual void WinUnknown29();
    virtual void WinUnknown30();
    virtual void WinUnknown31();
    virtual void WinUnknown32();
    virtual void WinUnknown33();
    virtual void WinUnknown34();
    virtual void WinUnknown35();
    virtual void WinUnknown36();
    virtual void WinUnknown37();
    virtual void WinUnknown38();
    virtual void WinUnknown39();
    virtual void WinUnknown40();
    virtual void WinUnknown41();
    virtual void WinUnknown42();
    virtual void WinUnknown43();
    virtual void WinUnknown44();
    virtual void WinUnknown45();
    virtual void WinUnknown46();
    virtual void WinUnknown47();
    virtual void WinUnknown48();
    virtual long GetW();  // guess
    virtual long GetH();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void WinUnknown53();
    virtual void WinUnknown54();
    virtual void WinUnknown55();
    virtual const cRZRect& GetArea();  // guess
    virtual void WinUnknown57();
    virtual void WinUnknown58();
    virtual void WinUnknown59();
    virtual void WinUnknown60();
    virtual void WinUnknown61();
    virtual void WinUnknown62();
    virtual void WinUnknown63();
    virtual void WinUnknown64();
    virtual void WinUnknown65();
    virtual void WinUnknown66();
    virtual void WinUnknown67();
    virtual void WinUnknown68();
    virtual void WinUnknown69();
    virtual void WinUnknown70();
    virtual void WinUnknown71();
    virtual void WinUnknown72();
    virtual void WinUnknown73();
    virtual void WinUnknown74();
    virtual void WinUnknown75();
    virtual void WinUnknown76();
    virtual void WinUnknown77();
    virtual void WinUnknown78();
    virtual void WinUnknown79();
    virtual void WinUnknown80();
    virtual void WinUnknown81();
    virtual void WinUnknown82();
    virtual void WinUnknown83();
    virtual void WinUnknown84();
    virtual void WinUnknown85();
    virtual void WinUnknown86();
    virtual void WinUnknown87();
    virtual void WinUnknown88();
    virtual void WinUnknown89();
    virtual void WinUnknown90();
    virtual void WinUnknown91();
    virtual void WinUnknown92();
    virtual void WinUnknown93();
    virtual void WinUnknown94();
    virtual void WinUnknown95();
    virtual void WinUnknown96();
    virtual void WinUnknown97();
    virtual void WinUnknown98();
    virtual void WinUnknown99();
    virtual void WinUnknown100();
    virtual void WinUnknown101();
    virtual void WinUnknown102();
    virtual void WinUnknown103();
    virtual void WinUnknown104();
    virtual void Invalidate();  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();

    bool IsVisible();
    bool DispatchChildMessage(cGZMessage& message);  // guess

    char mUnknown04[0x54];  // guess
    cIGZWin* mpParent;      // 0x58  guess
    char mUnknown5C[0x9c];  // guess
};

class cIGZWinBMP : public cIGZUnknown {
public:
    virtual void AsIGZWin();  // guess
    virtual void SetBMP(cIGZBuffer* buffer);
    virtual bool GetBMP(uint32 id, void** out);
    virtual void SetAlphaBlending(bool blend, float alpha);
    virtual void GetAlphaBlending(bool& blend, float& alpha);
    virtual void SetImageArea(cRZRect& area);
    virtual void GetImageArea(cRZRect& area);
    virtual bool GetWinBMPFlag(long flag);
    virtual void SetWinBMPFlag(long flag, bool value);
};

class cGZWinBMP : public cGZWin, public cIGZWinBMP {
public:
    cGZWinBMP();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual void SetBMP(cIGZBuffer* buffer);
    virtual bool GetBMP(uint32 id, void** out);
    virtual void SetAlphaBlending(bool blend, float alpha);
    virtual void GetAlphaBlending(bool& blend, float& alpha);
    virtual void SetImageArea(cRZRect& area);
    virtual void SetWinBMPFlag(long flag, bool value);

    void SetSourceBufferAreaFromWindowArea(const cRZRect& area);

    cIGZBuffer* mpBuffer;  // 0xfc  guess
    bool mbAlphaBlend;     // 0x100  guess
    float mAlpha;          // 0x104  guess
    cRZRect mImageArea;    // 0x108  guess
    long mFlags;           // 0x118  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinBMP::cGZWinBMP() {}

bool cGZWinBMP::QueryInterface(uint32 id, void** out) {
    if (id != 0xc12cea13)
        return cGZWin::QueryInterface(id, out);
    *out = static_cast<cIGZWinBMP*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cGZWinBMP::DoMessage(cGZMessage& message) {
    if (DispatchChildMessage(message))
        return true;
    if (message.mType != 0x1c && message.mType != 5 && message.mType != 6) {
        if (message.mType == 7 || message.mType == 0xd || message.mType == 0xa)
            cIGZWin::DoMessage(message);
        if (!GetWinBMPFlag(1))
            return false;
        if (mpParent) {
            if (message.mType >= 7 && message.mType <= 0xe) {
                message.mData1 += GetL();
                message.mData2 += GetT();
            }
            return mpParent->DoMessage(message);
        }
        return false;
    }
    return cIGZWin::DoMessage(message);
}

bool cGZWinBMP::Init() {
    if (IsVisible())
        return true;
    long height = GetH();
    cRZRect area;
    area.mLeft = 0;
    area.mTop = 0;
    area.mRight = GetW();
    area.mBottom = height;
    SetSourceBufferAreaFromWindowArea(area);
    return cGZWin::Init();
}

void cGZWinBMP::SetBMP(cIGZBuffer* buffer) {
    if (buffer != mpBuffer) {
        if (buffer)
            buffer->AddRef();
        if (mpBuffer)
            mpBuffer->Release();
        mpBuffer = buffer;
        SetSourceBufferAreaFromWindowArea(GetArea());
        Invalidate();
    }
}

bool cGZWinBMP::GetBMP(uint32 id, void** out) {
    if (mpBuffer)
        return mpBuffer->QueryInterface(id, out);
    return false;
}

void cGZWinBMP::SetAlphaBlending(bool blend, float alpha) {
    mbAlphaBlend = blend;
    mAlpha = alpha;
    Invalidate();
}

void cGZWinBMP::GetAlphaBlending(bool& blend, float& alpha) {
    blend = mbAlphaBlend;
    alpha = mAlpha;
}

void cGZWinBMP::SetImageArea(cRZRect& area) {
    mImageArea = area;
    if (mpBuffer) {
        if (mImageArea.mLeft < 0)
            mImageArea.mLeft = 0;
        if (mImageArea.mTop < 0)
            mImageArea.mTop = 0;
        if (mImageArea.mRight > mpBuffer->GetWidth())
            mImageArea.mRight = mpBuffer->GetWidth();
        if (mImageArea.mBottom > mpBuffer->GetHeight())
            mImageArea.mBottom = mpBuffer->GetHeight();
    }
}

void cGZWinBMP::SetWinBMPFlag(long flag, bool value) {
    if (value)
        mFlags |= flag;
    else
        mFlags &= ~flag;
}
