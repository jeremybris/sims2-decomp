// cGZEventReflector: passes selected behaviour events on to the message server.
#include <map>
#include <vector>

#include "cRZAutoRefCount.h"

typedef unsigned char uint8;

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06(); virtual void Message07(); virtual void Message08(); virtual void Message09();
    virtual void Message10();
    virtual void SetData1(uint32 data);  // guess
    virtual void Message12(); virtual void Message13(); virtual void Message14(); virtual void Message15();
    virtual void SetData2(uint32 data);  // guess
    virtual void Message17(); virtual void Message18(); virtual void Message19(); virtual void Message20();
    virtual void Message21();
    virtual void SetData3(uint32 data);  // guess

    uint8 mData[0x28];
};

template <class T>
class cGZMessageHolder {  // guess
public:
    cGZMessageHolder(T* object) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cGZMessageHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZReflectorServer : public cIGZUnknown {  // guess
public:
    virtual bool Send(cTSWantMessage* message);  // guess
};

class cIGZEventSystem;

class cIGZEventRegistry : public cIGZUnknown {  // guess
public:
    virtual void Registry03();
    virtual void Registry04();
    virtual void Unregister(void* behaviorType);  // guess
};

class cIGZEventService : public cIGZUnknown {  // guess
public:
    virtual cIGZEventRegistry* GetRegistry();  // guess
};

class cGZEventServiceRef {  // guess
public:
    cGZEventServiceRef();
    ~cGZEventServiceRef();
    cIGZEventService* operator->() const { return mPtr; }
    operator cIGZEventService*() const { return mPtr; }

    cIGZEventService* mPtr;
};

struct cGZEventDescriptor {  // guess
    uint32 mData[5];
};

struct cGZReflectedEvent {  // guess
    cGZReflectedEvent() {}
    cGZReflectedEvent(const cGZEventDescriptor& descriptor, uint32 flags);

    cGZEventDescriptor mDescriptor;
    uint32 mFlags;
};

struct cGZReflectedEventIterator {  // guess
    cGZReflectedEventIterator(cGZReflectedEvent* event) : mpEvent(event) {}

    cGZReflectedEvent* mpEvent;
};

cGZReflectedEventIterator FindEvent(cGZReflectedEvent* first, cGZReflectedEvent* last, uint32 id);  // guess

const std::map<uint32, cGZReflectedEvent>& GetReflectedEventMap();  // guess

class cGZEventHeader {  // guess: nGZEvent::cIEventHeader
public:
    virtual void Header00();
};

class cGZEmptyEventHeader : public cGZEventHeader {  // guess: nGZEvent::cEmptyEventHeader
public:
    virtual void Header00();
};

class cIGZBehaviorType : public cIGZUnknown {  // guess
public:
    virtual bool HandleNotification(uint32 type, uint32 data, uint32 header, void* source) = 0;
    virtual bool HandleRequest(uint32 type, uint32 data, uint32 header) = 0;
    virtual void Notify(uint32 type, uint32 data, const cGZEventHeader& header) = 0;  // guess
    virtual bool Request(uint32 type, uint32 data, const cGZEventHeader& header) = 0;  // guess
};

struct cGZEventInfo {  // guess
    cGZEventInfo() {}
    uint32 mData[5];
};

class cIGZEventSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07();
    virtual void Connect(uint32 type, void* behaviorType, uint32 id);  // guess
    virtual void Source09(); virtual void Source10(); virtual void Source11(); virtual void Source12();
    virtual void Source13();
    virtual cGZEventDescriptor GetDescriptor(uint32 id);  // guess
};

class cAbstractBehaviorTypeBase : public cIGZBehaviorType {  // guess: nGZEvent::cAbstractBehaviorTypeT
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleNotification(uint32 type, uint32 data, uint32 header, void* source);
    virtual bool HandleRequest(uint32 type, uint32 data, uint32 header);
    virtual void Notify(uint32 type, uint32 data, const cGZEventHeader& header);
    virtual bool Request(uint32 type, uint32 data, const cGZEventHeader& header);

