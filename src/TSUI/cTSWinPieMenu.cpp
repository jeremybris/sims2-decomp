// cTSWinPieMenu: the circular interaction menu that opens around a Sim or an object.
#include <list>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    long mData2;    // guess
    long mData3;    // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr03(); virtual void Mgr04(); virtual void Mgr05(); virtual void Mgr06();  // guess
    virtual void Mgr07(); virtual void Mgr08(); virtual void Mgr09(); virtual void Mgr10();  // guess
    virtual void Mgr11(); virtual void Mgr12(); virtual void Mgr13(); virtual void Mgr14();  // guess
    virtual void Mgr15(); virtual void Mgr16(); virtual void Mgr17(); virtual void Mgr18();  // guess
    virtual void Mgr19(); virtual void Mgr20(); virtual void Mgr21(); virtual void Mgr22();  // guess
    virtual void Mgr23(); virtual void Mgr24(); virtual void Mgr25(); virtual void Mgr26();  // guess
    virtual void Mgr27(); virtual void Mgr28(); virtual void Mgr29(); virtual void Mgr30();  // guess
    virtual void Mgr31(); virtual void Mgr32(); virtual void Mgr33(); virtual void Mgr34();  // guess
    virtual void Mgr35();  // guess
    virtual void SetCursorPosition(long x, long y);  // guess
    virtual void Mgr37(); virtual void Mgr38(); virtual void Mgr39(); virtual void Mgr40();  // guess
    virtual void Mgr41(); virtual void Mgr42(); virtual void Mgr43(); virtual void Mgr44();  // guess
    virtual void Mgr45(); virtual void Mgr46(); virtual void Mgr47(); virtual void Mgr48();  // guess
    virtual void Mgr49();  // guess
    virtual void LocalToScreen(long* x, long* y);    // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWinMgr* GetWinMgr();  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    long mUnknown04[61];  // guess
};

class cITSInteraction;

class cITSWinPieMenu : public cIGZUnknown {
public:
    enum tItemColor {};  // guess

    virtual void Pie03();  // guess
    virtual bool SetOrigin(long x, long y);  // guess
    virtual void Pie05();  // guess
    virtual void Pie06();  // guess
    virtual bool SetPersonOrigin(long x, long y);  // guess
    virtual bool SetPersonSize(long width, long height);  // guess
    virtual bool SetSubmenu(cIGZString* label, tItemColor color, cITSInteraction* interaction,
                            unsigned short id);  // guess
    virtual bool SetSpawned(bool spawned);               // guess
    virtual bool EnableFacialExpressions(bool enabled);  // guess
    virtual void SetMenuDepth(unsigned long depth);      // guess
};

struct cPieData {  // guess
    cRZString mLabel;  // guess
};

class cTSWinPieMenu : public cGZWin, public cITSWinPieMenu {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();
    virtual bool SetOrigin(long x, long y);
    virtual bool SetPersonOrigin(long x, long y);
    virtual bool SetPersonSize(long width, long height);
    virtual bool SetSubmenu(cIGZString* label, tItemColor color, cITSInteraction* interaction, unsigned short id);
    virtual bool SetSpawned(bool spawned);
    virtual bool EnableFacialExpressions(bool enabled);
    virtual void SetMenuDepth(unsigned long depth);

    long mUnknownFC[3];                             // guess
    long mOriginX;                                  // guess
    long mOriginY;                                  // guess
    long mUnknown110[5];                            // guess
    std::string mSubmenuLabel;                      // guess
    long mUnknown13c[27];                           // guess
    tItemColor mSubmenuColor;                       // guess
    long mUnknown1ac[6];                            // guess
    cITSInteraction* mSubmenuInteraction;           // guess
    unsigned short mSubmenuId;                      // guess
    long mUnknown1cc[3];                            // guess
    long mPersonOriginX;                            // guess
    long mPersonOriginY;                            // guess
    long mPersonWidth;                              // guess
    long mPersonHeight;                             // guess
    bool mbFacialExpressions;                       // guess
    unsigned long mMenuDepth;                       // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown1f0;       // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown1f4;       // guess
    long mUnknown1f8[16];                           // guess
    bool mbSpawned;                                 // guess
    long mUnknown23c[10];                           // guess
    std::list<cPieData> mItems;                     // guess
    long mUnknown26c[6];                            // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown284;       // guess
};

bool cTSWinPieMenu::QueryInterface(uint32 id, void** out) {
    if (id != 0x27d04a0d) return cGZWin::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSWinPieMenu*>(this);
    static_cast<cGZWin*>(this)->AddRef();
    return true;
}

bool cTSWinPieMenu::DoMessage(cGZMessage& message) {
    if (message.mType == 3 && message.mData1 == 0x16cce0e7) {
        cIGZWinMgr* manager = GetWinMgr();
        manager->LocalToScreen(&message.mData2, &message.mData3);
        manager->SetCursorPosition(message.mData2, message.mData3);
        return true;
    }
    return cGZWin::DoMessage(message);
}

bool cTSWinPieMenu::Shutdown() {
    mUnknown1f4 = 0;
    mUnknown1f0 = 0;
    mUnknown284 = 0;
    mItems.clear();
    return cGZWin::Shutdown();
}

bool cTSWinPieMenu::SetOrigin(long x, long y) {
    mOriginX = x;
    mOriginY = y;
    return true;
}

bool cTSWinPieMenu::SetPersonOrigin(long x, long y) {
    mPersonOriginX = x;
    mPersonOriginY = y;
    return true;
}

bool cTSWinPieMenu::SetPersonSize(long width, long height) {
    mPersonWidth = width;
    mPersonHeight = height;
    return true;
}

bool cTSWinPieMenu::SetSubmenu(cIGZString* label, tItemColor color, cITSInteraction* interaction,
                               unsigned short id) {
    cRZString text(*label);
    mSubmenuLabel = text;
    mSubmenuColor = color;
    mSubmenuInteraction = interaction;
    mSubmenuId = id;
    return true;
}

bool cTSWinPieMenu::SetSpawned(bool spawned) {
    mbSpawned = spawned;
    return true;
}

bool cTSWinPieMenu::EnableFacialExpressions(bool enabled) {
    mbFacialExpressions = enabled;
    return true;
}

void cTSWinPieMenu::SetMenuDepth(unsigned long depth) {
    mMenuDepth = depth;
}
