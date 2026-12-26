// cTSWinMultiIconCalloutBox: a callout box that can stack several icons.
#include <utility>
#include <vector>
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour.

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual uint32 Width();   // guess
    virtual uint32 Height();  // guess
    virtual void Buffer11();
    virtual void Buffer12();
    virtual void Buffer13();
    virtual void Buffer14();
    virtual void Buffer15();
    virtual void Buffer16();
    virtual void Buffer17();
    virtual void Buffer18();
    virtual void Buffer19();
    virtual void Buffer20();
    virtual void Buffer21();
    virtual void Buffer22();
    virtual void SetTransparency(uint32 color);  // guess
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphics03();
    virtual void Graphics04();
    virtual void Graphics05();
    virtual void Graphics06();
    virtual void Graphics07();
    virtual void Graphics08();
    virtual void Graphics09();
    virtual void Graphics10();
    virtual void Graphics11();
    virtual void Graphics12();
    virtual void Graphics13();
    virtual void Graphics14();
    virtual void Graphics15();
    virtual void Graphics16();
    virtual void Graphics17();
    virtual void Graphics18();
    virtual void Graphics19();
    virtual void Graphics20();
    virtual void Graphics21();
    virtual void Graphics22();
    virtual void Graphics23();
    virtual void Graphics24();
    virtual void Graphics25();
    virtual void Graphics26();
    virtual void Graphics27();
    virtual void Graphics28();
    virtual void Graphics29();
    virtual void Graphics30();
    virtual void Graphics31();
    virtual void Graphics32();
    virtual void Graphics33();
    virtual uint32 MapRGB(int red, int green, int blue);  // guess
};
cIGZGraphicSystem* GetGraphicSystem();

// Owning pointer to a reference-counted interface.
template <class T>
class cRefHolder {
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cITSWinCalloutBox : public cIGZUnknown {
public:
    virtual void Callout03();
    virtual void Callout04();
    virtual void Callout05();
    virtual void Callout06();
    virtual void Callout07();
    virtual void Callout08();
    virtual void Callout09();
    virtual void Callout10();
    virtual void Callout11();
    virtual void SetIcon(cIGZBuffer* icon);
    virtual void Callout13();
    virtual uint32 GetIconWidth();   // guess
    virtual uint32 GetIconHeight();  // guess
    virtual void SetIconMeter(cIGZBuffer* icon, uint32 value, float level);
};

class cGZWin : public cIGZUnknown {  // guess
public:
    long mUnknown04[131];  // guess
};

class cTSWinCalloutBox : public cITSWinCalloutBox, public cGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetIcon(cIGZBuffer* icon);
    virtual uint32 GetIconWidth();
    virtual uint32 GetIconHeight();
    virtual void SetIconMeter(cIGZBuffer* icon, uint32 value, float level);
    void Update(int flags);
};

class cITSWinMultiIconCalloutBox : public cITSWinCalloutBox {};

class cTSWinMultiIconCalloutBox : public cTSWinCalloutBox, public cITSWinMultiIconCalloutBox {
public:
    cTSWinMultiIconCalloutBox();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetIcon(cIGZBuffer* icon);
    virtual uint32 GetIconWidth();
    virtual uint32 GetIconHeight();
    virtual void SetIconMeter(cIGZBuffer* icon, uint32 value, float level);

    std::vector<cRefHolder<cIGZBuffer> > mIcons;  // guess
    int mMode;                                    // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinMultiIconCalloutBox::cTSWinMultiIconCalloutBox() {}

bool cTSWinMultiIconCalloutBox::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x54ed19d7:
        *out = this;
        AddRef();
        return true;
    case 0x14ed19a7:
        *out = static_cast<cITSWinMultiIconCalloutBox*>(this);
        AddRef();
        return true;
    default:
        return cTSWinCalloutBox::QueryInterface(id, out);
    }
}

void cTSWinMultiIconCalloutBox::SetIcon(cIGZBuffer* icon) {
    if (!icon) {
        cTSWinCalloutBox::SetIcon(icon);
        mIcons.clear();
        return;
    }
    switch (mMode) {
    case 0:
        cTSWinCalloutBox::SetIcon(icon);
        mIcons.clear();
        break;
    case 1:
    case 2: {
        {
            cRefHolder<cIGZBuffer> holder(icon);
            mIcons.push_back(std::move(holder));
        }
        Update(1);
        icon->SetTransparency(GetGraphicSystem()->MapRGB(0xff, 0, 0xff));
        break;
    }
    }
}

uint32 cTSWinMultiIconCalloutBox::GetIconWidth() {
    if (!mIcons.empty()) return mIcons[0]->Width();
    return cTSWinCalloutBox::GetIconWidth();
}

uint32 cTSWinMultiIconCalloutBox::GetIconHeight() {
    if (!mIcons.empty()) return mIcons[0]->Height();
    return cTSWinCalloutBox::GetIconHeight();
}

void cTSWinMultiIconCalloutBox::SetIconMeter(cIGZBuffer* icon, uint32 value, float level) {
    cTSWinCalloutBox::SetIconMeter(icon, value, level);
}
