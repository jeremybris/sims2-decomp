// cGZPersistSurveyorWriter: collects the resources a written object depends on.
#include <vector>

#include "IGZUnknown.h"

class cIGZPersistResource2;
class cIGZOStream;
class cIGZPersistDBSegment;

class cIGZPersistSurveyorWriter;

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Serializable03();                            // guess
    virtual void Serializable04();                            // guess
    virtual void Write(cIGZPersistSurveyorWriter* writer);    // guess
};

template <class T>
class cRefHolder {  // guess
public:
    void operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other)
                other->AddRef();
            mPtr = other;
            if (old)
                old->Release();
        }
    }

    T* mPtr;  // guess
};

class cIGZPersistSurveyorWriter : public cIGZUnknown {
public:
    virtual void WriteRoot(cIGZPersistResource2* resource, cIGZOStream* stream, cIGZPersistDBSegment* segment) = 0;
};

class cGZPersistSurveyorWriter : public cIGZPersistSurveyorWriter {
public:
    cGZPersistSurveyorWriter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void WriteRoot(cIGZPersistResource2* resource, cIGZOStream* stream, cIGZPersistDBSegment* segment);
    virtual void Writer04(); virtual void Writer05(); virtual void Writer06(); virtual void Writer07();
    virtual void Writer08(); virtual void Writer09(); virtual void Writer10(); virtual void Writer11();
    virtual void Writer12(); virtual void Writer13(); virtual void Writer14(); virtual void Writer15();
    virtual void Writer16(); virtual void Writer17(); virtual void Writer18(); virtual void Writer19();
    virtual void Writer20(); virtual void Writer21(); virtual void Writer22(); virtual void Writer23();
    virtual void Writer24(); virtual void Writer25(); virtual void Writer26(); virtual void Writer27();
    virtual void Writer28(); virtual void Writer29(); virtual void Writer30();
    virtual void Clear();  // guess
    virtual void Writer32(); virtual void Writer33(); virtual void Writer34(); virtual void Writer35();
    virtual void Writer36(); virtual void Writer37(); virtual void Writer38();
    virtual ~cGZPersistSurveyorWriter();

    void AddResource(cIGZPersistResource2* resource);  // guess

    uint32 mRefCount;                                      // 0x04  guess
    cRefHolder<cIGZOStream> mStream;                     // 0x08  guess
    cRefHolder<cIGZPersistResource2> mResource;          // 0x0c  guess
    std::vector<cIGZPersistSerializable2*> mObjects;     // 0x10  guess
};

class cIGZPersistResource2 : public cIGZUnknown {};  // guess: opaque
class cIGZOStream : public cIGZUnknown {};           // guess: opaque

// guess: stands in for the constructor, so the vtable is emitted here
cGZPersistSurveyorWriter::cGZPersistSurveyorWriter() {}

bool cGZPersistSurveyorWriter::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
    case 0x1b0aab0e:
    case 0x9b194c66:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZPersistSurveyorWriter::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count != 0)
        return count;
    delete this;
    return 0;
}

void cGZPersistSurveyorWriter::WriteRoot(cIGZPersistResource2* resource, cIGZOStream* stream,
                                         cIGZPersistDBSegment* segment) {
    Clear();
    mResource = resource;
    AddResource(resource);
    for (uint32 i = 0; i < mObjects.size(); i++)
        mObjects[i]->Write(this);
    mStream = stream;
}
