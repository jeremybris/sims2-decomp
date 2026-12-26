// cTSCameraEffect: interface lookup and request check.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cTSEffectBase {
public:
    virtual void Effect00();
    virtual void Effect01();
    virtual void Effect02();
    virtual void Effect03();
    virtual void Effect04();
    virtual void Effect05();
    virtual void Effect06();
    virtual bool AcceptsRequest(uint32 request, uint32 value, uint32 extra);  // guess
    virtual void Effect08();
    virtual void Effect09();
    virtual void Effect10();
    virtual void Effect11();
    virtual uint32 AddRef();

    uint32 mData[2];  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cTSCameraEffect : public cTSEffectBase, public cIGZMessageTarget2 {
public:
    virtual bool AcceptsRequest(uint32 request, uint32 value, uint32 extra);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
};

bool cTSCameraEffect::AcceptsRequest(uint32 request, uint32 value, uint32 extra) {
    return request == 12;
}

bool cTSCameraEffect::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    return false;
}
