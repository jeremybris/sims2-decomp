// cTSWinProcObjectThumbnail: a catalog button showing one object.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    cRZRect(int left, int top, int right, int bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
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
    virtual int GetHandle();  // guess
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
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void ShowWindow(bool show);             // guess
    virtual void HideWindow();                      // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();  // guess
    virtual void Win101();  // guess
    virtual void Win102();  // guess
    virtual void Win103();  // guess
    virtual void InvalidateImage();  // guess
    virtual void Invalidate();       // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual int Width();   // guess
    virtual int Height();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
    virtual void Bmp06();
    virtual void Bmp07();
    virtual void SetImageArea(const cRZRect& area);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Select();    // guess
    virtual void Deselect();  // guess
    virtual bool IsSelected();  // guess
    virtual void Button09();
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void Button17();
    virtual void Button18();
    virtual void Button19();
    virtual void Button20();
    virtual void Button21();
    virtual void Button22();
    virtual void Button23();
    virtual void Button24();
    virtual void Button25();
    virtual void Button26();
    virtual void Button27();
    virtual void Button28();
    virtual void Button29();
    virtual void Button30();
    virtual void Button31();
    virtual void Button32();
    virtual void Button33();
    virtual void Button34();
    virtual void SetCaption(const cIGZString& text);  // guess
};

class cITSObjectSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void Selector04();
    virtual void Selector05();
    virtual void Selector06();
    virtual void Selector07();
    virtual void Selector08();
    virtual void Selector09();
    virtual void Selector10();
    virtual void Selector11();
    virtual void Selector12();
    virtual void Selector13();
    virtual void Selector14();
    virtual void Selector15();
    virtual void Selector16();
    virtual void Selector17();
    virtual void Selector18();
    virtual void Selector19();
    virtual void Selector20();
    virtual void Selector21();
    virtual void Selector22();
    virtual void Selector23();
    virtual void Selector24();
    virtual void Selector25();
    virtual void Selector26();
    virtual void Selector27();
    virtual void Selector28();
    virtual void Selector29();
    virtual void Selector30();
    virtual void Selector31();
    virtual void Selector32();
    virtual void Selector33();
    virtual void Selector34();
    virtual void Selector35();
    virtual void Selector36();
    virtual void Selector37();
    virtual void Selector38();
    virtual void Selector39();
    virtual void Selector40();
    virtual void Selector41();
    virtual void Selector42();
    virtual void Selector43();
    virtual void Selector44();
    virtual void Selector45();
    virtual void Selector46();
    virtual void Selector47();
    virtual void Selector48();
    virtual void GetName(cIGZString& name);  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual cITSObjectSelector* GetSelector();  // guess
};

class cITSThumbnailMaker : public cIGZUnknown {  // guess
public:
    virtual void Maker03();
    virtual void Maker04();
    virtual void Maker05();
    virtual void Maker06();
    virtual void Maker07();
    virtual void Maker08();
    virtual void Maker09();
    virtual void Maker10();
    virtual void Maker11();
    virtual void Maker12();
    virtual void Maker13();
    virtual void Maker14();
    virtual void Maker15();
    virtual void Maker16();
    virtual void Maker17();
    virtual void Maker18();
    virtual void Maker19();
    virtual void Maker20();
    virtual void Maker21();
    virtual void Maker22();
    virtual void Maker23();
    virtual void Maker24();
    virtual void Maker25();
    virtual void Maker26();
    virtual void Maker27();
    virtual void Maker28();
    virtual void Maker29();
    virtual void Maker30();
    virtual void Maker31();
    virtual void Maker32();
    virtual void Maker33();
    virtual bool CreateThumbnail(cITSObject* object, int width, int height, uint32 iid, void** out,
                                 int a, int b);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cITSModeSource {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual cITSThumbnailMaker* GetThumbnailMaker();  // guess
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* mPtr;
};

class cITSImageLibrary : public cIGZUnknown {};  // guess

class cITSObjectCatalog {  // guess
public:
    virtual void Catalog00();
    virtual void Catalog01();
    virtual void Catalog02();
    virtual void Catalog03();
    virtual void Catalog04();
    virtual void Catalog05();
    virtual void Catalog06();
    virtual void Catalog07();
    virtual void Catalog08();
    virtual void Catalog09();
    virtual void Catalog10();
    virtual void Catalog11();
    virtual void Catalog12();
    virtual void Catalog13();
    virtual void Catalog14();
    virtual void Catalog15();
    virtual void Catalog16();
    virtual void Catalog17();
    virtual void Catalog18();
    virtual void Catalog19();
    virtual void Catalog20();
    virtual void Catalog21();
    virtual void Catalog22();
    virtual void Catalog23();
    virtual void Catalog24();
    virtual void Catalog25();
    virtual void Catalog26();
    virtual void Catalog27();
    virtual void Catalog28();
    virtual cITSObject* GetObjectByID(long id);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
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
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual cITSImageLibrary* GetImageLibrary();  // guess
    virtual void Hood24();
    virtual cITSObjectCatalog* GetObjectCatalog();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
int GetObjectPrice(cIGZUnknown* object, bool depreciated);  // guess
const cRZString& GetMoneyString(int amount);               // guess
void PlayCatalogSound(int window, int type, uint32 sound, int id, int data);

class cRZWinProc4 : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    uint32 mRefCount;
};

class cITSWinProcObjectThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetObjectId(long id) = 0;               // guess
    virtual void Thumbnail04();
    virtual void Thumbnail05();
    virtual void Thumbnail06();
    virtual void SetSelected(bool selected) = 0;         // guess
    virtual bool IsSelected() = 0;                       // guess
    virtual void SetEnabled(bool enabled) = 0;           // guess
    virtual void SetBackgroundImage(uint32 frame) = 0;   // guess
    virtual void SetShowPrice(bool show, bool full) = 0;  // guess
    virtual void Refresh() = 0;                          // guess
};

