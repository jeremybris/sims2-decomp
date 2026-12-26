// Camera script commands: the lists and parameters of a camera.
#include <map>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

uint32 HashNameHigh(const char* name, bool lowerCase);  // guess

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int flags = 0);
    void deallocate(T* ptr, size_t);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<float, cRZAllocator<float> > cFloatList;  // guess
typedef std::map<uint32, float, std::less<uint32>, cRZAllocator<std::pair<const uint32, float> > > cParameterMap;  // guess

struct cCameraType {  // guess
    char mData[0x24];  // guess
};

struct cCamera {  // guess
    long mType;                     // guess
    cFloatList mDistances;          // 0x04  guess
    char mData10[0x18];             // guess
    cFloatList mFOVs;               // 0x28  guess
    char mData34[0x18];             // guess
    long mDefaultZoom;              // 0x4c  guess
    cFloatList mOrientations;       // 0x50  guess
    long mDefaultOrientation;       // 0x5c  guess
    long mSmoothingIn;              // guess
    long mSmoothingOut;             // guess
    float mSlope;                   // guess
    float mWheel;                   // guess
    std::vector<float> mConstraints;  // 0x70  guess
    cParameterMap mParameters;      // 0x7c  guess
};

class cICommandParser {  // guess
public:
    virtual void Parser00();
};

class cCameraStateBase0 {  // guess
public:
    virtual void State00();
};
class cCameraStateBase1 {  // guess
public:
    virtual void State01();
};

class cTSCameraParserState : public cCameraStateBase0, public cCameraStateBase1, public cICommandParser {
public:
    uint32 mUnknown0c;                     // guess
    std::vector<cCamera> mCameras;         // 0x10  guess
    std::vector<cCameraType> mTypes;       // 0x1c  guess
};

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08(); virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);                                     // guess
};

// A list of arguments parsed from one string.
class cCommandArguments : public cICommandArguments {  // guess
public:
    cCommandArguments();
    ~cCommandArguments();
    void Parse(const char* text, bool switches, bool trim);  // guess
    virtual int GetCount();

    char mData[0x2c];  // guess
};

class cICheatParser {  // guess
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
    virtual bool ParseBool(const char* text);  // guess
    virtual float ParseFloat(const char* text);  // guess
    virtual long ParseInt(const char* text);  // guess
    virtual long ParseLong(const char* text);  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cCommand : public cICommand {
public:
    cCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);

    cICheatParser* mOwner;  // guess
    uint32 mUnknown08;      // guess
};

template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};


class cConstrainCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cConstrainCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() == 5) {
        cCamera& camera = mParser->mCameras.back();
        camera.mConstraints.resize(4);
        camera.mConstraints[0] = mOwner->ParseFloat(arguments->GetValue(1));
        camera.mConstraints[1] = mOwner->ParseFloat(arguments->GetValue(2));
        camera.mConstraints[2] = mOwner->ParseFloat(arguments->GetValue(3));
        camera.mConstraints[3] = mOwner->ParseFloat(arguments->GetValue(4));
    } else {
        throw MakeParseError("Wrong number of arguments");
    }
}

const char* cConstrainCommand::GetName() {
    return "constrain";
}

class cFOVCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

// Not matching yet
void cFOVCommand::Execute(cICommandArguments* arguments) {
    cCamera& camera = mParser->mCameras.back();
    char** values = arguments->GetValues(1);
    cCommandArguments list;
    list.Parse(values[0], false, true);
    cICommandArguments& items = list;
    if (!camera.mDistances.empty() && list.GetCount() != camera.mDistances.size())
        throw MakeParseError("Must have the same number of fovs as distances");
    for (int i = 0; i < list.GetCount(); i++) {
        float fov = mOwner->ParseFloat(items.GetValue(i));
        fov *= 0.0174532925f;
        camera.mFOVs.push_back(fov);
    }
}

const char* cFOVCommand::GetName() {
    return "fov";
}

class cZoomCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cZoomCommand::Execute(cICommandArguments* arguments) {
    cCamera& camera = mParser->mCameras.back();
    int count;
    char** values = arguments->GetOptionalValues(count, 2, 7);
    unsigned long zoom = mOwner->ParseLong(values[0]);
    cCommandArguments list;
    list.Parse(values[1], false, true);
    cICommandArguments& items = list;
    unsigned long size = list.GetCount();
    if (zoom >= size)
        throw MakeParseError("Default zoom index is higher than the number of zoom indices");
    camera.mDefaultZoom = zoom;
    for (unsigned long i = 0; i < size; i++) {
        float distance = mOwner->ParseFloat(items.GetValue(i));
        camera.mDistances.push_back(distance);
    }
}

const char* cZoomCommand::GetName() {
    return "zoom";
}

class cOrientationCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cOrientationCommand::GetName() {
    return "orientation";
}

class cSetParamCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cSetParamCommand::Execute(cICommandArguments* arguments) {
    cCamera& camera = mParser->mCameras.back();
    char** values = arguments->GetValues(2);
    uint32 name = HashNameHigh(values[0], true);
    float value = mOwner->ParseFloat(values[1]);
    camera.mParameters[name] = value;
}

const char* cSetParamCommand::GetName() {
    return "setparam";
}

class cPitchCommand : public cCommandT<cTSCameraParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

const char* cPitchCommand::GetName() {
    return "pitch";
}
