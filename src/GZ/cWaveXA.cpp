// cWaveXA and cGZWave: sound data sources.
#include "IGZUnknown.h"

class cIGZSndDataSource : public cIGZUnknown {};

class cWaveXA : public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();  // guess
    virtual void Source04();  // guess
    virtual void Source05();  // guess
    virtual void Source06();  // guess
    virtual void Source07();  // guess
    virtual void Source08();  // guess
    virtual void Source09();  // guess
    virtual void Source10();  // guess
    virtual void Source11();  // guess
    virtual void Source12();  // guess
    virtual void Source13();  // guess
    virtual void Source14();  // guess
    virtual void Source15();  // guess
    virtual void Source16();  // guess
    virtual ~cWaveXA();

    uint32 mRefCount;  // guess
};

class cGZWave : public cIGZSndDataSource {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();  // guess
    virtual void Source04();  // guess
    virtual void Source05();  // guess
    virtual void Source06();  // guess
    virtual void Source07();  // guess
    virtual void Source08();  // guess
    virtual void Source09();  // guess
    virtual void Source10();  // guess
    virtual void Source11();  // guess
    virtual void Source12();  // guess
    virtual void Source13();  // guess
    virtual void Source14();  // guess
    virtual void Source15();  // guess
    virtual void Source16();  // guess
    virtual ~cGZWave();

    char mData[0x64];  // guess
    uint32 mRefCount;  // guess
};

bool cWaveXA::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    if (id == 0x3afd825f) {  // guess: cIGZSndDataSource
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cWaveXA::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cGZWave::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x3afd825f:  // guess: cIGZSndDataSource
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZWave::AddRef() {
    return ++mRefCount;
}

uint32 cGZWave::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}
