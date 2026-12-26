// cPropertySetUint32XmlReader: QueryInterface, which was built with frame pointers.
#include <string.h>
#include <map>

#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZExpatContentHandler : public cIGZUnknown {
public:
    virtual bool HandleStartElement(const char* element, const char** attributes, unsigned long count,
                                    unsigned long depth) = 0;  // guess
    virtual bool HandleEndElement(const char* element) = 0;
    virtual bool HandleCharData(const char* data, unsigned long length) = 0;
    virtual void Handler06();  // guess
    virtual void Handler07();  // guess
    virtual void Handler08();  // guess
    virtual void Handler09();  // guess
    virtual void Handler10();  // guess
    virtual void Handler11();  // guess
};

class cIGZPropertySetUint32XmlReader : public cIGZUnknown {};  // guess

class cPropertySetUint32XmlReader : public cIGZExpatContentHandler, public cIGZPropertySetUint32XmlReader {
public:
    cPropertySetUint32XmlReader();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleStartElement(const char* element, const char** attributes, unsigned long count,
                                    unsigned long depth);
    virtual bool HandleEndElement(const char* element);
    virtual bool HandleCharData(const char* data, unsigned long length);
    virtual ~cPropertySetUint32XmlReader();

    uint32 mRefCount;                              // 0x08  guess
    cRZAutoRefCount<cIGZUnknown> mPropertySet;     // 0x0c  guess
    std::map<cRZString, cRZString> mAttributes;    // 0x10  guess
    cRZString mCharData;                           // 0x18  guess
};

bool cPropertySetUint32XmlReader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xcba0711a:  // guess: cIGZPropertySetUint32XmlReader id
        *out = static_cast<cIGZPropertySetUint32XmlReader*>(this);
        AddRef();
        return true;
    case 0x4b6b9c9b:  // guess: cIGZExpatContentHandler id
        *out = static_cast<cIGZExpatContentHandler*>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZPropertySetUint32XmlReader*>(this));
        AddRef();
        return true;
    }
    return false;
}
