// On screen debug display: lines of text, bar graphs and strip meters.
#include <list>

#include "cRZString.h"

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

struct cGZMessage {
    cGZMessage(uint32 type) : mType(type), mData1(0), mData2(0), mData3(0) {}

    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZMessageServer : public cIGZUnknown {
public:
    virtual bool MessageSend(const cGZMessage& message);                      // guess
    virtual bool MessagePost(const cGZMessage& message, bool highPriority);  // guess
};

class cServiceRef {
public:
    void Release();
    cIGZMessageServer* mpService;
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
};

class cDebugDisplayItem {  // guess
public:
    virtual uint32 AddRef();   // guess
    virtual uint32 Release();  // guess

    unsigned char mType;  // 0x04  guess
};

class cDebugTextItem : public cDebugDisplayItem {  // guess
public:
    cDebugTextItem(cIGZString* text);

    cIGZString* mText;        // 0x08  guess
    uint32 mUnknown0C[8];     // 0x0c  guess
};

class cDebugGraphItem : public cDebugDisplayItem {  // guess
public:
    cDebugGraphItem(float* values, uint32 count);
    cDebugGraphItem(float* values, uint32 count, cIGZString** labels, uint32 labelCount);

    uint32 mUnknown08[9];  // 0x08  guess
    float* mValues;        // 0x2c  guess
    uint32 mUnknown30[9];  // 0x30  guess
};

class cIGZRealtimeDebugDisplay : public cIGZUnknown {
public:
    virtual void Show() = 0;
    virtual void Hide() = 0;
    virtual bool IsVisible() = 0;
    virtual bool AddLine(cIGZString* text) = 0;
    virtual bool RemoveLine(cIGZString* text) = 0;
    // overloads get their slots in reverse declaration order
    virtual bool AddBarGraph(float* values, uint32 count) = 0;
    virtual bool AddBarGraph(float* values, uint32 count, cIGZString** labels, uint32 labelCount) = 0;
    virtual bool RemoveBarGraph(float* values) = 0;
    virtual bool AddStripMeter(float* values, uint32 count) = 0;
    virtual bool AddStripMeter(float* values, uint32 count, cIGZString** labels, uint32 labelCount) = 0;
    virtual bool RemoveStripMeter(float* values) = 0;
};

class cGZRealtimeDebugDisplay : public cRZSystemService, public cIGZRealtimeDebugDisplay {
public:
    cGZRealtimeDebugDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Show();
    virtual void Hide();
    virtual bool IsVisible();
    virtual bool AddLine(cIGZString* text);
    virtual bool RemoveLine(cIGZString* text);
    virtual bool AddBarGraph(float* values, uint32 count);
    virtual bool AddBarGraph(float* values, uint32 count, cIGZString** labels, uint32 labelCount);
    virtual bool RemoveBarGraph(float* values);
    virtual bool AddStripMeter(float* values, uint32 count);
    virtual bool AddStripMeter(float* values, uint32 count, cIGZString** labels, uint32 labelCount);
    virtual bool RemoveStripMeter(float* values);

    __forceinline cIGZMessageServer* MessageServer() {  // guess
        if (!mpMessageServer) {
            cMessageServerRef server;
            mpMessageServer = server.mpService;
            mpMessageServer->AddRef();
        }
        return mpMessageServer;
    }

