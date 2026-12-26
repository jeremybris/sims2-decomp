// cTSTutorialEpisodeInfo: what the tutorial list shows about one episode.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cITSTutorialEpisodeInfo : public cIGZUnknown {
public:
    virtual void Info03() = 0;
    virtual void SetString04(const cIGZString& text) = 0;  // guess
    virtual void SetString05(const cIGZString& text) = 0;  // guess
    virtual void SetString06(const cIGZString& text) = 0;  // guess
    virtual void SetString07(const cIGZString& text) = 0;  // guess
    virtual void SetThumbnail(cIGZUnknown* buffer) = 0;    // guess
    virtual void Info09() = 0;
    virtual void SetAutoMoveInFamily(bool value) = 0;  // guess
    virtual void Info11() = 0;
    virtual void Info12() = 0;
    virtual void Info13() = 0;
    virtual void Info14() = 0;
    virtual void Info15() = 0;
    virtual void Info16() = 0;
    virtual void Info17() = 0;
    virtual void Info18() = 0;
    virtual void Info19() = 0;
    virtual bool GetAutoMoveInFamily() = 0;  // guess
};

class cTSTutorialEpisodeInfo : public cRZUnknown, public cITSTutorialEpisodeInfo {
public:
    cTSTutorialEpisodeInfo();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSTutorialEpisodeInfo() throw();
    virtual void SetString04(const cIGZString& text);
    virtual void SetString05(const cIGZString& text);
    virtual void SetString06(const cIGZString& text);
    virtual void SetString07(const cIGZString& text);
    virtual void SetThumbnail(cIGZUnknown* buffer);
    virtual void SetAutoMoveInFamily(bool value);
    virtual bool GetAutoMoveInFamily();

    uint32 mState;       // guess
    cRZString mString10;  // guess
    cRZString mString30;  // guess
    cRZString mString50;  // guess
    cRZString mString70;  // guess
    uint32 mUnknown90[3];  // guess
    bool mbAutoMoveInFamily;                  // guess
    cRZAutoRefCount<cIGZUnknown> mThumbnail;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSTutorialEpisodeInfo::cTSTutorialEpisodeInfo() {}

bool cTSTutorialEpisodeInfo::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xccd9c619) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSTutorialEpisodeInfo*>(this);
    AddRef();
    return true;
}

void cTSTutorialEpisodeInfo::SetString04(const cIGZString& text) {
    static_cast<cIGZString&>(mString10).Copy(text);
}

void cTSTutorialEpisodeInfo::SetString05(const cIGZString& text) {
    static_cast<cIGZString&>(mString30).Copy(text);
}

void cTSTutorialEpisodeInfo::SetString06(const cIGZString& text) {
    static_cast<cIGZString&>(mString50).Copy(text);
}

void cTSTutorialEpisodeInfo::SetString07(const cIGZString& text) {
    static_cast<cIGZString&>(mString70).Copy(text);
}

void cTSTutorialEpisodeInfo::SetThumbnail(cIGZUnknown* buffer) {
    mThumbnail = buffer;
}

void cTSTutorialEpisodeInfo::SetAutoMoveInFamily(bool value) {
    mbAutoMoveInFamily = value;
}

bool cTSTutorialEpisodeInfo::GetAutoMoveInFamily() {
    return mbAutoMoveInFamily;
}

cTSTutorialEpisodeInfo::~cTSTutorialEpisodeInfo() throw() {}  // guess
