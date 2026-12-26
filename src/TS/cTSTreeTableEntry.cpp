// cTSTreeTableEntry: one interaction offered by an object.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSTreeTableEntry : public cIGZSerializable {
public:
    virtual void EntryUnknown06();
    virtual void EntryUnknown07();
    virtual void EntryUnknown08();
    virtual void EntryUnknown09();
    virtual void EntryUnknown10();
    virtual void EntryUnknown11();
    virtual void EntryUnknown12();
    virtual void EntryUnknown13();
    virtual void EntryUnknown14();
    virtual void EntryUnknown15();
    virtual void EntryUnknown16();
    virtual void EntryUnknown17();
    virtual void EntryUnknown18();
    virtual void EntryUnknown19();
    virtual void EntryUnknown20();
    virtual void EntryUnknown21();
    virtual void EntryUnknown22();
    virtual void EntryUnknown23();
    virtual void EntryUnknown24();
    virtual void EntryUnknown25();
    virtual void EntryUnknown26();
    virtual void EntryUnknown27();
    virtual void EntryUnknown28();
    virtual void EntryUnknown29();
    virtual void EntryUnknown30();
    virtual void EntryUnknown31();
    virtual void EntryUnknown32();
    virtual void EntryUnknown33();
    virtual void EntryUnknown34();
    virtual void EntryUnknown35();
    virtual void EntryUnknown36();
    virtual void EntryUnknown37();
    virtual void EntryUnknown38();
    virtual void EntryUnknown39();
    virtual void EntryUnknown40();
    virtual void EntryUnknown41();
    virtual void EntryUnknown42();
    virtual void EntryUnknown43();
    virtual void EntryUnknown44();
    virtual void EntryUnknown45();
    virtual void EntryUnknown46();
    virtual void EntryUnknown47();
    virtual void EntryUnknown48();
    virtual void EntryUnknown49();
    virtual void EntryUnknown50();
    virtual void EntryUnknown51();
    virtual void EntryUnknown52();
    virtual void EntryUnknown53();
    virtual void EntryUnknown54();
    virtual void EntryUnknown55();
    virtual void EntryUnknown56();
    virtual void EntryUnknown57();
    virtual void EntryUnknown58();
    virtual void EntryUnknown59();
    virtual void EntryUnknown60();
    virtual void EntryUnknown61();
    virtual void EntryUnknown62();
    virtual void EntryUnknown63();
    virtual void EntryUnknown64();
    virtual void EntryUnknown65();
    virtual void EntryUnknown66();
    virtual void EntryUnknown67();
    virtual void EntryUnknown68();
    virtual void EntryUnknown69();
    virtual void EntryUnknown70();
    virtual void EntryUnknown71();
    virtual void EntryUnknown72();
    virtual void EntryUnknown73();
    virtual void EntryUnknown74();
    virtual void EntryUnknown75();
    virtual void EntryUnknown76();
    virtual void EntryUnknown77();
    virtual void EntryUnknown78();
    virtual void EntryUnknown79();
    virtual void EntryUnknown80();
    virtual void EntryUnknown81();
    virtual void EntryUnknown82();
    virtual void EntryUnknown83();
    virtual void EntryUnknown84();
    virtual void EntryUnknown85();
    virtual void EntryUnknown86();
    virtual void EntryUnknown87();
    virtual void EntryUnknown88();
    virtual void EntryUnknown89();
    virtual void EntryUnknown90();
    virtual void EntryUnknown91();
    virtual void EntryUnknown92();
    virtual void EntryUnknown93();
    virtual void EntryUnknown94();
    virtual void EntryUnknown95();
    virtual void EntryUnknown96();
    virtual void EntryUnknown97();
};

class cTSTreeTableEntry : public cITSTreeTableEntry {
public:
    cTSTreeTableEntry(const cTSTreeTableEntry& other);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual ~cTSTreeTableEntry();

    bool Write(cIGZOStream& stream, bool full);

    uint32 mRefCount;   // guess
    char mData[0x74];   // guess: not read here
};

bool cTSTreeTableEntry::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xfb5a203a:
            *out = static_cast<cIGZSerializable*>(this);
            AddRef();
            return true;
        case 0x1b5a2044:
            *out = static_cast<cITSTreeTableEntry*>(this);
            AddRef();
            return true;
        case 0xe4fda3d4:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

uint32 cTSTreeTableEntry::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSTreeTableEntry::Write(cIGZOStream& stream) {
    cTSTreeTableEntry copy(*this);
    return copy.Write(stream, true);
}