    bool mbVisible;                             // 0x20  guess
    cIGZMessageServer* mpMessageServer;         // 0x24  guess
    std::list<cDebugDisplayItem*> mItems;       // 0x28  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZRealtimeDebugDisplay::cGZRealtimeDebugDisplay() {}

bool cGZRealtimeDebugDisplay::QueryInterface(uint32 id, void** out) {
    if (id == 0x6054a2fb) {
        *out = static_cast<cIGZRealtimeDebugDisplay*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cGZRealtimeDebugDisplay::Init() {
    MessageServer();
    return true;
}

bool cGZRealtimeDebugDisplay::Shutdown() {
    if (mpMessageServer) {
        mpMessageServer->Release();
        mpMessageServer = 0;
    }
    std::list<cDebugDisplayItem*>& items = mItems;
    for (cDebugDisplayItem*& item : items) {
        if (item->mType == 0 || item->mType == 1 || item->mType == 2)
            item->Release();
        item = 0;
    }
    items.clear();
    return true;
}

void cGZRealtimeDebugDisplay::Show() {
    cGZMessage message(0x628ff806);
    mbVisible = true;
    MessageServer()->MessagePost(message, false);
}

void cGZRealtimeDebugDisplay::Hide() {
    cGZMessage message(0xe28ff811);
    mbVisible = false;
    MessageServer()->MessagePost(message, false);
}

bool cGZRealtimeDebugDisplay::AddLine(cIGZString* text) {
    cDebugDisplayItem* item = new cDebugTextItem(text);
    item->AddRef();
    mItems.push_back(item);
    cGZMessage message(0x428e9072);
    MessageServer()->MessagePost(message, false);
    return true;
}

// Not matching yet
bool cGZRealtimeDebugDisplay::RemoveLine(cIGZString* text) {
    std::list<cDebugDisplayItem*>::iterator it = mItems.begin();
    cDebugDisplayItem* found = 0;
    for (; it != mItems.end(); ++it) {
        if (!found) {
            cDebugTextItem* item = static_cast<cDebugTextItem*>(*it);
            if (item->mType == 0 && item->mText == text)
                found = item;
        }
    }
    if (found) {
        mItems.remove(found);
        found->Release();
        cGZMessage message(0x428e9072);
        MessageServer()->MessageSend(message);
        return true;
    }
    return false;
}

bool cGZRealtimeDebugDisplay::AddBarGraph(float* values, uint32 count, cIGZString** labels, uint32 labelCount) {
    cDebugGraphItem* item = new cDebugGraphItem(values, count, labels, labelCount);
    item->AddRef();
    item->mType = 1;
    mItems.push_back(item);
    cGZMessage message(0x428e9072);
    MessageServer()->MessagePost(message, false);
    return true;
}

bool cGZRealtimeDebugDisplay::AddBarGraph(float* values, uint32 count) {
    cDebugGraphItem* item = new cDebugGraphItem(values, count);
    item->AddRef();
    item->mType = 1;
    mItems.push_back(item);
    cGZMessage message(0x428e9072);
    MessageServer()->MessagePost(message, false);
    return true;
}

// Not matching yet
bool cGZRealtimeDebugDisplay::RemoveBarGraph(float* values) {
    std::list<cDebugDisplayItem*>::iterator it = mItems.begin();
    cDebugDisplayItem* found = 0;
    for (; it != mItems.end(); ++it) {
        if (!found) {
            cDebugGraphItem* item = static_cast<cDebugGraphItem*>(*it);
            if (item->mType == 1 && item->mValues == values)
                found = item;
        }
    }
    if (found) {
        mItems.remove(found);
        found->Release();
        cGZMessage message(0x428e9072);
        MessageServer()->MessageSend(message);
        return true;
    }
    return false;
}

bool cGZRealtimeDebugDisplay::AddStripMeter(float* values, uint32 count, cIGZString** labels, uint32 labelCount) {
    cDebugGraphItem* item = new cDebugGraphItem(values, count, labels, labelCount);
    item->AddRef();
    mItems.push_back(item);
    cGZMessage message(0x428e9072);
    MessageServer()->MessagePost(message, false);
    return true;
}

bool cGZRealtimeDebugDisplay::AddStripMeter(float* values, uint32 count) {
    cDebugGraphItem* item = new cDebugGraphItem(values, count);
    item->AddRef();
    item->mType = 2;
    mItems.push_back(item);
    cGZMessage message(0x428e9072);
    MessageServer()->MessagePost(message, false);
    return true;
}

// Not matching yet
bool cGZRealtimeDebugDisplay::RemoveStripMeter(float* values) {
    std::list<cDebugDisplayItem*>::iterator it = mItems.begin();
    cDebugDisplayItem* found = 0;
    for (; it != mItems.end(); ++it) {
        if (!found) {
            cDebugGraphItem* item = static_cast<cDebugGraphItem*>(*it);
            if (item->mType == 2 && item->mValues == values)
                found = item;
        }
    }
    if (found) {
        mItems.remove(found);
        found->Release();
        cGZMessage message(0x428e9072);
        MessageServer()->MessageSend(message);
        return true;
    }
    return false;
}
