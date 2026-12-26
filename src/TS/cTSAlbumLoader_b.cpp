// cTSAlbumLoader: the parts that the linker shares with code built with frame pointers.
#include "IGZUnknown.h"

class cIGZExpatContentHandler : public cIGZUnknown {};

class cIGZExpatCommentHandler : public cIGZUnknown {};
class cIGZExpatDefaultHandler : public cIGZUnknown {};
class cIGZExpatDtdHandler : public cIGZUnknown {};
class cIGZExpatExternalEntityReferenceHandler : public cIGZUnknown {};
class cIGZExpatProcessingInstructionHandler : public cIGZUnknown {};

class cTSAlbumLoader : public cIGZExpatContentHandler,
                       public cIGZExpatCommentHandler,
                       public cIGZExpatDefaultHandler,
                       public cIGZExpatDtdHandler,
                       public cIGZExpatExternalEntityReferenceHandler,
                       public cIGZExpatProcessingInstructionHandler {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Loader03();
    virtual void Loader04();
    virtual void Loader05();
    virtual void Loader06();
    virtual void Loader07();
    virtual void Loader08();
    virtual void Loader09();
    virtual void Loader10();
    virtual void Loader11();
    virtual ~cTSAlbumLoader();

    uint32 mRefCount;  // guess
};

bool cTSAlbumLoader::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x4b6b9c9b) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x6b6b9ca9) {
        *out = static_cast<cIGZExpatCommentHandler*>(this);
        AddRef();
        return true;
    }
    if (id == 0x6b6b9ca6) {
        *out = static_cast<cIGZExpatDefaultHandler*>(this);
        AddRef();
        return true;
    }
    if (id == 0x4b6b9ca3) {
        *out = static_cast<cIGZExpatDtdHandler*>(this);
        AddRef();
        return true;
    }
    if (id == 0x4b6b9c9f) {
        *out = static_cast<cIGZExpatExternalEntityReferenceHandler*>(this);
        AddRef();
        return true;
    }
    if (id == 0x6b6b9cad) {
        *out = static_cast<cIGZExpatProcessingInstructionHandler*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAlbumLoader::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}
