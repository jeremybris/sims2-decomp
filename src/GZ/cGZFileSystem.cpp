#include <windows.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <string>

#include "IGZUnknown.h"
#include "cRZString.h"

class cRZIniFile {  // guess
public:
    cRZIniFile(const cIGZString& path);
    ~cRZIniFile();
    bool ReadString(const cIGZString& section, const cIGZString& key, cIGZString& value);  // guess

    char mUnknown00[0x40];
};

void GetModulePath(char* path, uint32 size);  // guess
void MakeAbsolutePath(const cIGZString& path, cIGZString& result, const cIGZString& base);  // guess
bool DirectoryExists(const cIGZString& path);  // guess

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual void Service09();
    virtual void Service10();
    virtual void Service11();
    virtual void Service12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cIGZFileSystem : public cIGZUnknown {
public:
    virtual const char* AppDrive() = 0;
    virtual const char* AppDirectory() = 0;
    virtual const char* AppName() = 0;
    virtual const char* AppExtension() = 0;
    virtual const char* DataDirectory() = 0;
    virtual const char* PlugInDirectory() = 0;
    virtual const char* CDAppDrive() = 0;
    virtual const char* CDAppDirectory() = 0;
    virtual const char* CDDataDirectory() = 0;
    virtual const char* CDPlugInDirectory() = 0;
    virtual bool FindCDDrive() = 0;
    virtual void UseCDIniFile(bool use) = 0;
    virtual void AllowRecursiveCDSearch(bool allow) = 0;
    virtual void SetExpectedCDAppPath(const cIGZString& path) = 0;  // guess
    virtual void SetExpectedCDName(const cIGZString& name) = 0;
    virtual bool SetAppDirectory(const cIGZString& path) = 0;
    virtual bool SetDataDirectory(const cIGZString& path) = 0;
    virtual bool SetPluginDirectory(const cIGZString& path) = 0;
    virtual void GetPluginDirectoryName(cIGZString& name) = 0;
    virtual void SetPluginDirectoryName(const cIGZString& name) = 0;
};

class cGZFileSystem : public cRZSystemService, public cIGZFileSystem {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void GetAndSplitApplicationPath();
    virtual bool ValidateCDPath();

    virtual const char* AppDrive();
    virtual const char* AppDirectory();
    virtual const char* AppName();
    virtual const char* AppExtension();
    virtual const char* DataDirectory();
    virtual const char* PlugInDirectory();
    virtual const char* CDAppDrive();
    virtual const char* CDAppDirectory();
    virtual const char* CDDataDirectory();
    virtual const char* CDPlugInDirectory();
    virtual bool FindCDDrive();
    virtual void UseCDIniFile(bool use);
    virtual void AllowRecursiveCDSearch(bool allow);
    virtual void SetExpectedCDAppPath(const cIGZString& path);
    virtual void SetExpectedCDName(const cIGZString& name);
    virtual bool SetAppDirectory(const cIGZString& path);
    virtual bool SetDataDirectory(const cIGZString& path);
    virtual bool SetPluginDirectory(const cIGZString& path);
    virtual void GetPluginDirectoryName(cIGZString& name);
    virtual void SetPluginDirectoryName(const cIGZString& name);

    bool mbDataDirectory;  // guess
    bool mbPluginDirectory;  // guess
    bool mbApplicationPath;  // guess
    cRZString mAppDrive;
    cRZString mAppDirectory;
    cRZString mAppName;
    cRZString mAppExtension;
    cRZString mDataDirectory;
    cRZString mPluginDirectory;
    cRZString mPluginDirectoryName;
    bool mbCDDrive;  // guess
    cRZString mCDAppDrive;
    cRZString mCDAppDirectory;
    cRZString mCDDataDirectory;
    cRZString mCDPluginDirectory;
    cRZString mExpectedCDAppPath;  // guess
    cRZString mExpectedCDName;
    bool mbUseCDIniFile;
    bool mbAllowRecursiveCDSearch;
};

