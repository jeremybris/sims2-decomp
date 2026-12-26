#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

#include "cRZString.h"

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
    cRZFile();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Open(long accessMode, long creationMode, long shareMode);
    virtual bool IsOpen();
    virtual bool Close();
    virtual uint32 Position();
    virtual uint32 Length();
    virtual bool SetLength(unsigned long length);
    virtual long SeekToBegin();
    virtual long SeekToEnd();
    virtual long SeekToRelativePosition(long offset);
    virtual long SeekToPosition(unsigned long position);
    virtual long Seek(long offset, long mode);
    virtual bool Read(void* buffer, unsigned long count);
    virtual bool ReadWithCount(void* buffer, unsigned long& count);
    virtual bool Write(const void* buffer, unsigned long count);
    virtual bool WriteWithCount(const void* buffer, unsigned long& count);
    virtual bool Flush();
    virtual bool SysFlush();
    virtual bool Remove();
    virtual bool Rename(const cIGZString& name);
    virtual bool Exists();
    virtual bool Copy(const cIGZString& source, bool overwrite);
    virtual bool Copy(const cIGZFile& source, bool overwrite);
    virtual const cIGZString* GetPath() const;
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void SetPath(const cIGZString& path);
    virtual void SetPath(const char* path);
    virtual bool GetOpenModes(long& accessMode, long& creationMode, long& shareMode);
    virtual void GetBuffering(unsigned long& readSize, unsigned long& writeSize);
    virtual void Unknown32();
    virtual ~cRZFile();

    static bool Remove(const cIGZString& path);
    static bool Rename(const cIGZString& from, const cIGZString& to);
    static bool Copy(const cIGZString& from, const cIGZString& to, bool overwrite);
    static bool FileExists(const cIGZString& path);
    static uint32 GetLength(const cIGZString& path);

    void RecordError();  // guess
    void ResetReadBuffer();  // guess
    void ResetWriteBuffer();  // guess
    bool FlushWriteBuffer();
    bool FillReadBuffer();
    bool FillWriteBuffer(const void* buffer, int count);
    long RawSeekToPosition(long offset, long mode);
    long RawRead(void* buffer, long count);

    cRZString mPath;
    bool mbOpen;
    bool mbLengthValid;
    HANDLE mHandle;
    long mAccessMode;
    long mCreationMode;
    long mShareMode;
    uint32 mRefCount;
    uint32 mError;  // guess
    uint32 mUnknown40[8];
    uint32 mLength;
    uint32 mPosition;
    uint32 mFilePosition;
    uint32 mReadBufferSize;
    char* mReadBuffer;
    uint32 mUnknown74[2];
    int mReadBufferStart;
    int mReadBufferCount;
    uint32 mWriteBufferSize;
    uint32 mUnknown88[4];
    uint32 mWriteBufferCount;
};

extern DWORD (WINAPI* gpGetFileAttributesW)(LPCWSTR);  // guess
extern BOOL (WINAPI* gpDeleteFileW)(LPCWSTR);  // guess
extern HANDLE (WINAPI* gpFindFirstFileW)(LPCWSTR, LPWIN32_FIND_DATAW);  // guess
extern BOOL (WINAPI* gpCopyFileW)(LPCWSTR, LPCWSTR, BOOL);  // guess
extern BOOL (WINAPI* gpMoveFileExW)(LPCWSTR, LPCWSTR, DWORD);  // guess
extern HANDLE (WINAPI* gpCreateFileW)(LPCWSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE);  // guess
std::wstring ToWideString(const cIGZString& text);  // guess
bool GetFullPathWide(const std::wstring& path, std::wstring& fullPath);  // guess
int GetFullPathChar(const char* path, char* fullPath, int size);  // guess
void ConvertToCodePage(const cIGZString& from, cRZString& to, int codePage);

