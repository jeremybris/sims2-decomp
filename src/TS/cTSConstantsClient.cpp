// cTSConstantsClient: a user of one of the game's tuning constant files.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSObjectFileRefs;

class cITSNeighborhoodConstantsFile {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual cITSObjectFileRefs* FileRefs();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual cITSNeighborhoodConstantsFile* ConstantsFile();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSConstantsClient {
public:
    virtual cITSObjectFileRefs* GetFile() = 0;
    virtual uint16 GetID() = 0;
    virtual bool GetUpdated() = 0;
    virtual void UpdateConstants() = 0;
};

class cTSConstantsClient : public cITSConstantsClient {
public:
    cTSConstantsClient();
    virtual cITSObjectFileRefs* GetFile();
    virtual uint16 GetID();
    virtual bool GetUpdated();
    virtual ~cTSConstantsClient();

    uint32 mUnknown04;  // guess
    uint16 mID;         // guess
    bool mbUpdated;     // guess
};

// guess
cTSConstantsClient::cTSConstantsClient() {}

cTSConstantsClient::~cTSConstantsClient() {}

cITSObjectFileRefs* cTSConstantsClient::GetFile() {
    return GetNeighborhoodSystem()->ConstantsFile()->FileRefs();
}

uint16 cTSConstantsClient::GetID() {
    return mID;
}

bool cTSConstantsClient::GetUpdated() {
    return mbUpdated;
}