bool cGZFileSystem::QueryInterface(uint32 id, void** out) {
    if (id == 0xe0203660) {
        *out = static_cast<cIGZFileSystem*>(this);
        static_cast<cIGZSystemService*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

void cGZFileSystem::GetAndSplitApplicationPath() {
    char path[MAX_PATH + 1];
    char drive[_MAX_DRIVE];
    char directory[_MAX_DIR];
    char name[_MAX_FNAME];
    char extension[_MAX_EXT];
    GetModulePath(path, MAX_PATH);
    _splitpath(path, drive, directory, name, extension);

    mAppDrive.assign(drive);
    char last = mAppDrive[mAppDrive.size() - 1];
    if (last != '\\' && last != '/')
        mAppDrive.push_back('\\');
    static_cast<std::string&>(mAppDirectory) = static_cast<const std::string&>(cRZString(drive) + directory);
    mAppName.assign(name);
    mAppExtension.assign(extension);
    mbApplicationPath = true;
}

const char* cGZFileSystem::AppDrive() {
    if (!mbApplicationPath) {
        GetAndSplitApplicationPath();
        mbApplicationPath = true;
    }
    return mAppDrive.c_str();
}

const char* cGZFileSystem::AppDirectory() {
    if (!mbApplicationPath) {
        GetAndSplitApplicationPath();
        mbApplicationPath = true;
    }
    return mAppDirectory.c_str();
}

const char* cGZFileSystem::AppName() {
    if (!mbApplicationPath) {
        GetAndSplitApplicationPath();
        mbApplicationPath = true;
    }
    return mAppName.c_str();
}

const char* cGZFileSystem::AppExtension() {
    if (!mbApplicationPath) {
        GetAndSplitApplicationPath();
        mbApplicationPath = true;
    }
    return mAppExtension.c_str();
}

const char* cGZFileSystem::DataDirectory() {
    if (!mbDataDirectory) {
        cRZString appDirectory(AppDirectory());
        cRZString iniPath(appDirectory + cRZString(AppName()) + ".ini");
        cRZIniFile iniFile(iniPath);
        iniFile.ReadString(cRZString("Directories"), cRZString("Data"), mDataDirectory);
        if (mDataDirectory.empty())
            static_cast<std::string&>(mDataDirectory) = appDirectory;
        else
            MakeAbsolutePath(mDataDirectory, mDataDirectory, appDirectory);
        mbDataDirectory = true;
    }
    return mDataDirectory.c_str();
}

const char* cGZFileSystem::PlugInDirectory() {
    if (!mbPluginDirectory) {
        cRZString appDirectory(AppDirectory());
        cRZString iniPath(cRZString(AppDirectory()) + cRZString(AppName()) + ".ini");
        cRZIniFile iniFile(iniPath);
        iniFile.ReadString(cRZString("Directories"), cRZString("PlugIn"), mPluginDirectory);
        if (mPluginDirectory.empty()) {
            static_cast<std::string&>(mPluginDirectory) = appDirectory;
            mPluginDirectory.append(mPluginDirectoryName);
            mPluginDirectory.push_back('\\');
        } else {
            MakeAbsolutePath(mPluginDirectory, mPluginDirectory, appDirectory);
        }
        mbPluginDirectory = true;
    }
    return mPluginDirectory.c_str();
}

const char* cGZFileSystem::CDAppDrive() {
    if (!mbCDDrive) {
        if (!mbApplicationPath)
            GetAndSplitApplicationPath();
        if (!mbDataDirectory)
            DataDirectory();
        if (!mbPluginDirectory)
            PlugInDirectory();
        FindCDDrive();
    }
    return mCDAppDrive.c_str();
}

const char* cGZFileSystem::CDAppDirectory() {
    if (!mbCDDrive)
        CDAppDrive();
    return mCDAppDirectory.c_str();
}

const char* cGZFileSystem::CDDataDirectory() {
    if (!mbCDDrive)
        CDAppDrive();
    return mCDDataDirectory.c_str();
}

const char* cGZFileSystem::CDPlugInDirectory() {
    if (!mbCDDrive)
        CDAppDrive();
    return mCDPluginDirectory.c_str();
}

bool cGZFileSystem::FindCDDrive() {
    bool found = false;
    int length = GetLogicalDriveStringsA(0, 0);
    if (length > 0) {
        char* drives = new char[length + 2];
        if (drives) {
            GetLogicalDriveStringsA(length + 1, drives);
            for (int i = 0; i < length - 1; ++i) {
                if (drives[i] < 'a')
                    drives[i] += 'a' - 'A';
                UINT type = GetDriveTypeA(&drives[i]);
                if (type == DRIVE_CDROM || (drives[i] >= 'c' && type == DRIVE_REMOVABLE)) {
                    mCDAppDrive.assign(&drives[i]);
                    if (ValidateCDPath()) {
                        found = true;
                        break;
                    }
                }
                while (i < length - 1 && drives[i])
                    ++i;
            }
            delete[] drives;
        }
    }
    if (!found) {
        static_cast<std::string&>(mCDAppDrive) = mAppDrive;
        static_cast<std::string&>(mCDAppDirectory) = mAppDirectory;
        static_cast<std::string&>(mCDDataDirectory) = mDataDirectory;
        static_cast<std::string&>(mCDPluginDirectory) = mPluginDirectory;
    }
    mbCDDrive = true;
    return found;
}

void cGZFileSystem::UseCDIniFile(bool use) {
    mbUseCDIniFile = use;
}

void cGZFileSystem::AllowRecursiveCDSearch(bool allow) {
    mbAllowRecursiveCDSearch = allow;
}

void cGZFileSystem::SetExpectedCDAppPath(const cIGZString& path) {
    mExpectedCDAppPath = path;
}

void cGZFileSystem::SetExpectedCDName(const cIGZString& name) {
    mExpectedCDName = name;
}

bool cGZFileSystem::SetAppDirectory(const cIGZString& path) {
    mAppDirectory.assign(path.Data(), path.Strlen());
    if (DirectoryExists(mAppDirectory)) {
        mbApplicationPath = true;
        return true;
    }
    return false;
}

bool cGZFileSystem::SetDataDirectory(const cIGZString& path) {
    mDataDirectory.assign(path.Data(), path.Strlen());
    if (DirectoryExists(mDataDirectory)) {
        mbDataDirectory = true;
        return true;
    }
    return false;
}

bool cGZFileSystem::SetPluginDirectory(const cIGZString& path) {
    mPluginDirectory.assign(path.Data(), path.Strlen());
    if (DirectoryExists(mPluginDirectory)) {
        mbPluginDirectory = true;
        return true;
    }
    return false;
}

void cGZFileSystem::GetPluginDirectoryName(cIGZString& name) {
    name.FromChar(mPluginDirectoryName.c_str(), mPluginDirectoryName.size());
}

void cGZFileSystem::SetPluginDirectoryName(const cIGZString& name) {
    mPluginDirectoryName = name;
}
