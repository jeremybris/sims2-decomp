// Classes whose only function here is the deleting destructor the compiler builds for them.
#include "IGZUnknown.h"

// guess: class layouts are inferred from the object sizes; member names are placeholders.
// guess: the constructors are stubs that only make the compiler emit each vtable.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message) = 0;  // guess
};

class cTSConfigMaterialSettings : public cRZUnknown, public cIGZMessageTarget2 {
public:
    cTSConfigMaterialSettings();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(void* message);
    virtual ~cTSConfigMaterialSettings();
};

// guess
cTSConfigMaterialSettings::cTSConfigMaterialSettings() {}

class cTSDelauneyMesh {
public:
    cTSDelauneyMesh();
    virtual ~cTSDelauneyMesh();

    char mUnknown04[0x78];  // guess
};

// guess
cTSDelauneyMesh::cTSDelauneyMesh() {}

class cTSSliceImposterCreator {
public:
    cTSSliceImposterCreator();
    virtual ~cTSSliceImposterCreator();

    char mUnknown04[0x84];  // guess
};

// guess
cTSSliceImposterCreator::cTSSliceImposterCreator() {}

class cTSBaseParticlesDescription {
public:
    cTSBaseParticlesDescription();
    virtual ~cTSBaseParticlesDescription();

    char mUnknown04[0x154];  // guess
};

// guess
cTSBaseParticlesDescription::cTSBaseParticlesDescription() {}

class cTSParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSParticlesDescription();
    virtual ~cTSParticlesDescription();

    char mUnknown158[0x130];  // guess
};

// guess
cTSParticlesDescription::cTSParticlesDescription() {}

class cTSMetaParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSMetaParticlesDescription();
    virtual ~cTSMetaParticlesDescription();

    char mUnknown158[0x90];  // guess
};

// guess
cTSMetaParticlesDescription::cTSMetaParticlesDescription() {}

class cITSConstantsClient;

class cTSConstantsClient {
public:
    cTSConstantsClient();
    virtual ~cTSConstantsClient();

    uint32 mUnknown04;  // guess
    uint16 mID;         // guess
    bool mbUpdated;     // guess
};

class cTSAutonomyConstantsClient : public cTSConstantsClient {
public:
    cTSAutonomyConstantsClient();
    virtual ~cTSAutonomyConstantsClient();
};

// guess
cTSAutonomyConstantsClient::cTSAutonomyConstantsClient() {}

cTSAutonomyConstantsClient::~cTSAutonomyConstantsClient() {}

class cTSIniFile {
public:
    cTSIniFile();
    virtual ~cTSIniFile();

    char mUnknown04[0x48];  // guess
};

// guess
cTSIniFile::cTSIniFile() {}

class cTSResourceFactoryStringDescription : public cIGZUnknown {
public:
    cTSResourceFactoryStringDescription();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSResourceFactoryStringDescription();

    uint32 mRefCount;  // guess
};

// guess
cTSResourceFactoryStringDescription::cTSResourceFactoryStringDescription() {}

cTSResourceFactoryStringDescription::~cTSResourceFactoryStringDescription() {}
