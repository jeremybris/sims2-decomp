#include "IGZUnknown.h"

class cTSPersonPart {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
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
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual bool Test(int value);  // guess
};

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
};

class cITSPerson : public cIGZSerializable {
public:
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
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
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void Unknown60();
    virtual void Unknown61();
    virtual void Unknown62();
    virtual void Unknown63();
    virtual void Unknown64();
    virtual void Unknown65();
    virtual void Unknown66();
    virtual void Unknown67();
    virtual void Unknown68();
    virtual void Unknown69();
    virtual void Unknown70();
    virtual void Unknown71();
    virtual void Unknown72();
    virtual void Unknown73();
    virtual void Unknown74();
    virtual void Unknown75();
    virtual void Unknown76();
    virtual void Unknown77();
    virtual void Unknown78();
    virtual void Unknown79();
    virtual void Unknown80();
    virtual void Unknown81();
    virtual void Unknown82();
    virtual void Unknown83();
    virtual void Unknown84();
    virtual void Unknown85();
    virtual void Unknown86();
    virtual void Unknown87();
    virtual void Unknown88();
    virtual void Unknown89();
    virtual void Unknown90();
    virtual void Unknown91();
    virtual void Unknown92();
    virtual void Unknown93();
    virtual void Unknown94();
    virtual void Unknown95();
    virtual bool ForwardToPart(int value);  // guess
    virtual void Unknown97();
    virtual cTSPersonPart* GetPart();  // guess
};

class cITSObject : public cIGZSerializable {
public:
    virtual void ObjectUnknown06();
    virtual void ObjectUnknown07();
    virtual void ObjectUnknown08();
    virtual void ObjectUnknown09();
    virtual void ObjectUnknown10();
    virtual void ObjectUnknown11();
    virtual void ObjectUnknown12();
    virtual void ObjectUnknown13();
    virtual void ObjectUnknown14();
    virtual void ObjectUnknown15();
    virtual void ObjectUnknown16();
    virtual void ObjectUnknown17();
    virtual void ObjectUnknown18();
    virtual void ObjectUnknown19();
    virtual void ObjectUnknown20();
    virtual void ObjectUnknown21();
    virtual void ObjectUnknown22();
    virtual void ObjectUnknown23();
    virtual void ObjectUnknown24();
    virtual void ObjectUnknown25();
    virtual void ObjectUnknown26();
    virtual void ObjectUnknown27();
    virtual void ObjectUnknown28();
    virtual void ObjectUnknown29();
    virtual void ObjectUnknown30();
    virtual void ObjectUnknown31();
    virtual void ObjectUnknown32();
    virtual void ObjectUnknown33();
    virtual void ObjectUnknown34();
    virtual void ObjectUnknown35();
    virtual void ObjectUnknown36();
    virtual void ObjectUnknown37();
    virtual void ObjectUnknown38();
    virtual void ObjectUnknown39();
    virtual void ObjectUnknown40();
    virtual void ObjectUnknown41();
    virtual void ObjectUnknown42();
    virtual void ObjectUnknown43();
    virtual void ObjectUnknown44();
    virtual void ObjectUnknown45();
    virtual void ObjectUnknown46();
    virtual void ObjectUnknown47();
    virtual void ObjectUnknown48();
    virtual void ObjectUnknown49();
    virtual void ObjectUnknown50();
    virtual void ObjectUnknown51();
    virtual void ObjectUnknown52();
    virtual void ObjectUnknown53();
    virtual void ObjectUnknown54();
    virtual void ObjectUnknown55();
    virtual void ObjectUnknown56();
    virtual void ObjectUnknown57();
    virtual void ObjectUnknown58();
    virtual void ObjectUnknown59();
    virtual void ObjectUnknown60();
    virtual void ObjectUnknown61();
    virtual void ObjectUnknown62();
    virtual void ObjectUnknown63();
    virtual void ObjectUnknown64();
    virtual void ObjectUnknown65();
    virtual void ObjectUnknown66();
    virtual void ObjectUnknown67();
    virtual void ObjectUnknown68();
    virtual void ObjectUnknown69();
    virtual void ObjectUnknown70();
    virtual void ObjectUnknown71();
    virtual void ObjectUnknown72();
    virtual void ObjectUnknown73();
    virtual void ObjectUnknown74();
    virtual void ObjectUnknown75();
    virtual void ObjectUnknown76();
    virtual void ObjectUnknown77();
    virtual void ObjectUnknown78();
    virtual void ObjectUnknown79();
    virtual void ObjectUnknown80();
    virtual void ObjectUnknown81();
    virtual void ObjectUnknown82();
    virtual void ObjectUnknown83();
    virtual void ObjectUnknown84();
    virtual void ObjectUnknown85();
    virtual void ObjectUnknown86();
    virtual void ObjectUnknown87();
    virtual void ObjectUnknown88();
    virtual void ObjectUnknown89();
    virtual void ObjectUnknown90();
    virtual void ObjectUnknown91();
    virtual void ObjectUnknown92();
    virtual void ObjectUnknown93();
    virtual void ObjectUnknown94();
    virtual void ObjectUnknown95();
    virtual void ObjectUnknown96();
    virtual void ObjectUnknown97();
    virtual void ObjectUnknown98();
    virtual void ObjectUnknown99();
    virtual void ObjectUnknown100();
    virtual void ObjectUnknown101();
    virtual void ObjectUnknown102();
    virtual void ObjectUnknown103();
    virtual void ObjectUnknown104();
};

