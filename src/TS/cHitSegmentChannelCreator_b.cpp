// cHitSegmentDataSourceChannelCreator::QueryInterface: built with frame pointers, unlike the rest of the class.
#include "IGZUnknown.h"

class cIGZSoundCreator : public cIGZUnknown {};
class cIGZSoundCreatorSoundDefRegistrar : public cIGZUnknown {};
class cIGZSndDefParserRegistrar : public cIGZUnknown {};

class cHitSegmentDataSourceChannelCreator : public cIGZSoundCreator,
                                            public cIGZSoundCreatorSoundDefRegistrar,
                                            public cIGZSndDefParserRegistrar {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

bool cHitSegmentDataSourceChannelCreator::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x5b8d131c:
        *out = static_cast<cIGZSndDefParserRegistrar*>(this);
        AddRef();
        return true;
    case 0x3af9866f:
        *out = static_cast<cIGZSoundCreator*>(this);
        AddRef();
        return true;
    case 1:
    case 0x1b6c8b18:
        *out = static_cast<cIGZSoundCreatorSoundDefRegistrar*>(this);
        AddRef();
        return true;
    }
    return false;
}
