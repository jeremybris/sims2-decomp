#include "IGZUnknown.h"

// QueryInterface keeps a frame pointer, unlike the rest of the class, so it is built on its own.
class cITSAudioEvent : public cIGZUnknown {};
class cIGZMessage2 : public cIGZUnknown {};
class cIGZMessage2Standard : public cIGZMessage2 {};

template <class T, long A, long B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cGZPropertySetT : public cIGZUnknown {};

typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, (long)0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

class cTSAudioEvent : public cITSAudioEvent,
                      public cIGZMessage2Standard,
                      public cGZPropertySetUint32 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cTSAudioEvent::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xebb10cdd:
        *out = static_cast<cGZPropertySetUint32*>(this);
        static_cast<cITSAudioEvent*>(this)->AddRef();
        return true;
    case 0x65297976:
    case 0xa52294b4:
        *out = static_cast<cIGZMessage2*>(this);
        static_cast<cITSAudioEvent*>(this)->AddRef();
        return true;
    case 1:
    case 0xbc7957d:
    case 0x5b523ba4:
        *out = static_cast<cITSAudioEvent*>(this);
        static_cast<cITSAudioEvent*>(this)->AddRef();
        return true;
    }
    return false;
}
