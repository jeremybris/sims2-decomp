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
int __stdcall GimexIdentify(cIGZFile* file);                        // guess
cGZGimexInfo* __stdcall GimexGetInfo(GimexStream* stream, uint32 index);  // guess
bool __stdcall GimexReadFrame(GimexStream* stream, cGZGimexInfo* info, void* pixels, uint32 pitch);  // guess
bool __stdcall GimexCloseRead(GimexStream* stream);                 // guess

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

class cIGZGimexReader : public cIGZUnknown {
public:
    virtual bool SetInput(cIGZFile* file);
    virtual bool SetInput(cIGZPersistDBSerialRecord* record);
    virtual bool BeginRead(uint32 source, uint32& count);
    virtual bool BeginRead(const char* path, uint32& count);
    virtual cGZGimexInfo* GetFrameInfo(uint32 index);
    virtual bool GetFramePixels(cGZGimexInfo* info, void* pixels, uint32 pitch);
    virtual void FreeGInfo(cGZGimexInfo* info);  // guess
    virtual bool EndRead();
};

class cGZGimexReader : public cIGZGimexReader {
public:
    cGZGimexReader();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetInput(cIGZFile* file);
    virtual bool SetInput(cIGZPersistDBSerialRecord* record);
    virtual bool BeginRead(uint32 source, uint32& count);
    virtual bool BeginRead(const char* path, uint32& count);
    virtual cGZGimexInfo* GetFrameInfo(uint32 index);
    virtual bool GetFramePixels(cGZGimexInfo* info, void* pixels, uint32 pitch);
    virtual void FreeGInfo(cGZGimexInfo* info);  // guess
    virtual bool EndRead();
    virtual ~cGZGimexReader();
    virtual void FinalRelease();

    cIGZFile* GetInput();
    bool DoBeginRead(uint32& count);

    cIGZFile* mpFile;            // 0x04  guess
    cSerialFileRef mRecordFile;  // 0x08  guess
    bool mbOpen;                 // 0x0c  guess
    int mType;                   // 0x10  guess
    GimexStream* mpStream;       // 0x14  guess
    uint32 mRefCount;            // 0x18  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZGimexReader::cGZGimexReader() {}

cGZGimexReader::~cGZGimexReader() {}

bool cGZGimexReader::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xca316beb:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cGZGimexReader::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

bool cGZGimexReader::SetInput(cIGZFile* file) {
    if (mbOpen)
        EndRead();
    bool result = false;
    if (file) {
        if (file->IsOpen()) {
            long accessMode, creationMode, shareMode;
            file->GetOpenModes(accessMode, creationMode, shareMode);
            result = (accessMode & 1) != 0;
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

bool cGZGimexReader::BeginRead(const char* path, uint32& count) {
    if (mbOpen || !GetInput())
        return false;
    bool result = false;
    gGimexCriticalSection.Lock();
    int type = GimexFindType(path, 0);
    if (type) {
        mType = type;
        result = DoBeginRead(count);
    }
    gGimexCriticalSection.Unlock();
    return result;
}

bool cGZGimexReader::BeginRead(uint32 source, uint32& count) {
    if (mbOpen || !GetInput())
        return false;
    if (source != 0x34 && source != 0x32 && source != 0x33) {
        mType = source;
    } else {
        int i = 1;
        int bestScore = 0;
        bool opened = false;
        if (source == 0x33 || source == 0x34) {
            cRZString name(*GetInput()->GetPath());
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
        if (!opened) {
            if (source != 0x32 && source != 0x34)
                return false;
            int bestType = 0;
            for (; i < 0x32; i++) {
                gGimexCriticalSection.Lock();
                GimexSetType(i);
                int score = GimexIdentify(GetInput());
                gGimexCriticalSection.Unlock();
                if (score > bestScore) {
                    bestScore = score;
                    bestType = i;
                }
            }
            if (!bestType)
                return false;
            mType = bestType;
        }
    }
    gGimexCriticalSection.Lock();
    GimexSetType(mType);
    bool result = DoBeginRead(count);
    gGimexCriticalSection.Unlock();
    return result;
}

cGZGimexInfo* cGZGimexReader::GetFrameInfo(uint32 index) {
    gGimexCriticalSection.Lock();
    GimexSetType(mType);
    cGZGimexInfo* info = GimexGetInfo(mpStream, index);
    gGimexCriticalSection.Unlock();
    return info;
}

bool cGZGimexReader::GetFramePixels(cGZGimexInfo* info, void* pixels, uint32 pitch) {
    if (mbOpen) {
        gGimexCriticalSection.Lock();
        GimexSetType(mType);
        bool result = GimexReadFrame(mpStream, info, pixels, pitch);
        gGimexCriticalSection.Unlock();
        return result;
    }
    return false;
}

bool cGZGimexReader::EndRead() {
    if (!mbOpen)
        return false;
    bool result = false;
    if (mpStream) {
        gGimexCriticalSection.Lock();
        GimexSetType(mType);
        result = GimexCloseRead(mpStream);
        gGimexCriticalSection.Unlock();
    }
    mpStream = 0;
    mType = 0;
    mbOpen = false;
    return result;
}

void cGZGimexReader::FinalRelease() {
    if (mpFile) {
        if (mpFile->IsOpen())
            mpFile->Close();
        SetInput(static_cast<cIGZFile*>(0));
    }
    delete this;
}