    uint32 mRefCount;  // guess
};

class cIGZEventReflector : public cIGZUnknown {
public:
    virtual void Init() = 0;
    virtual void Shutdown() = 0;
    virtual void SetServer(cIGZReflectorServer* server) = 0;            // guess
    virtual void Connect(cIGZEventSource* source, uint32 id) = 0;
};

class cGZEventReflector : public cAbstractBehaviorTypeBase, public cIGZEventReflector {
public:
    cGZEventReflector();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleNotification(uint32 type, uint32 data, uint32 header, void* source);
    virtual bool HandleRequest(uint32 type, uint32 data, uint32 header);
    virtual void Init();
    virtual void Shutdown();
    virtual void SetServer(cIGZReflectorServer* server);
    virtual void Connect(cIGZEventSource* source, uint32 id);

    cRZAutoRefCount<cIGZReflectorServer> mServer;  // 0x0c  guess
    std::vector<cGZReflectedEvent> mEvents;        // 0x10  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZEventReflector::cGZEventReflector() {}

cGZReflectedEventIterator FindEvent(cGZReflectedEvent* first, cGZReflectedEvent* last, uint32 id) {
    while (first != last && first->mDescriptor.mData[0] != id) ++first;
    return first;
}

bool cGZEventReflector::QueryInterface(uint32 id, void** out) {
    if (id != 0xad6c43f1) return cAbstractBehaviorTypeBase::QueryInterface(id, out);
    *out = static_cast<cIGZEventReflector*>(this);
    AddRef();
    return true;
}

bool cGZEventReflector::HandleNotification(uint32 type, uint32 data, uint32 header, void* source) {
    cGZReflectedEvent* end = &*mEvents.end();
    if (FindEvent(mEvents.data(), end, type).mpEvent != end) {
        cGZMessageHolder<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0xed6c1159);
        message->SetData1(type);
        message->SetData2(data);
        message->SetData3(header);
        mServer->Send(message);
    }
    return cAbstractBehaviorTypeBase::HandleNotification(type, data, header, source);
}

bool cGZEventReflector::HandleRequest(uint32 type, uint32 data, uint32 header) {
    cGZReflectedEvent* end = &*mEvents.end();
    if (FindEvent(mEvents.data(), end, type).mpEvent != end) {
        cGZMessageHolder<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0xed6c1159);
        message->SetData1(type);
        message->SetData2(data);
        message->SetData3(header);
        if (mServer->Send(message)) return true;
    }
    return cAbstractBehaviorTypeBase::HandleRequest(type, data, header);
}

void cGZEventReflector::Init() {
    for (std::map<uint32, cGZReflectedEvent>::const_iterator it = GetReflectedEventMap().begin();
         it != GetReflectedEventMap().end(); ++it)
        mEvents.push_back(it->second);
}

void cGZEventReflector::Shutdown() {
    cGZEventServiceRef service;
    if (service) service->GetRegistry()->Unregister(static_cast<cAbstractBehaviorTypeBase*>(this));
    mEvents.clear();
    mServer = 0;
}

void cGZEventReflector::SetServer(cIGZReflectorServer* server) {
    mServer = server;
}

// Not matching yet
void cGZEventReflector::Connect(cIGZEventSource* source, uint32 id) {
    cGZEventDescriptor descriptor = source->GetDescriptor(id);
    if (descriptor.mData[0]) {
        std::vector<cGZReflectedEvent>& events = mEvents;
        cGZReflectedEvent* end = &*events.end();
        if (FindEvent(events.data(), end, id).mpEvent == end)
            events.push_back(cGZReflectedEvent(descriptor, 4));
        cAbstractBehaviorTypeBase* behavior = this;
        behavior->Notify(0xe9dd42cf, 0, cGZEmptyEventHeader());
        source->Connect(id, behavior, id);
    }
}
