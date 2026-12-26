// cTSArchiveWriter: writes an archive package.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSArchiveWriter : public cIGZUnknown {
public:
    virtual void Writer03();  // guess
    virtual void Writer04();  // guess
    virtual void Writer05();  // guess
    virtual void Writer06();  // guess
    virtual void Writer07();  // guess
    virtual void Writer08();  // guess
    virtual void Writer09();  // guess
    virtual void Writer10();  // guess
    virtual void Writer11();  // guess
    virtual void Writer12();  // guess
};

class cTSArchiveWriter : public cITSArchiveWriter {
public:
    cTSArchiveWriter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSArchiveWriter();

    uint32 mData[31];  // guess
};

// guess
cTSArchiveWriter::cTSArchiveWriter() {}