class cTSWinProcObjectThumbnail : public cRZWinProc4, public cITSWinProcObjectThumbnail {
public:
    cTSWinProcObjectThumbnail();
    virtual ~cTSWinProcObjectThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetObjectId(long id);  // guess
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();  // guess
    virtual void SetEnabled(bool enabled);  // guess
    virtual void SetBackgroundImage(uint32 frame);  // guess
    virtual void SetShowPrice(bool show, bool full);  // guess
    virtual void Refresh();  // guess

    cRZAutoRefCount<cIGZWin> mWindow;                  // guess
    cRZAutoRefCount<cITSThumbnailMaker> mThumbnailMaker;  // guess
    cRZAutoRefCount<cITSImageLibrary> mImageLibrary;   // guess
    cWinPtr<cIGZWinBMP> mImage;                        // guess
    cWinPtr<cIGZWinBMP> mBackground;                   // guess
    cWinPtr<cIGZWinButton> mButton;                    // guess
    bool mbShowPrice;                                  // guess
    bool mbFullPrice;                                  // guess
    long mObjectID;                                    // guess
    uint32 mIndex;                                     // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcObjectThumbnail::cTSWinProcObjectThumbnail() {}  // guess

bool cTSWinProcObjectThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6cb38dfd) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcObjectThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcObjectThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(1, 0xc12cea13, (void**)mBackground.AsPPObj());
        mWindow->GetChildAsRecursive(2, 0xc12cea13, (void**)mImage.AsPPObj());
        mWindow->GetChildAsRecursive(3, 0x8810, (void**)mButton.AsPPObj());
        cModeSourceRef modeSource;
        if (modeSource.mPtr) mThumbnailMaker = modeSource.mPtr->GetThumbnailMaker();
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mImageLibrary = system->GetImageLibrary();
        return true;
    }
    return false;
}

bool cTSWinProcObjectThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mImage = 0;
    mButton = 0;
    mBackground = 0;
    mThumbnailMaker = 0;
    mImageLibrary = 0;
    return true;
}

bool cTSWinProcObjectThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == 3) {
        SetSelected(message.mData3 == 1);
        PlayCatalogSound(mWindow->GetHandle(), 3, 0xcb38ba4, mObjectID, message.mData3);
    }
    return true;
}

void cTSWinProcObjectThumbnail::SetObjectId(long id) {
    mObjectID = id;
    if (mWindow) {
        mWindow->SetFlag(1, id != 0);
        Refresh();
    }
}

void cTSWinProcObjectThumbnail::SetSelected(bool selected) {
    if (mButton) {
        bool isSelected = mButton->IsSelected();
        if (selected) {
            if (!isSelected) {
                SetEnabled(true);
                mButton->Select();
            }
        } else if (isSelected) {
            mButton->Deselect();
        }
    }
}

bool cTSWinProcObjectThumbnail::IsSelected() {
    bool selected = false;
    if (mButton) selected = mButton->IsSelected();
    return selected;
}

void cTSWinProcObjectThumbnail::SetEnabled(bool enabled) {
    if (mButton) {
        mButton->AsIGZWin()->SetFlag(2, enabled);
        if (enabled) {
            if (!IsSelected()) SetBackgroundImage(1);
        } else {
            SetBackgroundImage(0);
        }
    }
}

// Not matching yet
void cTSWinProcObjectThumbnail::SetBackgroundImage(uint32 frame) {
    if (mBackground) {
        cRZAutoRefCount<cIGZBuffer> buffer;
        if (mBackground->GetImage(0x20732180, (void**)buffer.AsPPObj())) {
            uint32 width = (uint32)buffer->Width() >> 2;
            cRZRect area(width * frame, 0, 0, buffer->Height());
            area.mRight = area.mLeft + width;
            mBackground->SetImageArea(area);
            mBackground->AsIGZWin()->Invalidate();
        }
    }
}

void cTSWinProcObjectThumbnail::SetShowPrice(bool show, bool full) {
    mbShowPrice = show;
    mbFullPrice = full;
}

// Not matching yet
void cTSWinProcObjectThumbnail::Refresh() {
    if (!mWindow) return;
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (!mImageLibrary || !system || !system->GetObjectCatalog()) return;
    cITSObject* object = system->GetObjectCatalog()->GetObjectByID(mObjectID);
    if (!object || !object->GetSelector()) return;
    cITSObjectSelector* selector = object->GetSelector();
    if (mButton) {
        cRZString name("");
        selector->GetName(name);
        cRZString caption;
        if (mbShowPrice) {
            cRZString price(
                GetMoneyString(GetObjectPrice(object, mbFullPrice)));
            caption.Sprintf("%s: %s", name.ToChar(), price.ToChar());
        } else {
            caption = name;
        }
        mButton->SetCaption(caption);
    }
    if (mImage && mThumbnailMaker) {
        cRZAutoRefCount<cIGZBuffer> buffer;
        if (mThumbnailMaker->CreateThumbnail(object, mImage->AsIGZWin()->GetW(),
                                             mImage->AsIGZWin()->GetH(), 0x20732180,
                                             (void**)buffer.AsPPObj(), 1, 0)) {
            mImage->SetImage(buffer);
            mImage->AsIGZWin()->InvalidateImage();
            mImage->AsIGZWin()->ShowWindow(true);
        } else {
            mImage->AsIGZWin()->HideWindow();
        }
    }
}
