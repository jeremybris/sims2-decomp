// cTSWinGenTransl: a generic window whose background bitmap is transparent.
#include "IGZUnknown.h"

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03(); virtual void Buffer04(); virtual void Buffer05(); virtual void Buffer06();
    virtual void Buffer07(); virtual void Buffer08(); virtual void Buffer09(); virtual void Buffer10();
    virtual void Buffer11(); virtual void Buffer12(); virtual void Buffer13(); virtual void Buffer14();
    virtual void Buffer15(); virtual void Buffer16(); virtual void Buffer17(); virtual void Buffer18();
    virtual void Buffer19(); virtual void Buffer20(); virtual void Buffer21(); virtual void Buffer22();
    virtual void SetTransparency(uint32 color);  // guess
    virtual void Buffer24(); virtual void Buffer25(); virtual void Buffer26(); virtual void Buffer27();
    virtual void Buffer28(); virtual void Buffer29();
    virtual uint32 MapColor(uint32 red, uint32 green, uint32 blue);  // guess
};

long GetBufferColorType(cIGZBuffer* buffer);

class cGZWin : public cIGZUnknown {  // guess
public:
    char mUnknown04[0xf4];  // guess
};

// Adjacent overloads get their vtable slots in reverse declaration order.
class cIGZWinGen : public cIGZUnknown {  // guess
public:
    enum BGBltType { kBGBltType0 };  // guess
    virtual bool SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer) = 0;
};

class cGZWinGen : public cGZWin, public cIGZWinGen {  // guess
public:
    virtual bool SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer);
};

class cTSWinGenTransl : public cGZWinGen {
public:
    virtual bool SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer);
};

bool cTSWinGenTransl::SetBackgroundBitmap(BGBltType type, cIGZBuffer* buffer) {
    if (buffer && GetBufferColorType(buffer) == 0) buffer->SetTransparency(~buffer->MapColor(0, 0xff, 0));
    return cGZWinGen::SetBackgroundBitmap(type, buffer);
}
