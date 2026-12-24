#include "IGZUnknown.h"

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual void EventUnknown04();
    virtual void EventUnknown05();
    virtual void EventUnknown06();
};

class cITSAudioEvent : public cIGZSndEventStd {
public:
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
    virtual bool HasValue(const uint32& key);
    virtual void Unknown28();
    virtual void Unknown29();
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void MessageUnknown03();
    virtual void MessageUnknown04();
    virtual void MessageUnknown05();
    virtual void MessageUnknown06();
    virtual void MessageUnknown07();
};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void DataUnknown08();
    virtual void DataUnknown09();
    virtual void DataUnknown10();
    virtual void DataUnknown11();
    virtual void DataUnknown12();
    virtual void DataUnknown13();
    virtual void DataUnknown14();
    virtual void DataUnknown15();
    virtual void DataUnknown16();
    virtual void DataUnknown17();
    virtual bool GetHasData3() const;
    virtual void DataUnknown19();
    virtual void DataUnknown20();
    virtual void DataUnknown21();
    virtual void DataUnknown22();
    virtual void DataUnknown23();
    virtual void DataUnknown24();
    virtual void DataUnknown25();
    virtual void DataUnknown26();
    virtual void DataUnknown27();
    virtual void DataUnknown28();
    virtual void DataUnknown29();
    virtual void DataUnknown30();
    virtual void DataUnknown31();
    virtual void DataUnknown32();
    virtual void DataUnknown33();
    virtual void DataUnknown34();
    virtual void DataUnknown35();
    virtual void DataUnknown36();
};

template <class T, long A, long B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {
public:
    virtual void SetUnknown03();
    virtual void SetUnknown04();
    virtual void SetUnknown05();
    virtual void SetUnknown06();
    virtual void SetUnknown07();
    virtual void SetUnknown08();
    virtual void SetUnknown09();
    virtual void SetUnknown10();
    virtual void SetUnknown11();
    virtual void SetUnknown12();
};

template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    virtual ~cGZPropertySetT();
    virtual void SetUnknown14();

    uint32 mData[5];
};

typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, (long)0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

class cTSAudioEvent : public cITSAudioEvent,
                      public cIGZMessage2Standard,
                      public cGZPropertySetUint32 {
public:
    virtual bool GetHasData3() const;
};

bool cTSAudioEvent::GetHasData3() const {
    return const_cast<cTSAudioEvent*>(this)->HasValue(0x8bd5d039);
}
