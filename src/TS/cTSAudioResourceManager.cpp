#include <list>
#include "cRZAutoRefCount.h"

class cITSPersistSystem : public cIGZUnknown {};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cTSPersistSystemPtr : public cRZAutoRefCount<cITSPersistSystem> {  // guess
public:
    cTSPersistSystemPtr();
};

cTSPersistSystemPtr::cTSPersistSystemPtr() {
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetSystemService(0x56b906e, 0x9af5e924, (void**)AsPPObj());
}

struct cGZPersistResourceKey {
    uint32 mParts[4];
};

// The audio resource manager's hash tables index resource keys by sound ID.  // guess
typedef std::pair<const unsigned long long, cGZPersistResourceKey> AudioResourceEntry;  // guess
template std::list<AudioResourceEntry>::~list();
template std::list<AudioResourceEntry>::list(const std::allocator<AudioResourceEntry>&);
