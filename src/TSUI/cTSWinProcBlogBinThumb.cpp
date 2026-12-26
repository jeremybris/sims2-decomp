// cTSWinProcAlbumBlogBinThumbnail: one entry in the album journal bin.
#include <string.h>
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};
class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual void Btn03();
    virtual void Btn04();
    virtual void Btn05();
    virtual void Select();    // guess
    virtual void Deselect();  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void SelectAll();  // guess
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void GetCaption(cIGZString& text);  // guess
    virtual void Edit48();
    virtual void Edit49();
    virtual void SetCaption(const cIGZString& text, int flags);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void SetCursorPosition(uint32 position);  // guess
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void Edit81();
    virtual void SetFlag(uint32 flag);  // guess
};

class cIAlbumEntry : public cIGZUnknown {  // guess
public:
    virtual void Entry03();
    virtual void Entry04();
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual void Entry13();
    virtual void Entry14();
    virtual void SetCaption(const char* text);  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void SetActiveWindow(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();
void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};
class cITSWinProcAlbumBlogBinThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Hide() = 0;                              // guess
    virtual void Show() = 0;                              // guess
    virtual void SetSelected(bool selected) = 0;          // guess
    virtual cIGZWin* GetWindow() = 0;                     // guess
    virtual void SetID(long id) = 0;                      // guess
    virtual long GetID() = 0;                             // guess
    virtual void SetEntryIndex(long index) = 0;           // guess
    virtual long EntryIndex() = 0;                        // guess
    virtual void SetAlbumEntry(cIAlbumEntry* entry) = 0;  // guess
};

class cTSWinProcAlbumBlogBinThumbnail : public cRZWinProc4, public cITSWinProcAlbumBlogBinThumbnail {
public:
    cTSWinProcAlbumBlogBinThumbnail();
    virtual ~cTSWinProcAlbumBlogBinThumbnail() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Hide();
    virtual void Show();
    virtual void SetSelected(bool selected);
    virtual cIGZWin* GetWindow();
    virtual void SetID(long id);
    virtual long GetID();
    virtual void SetEntryIndex(long index);
    virtual long EntryIndex();
    virtual void SetAlbumEntry(cIAlbumEntry* entry);

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cWinPtr<cIGZWin> mWindow;          // guess
    long mID;                          // guess
    long mEntryIndex;                  // guess
    cWinPtr<cIGZWinBMP> mImage;        // guess
    cWinPtr<cIGZWinBtn> mButton;       // guess
    cWinPtr<cIGZWinTextEdit> mText;    // guess
    cWinPtr<cIGZWinBMP> mHighlight;    // guess
    bool mbSelected;                   // guess
    cWinPtr<cIAlbumEntry> mEntry;      // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcAlbumBlogBinThumbnail::cTSWinProcAlbumBlogBinThumbnail() {}  // guess

bool cTSWinProcAlbumBlogBinThumbnail::QueryInterface(uint32 id, void** out) {
    if (id != 0xedee471b) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAlbumBlogBinThumbnail*>(this);
    AddRef();
    return true;
}

void cTSWinProcAlbumBlogBinThumbnail::Hide() {
    if (mWindow) mWindow->HideWindow();
}

void cTSWinProcAlbumBlogBinThumbnail::Show() {
    if (mWindow) mWindow->ShowWindow(true);
}

void cTSWinProcAlbumBlogBinThumbnail::SetSelected(bool selected) {
    mbSelected = selected;
    if (selected) {
        if (mButton) mButton->Select();
        if (mHighlight) mHighlight->AsIGZWin()->ShowWindow(true);
        if (mText) GetGZMessageSink()->SetActiveWindow(mText->AsIGZWin());
    } else {
        if (mButton) mButton->Deselect();
        if (mHighlight) mHighlight->AsIGZWin()->HideWindow();
    }
}

bool cTSWinProcAlbumBlogBinThumbnail::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552da:
        if (message.mData1 == (uint32)mText.mPtr) {
            if (!mbSelected) {
                if (mWindow) {
                    GetGZMessageSink()->SetActiveWindow(mWindow);
                    SendNotification(mWindow->GetParentWindow(), 3, 0xedee4721, GetID(), EntryIndex());
                }
            } else {
                cRZString text;
                mText->GetCaption(text);
                if (text.Strlen() != 0) {
                    cTSResourceString prompt(0xa9, 0x22, 0x7fa7dc7c, 0x2026960b);
                    if (strcmp(text.ToChar(), prompt.ToChar()) == 0) mText->SetCaption(cRZString(""), 0);
                }
                mText->SelectAll();
                uint32 length = text.Strlen();  // guess: the game calls it and drops the result
                mText->SetCursorPosition(text.Strlen());
            }
        }
        break;
    case 0x9b1552d9:
        if (message.mData1 == (uint32)mText.mPtr) {
            cRZString text;
            mText->GetCaption(text);
            if (text.Strlen() == 0) {
                cTSResourceString prompt(0xa9, 0x22, 0x7fa7dc7c, 0x2026960b);
                mText->SetCaption(prompt, 0);
            }
        }
        break;
    case 0x9b1552d8:
        if (message.mData1 == (uint32)mText.mPtr) {
            cRZString text;
            mText->GetCaption(text);
            if (text.Strlen() != 0 && mEntry) mEntry->SetCaption(text.ToChar());
        }
        break;
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    }
    return true;
}

bool cTSWinProcAlbumBlogBinThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0x2dee4991, 0xc12cea13, mImage.AsPPVoid());
        mWindow->GetChildAsRecursive(0x4dee49be, 0x231a1c57, mText.AsPPVoid());
        mWindow->GetChildAsRecursive(0x4dee49b3, 0x8810, mButton.AsPPVoid());
        mWindow->GetChildAsRecursive(0xdee5360, 0xc12cea13, mHighlight.AsPPVoid());
        if (mText) {
            mText->SetFlag(0x800);
            mText->SetFlag(0x20000);
            mText->SetFlag(0x8000);
        }
    }
    return true;
}

bool cTSWinProcAlbumBlogBinThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mText = 0;
    mHighlight = 0;
    mEntry = 0;
    return true;
}

bool cTSWinProcAlbumBlogBinThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

cTSWinProcAlbumBlogBinThumbnail::~cTSWinProcAlbumBlogBinThumbnail() throw() {}  // guess
