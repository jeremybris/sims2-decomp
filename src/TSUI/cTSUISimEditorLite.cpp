// cTSUISimEditorLite: a Sim editor without the full dialog.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and the Mac version.

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void DoMessage(cGZMessage& message);  // guess
};

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr();
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSSimDescription : public cIGZUnknown {  // guess
public:
#define V(n) virtual void Description##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53)
    V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67)
    virtual void SetHairColor(uint32 color);  // guess
    V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85)
    V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94)
    virtual void CopyFrom(void* source);  // guess
#undef V
};

class cITSSimView : public cIGZUnknown {  // guess
public:
#define V(n) virtual void View##n();
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53)
    V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70)
    V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87)
    V(88) V(89) V(90) V(91) V(92) V(93) V(94)
    virtual void SetSim(cITSSimDescription* sim);  // guess
#undef V
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

class cITSUISimEditor : public cIGZUnknown {  // guess
public:
    virtual void UpdateModel(bool a, bool b);
    virtual void Editor04();
    virtual void SetCurrentSim(void* sim);    // guess
    virtual void SetHairColor(uint32 color);  // guess
    virtual void Editor07();
    virtual void Editor08();
    virtual void Editor09();
    virtual void UpdateUI(uint32 flags);
};

class cTSUISimEditorBase : public cITSUISimEditor {  // guess
public:
    ~cTSUISimEditorBase();
    virtual void UpdateModel(bool a, bool b);

    char mBaseData[0x30 - 4];  // guess
};

class cTSUISimEditorLite : public cRZUnknown, public cTSUISimEditorBase {
public:
    cTSUISimEditorLite();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUISimEditorLite();
    virtual void UpdateModel(bool a, bool b);
    virtual void SetCurrentSim(void* sim);
    virtual void SetHairColor(uint32 color);

    char mData38[0x68 - 0x38];             // guess
    cITSSimView* mView;                    // guess
    char mData6c[0x310 - 0x6c];            // guess
    cAutoPtr<cITSSimDescription> mSim;     // guess
    uint32 mHairColor;                     // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
    uint32 mData31c;                       // guess
};

cTSUISimEditorLite::cTSUISimEditorLite() {}  // guess

bool cTSUISimEditorLite::QueryInterface(uint32 id, void** out) {
    if (id != 0x4bb92320) return cRZUnknown::QueryInterface(id, out);
    AddRef();
    *out = static_cast<cITSUISimEditor*>(static_cast<cTSUISimEditorBase*>(this));
    return true;
}

void cTSUISimEditorLite::UpdateModel(bool a, bool b) {
    cTSUISimEditorBase::UpdateModel(a, b);
    if (mWindow) {
        cGZMessage message;
        message.mType = 3;
        message.mData1 = 0x4ea5bac5;
        message.mData2 = a;
        message.mData3 = b;
        mWindow->DoMessage(message);
    }
}

void cTSUISimEditorLite::SetCurrentSim(void* sim) {
    if (sim) {
        if (!mSim) GetResourceFactory()->CreateInstance(0xac598eac, 0xac598ea8, mSim.AsPPVoid());
        mSim->CopyFrom(sim);
        mSim->SetHairColor(mHairColor);
        mView->SetSim(mSim);
        UpdateUI(0x20);
        UpdateUI(0x200);
    }
}

void cTSUISimEditorLite::SetHairColor(uint32 color) {
    mHairColor = color;
}
