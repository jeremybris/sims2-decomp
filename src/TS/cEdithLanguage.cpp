#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, int index, int group, int language, uint32 flags);
    bool Load();  // guess

    int mUnknown20[5];  // guess
};

struct XPrimParam {
    uint16 mUnknown00[2];       // guess
    union {
        short mShort04;         // guess
        uint16 mWord04;         // guess
        struct {
            unsigned char mByte04;      // guess
            unsigned char mByte05;      // guess
        };
    };
    unsigned char mByte06;              // guess
    unsigned char mByte07;              // guess
    unsigned char mByte08;              // guess
    unsigned char mByte09;              // guess
    unsigned char mByte0A;              // guess
    unsigned char mByte0B;              // guess
    unsigned char mUnknown0C[0xc];      // guess
};

class cITSBehaviorNode {  // guess
public:
    virtual void Node00(); virtual void Node01(); virtual void Node02();
    virtual short GetPrimitive() const;  // guess
    virtual void Node04(); virtual void Node05(); virtual void Node06(); virtual void Node07();
    virtual void Node08(); virtual void Node09(); virtual void Node10(); virtual void Node11();
    virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual const XPrimParam* GetParam(XPrimParam* buffer) const;  // guess
};

class cITSObjectSelector : public cIGZUnknown {};  // guess

bool IsAnimationSingleExit(int animation);  // guess

class cIEdithLanguage : public cIGZUnknown {
public:
    virtual bool Init(cITSObjectSelector* selector) = 0;
    virtual void GetPrimName(long primitive, cIGZString& name) = 0;  // guess
    virtual void Language05() = 0;
    virtual void Language06() = 0;
    virtual void GetTreeTypeName(long type, cIGZString& name) = 0;
    virtual bool IsSingleExit(const cITSBehaviorNode* node) = 0;
    virtual bool IsYielding(const cITSBehaviorNode* node) = 0;
    virtual void Language10() = 0;
    virtual void Language11() = 0;
    virtual void Language12() = 0;
    virtual void Language13() = 0;
    virtual void Language14() = 0;
    virtual void Language15() = 0;
    virtual void Language16() = 0;
    virtual void Language17() = 0;
};

class cEdithLanguage : public cIEdithLanguage {
public:
    cEdithLanguage();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cITSObjectSelector* selector);
    virtual void GetPrimName(long primitive, cIGZString& name);
    virtual void GetTreeTypeName(long type, cIGZString& name);
    virtual bool IsSingleExit(const cITSBehaviorNode* node);
    virtual bool IsYielding(const cITSBehaviorNode* node);
    virtual ~cEdithLanguage();

    uint32 mRefCount;                          // +0x04 // guess
    cITSObjectSelector* mSelector;             // +0x08 // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cEdithLanguage::cEdithLanguage() {}

bool cEdithLanguage::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0xdb241994:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cEdithLanguage::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cEdithLanguage::Init(cITSObjectSelector* selector) {
    if (selector != mSelector) {
        cITSObjectSelector* old = mSelector;
        if (selector) selector->AddRef();
        mSelector = selector;
        if (old) old->Release();
    }
    return true;
}

void cEdithLanguage::GetPrimName(long primitive, cIGZString& name) {
    cTSResourceString text(0x9d, primitive + 1, 0x7fe59fd0, 1, 0x2026960b);
    if (text.Load())
        name.Copy(text);
    else
        name.FromChar("unknown");
}

void cEdithLanguage::GetTreeTypeName(long type, cIGZString& name) {
    cTSResourceString text(0x8b, type + 1, 0x7fe59fd0, 1, 0x2026960b);
    if (text.Load())
        name.Copy(text);
    else
        name.FromChar("unknown");
}

bool cEdithLanguage::IsSingleExit(const cITSBehaviorNode* node) {
    bool result = false;
    XPrimParam buffer;
    const XPrimParam* param = node->GetParam(&buffer);
    switch (node->GetPrimitive()) {
    case 17:
        result = !(param->mByte08 & 1);
        break;
    case 2:
        switch (param->mByte09) {
        case 0:
        case 1:
        case 2:
        case 8:
        case 11:
        case 14:
        case 15:
        case 16:
        case 17:
            result = false;
            break;
        default:
            result = true;
            break;
        }
        break;
    case 118:
        switch (param->mByte05) {
        case 10:
            result = false;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
        case 12:
        case 13:
        default:
            result = true;
            break;
        }
        break;
    case 26:
        result = !(param->mByte05 & 1);
        break;
    case 22:
        result = IsAnimationSingleExit(param->mWord04);
        break;
    case 36:
        result = param->mByte09 == 0 || param->mByte09 == 3 || param->mByte09 == 4 || param->mByte09 == 8 ||
                 (param->mByte0B & 1);
        break;
    case 0:
    case 7:
    case 8:
    case 11:
    case 12:
    case 15:
    case 23:
    case 29:
    case 33:
    case 34:
    case 35:
    case 48:
    case 49:
    case 50:
    case 105:
    case 107:
    case 108:
    case 109:
    case 111:
    case 112:
    case 114:
    case 115:
    case 117:
    case 121:
    case 122:
        result = true;
        break;
    case 1:
        switch (param->mShort04) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 42:
        case 44:
        case 45:
        case 48:
        case 50:
        case 51:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 72:
        case 73:
        case 74:
        case 75:
            result = true;
            break;
        default:
            result = false;
            break;
        }
        break;
    }
    return result;
}

bool cEdithLanguage::IsYielding(const cITSBehaviorNode* node) {
    bool result = false;
    switch (node->GetPrimitive()) {
    case 0:
    case 17:
    case 20:
    case 22:
    case 27:
    case 28:
    case 30:
    case 35:
    case 36:
    case 45:
    case 106:
    case 116:
    case 125:
        result = true;
        break;
    }
    return result;
}
