// cPropertySetUint32XmlReader: collects the attributes and text of a property set document.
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

// guess: stands in for the constructor, so the vtables are emitted here
cPropertySetUint32XmlReader::cPropertySetUint32XmlReader() {}

uint32 cPropertySetUint32XmlReader::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

// Not matching yet (the game compares the fixed lengths byte by byte)
bool cPropertySetUint32XmlReader::HandleStartElement(const char* element, const char** attributes,
                                                     unsigned long count, unsigned long depth) {
    mCharData.clear();
    cRZString propertyName;
    cRZString propertyValue;
    for (; count != 0; count--) {
        cRZString name(attributes[0]);
        cRZString value(attributes[1]);
        attributes += 2;
        if (strcmp(name.ToChar(), "Name") == 0)
            propertyName = value;
        else if (strcmp(name.ToChar(), "Value") == 0)
            propertyValue = value;
        mAttributes[name] = value;
        count--;
    }
    return true;
}

bool cPropertySetUint32XmlReader::HandleCharData(const char* data, unsigned long length) {
    mCharData.Append(cRZString(data));
    return true;
}
