// cUIParams: name=value settings read from the captions of a window's children.
#include <stdlib.h>
#include <string.h>
#include "IGZUnknown.h"

class cIGZWin;

typedef bool (*tChildCallback)(cIGZWin* parent, uint32 id, void* child, void* context);  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18();
    virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26();
    virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30();
    virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34();
    virtual void Win35(); virtual void Win36();
    virtual bool EnumerateChildren(uint32 type, tChildCallback callback, void* context);  // guess
    virtual void Win38();
    virtual cIGZWin* GetChildWindow(uint32 id);  // guess
};

uint32 HexStringToUint32(const char* text);
bool ReadCaptionParam(cIGZWin* parent, uint32 id, void* child, void* context);  // guess

class cUIParams {
public:
    virtual void Params00();  // guess

    bool GetBool(const char* name);
    float GetFloat(const char* name);
    const char* FindValue(const char* name);  // guess
    int GetInt(const char* name, bool hex);
    bool Load(cIGZWin* window);
    bool Load(cIGZWin* window, uint32 id);

    uint32 mUnknown04[8];  // guess
};

bool cUIParams::GetBool(const char* name) {
    const char* value = FindValue(name);
    if (value) return _stricmp(value, "true") == 0;
    return false;
}

float cUIParams::GetFloat(const char* name) {
    const char* value = FindValue(name);
    if (value) return static_cast<float>(atof(value));
    return 0.0f;
}

int cUIParams::GetInt(const char* name, bool hex) {
    const char* value = FindValue(name);
    if (value) {
        if (hex) return HexStringToUint32(value);
        return atoi(value);
    }
    return 0;
}

bool cUIParams::Load(cIGZWin* window) {
    bool result = false;
    if (window) result = window->EnumerateChildren(0x22ba0121, ReadCaptionParam, this);
    return result;
}

bool cUIParams::Load(cIGZWin* window, uint32 id) {
    if (window) return Load(window->GetChildWindow(id));
    return false;
}
