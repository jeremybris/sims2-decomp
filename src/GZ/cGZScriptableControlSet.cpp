// cGZScriptableControlSet: the controls of one scripted window, kept in an array.
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZVariant;
class cIGZGDriver;
class cIGZWin;

struct cRZPoint {  // guess
    long x, y;
};

struct cRZRect {  // guess
    bool Contains(const cRZPoint& point) const;
    long mLeft, mTop, mRight, mBottom;
};

class cIGZScriptableControlSet;

class cIGZScriptableControl : public cIGZUnknown {
public:
    virtual void Control3();
    virtual void Control4();
    virtual uint32 GetID();  // guess
    virtual void Control6();
    virtual void SetOwner(cIGZScriptableControlSet* owner);  // guess
    virtual bool ThroughClass(cIGZScriptableControlSet* set, uint32 index, uint32 classID,
                              cIGZVariant* value);  // guess
};

class cIGZScriptableWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZRenderControl : public cIGZUnknown {  // guess
public:
    virtual void Render(cIGZGDriver* driver);  // guess
    virtual void Render4();
    virtual bool GetArea(cRZRect& rect);                                 // guess
    virtual unsigned char ControlEvent(cRZPoint& point, unsigned long type);  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {
public:
    virtual void Set3();
    virtual bool Insert(cIGZScriptableControl* control) = 0;
    virtual cIGZScriptableControl* GetByID(uint32 id) = 0;
    virtual cIGZScriptableControl* GetByIndex(uint32 index) = 0;
    virtual cIGZWin* GetByIDAsIGZWin(uint32 id) = 0;
    virtual cIGZWin* GetByIndexAsIGZWin(uint32 index) = 0;
    virtual void SetOwner(cIGZScriptableControlSet* owner) = 0;  // guess
    virtual void Set10() = 0;
    virtual bool ThroughClass(uint32 classID, cIGZVariant* value) = 0;
};

class cIGZRenderControlSet : public cIGZUnknown {
public:
    virtual bool Render(cIGZGDriver* driver) = 0;
    virtual bool ControlEvent(cRZPoint& point, unsigned long type) = 0;
};

template <class T>
class cGZArray : public std::vector<T> {};

class cGZScriptableControlSet : public cIGZScriptableControlSet,
                                public cIGZRenderControlSet,
                                public cGZArray<cIGZScriptableControl*> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Insert(cIGZScriptableControl* control);
    virtual cIGZScriptableControl* GetByID(uint32 id);
    virtual cIGZScriptableControl* GetByIndex(uint32 index);
    virtual cIGZWin* GetByIDAsIGZWin(uint32 id);
    virtual cIGZWin* GetByIndexAsIGZWin(uint32 index);
    virtual void SetOwner(cIGZScriptableControlSet* owner);
    virtual bool ThroughClass(uint32 classID, cIGZVariant* value);
    virtual ~cGZScriptableControlSet();
    virtual bool Render(cIGZGDriver* driver);
    virtual bool ControlEvent(cRZPoint& point, unsigned long type);

    uint32 mUnknown14[3];  // guess
    uint32 mRefCount;      // 0x20  guess
};

bool cGZScriptableControlSet::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xfa35615f:
        *out = static_cast<cIGZRenderControlSet*>(this);
        AddRef();
        return true;
    case 1:
    case 0x1a35608a:
        *out = static_cast<cIGZScriptableControlSet*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZScriptableControlSet::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

bool cGZScriptableControlSet::Insert(cIGZScriptableControl* control) {
    if (control) {
        control->AddRef();
        push_back(control);
        return true;
    }
    return false;
}

cIGZScriptableControl* cGZScriptableControlSet::GetByID(uint32 id) {
    for (uint32 i = 0, count = size(); i < count; ++i) {
        cIGZScriptableControl* control = (*this)[i];
        if (control->GetID() == id) return control;
    }
    return 0;
}

cIGZWin* cGZScriptableControlSet::GetByIDAsIGZWin(uint32 id) {
    cIGZWin* win = 0;
    cIGZScriptableControl* control = GetByID(id);
    if (control) {
        cIGZScriptableWin* scriptableWin = 0;
        if (control->QueryInterface(0x9a4527cb, reinterpret_cast<void**>(&scriptableWin))) {
            win = scriptableWin->AsIGZWin();
            scriptableWin->Release();
        }
    }
    return win;
}

cIGZWin* cGZScriptableControlSet::GetByIndexAsIGZWin(uint32 index) {
    cIGZWin* win = 0;
    cIGZScriptableControl* control = GetByIndex(index);
    if (control) {
        cIGZScriptableWin* scriptableWin = 0;
        if (control->QueryInterface(0x9a4527cb, reinterpret_cast<void**>(&scriptableWin))) {
            win = scriptableWin->AsIGZWin();
            scriptableWin->Release();
        }
    }
    return win;
}

void cGZScriptableControlSet::SetOwner(cIGZScriptableControlSet* owner) {
    for (uint32 i = 0, count = size(); i < count; ++i)
        (*this)[i]->SetOwner(owner);
}

bool cGZScriptableControlSet::ThroughClass(uint32 classID, cIGZVariant* value) {
    bool result = true;
    for (uint32 i = 0; i < size(); ++i) {
        cIGZScriptableControl* control = (*this)[i];
        cIGZUnknown* object = 0;
        if (control && control->QueryInterface(classID, reinterpret_cast<void**>(&object))) {
            result = result && control->ThroughClass(this, i, classID, value);
            control->Release();
        }
    }
    return result;
}

bool cGZScriptableControlSet::Render(cIGZGDriver* driver) {
    for (uint32 i = 0, count = size(); i < count; ++i) {
        cIGZRenderControl* renderable = 0;
        cIGZScriptableControl* control = (*this)[i];
        if (control && control->QueryInterface(0x5a356159, reinterpret_cast<void**>(&renderable))) {
            renderable->Render(driver);
            renderable->Release();
        }
    }
    return true;
}

bool cGZScriptableControlSet::ControlEvent(cRZPoint& point, unsigned long type) {
    bool handled = false;
    for (int i = size(); --i >= 0 && !handled;) {
        cIGZRenderControl* renderable = 0;
        cIGZScriptableControl* control = (*this)[i];
        if (control && control->QueryInterface(0x5a356159, reinterpret_cast<void**>(&renderable))) {
            cRZRect area;
            if (renderable->GetArea(area) && area.Contains(point))
                handled = renderable->ControlEvent(point, type) != 0;
            renderable->Release();
        }
    }
    return false;
}
