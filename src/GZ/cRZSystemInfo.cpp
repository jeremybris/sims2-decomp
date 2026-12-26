// cRZVersion and cRZProcessMemoryInfo: questions about the machine and the process.
class cRZVersion {
public:
    cRZVersion();
    virtual ~cRZVersion();

    char mUnknown04[0x2c];  // guess
};

class cRZProcessMemoryInfo {
public:
    cRZProcessMemoryInfo();
    virtual ~cRZProcessMemoryInfo();

    char mUnknown04[0x14];  // guess
};

// guess: stand in for the constructors, so the deleting destructors are emitted here
cRZVersion::cRZVersion() {}
cRZProcessMemoryInfo::cRZProcessMemoryInfo() {}
