// Tutorial episode script commands.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

uint32 ParseSndDataSourceDef(const char* text);

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

class cTSTutorialEpisode {  // guess
public:
    virtual void Episode00(); virtual void Episode01(); virtual void Episode02(); virtual void Episode03();
    virtual void SetTitle(const cIGZString& title);              // guess
    virtual void SetDescription(const cIGZString& description);  // guess
    virtual void SetNeighborhoodPrefix(const cIGZString& prefix);  // guess
    virtual void SetLotName(const cIGZString& name);             // guess
    virtual void Episode08();
    virtual void SetRewardObject(uint32 guid);                   // guess
    virtual void SetAutoMoveInFamily(bool autoMove);             // guess
    virtual void SetGroup(long group);                           // guess
    virtual void SetIndex(long index);                           // guess
};

namespace nGZCommandParser {
class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06(); virtual void Arguments07();
    virtual void Arguments08(); virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);  // guess
};
class cState {
public:
    virtual void State00();
};
class cParserIsState : public cState {};
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void Parser00();
    virtual void Parser01();
    virtual void Parser02();
    virtual void Parser03();
    virtual void Parser04();
    virtual void Parser05();
    virtual void Parser06();
    virtual void Parser07();
    virtual void Parser08();
    virtual void Parser09();
    virtual void Parser10();
    virtual void Parser11();
    virtual void Parser12();
    virtual void Parser13();
    virtual void Parser14();
    virtual void Parser15();
    virtual void Parser16();
    virtual void Parser17();
    virtual void Parser18();
    virtual void Parser19();
    virtual void Parser20();
    virtual void Parser21();
    virtual void Parser22();
    virtual void Parser23();
    virtual void Parser24();
    virtual void Parser25();
    virtual void Parser26();
    virtual void Parser27();
    virtual void Parser28();
    virtual void Parser29();
    virtual void Parser30();
    virtual void Parser31();
    virtual void Parser32();
    virtual long ParseLong(const char* text);  // guess
};
class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};
class cCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[2];  // guess
};
template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};
}  // namespace nGZCommandParser

using nGZCommandParser::cCommandT;
using nGZCommandParser::cICommandArguments;

class cBaseParser {  // guess
public:
    virtual void Base00(); virtual void Base01(); virtual void Base02(); virtual void Base03(); virtual void Base04();
    virtual void Base05(); virtual void Base06();
    virtual cTSTutorialEpisode* GetEpisode();                    // guess
    virtual bool NewEpisode();                                   // guess
    virtual bool SetTextResource(const char* name, long instance);  // guess
    virtual bool GetText(long index, cIGZString& text);          // guess
};

class cTSTutorialParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cAutoMoveInFamilyCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cAutoMoveInFamilyCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) episode->SetAutoMoveInFamily(true);
}

const char* cAutoMoveInFamilyCommand::GetName() {
    return "AutoMoveInFamily";
}

class cEpisodeGroupCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cEpisodeGroupCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) {
        char** values = arguments->GetValues(1);
        long group = mParser->ParseLong(values[0]);
        episode->SetGroup(group);
    }
}

const char* cEpisodeGroupCommand::GetName() {
    return "EpisodeGroup";
}

class cEpisodeTitleCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cEpisodeTitleCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) {
        char** values = arguments->GetValues(1);
        long index = mParser->ParseLong(values[0]);
        cRZString text;
        if (!mParser->GetText(index, text))
            throw MakeParseError("Failed to set episode title");
        episode->SetTitle(text);
    }
}

const char* cEpisodeTitleCommand::GetName() {
    return "TitleTextIndex";
}

class cEpisodeDescriptionCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cEpisodeDescriptionCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) {
        char** values = arguments->GetValues(1);
        long index = mParser->ParseLong(values[0]);
        cRZString text;
        if (!mParser->GetText(index, text))
            throw MakeParseError("Failed to set episode description");
        episode->SetDescription(text);
    }
}

const char* cEpisodeDescriptionCommand::GetName() {
    return "DescriptionTextIndex";
}

class cLotNameCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cLotNameCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) {
        cRZString name(arguments->GetValues(1)[0]);
        episode->SetLotName(name);
    }
}

const char* cLotNameCommand::GetName() {
    return "LotName";
}

class cNeighborhoodPrefixCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNeighborhoodPrefixCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) {
        cRZString name(arguments->GetValues(1)[0]);
        episode->SetNeighborhoodPrefix(name);
    }
}

const char* cNeighborhoodPrefixCommand::GetName() {
    return "NeighborhoodPrefix";
}

class cNewEpisodeCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cNewEpisodeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->ParseLong(values[0]);
    if (!mParser->NewEpisode())
        throw MakeParseError("Failed to create new episode");
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) episode->SetIndex(index);
}

const char* cNewEpisodeCommand::GetName() {
    return "Episode";
}

class cRewardObjectCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cRewardObjectCommand::Execute(cICommandArguments* arguments) {
    cTSTutorialEpisode* episode = mParser->GetEpisode();
    if (episode) {
        char** values = arguments->GetValues(1);
        episode->SetRewardObject(ParseSndDataSourceDef(values[0]));
    }
}

const char* cRewardObjectCommand::GetName() {
    return "RewardObjectGUID";
}

class cTextResourceCommand : public cCommandT<cTSTutorialParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cTextResourceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    long instance = mParser->ParseLong(values[1]);
    if (!mParser->SetTextResource(values[0], instance))
        throw MakeParseError("Failed to set text resource");
}

const char* cTextResourceCommand::GetName() {
    return "TextResource";
}
