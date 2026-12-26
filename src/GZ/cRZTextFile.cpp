// cRZTextFile: a file read and written as lines of text.
#include "cRZString.h"

// guess: member names here are inferred from behaviour.

class cIGZFile : public cIGZUnknown {
public:
    virtual bool Open(long accessMode, long creationMode, long shareMode) = 0;
    virtual bool IsOpen() = 0;  // guess
    virtual bool Close() = 0;
    virtual uint32 Position() = 0;
    virtual uint32 Length() = 0;
    virtual bool SetLength(unsigned long length) = 0;
    virtual long SeekToBegin() = 0;
    virtual long SeekToEnd() = 0;
    virtual long SeekToRelativePosition(long offset) = 0;
    virtual long SeekToPosition(unsigned long position) = 0;
    virtual long Seek(long offset, long mode) = 0;
    virtual bool Read(void* buffer, unsigned long count) = 0;
    virtual bool ReadWithCount(void* buffer, unsigned long& count) = 0;
    virtual bool Write(const void* buffer, unsigned long count) = 0;
    virtual bool WriteWithCount(const void* buffer, unsigned long& count) = 0;
    virtual bool Flush() = 0;
    virtual bool SysFlush() = 0;
    virtual bool Remove() = 0;
    virtual bool Rename(const cIGZString& name) = 0;
    virtual bool Exists() = 0;
    virtual bool Copy(const cIGZString& source, bool overwrite) = 0;
    virtual bool Copy(const cIGZFile& source, bool overwrite) = 0;
    virtual const cIGZString* GetPath() const = 0;
    virtual void Unknown26() = 0;
    virtual void Unknown27() = 0;
    virtual void SetPath(const cIGZString& path) = 0;
    virtual void SetPath(const char* path) = 0;
    virtual bool GetOpenModes(long& accessMode, long& creationMode, long& shareMode) = 0;
    virtual void GetBuffering(unsigned long& readSize, unsigned long& writeSize) = 0;
    virtual void Unknown32() = 0;
};

class cRZFile : public cIGZFile {
public:
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual uint32 Length();
    virtual long SeekToPosition(unsigned long position);
    virtual bool Read(void* buffer, unsigned long count);
    virtual ~cRZFile();

    char mUnknown04[0x98];  // guess
};

class cRZTextFile : public cRZFile {
public:
    cRZTextFile();
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual ~cRZTextFile();

    long mCharSize;            // guess
    bool mbUnicode;            // guess
    char mUnknownA1[0x53];     // guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZTextFile::cRZTextFile() {}

bool cRZTextFile::Open(long accessMode, long creationMode, long shareMode) {
    if (cRZFile::Open(accessMode, creationMode, shareMode)) {
        uint16 mark = 0;
        if (Length() >= 2 && Read(&mark, 2)) {
            if (mark == 0xfffe || mark == 0xfeff) {
                mCharSize = 2;
                mbUnicode = true;
            } else {
                SeekToPosition(0);
            }
        }
        return true;
    }
    return false;
}
