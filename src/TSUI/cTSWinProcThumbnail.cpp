// cTSWinProcThumbnail: draws the thumbnail of an object, selector or person.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZColor {  // guess
    uint32 mValue;  // guess
};

class cGZWin;
class cIGZString;
class cIGZWinProc;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual bool SetWinProc(cIGZWinProc* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cGZWin* AsGZWin();  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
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
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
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
    virtual void Win104();  // guess
    virtual void Invalidate();  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual bool Lock(uint32 flags);    // guess
    virtual void Unlock(uint32 flags);  // guess
    virtual void Buffer08();
    virtual void Buffer09();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual void Buffer12();
    virtual void Buffer13();
    virtual void Buffer14();
    virtual void Buffer15();
    virtual void Buffer16();
    virtual void Buffer17();
    virtual void Fill(cRZColor color, void* area);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Bmp04();
    virtual bool GetImage(uint32 iid, void** out);  // guess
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
    virtual uint32 GetGUID();  // guess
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

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSObject* GetSimObject();  // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual uint32 GetMessageID();  // guess
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual void Message13();
    virtual uint32 GetData1();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
};

class cTerrainMessageRegistration {  // guess
public:
    ~cTerrainMessageRegistration();
    void RemoveAll(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];
};

class cRZWinProc4;
void SendNotification(cGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);
bool CheckOwnerTree(cIGZWin* window);                             // guess
void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
};

class cRZWinProc4 : public cIGZWinProc {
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
    virtual void Proc13();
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

class cITSWinProcThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumbnail03();
    virtual bool Attach(cIGZWin* window, uint32 id) = 0;  // guess
    virtual void Thumbnail05();
    // Overloads take their slots in reverse order.
    virtual void SetThumbnailSource(cITSPerson* person) = 0;            // guess
    virtual void SetThumbnailSource(cITSObjectSelector* selector) = 0;  // guess
    virtual void SetThumbnailSource(cITSObject* object) = 0;            // guess
    virtual bool SetBackgroundColor(const cRZColor& color) = 0;         // guess
    virtual void Thumbnail10();
    virtual void SetShouldCrop(bool crop) = 0;                   // guess
    virtual void SetTooltipText(const cIGZString& text) = 0;     // guess
};

class cTSWinProcThumbnail : public cRZWinProc4,
                            public cITSWinProcThumbnail,
                            public cIGZMessageTarget2 {
public:
    cTSWinProcThumbnail();
    virtual ~cTSWinProcThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Attach(cIGZWin* window, uint32 id);  // guess
    virtual void SetThumbnailSource(cITSPerson* person);  // guess
    virtual void SetThumbnailSource(cITSObjectSelector* selector);  // guess
    virtual void SetThumbnailSource(cITSObject* object);  // guess
    virtual bool SetBackgroundColor(const cRZColor& color);  // guess
    virtual void SetShouldCrop(bool crop);  // guess
    virtual void SetTooltipText(const cIGZString& text);  // guess
    virtual bool DoMessage(cIGZMessage2* message);  // guess

    void RefreshThumbnail();  // guess

    cTerrainMessageRegistration mRegistration;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;           // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown1c;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown20;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown28;    // guess
    cRZAutoRefCount<cIGZWinBMP> mBitmap;        // guess
    cRZAutoRefCount<cIGZUnknown> mMask;         // guess
    cRZAutoRefCount<cITSObject> mObject;        // guess
    cRZAutoRefCount<cITSObjectSelector> mSelector;  // guess
    cRZColor mBackgroundColor;                  // guess
    uint32 mUnknown40;                          // guess
    uint32 mUnknown44;                          // guess
    bool mbUnknown48;                           // guess
    bool mbShouldCrop;                          // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcThumbnail::cTSWinProcThumbnail() {}  // guess

bool cTSWinProcThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2d4f4421) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcThumbnail::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (mWindow && mWindow->AsGZWin()) {
        switch (message.mType) {
        case 7:
            SendNotification(mWindow->AsGZWin(), 0x2d924258, mWindow->GetID(), 0, 0);
            return true;
        case 8:
            SendNotification(mWindow->AsGZWin(), 0x4d92425c, mWindow->GetID(), 0, 0);
            return true;
        }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mRegistration.RemoveAll(this, 0);
    mWindow = 0;
    mObject = 0;
    mSelector = 0;
    mUnknown1c = 0;
    mUnknown20 = 0;
    mUnknown24 = 0;
    mUnknown28 = 0;
    mBitmap = 0;
    mMask = 0;
    return true;
}

bool cTSWinProcThumbnail::Attach(cIGZWin* window, uint32 id) {
    if (window) {
        cRZAutoRefCount<cIGZWin> child;
        if (window->GetChildAs(id, 0x5386d516, (void**)child.AsPPObj()))
            return child->SetWinProc(this);
    }
    return false;
}

// Not matching yet
void cTSWinProcThumbnail::SetThumbnailSource(cITSObject* object) {
    if (object) {
        mObject = object;
        mSelector = object->GetSelector();
    } else {
        mObject = 0;
        mSelector = 0;
    }
    RefreshThumbnail();
}

void cTSWinProcThumbnail::SetThumbnailSource(cITSObjectSelector* selector) {
    mObject = 0;
    mSelector = selector;
    RefreshThumbnail();
}

void cTSWinProcThumbnail::SetThumbnailSource(cITSPerson* person) {
    if (person) {
        mObject = 0;
        mSelector = person->GetSimObject()->GetSelector();
    } else {
        mObject = 0;
        mSelector = 0;
    }
    RefreshThumbnail();
}

bool cTSWinProcThumbnail::SetBackgroundColor(const cRZColor& color) {
    if (mBitmap && color.mValue != mBackgroundColor.mValue) {
        mBackgroundColor = color;
        cRZAutoRefCount<cIGZBuffer> buffer;
        if (mBitmap->GetImage(0x20732180, (void**)buffer.AsPPObj())) {
            if (buffer->Lock(0x8001)) {
                buffer->Fill(mBackgroundColor, 0);
                buffer->Unlock(0x8001);
            }
            if (mMask) ApplyThumbnailMask(mMask, buffer);
            mBitmap->AsIGZWin()->Invalidate();
        }
    }
    return false;
}

void cTSWinProcThumbnail::SetShouldCrop(bool crop) {
    mbShouldCrop = crop;
}

void cTSWinProcThumbnail::SetTooltipText(const cIGZString& text) {
    if (mWindow) mWindow->SetCaption(text);
}

// Not matching yet
bool cTSWinProcThumbnail::DoMessage(cIGZMessage2* message) {
    if (CheckOwnerTree(mWindow) && message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) &&
            standard->GetType() == 0xc7) {
            if (mSelector) {
                switch (standard->GetMessageID()) {
                case 0x6c27daef:
                case 0xac2950c1:
                    if (standard->GetData1() == mSelector->GetGUID()) RefreshThumbnail();
                    break;
                }
            }
            return true;
        }
    }
    return false;
}
