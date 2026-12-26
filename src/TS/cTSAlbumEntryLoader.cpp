// cTSAlbumEntryLoader: reads one photo album entry from XML.
#include <string.h>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZExpatContentHandler : public cIGZUnknown {
public:
    virtual bool HandleStartElement(const char* name, const char** attributes, uint32 count, uint32 ids) = 0;
    virtual bool HandleEndElement(const char* name) = 0;
    virtual bool HandleCharData(const char* data, uint32 length) = 0;
};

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
    cTSAlbumLoader();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleStartElement(const char* name, const char** attributes, uint32 count, uint32 ids);
    virtual bool HandleEndElement(const char* name);
    virtual bool HandleCharData(const char* data, uint32 length);
    virtual void Loader06();
    virtual void Loader07();
    virtual void Loader08();
    virtual void Loader09();
    virtual void Loader10();
    virtual void Loader11();
    virtual ~cTSAlbumLoader();

    uint32 mRefCount;    // guess
    char* mText;         // guess
    uint32 mTextLength;  // guess
    void* mUnknown24;    // guess
    void* mUnknown28;    // guess
};

class cTSAlbumEntryLoader : public cTSAlbumLoader {
public:
    cTSAlbumEntryLoader();
    virtual ~cTSAlbumEntryLoader();

    virtual bool HandleStartElement(const char* name, const char** attributes, uint32 count, uint32 ids);
    virtual bool HandleEndElement(const char* name);
    virtual bool HandleCharData(const char* data, uint32 length);

    bool AllocateElementBuffer(unsigned long size);

    void* mAlbum;                      // guess
    void* mEntry;                      // guess
    char* mElementBuffer;              // guess
    unsigned long mElementCapacity;    // guess
    unsigned long mElementLength;      // guess
};

// guess
cTSAlbumEntryLoader::cTSAlbumEntryLoader() {}

bool cTSAlbumEntryLoader::HandleStartElement(const char* name, const char** attributes, uint32 count,
                                             uint32 ids) {
    mElementLength = 0;
    mElementBuffer[0] = 0;
    return true;
}

bool cTSAlbumEntryLoader::HandleCharData(const char* data, uint32 length) {
    if (mElementLength + length + 1 > mElementCapacity) {
        if (!AllocateElementBuffer(mElementCapacity * 2))
            return false;
    }
    char* end = mElementBuffer + mElementLength;
    memmove(end, data, length);
    end[length] = 0;
    mElementLength += length;
    return true;
}
