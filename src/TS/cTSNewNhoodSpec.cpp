// cTSNewNeighborhoodSpecification: what is needed to create a neighborhood from a template.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cIGZBuffer : public cIGZUnknown {};

class cITSNeighborhoodInfo : public cIGZUnknown {  // guess
public:
    virtual void SetName(const char* name);                // guess
    virtual const cIGZString& GetName();                   // guess
    virtual void SetDescription(const char* description);  // guess
    virtual const cIGZString& GetDescription();            // guess
    virtual void Info07();
    virtual void Info08();
    virtual void Info09();
    virtual void Info10();
    virtual void Info11();
    virtual void Info12();
    virtual void Info13();
    virtual void Info14();
    virtual void Info15();
    virtual void Info16();
    virtual void SetType(uint32 type);                  // guess
    virtual uint32 GetType();                           // guess
    virtual void Info19();
    virtual void Info20();
    virtual void SetCreatedFromProductIndex(uint32 i);  // guess
    virtual uint32 GetCreatedFromProductIndex();        // guess
};

class cITSNewNeighborhoodSpecification : public cIGZUnknown {
public:
    virtual void SetName(const cIGZString& name) = 0;                        // guess
    virtual void Spec04() = 0;
    virtual void SetDescription(const cIGZString& description) = 0;          // guess
    virtual void SetThumbnailBuffer(cIGZBuffer* buffer) = 0;                 // guess
    virtual void SetSC4FilePath(const cIGZString& path) = 0;                 // guess
    virtual void SetType(uint32 type) = 0;                                   // guess
    virtual void SetCreatedFromProductIndex(uint32 index) = 0;               // guess
    virtual void SetTemplate(cITSNeighborhoodInfo* info) = 0;                // guess
    virtual void InitFromTemplate(cITSNeighborhoodInfo* info) = 0;           // guess
    virtual const cIGZString& GetName() = 0;                                 // guess
    virtual void Spec13() = 0;
    virtual const cIGZString& GetDescription() = 0;                          // guess
    virtual void Spec15() = 0;
    virtual void Spec16() = 0;
    virtual uint32 GetType() = 0;                                            // guess
    virtual uint32 GetCreatedFromProductIndex() = 0;                         // guess
    virtual void Spec19() = 0;
    virtual void FillInfo(cITSNeighborhoodInfo* info) = 0;                   // guess
};

class cBufferPtr {  // guess
public:
    cBufferPtr() : mPtr(0) {}
    cBufferPtr& operator=(cIGZBuffer* ptr) {
        if (ptr != mPtr) {
            cIGZBuffer* old = mPtr;
            if (ptr) ptr->AddRef();
            mPtr = ptr;
            if (old) old->Release();
        }
        return *this;
    }

    cIGZBuffer* mPtr;
};

class cTSNewNeighborhoodSpecification : public cRZUnknown, public cITSNewNeighborhoodSpecification {
public:
    cTSNewNeighborhoodSpecification();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSNewNeighborhoodSpecification();

    virtual void SetDescription(const cIGZString& description);  // guess
    virtual void SetThumbnailBuffer(cIGZBuffer* buffer);         // guess
    virtual void SetSC4FilePath(const cIGZString& path);         // guess
    virtual void InitFromTemplate(cITSNeighborhoodInfo* info);   // guess
    virtual void FillInfo(cITSNeighborhoodInfo* info);           // guess

    char mUnknown0C[0x40];    // guess
    cRZString mDescription;   // guess
    cRZString mSC4FilePath;   // guess
    cBufferPtr mThumbnail;    // guess
    char mUnknown90[0xc];     // guess
};

// guess
cTSNewNeighborhoodSpecification::cTSNewNeighborhoodSpecification() {}

bool cTSNewNeighborhoodSpecification::QueryInterface(uint32 id, void** out) {
    if (id == 0x8d9e27b3) {
        *out = static_cast<cITSNewNeighborhoodSpecification*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

void cTSNewNeighborhoodSpecification::SetDescription(const cIGZString& description) {
    static_cast<cIGZString&>(mDescription) = description;
}

void cTSNewNeighborhoodSpecification::SetThumbnailBuffer(cIGZBuffer* buffer) {
    mThumbnail = buffer;
}

void cTSNewNeighborhoodSpecification::SetSC4FilePath(const cIGZString& path) {
    static_cast<cIGZString&>(mSC4FilePath) = path;
}

void cTSNewNeighborhoodSpecification::InitFromTemplate(cITSNeighborhoodInfo* info) {
    if (info) {
        SetName(info->GetName());
        SetDescription(info->GetDescription());
        SetType(info->GetType());
        SetCreatedFromProductIndex(info->GetCreatedFromProductIndex());
        SetTemplate(info);
    }
}

void cTSNewNeighborhoodSpecification::FillInfo(cITSNeighborhoodInfo* info) {
    if (info) {
        info->SetName(GetName().ToChar());
        info->SetDescription(GetDescription().ToChar());
        info->SetType(GetType());
        info->SetCreatedFromProductIndex(GetCreatedFromProductIndex());
    }
}
