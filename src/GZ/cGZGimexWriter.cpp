#include "cRZString.h"

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    const cRZString& GetPathString();  // guess

    char mData[0xa0];  // guess
};

class cRZCriticalSection {  // guess
public:
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};

extern cRZCriticalSection gGimexCriticalSection;  // guess

struct GimexStream;  // guess
class cIGZFile;

struct cGZGimexInfo {  // guess
    char mUnknown000[0x42c];  // guess
    int mUnknown42C;          // guess
};

// guess: names of the Gimex library functions
int __stdcall GimexFindType(const char* name, int mode);            // guess
int __stdcall GimexGetType();                                       // guess
void __stdcall GimexSetType(int type);                              // guess
bool __stdcall GimexWriteFrame(GimexStream* stream, cGZGimexInfo* info, void* pixels, uint32 pitch);  // guess
bool __stdcall GimexCloseWrite(GimexStream* stream);                // guess

class cIGZFile : public cIGZUnknown {
public:
    virtual void File03();  // guess
    virtual bool IsOpen();  // guess
    virtual bool Close();   // guess
    virtual void File06(); virtual void File07(); virtual void File08(); virtual void File09();  // guess
    virtual void File10(); virtual void File11(); virtual void File12(); virtual void File13();  // guess
    virtual void File14(); virtual void File15(); virtual void File16(); virtual void File17();  // guess
    virtual void File18(); virtual void File19(); virtual void File20(); virtual void File21();  // guess
    virtual void File22(); virtual void File23(); virtual void File24();                         // guess
    virtual const cIGZString* GetPath() const;
    virtual void File26(); virtual void File27(); virtual void File28(); virtual void File29();  // guess
    virtual bool GetOpenModes(long& accessMode, long& creationMode, long& shareMode);
};

class cIGZPersistDBSerialRecord;

class cIGZDBSerialRecordAsIGZFile : public cIGZUnknown {
public:
    virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord* record);
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

// guess: owning pointer to the file adapter of a serial record.
class cSerialFileRef {
public:
    cSerialFileRef() : mPtr(0) {}
    ~cSerialFileRef() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            cIGZDBSerialRecordAsIGZFile* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    cIGZDBSerialRecordAsIGZFile* operator->() const { return mPtr; }
    operator cIGZDBSerialRecordAsIGZFile*() const { return mPtr; }

    cIGZDBSerialRecordAsIGZFile* mPtr;
};

class cIGZGimexWriter : public cIGZUnknown {
public:
    virtual bool SetOutput(cIGZFile* file);
    virtual bool SetOutput(cIGZPersistDBSerialRecord* record);
    virtual bool BeginWrite(uint32 destination, uint32 type);
    virtual bool BeginWrite(const char* path, uint32 type);
    virtual bool PutFramePixels(cGZGimexInfo* info, void* pixels, uint32 pitch);
    virtual bool EndWrite();
};

class cGZGimexWriter : public cIGZGimexWriter {
public:
    cGZGimexWriter();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetOutput(cIGZFile* file);
    virtual bool SetOutput(cIGZPersistDBSerialRecord* record);
    virtual bool BeginWrite(uint32 destination, uint32 type);
    virtual bool BeginWrite(const char* path, uint32 type);
    virtual bool PutFramePixels(cGZGimexInfo* info, void* pixels, uint32 pitch);
    virtual bool EndWrite();
    virtual ~cGZGimexWriter();
    virtual void FinalRelease();

    cIGZFile* GetOutput();
    bool DoBeginWrite(uint32 type);

    cIGZFile* mpFile;            // 0x04  guess
    cSerialFileRef mRecordFile;  // 0x08  guess
    bool mbOpen;                 // 0x0c  guess
    GimexStream* mpStream;       // 0x10  guess
    int mType;                   // 0x14  guess
    uint32 mRefCount;            // 0x18  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZGimexWriter::cGZGimexWriter() {}

cGZGimexWriter::~cGZGimexWriter() {}

bool cGZGimexWriter::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x2a316c43:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZGimexWriter::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

bool cGZGimexWriter::SetOutput(cIGZPersistDBSerialRecord* record) {
    GetResourceFactory()->GetClassObject(0xa32c0da, 0x8a32c0ac, mRecordFile.AsPPVoid());
    if (mRecordFile) {
        mRecordFile->SetDBSerialRecord(record);
        return true;
    }
    return false;
}

bool cGZGimexWriter::SetOutput(cIGZFile* file) {
    if (mbOpen)
        EndWrite();
    bool result = false;
    if (file) {
        if (file->IsOpen()) {
            long accessMode, creationMode, shareMode;
            file->GetOpenModes(accessMode, creationMode, shareMode);
            result = (accessMode & 2) != 0;
        }
        if (result)
            file->AddRef();
        else
            file = 0;
    }
    if (mpFile)
        mpFile->Release();
    mpFile = file;
    return result;
}

bool cGZGimexWriter::BeginWrite(const char* path, uint32 type) {
    if (mbOpen || !GetOutput())
        return false;
    gGimexCriticalSection.Lock();
    mType = GimexFindType(path, 0);
    if (!mType)
        return false;
    bool result = DoBeginWrite(type);
    gGimexCriticalSection.Unlock();
    return result;
}

bool cGZGimexWriter::BeginWrite(uint32 destination, uint32 type) {
    if (mbOpen || !GetOutput())
        return false;
    if (destination != 0x34 && destination != 0x32 && destination != 0x33) {
        mType = destination;
    } else {
        bool opened = false;
        if (destination == 0x33 || destination == 0x34) {
            cRZString name(*GetOutput()->GetPath());
            if (!name.empty()) {
                cRZPath path(name);
                gGimexCriticalSection.Lock();
                if (GimexFindType(path.GetPathString().c_str(), 0)) {
                    opened = true;
                    mType = GimexGetType();
                }
                gGimexCriticalSection.Unlock();
            }
        }
        if (!opened)
            return false;
    }
    gGimexCriticalSection.Lock();
    GimexSetType(mType);
    bool result = DoBeginWrite(type);
    gGimexCriticalSection.Unlock();
    return result;
}

bool cGZGimexWriter::PutFramePixels(cGZGimexInfo* info, void* pixels, uint32 pitch) {
    if (mbOpen) {
        gGimexCriticalSection.Lock();
        switch (mType) {
        case 1:
            break;
        case 2:
            info->mUnknown42C = 1;
            break;
        }
        GimexSetType(mType);
        bool result = GimexWriteFrame(mpStream, info, pixels, pitch);
        gGimexCriticalSection.Unlock();
        return result;
    }
    return false;
}

bool cGZGimexWriter::EndWrite() {
    if (!mbOpen)
        return false;
    bool result = false;
    if (mpStream) {
        gGimexCriticalSection.Lock();
        GimexSetType(mType);
        result = GimexCloseWrite(mpStream);
        gGimexCriticalSection.Unlock();
    }
    mType = 0;
    mpStream = 0;
    mbOpen = false;
    return result;
}

void cGZGimexWriter::FinalRelease() {
    if (mpFile) {
        if (mpFile->IsOpen())
            mpFile->Close();
        SetOutput(static_cast<cIGZFile*>(0));
    }
    delete this;
}