class cITSTreeSim : public cIGZUnknown {
public:
    virtual void TreeUnknown03();
    virtual void TreeUnknown04();
    virtual void TreeUnknown05();
    virtual void TreeUnknown06();
    virtual void TreeUnknown07();
    virtual void TreeUnknown08();
    virtual void TreeUnknown09();
    virtual void TreeUnknown10();
    virtual void TreeUnknown11();
    virtual void TreeUnknown12();
    virtual void TreeUnknown13();
    virtual void TreeUnknown14();
    virtual void TreeUnknown15();
    virtual void TreeUnknown16();
    virtual void TreeUnknown17();
    virtual void TreeUnknown18();
    virtual void TreeUnknown19();
    virtual void TreeUnknown20();
    virtual void TreeUnknown21();
    virtual void TreeUnknown22();
    virtual void TreeUnknown23();
    virtual void TreeUnknown24();
    virtual void TreeUnknown25();
    virtual void TreeUnknown26();
    virtual void TreeUnknown27();
    virtual void TreeUnknown28();
    virtual void TreeUnknown29();
    virtual void TreeUnknown30();
    virtual void TreeUnknown31();
    virtual void TreeUnknown32();
    virtual void TreeUnknown33();
    virtual void TreeUnknown34();
    virtual void TreeUnknown35();
    virtual void TreeUnknown36();
    virtual void TreeUnknown37();
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSTreeSim : public cITSTreeSim, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mPad10[0x64];
};

class cIEdithObject : public cIGZUnknown {
public:
    virtual void EdithUnknown03();
    virtual void EdithUnknown04();
    virtual void EdithUnknown05();
    virtual void EdithUnknown06();
    virtual void EdithUnknown07();
    virtual void EdithUnknown08();
    virtual void EdithUnknown09();
    virtual void EdithUnknown10();
    virtual void EdithUnknown11();
    virtual void EdithUnknown12();
    virtual void EdithUnknown13();
};

class cEdithObject : public cTSTreeSim, public cIEdithObject {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cTSObject : public cITSObject, public cEdithObject {
public:
    char mUnknown78[0x278];
};

class cTSPerson : public cTSObject, public cITSPerson {
public:
    virtual bool ForwardToPart(int value);
};

bool cTSPerson::ForwardToPart(int value) {
    cTSPersonPart* part = GetPart();
    return part ? part->Test(value) : false;
}
