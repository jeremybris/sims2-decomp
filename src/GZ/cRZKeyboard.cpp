// cRZKeyboard: keeps track of which keys are down.
#include <windows.h>
#include <string.h>

#include <list>

#include "IGZUnknown.h"

bool IsFeatureEnabled(int key);  // guess: name as recorded; reads the live key state
bool GetToggleKeyState(int key);  // guess

class cIGZKeyboard {
public:
    virtual void ClearKeyboard() = 0;
    // Adjacent overloads get their slots in reverse declaration order.
    virtual bool IsKeyDown(uint32 key) = 0;
    virtual bool IsKeyDown(uint32 key, uint32 modifiers) = 0;
    virtual bool IsKeyDownNow(uint32 key) = 0;
    virtual bool CharIsModifier(uint32 key) = 0;
    virtual uint32 GetCurrentModifierState() = 0;
    virtual bool IsToggleKeySet(uint32 key) = 0;
    virtual void ProcessKeyDown(uint32 key) = 0;
    virtual void ProcessKeyUp(uint32 key) = 0;
};

class cRZKeyboard : public cIGZKeyboard {
public:
    cRZKeyboard();
    virtual void ClearKeyboard();
    virtual bool IsKeyDown(uint32 key);
    virtual bool IsKeyDown(uint32 key, uint32 modifiers);
    virtual bool IsKeyDownNow(uint32 key);
    virtual bool CharIsModifier(uint32 key);
    virtual uint32 GetCurrentModifierState();
    virtual bool IsToggleKeySet(uint32 key);
    virtual void ProcessKeyDown(uint32 key);
    virtual void ProcessKeyUp(uint32 key);

    std::list<uint32> mKeyList;  // 0x04  guess
    bool mKeys[256];             // 0x0c  guess
};

cRZKeyboard::cRZKeyboard() {
    ClearKeyboard();
}

void cRZKeyboard::ClearKeyboard() {
    memset(mKeys, 0, sizeof(mKeys));
    mKeyList.erase(mKeyList.begin(), mKeyList.end());
}

bool cRZKeyboard::IsKeyDown(uint32 key, uint32 modifiers) {
    if (!IsKeyDown(key)) return false;
    return modifiers == GetCurrentModifierState();
}

bool cRZKeyboard::IsKeyDown(uint32 key) {
    return mKeys[key];
}

bool cRZKeyboard::IsKeyDownNow(uint32 key) {
    return IsFeatureEnabled(key);
}

bool cRZKeyboard::CharIsModifier(uint32 key) {
    if (key == VK_SHIFT || key == VK_CONTROL) return true;
    return key == VK_MENU;
}

// Not matching yet
uint32 cRZKeyboard::GetCurrentModifierState() {
    uint32 state = IsKeyDown(VK_SHIFT) ? 1 : 0;
    if (IsKeyDown(VK_CONTROL)) state |= 2;
    if (IsKeyDown(VK_MENU)) state |= 4;
    return state;
}

bool cRZKeyboard::IsToggleKeySet(uint32 key) {
    return GetToggleKeyState(key);
}

void cRZKeyboard::ProcessKeyDown(uint32 key) {
    if (!mKeys[key]) {
        mKeys[key] = true;
        mKeyList.push_back(key);
    }
}

void cRZKeyboard::ProcessKeyUp(uint32 key) {
    if (mKeys[key]) {
        mKeys[key] = false;
        mKeyList.remove(key);
    }
}

bool GetToggleKeyState(int key) {
    return GetKeyState(key) & 1;
}
