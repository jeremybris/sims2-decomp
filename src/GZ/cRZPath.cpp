#include "cRZString.h"

void SplitPath(const cRZString& path, cRZString* drive, cRZString* directory,
               cRZString* name, cRZString* extension);
bool IsValidPath(const cRZString& path);  // guess

class cRZPath {
public:
    cRZPath(const cRZString& path);
    ~cRZPath();

    const cRZString& GetFolder();  // guess
    const cRZString& Directory();
    const cRZString& GetDirectory();
    const cRZString& GetPathString();
    cRZString GetName() const;
    cRZString FileName();
    bool IsDirectory();
    bool IsFile();

private:
    bool SetPath(const cRZString& path);  // guess
    void ComposePath(uint32 parts) const;  // guess
    cRZString GetFullPath();  // guess

    cRZString mDrive;  // guess
    cRZString mDirectory;  // guess
    cRZString mName;  // guess
    cRZString mExtension;  // guess
    mutable cRZString mPathBuffer;  // guess
};

cRZPath::cRZPath(const cRZString& path) {
    SetPath(path);
}

cRZPath::~cRZPath() {}

const cRZString& cRZPath::GetFolder() {
    if (mName.empty() && !mPathBuffer.empty()) {
        SplitPath(mPathBuffer, nullptr, nullptr, &mName, nullptr);
    }
    return mName;
}

cRZString cRZPath::GetName() const {
    ComposePath(3);
    return mPathBuffer;
}

cRZString cRZPath::FileName() {
    ComposePath(0xc);
    return mPathBuffer;
}

bool cRZPath::IsDirectory() {
    const cRZString& directory = Directory();
    const cRZString& extension = GetPathString();
    cRZString path = GetFullPath();
    return !directory.empty() && GetDirectory().empty() && extension.empty() && IsValidPath(path);
}

bool cRZPath::IsFile() {
    cRZString path = GetFullPath();
    return !GetDirectory().empty() && IsValidPath(path);
}
