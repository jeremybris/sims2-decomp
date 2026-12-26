#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Flush();  // guess
    virtual void Stream04(); virtual void Stream05(); virtual void Stream06(); virtual void Stream07();
    virtual void Stream08(); virtual void Stream09(); virtual void Stream10(); virtual void Stream11();
    virtual void Stream12(); virtual void Stream13(); virtual void Stream14(); virtual void Stream15();
    virtual void Stream16(); virtual void Stream17(); virtual void Stream18(); virtual void Stream19();
    virtual void Stream20();
};

class cRZOStream : public cIGZOStream {
public:
    virtual ~cRZOStream();

    char mOStreamData[0xc];  // guess
};

class cOStreamStringBehaviourAdaptor : public cRZOStream {
public:
    cOStreamStringBehaviourAdaptor();
    virtual void Flush();

    cRZAutoRefCount<cIGZOStream> mStream;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cOStreamStringBehaviourAdaptor::cOStreamStringBehaviourAdaptor() {}

void cOStreamStringBehaviourAdaptor::Flush() {
    mStream->Flush();
}
