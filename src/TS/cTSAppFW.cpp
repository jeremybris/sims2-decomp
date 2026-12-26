// cTSAppFW: the game application.
#include <string>

#include "IGZUnknown.h"

class cIGZMessage2;
class cIGZSystemService : public cIGZUnknown {};
class cIGZApp : public cIGZUnknown {
public:
    virtual void App03();
    virtual void App04();
    virtual void App05();
    virtual void App06();
    virtual void App07();
    virtual void App08();
    virtual void App09();
    virtual void App10();
    virtual void App11();
    virtual void AddCOMDirectorsHere();
};

class cRZSystemService : public cIGZSystemService {
public:
    uint32 mUnknown04[6];  // guess
};

class cGZApp : public cRZSystemService, public cIGZApp {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void AddCOMDirectorsHere();

    uint32 mUnknown20;  // guess
    std::string mModuleName;  // guess
    uint32 mUnknown3C;  // guess
};

class cITSAppFW : public cIGZUnknown {};

class cITSAppCommon : public cIGZUnknown {
public:
    virtual bool RegisterDir(uint32 id, uint32 parent, const char* name, bool localised, uint32 flags);  // guess
    virtual void Common04();
    virtual void Common05();
    virtual void Common06();
    virtual void Common07();
    virtual void Common08();
    virtual void SetModuleName(const char* name);
    virtual void Common10();
    virtual void Common11();
    virtual void Common12();
    virtual void directory_accessor_setup();  // guess
    virtual void directory_accessor_set_base_dirs_common();  // guess
};

class cTSAppCommonImpl : public cITSAppCommon {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04[5];  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {};

class cIGZCOMDirector;  // guess

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual void COM03();
    virtual void COM04();
};

class cGZCOM {  // guess
public:
    void AddDirector(cIGZCOMDirector* director);  // guess
};

class cGZFramework {  // guess
};

cGZCOM* GZCOM();  // guess
void AddBaseCOMDirectors();  // guess

class cITSResourceFactory;
cITSResourceFactory* GetResourceFactory();

class cTSCOMDirector : public cIGZUnknown {  // guess
public:
    virtual void Director03();
    virtual void AddFactory(cITSResourceFactory* factory);  // guess
};

cTSCOMDirector* GetTSCOMDirector();  // guess

class cTSAppFW : public cGZApp, public cITSAppFW, public cTSAppCommonImpl, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void AddCOMDirectorsHere();
    virtual void SetModuleName(const char* name);
    virtual void directory_accessor_setup();

    void AddApplicationDirectors();  // guess
};

bool cTSAppFW::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0x9af89af3:
        *out = static_cast<cITSAppFW*>(this);
        break;
    default:
        if (cGZApp::QueryInterface(id, out)) return true;
        return cTSAppCommonImpl::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

void cTSAppFW::AddCOMDirectorsHere() {
    GZCOM()->AddDirector(reinterpret_cast<cIGZCOMDirector*>(GetTSCOMDirector()));
    GetTSCOMDirector()->AddFactory(GetResourceFactory());
    AddApplicationDirectors();
    AddBaseCOMDirectors();  // guess
}

void cTSAppFW::SetModuleName(const char* name) {
    mModuleName.assign(name);
}

void cTSAppFW::directory_accessor_setup() {
    RegisterDir(0x6c253729, 0x6bcfce93, "Sims2.ini", false, -1);
    directory_accessor_set_base_dirs_common();
}
