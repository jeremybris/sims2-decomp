#include "IGZUnknown.h"

class cTSObjectFile;

class ITSObjectFileManager {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void ReleaseFile(cTSObjectFile* file);  // guess
};

extern ITSObjectFileManager* gObjectFileManager;  // guess

class cITSObjectFileRef : public cIGZUnknown {
public:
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
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
};

class cTSObjectFileRef : public cITSObjectFileRef {
public:
    cTSObjectFileRef();
    virtual ~cTSObjectFileRef() {
        if (mFile && gObjectFileManager) gObjectFileManager->ReleaseFile(mFile);
    }

    int mUnknown04;
    cTSObjectFile* mFile;
    int mUnknown0c;
};

cTSObjectFileRef::cTSObjectFileRef() {}
