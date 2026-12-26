// cTSWinProcOptionGroup: a group of option buttons or a slider bound to one setting.
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

// Owning pointer.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {};  // guess

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Btn03();
    virtual void Btn04();
    virtual void SetToggle(int flag, bool value);  // guess
};

class cIGZWinSlider : public cIGZUnknown {  // guess
public:
    virtual void Slider03();
    virtual void Slider04();
    virtual void Slider05();
    virtual void SetValue(int value, int flags);  // guess
    virtual void Slider07();
    virtual int GetValue();  // guess
};

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

class cRZSettingKey : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZSettingKey(const char* name);
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    bool mValue;
};

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    virtual ~cPropertyUint32() {}
    uint32 mValue;
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings04();
    virtual void Settings05();
    virtual void Settings06();
    virtual void Settings07();
    virtual void Settings08();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    operator cITSSettings*() const { return mPtr; }
    cITSSettings* mPtr;  // guess
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void GetOption(const char* name, int& value);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual cITSFamily* GetCurrentFamily();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWinProcOptionGroup : public cIGZUnknown {  // guess
public:
    virtual void Refresh() = 0;  // guess
};

struct cTSOption {  // guess
    uint32 mValue;        // guess
    bool mbValue;         // guess
    cIGZWinBtn* mButton;  // guess
};

class cTSWinProcOptionGroup : public cRZWinProc4, public cITSWinProcOptionGroup {
public:
    cTSWinProcOptionGroup();
    virtual ~cTSWinProcOptionGroup() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Refresh();                                             // guess

    cIGZString& Name() { return mName; }  // guess

    int mType;                         // guess
    int mValueType;                    // guess
    cRZString mName;                   // guess
    std::vector<cTSOption> mOptions;   // guess
    cWinPtr<cIGZWin> mWindow;          // guess
    cWinPtr<cIGZWinSlider> mSlider;    // guess
};

// Not matching yet
cTSWinProcOptionGroup::cTSWinProcOptionGroup() {}  // guess

cTSWinProcOptionGroup::~cTSWinProcOptionGroup() throw() {}

bool cTSWinProcOptionGroup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xac991e3b) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionGroup*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcOptionGroup::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x4b42dcc7) return cRZWinProc4::DoWinProcMessage(window, message);
    if (mSlider && mType == 3) {
        cSettingsRef settings;
        if (settings) {
            cIGZString* name = &mName;
            if (name->Strlen() && mSlider) {
                cRZSettingKey key(name->ToChar());
                cITSSettings* store = settings;
                cPropertyUint32 value(mSlider->GetValue());
                store->SetSetting(key, value);
            }
        }
    }
    return true;
}

bool cTSWinProcOptionGroup::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return true;
}

void cTSWinProcOptionGroup::Refresh() {
    if (mType == 1 || mType == 2) {
        cSettingsRef settings;
        if (settings && mValueType) {
            cIGZString* name = &mName;
            if (name->Strlen()) {
            cVariantBool flag(false);
            cPropertyUint32 number(0);
            if (mType == 1) {
                switch (mValueType) {
                case 1:
                {
                    cRZSettingKey key(name->ToChar());
                    settings->GetSetting(key, flag);
                    break;
                }
                case 2:
                {
                    cRZSettingKey key(name->ToChar());
                    settings->GetSetting(key, number);
                    break;
                }
                }
            } else if (mType == 2) {
                cITSFamily* family = GetNeighborhoodSystem()->GetCurrentFamily();
                int option;
                switch (mValueType) {
                case 2:
                    family->GetOption(name->ToChar(), option);
                    number.mValue = option;
                    break;
                case 1:
                    family->GetOption(name->ToChar(), option);
                    flag.mValue = option == 1;
                    break;
                }
            }
            for (uint32 i = 0; i < mOptions.size(); i++) {
                if (mOptions[i].mButton) {
                    switch (mValueType) {
                    case 2:
                        mOptions[i].mButton->SetToggle(1, number.mValue == mOptions[i].mValue);
                        break;
                    case 1:
                        mOptions[i].mButton->SetToggle(1, flag.mValue == mOptions[i].mbValue);
                        break;
                    }
                }
            }
        }
        }
    } else if (mType == 3) {
        cSettingsRef settings;
        if (settings) {
            cIGZString* name = &mName;
            if (name->Strlen() && mSlider) {
                cPropertyUint32 value(0);
                {
                    cRZSettingKey key(name->ToChar());
                    settings->GetSetting(key, value);
                }
                mSlider->SetValue(value.mValue, 0);
            }
        }
    }
}
