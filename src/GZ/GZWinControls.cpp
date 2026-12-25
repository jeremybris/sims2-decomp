// Helpers that act on a window's controls by ID.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAs2(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void SetNotificationTarget(cIGZWin* target);  // guess
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Refresh();  // guess
};

class cIGZWinBtn : public cIGZUnknown {
public:
    virtual void Btn03();
    virtual void Btn04();
    virtual void Btn05();
    virtual bool ToggleOn();
    virtual bool ToggleOff();
    virtual bool IsChecked();  // guess
};

bool SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);

void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected) {
    uint32 end = first + count;
    for (uint32 id = first; id < end; id++) SetButtonEnabled(window, id, id == selected);
}

bool IsButtonState(cIGZWin* window, uint32 id) {
    cRZAutoRefCount<cIGZWinBtn> button;
    if (window->GetChildAs2(id, 0x8810, (void**)button.AsPPObj())) return button->IsChecked();
    return false;
}

// Copies the child's caption.
bool RegisterNotification(cIGZWin* window, uint32 id, cIGZString* out) {
    cIGZWin* child = window->GetChildByID(id);
    if (child) {
        out->Copy(child->GetCaption());
        return true;
    }
    return false;
}

bool CheckWindowChild(cIGZWin* window, uint32 id) {
    cIGZWin* child = window->GetChildByID(id);
    if (child) return child->GetFlag(1);
    return false;
}

void HideControl(cIGZWin* window) {
    if (window) {
        bool flag = window->GetFlag(0x20);
        window->SetFlag(0x20, false);
        window->HideWindow();
        window->SetFlag(0x20, flag);
    }
}

bool SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled) {
    bool found = false;
    cRZAutoRefCount<cIGZWinBtn> button;
    if (window->GetChildAs2(id, 0x8810, (void**)button.AsPPObj())) {
        if (enabled) button->ToggleOn();
        else button->ToggleOff();
        found = true;
    }
    return found;
}

bool SetWindowVisible(cIGZWin* window, uint32 id, bool visible) {
    cIGZWin* child = window->GetChildByID(id);
    if (child) {
        if (child->GetFlag(2) != visible) child->SetFlag(2, visible);
        return true;
    }
    return false;
}

bool SetButtonNotification(cIGZWin* window, uint32 id, cIGZWin* target) {
    cIGZWin* child = window->GetChildByID(id);
    if (child) {
        child->SetNotificationTarget(target);
        return true;
    }
    return false;
}

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, bool refresh) {
    cIGZWin* child = window->GetChildByID(id);
    if (child) {
        if (child->GetFlag(1) != value) {
            child->SetFlag(1, value);
            if (refresh) child->Refresh();
        }
        return true;
    }
    return false;
}

void ShowControl(cIGZWin* window) {
    if (window) {
        bool flag = window->GetFlag(0x20);
        window->SetFlag(0x20, false);
        window->SetVisible(true);
        window->SetFlag(0x20, flag);
    }
}
