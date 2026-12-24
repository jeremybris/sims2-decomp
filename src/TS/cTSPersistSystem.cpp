#include "cRZAutoRefCount.h"

class cPersistKey;

class cIGZPersistDBSegment : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual bool Flush();  // guess
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual bool Read(const cPersistKey& key, void* out);  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {
public:
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual void ManagerUnknown05();
    virtual void ManagerUnknown06();
    virtual void ManagerUnknown07();
    virtual void ManagerUnknown08();
    virtual void ManagerUnknown09();
    virtual void ManagerUnknown10();
    virtual void ManagerUnknown11();
    virtual void ManagerUnknown12();
    virtual void ManagerUnknown13();
    virtual void ManagerUnknown14();
    virtual void ManagerUnknown15();
    virtual void ManagerUnknown16();
    virtual void ManagerUnknown17();
    virtual void ManagerUnknown18();
    virtual void ManagerUnknown19();
    virtual void ManagerUnknown20();
    virtual void ManagerUnknown21();
    virtual void ManagerUnknown22();
    virtual void ManagerUnknown23();
    virtual void ManagerUnknown24();
    virtual void ManagerUnknown25();
    virtual void ManagerUnknown26();
    virtual void ManagerUnknown27();
    virtual void ManagerUnknown28();
    virtual void ManagerUnknown29();
    virtual void ManagerUnknown30();
    virtual void ManagerUnknown31();
    virtual void ManagerUnknown32();
    virtual void ManagerUnknown33();
    virtual bool FindDBSegment(const cPersistKey& key, cIGZPersistDBSegment** out);  // guess
    virtual void ManagerUnknown35();
    virtual void ManagerUnknown36();
    virtual void ManagerUnknown37();
    virtual void ManagerUnknown38();
    virtual void ManagerUnknown39();
    virtual void ManagerUnknown40();
    virtual void ManagerUnknown41();
    virtual void ManagerUnknown42();
    virtual void ManagerUnknown43();
    virtual void ManagerUnknown44();
    virtual void ManagerUnknown45();
    virtual void ManagerUnknown46();
    virtual void ManagerUnknown47();
    virtual void ManagerUnknown48();
    virtual void ManagerUnknown49();
    virtual void ManagerUnknown50();
    virtual void ManagerUnknown51();
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual void ServiceUnknown08();
    virtual void ServiceUnknown09();
    virtual void ServiceUnknown10();
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown08[4];
};

class cGZPersistResourceManager : public cIGZPersistResourceManager, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ManagerUnknown52();
    virtual void ManagerUnknown53();

    uint32 mUnknown1C[35];
};

class cITSPersistSystem : public cIGZUnknown {
public:
    virtual void SystemUnknown03();
    virtual void SystemUnknown04();
    virtual void SystemUnknown05();
    virtual void SystemUnknown06();
    virtual void SystemUnknown07();
    virtual void SystemUnknown08();
    virtual void SystemUnknown09();
    virtual void SystemUnknown10();
    virtual void SystemUnknown11();
    virtual void SystemUnknown12();
    virtual void SystemUnknown13();
    virtual void SystemUnknown14();
    virtual void SystemUnknown15();
    virtual void SystemUnknown16();
    virtual void SystemUnknown17();
    virtual void SystemUnknown18();
    virtual void SystemUnknown19();
    virtual bool FindSegment(uint32 id, cIGZPersistDBSegment** out, const cPersistKey& key);  // guess
    virtual void SystemUnknown21();
    virtual void SystemUnknown22();
    virtual bool DeleteRecord(const cPersistKey& key);  // guess
};

class cIGZFrameWorkHooks : public cIGZUnknown {
public:
    virtual void HookUnknown03();
    virtual void HookUnknown04();
    virtual void HookUnknown05();
    virtual void HookUnknown06();
    virtual void HookUnknown07();
    virtual void HookUnknown08();
    virtual void HookUnknown09();
    virtual void HookUnknown10();
};

namespace nRZSceneGraph {
class cGroupNameTranslationProvider {
public:
    virtual void ProviderUnknown00();
    virtual void ProviderUnknown01();
};
}

class cTSPersistSystem : public cGZPersistResourceManager,
                         public cITSPersistSystem,
                         public cIGZFrameWorkHooks,
                         public nRZSceneGraph::cGroupNameTranslationProvider {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SystemUnknown54();
    virtual bool OpenAndRead(const cPersistKey& key, void* out);  // guess
    virtual bool DeleteRecord(const cPersistKey& key);
};

bool cTSPersistSystem::DeleteRecord(const cPersistKey& key) {
    bool ok = false;
    cRZAutoRefCount<cIGZPersistDBSegment> segment;
    if (FindSegment(0x656b8f0c, segment.AsPPObj(), key)) ok = segment->Flush();
    return ok;
}

bool cTSPersistSystem::OpenAndRead(const cPersistKey& key, void* out) {
    cRZAutoRefCount<cIGZPersistDBSegment> segment;
    if (FindDBSegment(key, segment.AsPPObj())) return segment->Read(key, out);
    return false;
}