bool cRZFile::QueryInterface(uint32 id, void** out) {
    if (id == 0xe0203645) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZFile::AddRef() {
    return ++mRefCount;
}

uint32 cRZFile::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cRZFile::Open(long accessMode, long creationMode, long shareMode) {
    if (!IsOpen()) {
        DWORD access = (accessMode & 1) ? GENERIC_READ : 0;
        if (accessMode & 2)
            access |= GENERIC_WRITE;
        DWORD share = shareMode & 1;
        if (shareMode & 2)
            share = 3;
        DWORD disposition;
        switch (creationMode) {
        case 0:
            disposition = CREATE_NEW;
            break;
        case 1:
            disposition = CREATE_ALWAYS;
            break;
        case 2:
            disposition = OPEN_EXISTING;
            break;
        case 3:
            disposition = OPEN_ALWAYS;
            break;
        case 4:
            disposition = TRUNCATE_EXISTING;
            break;
        default:
            return false;
        }
        if (gpCreateFileW) {
            std::wstring path(ToWideString(mPath));
            std::wstring fullPath;
            if (GetFullPathWide(path, fullPath))
                path.swap(fullPath);
            mHandle = gpCreateFileW(path.c_str(), access, share, 0, disposition, 0, 0);
        } else {
            cRZString path;
            ConvertToCodePage(mPath, path, -1);
            char fullPath[MAX_PATH + 1];
            int length = GetFullPathChar(path.c_str(), fullPath, MAX_PATH);
            if (length && length != -1)
                mHandle = CreateFileA(fullPath, access, share, 0, disposition, 0, 0);
            else
                mHandle = CreateFileA(path.c_str(), access, share, 0, disposition, 0, 0);
        }
        if (mHandle != INVALID_HANDLE_VALUE) {
            mbOpen = true;
            if (disposition == CREATE_ALWAYS || disposition == OPEN_ALWAYS)
                RecordError();
            mAccessMode = accessMode;
            mCreationMode = creationMode;
            mShareMode = shareMode;
            mPosition = mFilePosition = SetFilePointer(mHandle, 0, 0, FILE_CURRENT);
            ResetReadBuffer();
            ResetWriteBuffer();
            mbLengthValid = false;
        } else {
            RecordError();
            return false;
        }
    }
    return true;
}

bool cRZFile::Close() {
    if (mbOpen) {
        FlushWriteBuffer();
        ResetReadBuffer();
        ResetWriteBuffer();
        if (!CloseHandle(mHandle))
            RecordError();
        mShareMode = mCreationMode = mAccessMode = 0;
        mHandle = INVALID_HANDLE_VALUE;
        mFilePosition = 0;
        mbOpen = false;
        mbLengthValid = false;
        return true;
    }
    return false;
}

uint32 cRZFile::Position() {
    uint32 position = -1;
    if (mbOpen)
        position = mPosition;
    return position;
}

uint32 cRZFile::Length() {
    uint32 length;
    if (mbOpen) {
        if (mbLengthValid) {
            length = mLength;
        } else {
            length = GetFileSize(mHandle, 0);
            if (length == -1) {
                RecordError();
            } else {
                if (mWriteBufferCount && length < mPosition)
                    length = mPosition;
                if (!(mAccessMode & 2)) {
                    mLength = length;
                    mbLengthValid = true;
                }
            }
        }
    } else {
        length = GetLength(mPath);
    }
    return length;
}

// Not matching yet
bool cRZFile::SetLength(unsigned long length) {
    bool result = false;
    if (mbOpen) {
        ResetReadBuffer();
        FlushWriteBuffer();
        if (SetFilePointer(mHandle, length, 0, FILE_BEGIN) == INVALID_SET_FILE_POINTER || !SetEndOfFile(mHandle)) {
            RecordError();
            result = false;
        } else {
            result = true;
        }
        mPosition = mFilePosition = SetFilePointer(mHandle, 0, 0, FILE_CURRENT);
    }
    return result;
}

long cRZFile::SeekToBegin() {
    return Seek(0, 0);
}

long cRZFile::SeekToEnd() {
    return Seek(0, 2);
}

long cRZFile::SeekToRelativePosition(long offset) {
    return Seek(offset, 1);
}

long cRZFile::SeekToPosition(unsigned long position) {
    return Seek(position, 0);
}

long cRZFile::Seek(long offset, long mode) {
    if (mbOpen) {
        if (mode == 1 && mFilePosition != mPosition) {
            mode = 0;
            offset += mPosition;
        }
        if (mReadBufferCount && mode != 2) {
            if (mode == 1) {
                mode = 0;
                offset += mPosition;
            }
            if (offset >= 0) {
                mPosition = offset;
                return offset;
            }
        }
        if ((mode == 1 && offset == 0) || (mode == 0 && offset == mPosition))
            return mPosition;
        FlushWriteBuffer();
        RawSeekToPosition(offset, mode);
        mPosition = mFilePosition;
        return mPosition;
    }
    return -1;
}

bool cRZFile::Read(void* buffer, unsigned long count) {
    unsigned long done = count;
    if (ReadWithCount(buffer, done))
        return count == done;
    return false;
}

bool cRZFile::Write(const void* buffer, unsigned long count) {
    unsigned long done = count;
    if (WriteWithCount(buffer, done))
        return count == done;
    return false;
}

bool cRZFile::WriteWithCount(const void* buffer, unsigned long& count) {
    if (mbOpen) {
        if (mReadBufferCount) {
            ResetReadBuffer();
            if (mPosition != mFilePosition)
                RawSeekToPosition(mPosition, 0);
        }
        if (mWriteBufferSize) {
            bool result = FillWriteBuffer(buffer, count);
            mPosition += count;
            return result;
        }
        BOOL result = WriteFile(mHandle, buffer, count, &count, 0);
        if (result) {
            mFilePosition += count;
        } else {
            mFilePosition = SetFilePointer(mHandle, 0, 0, FILE_CURRENT);
            RecordError();
        }
        mPosition = mFilePosition;
        return result != 0;
    }
    return false;
}

bool cRZFile::Flush() {
    if (mbOpen) {
        bool result = FlushWriteBuffer();
        mbLengthValid = false;
        return result;
    }
    return false;
}

bool cRZFile::SysFlush() {
    return FlushFileBuffers(mHandle) != 0;
}

bool cRZFile::Remove() {
    if (IsOpen())
        Close();
    BOOL result;
    if (gpDeleteFileW) {
        result = gpDeleteFileW(ToWideString(mPath).c_str());
        if (!result)
            RecordError();
    } else {
        cRZString path;
        ConvertToCodePage(mPath, path, -1);
        result = DeleteFileA(path.c_str());
        if (!result)
            RecordError();
    }
    return result != 0;
}

bool cRZFile::Rename(const cIGZString& name) {
    if (IsOpen())
        Close();
    cIGZString& path = mPath;
    bool result = Rename(path, name);
    if (!result)
        RecordError();
    path = name;
    return result;
}

bool cRZFile::Exists() {
    bool result = FileExists(mPath);
    if (!result)
        RecordError();
    return result;
}

bool cRZFile::Copy(const cIGZFile& source, bool overwrite) {
    bool result = Copy(cRZString(*source.GetPath()), mPath, overwrite);
    if (!result)
        RecordError();
    return result;
}

bool cRZFile::Copy(const cIGZString& source, bool overwrite) {
    bool result = Copy(source, mPath, overwrite);
    if (!result)
        RecordError();
    return result;
}

void cRZFile::SetPath(const char* path) {
    if (path)
        mPath.assign(path);
}

void cRZFile::SetPath(const cIGZString& path) {
    mPath.assign(path.Data(), path.Strlen());
}

bool cRZFile::GetOpenModes(long& accessMode, long& creationMode, long& shareMode) {
    if (mbOpen) {
        accessMode = mAccessMode;
        creationMode = mCreationMode;
        shareMode = mShareMode;
        return true;
    }
    return false;
}

void cRZFile::GetBuffering(unsigned long& readSize, unsigned long& writeSize) {
    readSize = mReadBufferSize;
    writeSize = mWriteBufferSize;
}

void cRZFile::RecordError() {
    DWORD error = GetLastError();
    switch (error) {
    case ERROR_ACCESS_DENIED:
        mError = 0x20000002;
        break;
    case ERROR_ALREADY_EXISTS:
        mError = 0x20000001;
        break;
    default:
        mError = error;
        break;
    }
}

long cRZFile::RawSeekToPosition(long offset, long mode) {
    DWORD method;
    switch (mode) {
    case 0:
        method = FILE_BEGIN;
        break;
    case 1:
        method = FILE_CURRENT;
        break;
    case 2:
        method = FILE_END;
        break;
    default:
        return mFilePosition;
    }
    long position = SetFilePointer(mHandle, offset, 0, method);
    if (position == -1) {
        mFilePosition = SetFilePointer(mHandle, 0, 0, FILE_CURRENT);
        RecordError();
    } else {
        mFilePosition = position;
    }
    return position;
}

bool cRZFile::FileExists(const cIGZString& path) {
    if (gpGetFileAttributesW) {
        return gpGetFileAttributesW(ToWideString(path).c_str()) != INVALID_FILE_ATTRIBUTES;
    } else {
        cRZString name;
        ConvertToCodePage(path, name, -1);
        return GetFileAttributesA(name.ToChar()) != INVALID_FILE_ATTRIBUTES;
    }
}

bool cRZFile::Copy(const cIGZString& from, const cIGZString& to, bool overwrite) {
    if (gpCopyFileW) {
        return gpCopyFileW(ToWideString(from).c_str(), ToWideString(to).c_str(), !overwrite) != 0;
    } else {
        cRZString fromName;
        cRZString toName;
        ConvertToCodePage(from, fromName, -1);
        ConvertToCodePage(to, toName, -1);
        return CopyFileA(fromName.ToChar(), toName.ToChar(), !overwrite) != 0;
    }
}

bool cRZFile::Rename(const cIGZString& from, const cIGZString& to) {
    if (gpMoveFileExW) {
        return gpMoveFileExW(ToWideString(from).c_str(), ToWideString(to).c_str(), MOVEFILE_COPY_ALLOWED) != 0;
    } else {
        cRZString fromName;
        cRZString toName;
        ConvertToCodePage(from, fromName, -1);
        ConvertToCodePage(to, toName, -1);
        return MoveFileA(fromName.ToChar(), toName.ToChar()) != 0;
    }
}

uint32 cRZFile::GetLength(const cIGZString& path) {
    uint32 length = -1;
    if (gpFindFirstFileW) {
        WIN32_FIND_DATAW data;
        HANDLE find = gpFindFirstFileW(ToWideString(path).c_str(), &data);
        if (find != INVALID_HANDLE_VALUE) {
            length = data.nFileSizeLow;
            FindClose(find);
        }
    } else {
        cRZString name;
        ConvertToCodePage(path, name, -1);
        WIN32_FIND_DATAA data;
        HANDLE find = FindFirstFileA(name.ToChar(), &data);
        if (find != INVALID_HANDLE_VALUE) {
            length = data.nFileSizeLow;
            FindClose(find);
        }
    }
    return length;
}

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZFile::cRZFile() {}
