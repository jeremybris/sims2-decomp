#include <stdarg.h>
#include <string.h>
#include <string>
#include <vector>
#include "IGZUnknown.h"

// Adjacent overloads get their vtable slots in reverse declaration order, so the order of
// the overloads in this class matters.
class cIGZString : public cIGZUnknown {
public:
    virtual void FromChar(const char* text) = 0;
    virtual void FromChar(const char* text, uint32 length) = 0;
    virtual const char* ToChar() const = 0;
    virtual const char* Data() const = 0;
    virtual uint32 Strlen() const = 0;
    virtual bool IsEmpty() const = 0;
    virtual bool IsEqual(const cIGZString* other, bool matchCase) const = 0;
    virtual bool IsEqual(const cIGZString& other, bool matchCase) const = 0;
    virtual bool IsEqual(const char* text, bool matchCase) const = 0;
    virtual bool IsEqual(const char* text, uint32 length, bool matchCase) const = 0;
    virtual int CompareTo(const cIGZString& other, bool matchCase) const = 0;
    virtual int CompareTo(const char* text, bool matchCase) const = 0;
    virtual int CompareTo(const char* text, uint32 length, bool matchCase) const = 0;
    virtual cIGZString& operator=(const cIGZString& other) = 0;
    virtual void Copy(const cIGZString& other) = 0;
    virtual void Resize(uint32 size) = 0;
    virtual cIGZString* Append(const char* text) = 0;
    virtual cIGZString* Append(const char* text, uint32 length) = 0;
    virtual cIGZString* Append(const cIGZString& other) = 0;
    virtual cIGZString* Insert(uint32 pos, const char* text, uint32 length) = 0;
    virtual cIGZString* Insert(uint32 pos, const cIGZString& other) = 0;
    virtual cIGZString* Replace(uint32 pos, const char* text, uint32 length) = 0;
    virtual cIGZString* Replace(uint32 pos, const cIGZString& other) = 0;
    virtual cIGZString* Erase(uint32 pos, uint32 count) = 0;
    virtual uint32 Find(const char* text, uint32 pos, bool matchCase) const = 0;
    virtual uint32 Find(const cIGZString& other, uint32 pos, bool matchCase) const = 0;
    virtual uint32 RFind(const char* text, uint32 pos, bool matchCase) const = 0;
    virtual uint32 RFind(const cIGZString& other, uint32 pos, bool matchCase) const = 0;
    virtual cIGZString* Sprintf(const char* format, ...) = 0;
    virtual cIGZString* SprintfVaList(const char* format, va_list args) = 0;
};

class cRZString : public std::string, public cIGZString {
public:
    cRZString() : mRefCount(0) {}
    cRZString(const char* text) : std::string(text), mRefCount(0) {}
    cRZString(const char* text, uint32 length) : std::string(text, length), mRefCount(0) {}
    cRZString(const cIGZString& other) : std::string(other.Data(), other.Strlen()), mRefCount(0) {}
    cRZString(const cRZString& other, uint32 pos = 0, uint32 count = npos)
        : std::string(other, pos, count), cIGZString(), mRefCount(0) {}
    cRZString& operator=(const cRZString& other) {
        std::string::operator=(other);
        return *this;
    }

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void FromChar(const char* text);
    virtual void FromChar(const char* text, uint32 length);
    virtual const char* ToChar() const;
    virtual const char* Data() const;
    virtual uint32 Strlen() const;
    virtual bool IsEmpty() const;
    virtual bool IsEqual(const cIGZString* other, bool matchCase) const;
    virtual bool IsEqual(const cIGZString& other, bool matchCase) const;
    virtual bool IsEqual(const char* text, bool matchCase) const;
    virtual bool IsEqual(const char* text, uint32 length, bool matchCase) const;
    virtual int CompareTo(const cIGZString& other, bool matchCase) const;
    virtual int CompareTo(const char* text, bool matchCase) const;
    virtual int CompareTo(const char* text, uint32 length, bool matchCase) const;
    virtual cIGZString& operator=(const cIGZString& other);
    virtual void Copy(const cIGZString& other);
    virtual void Resize(uint32 size);
    virtual cIGZString* Append(const char* text);
    virtual cIGZString* Append(const char* text, uint32 length);
    virtual cIGZString* Append(const cIGZString& other);
    virtual cIGZString* Insert(uint32 pos, const char* text, uint32 length);
    virtual cIGZString* Insert(uint32 pos, const cIGZString& other);
    virtual cIGZString* Replace(uint32 pos, const char* text, uint32 length);
    virtual cIGZString* Replace(uint32 pos, const cIGZString& other);
    virtual cIGZString* Erase(uint32 pos, uint32 count);
    virtual uint32 Find(const char* text, uint32 pos, bool matchCase) const;
    virtual uint32 Find(const cIGZString& other, uint32 pos, bool matchCase) const;
    virtual uint32 RFind(const char* text, uint32 pos, bool matchCase) const;
    virtual uint32 RFind(const cIGZString& other, uint32 pos, bool matchCase) const;
    virtual cIGZString* Sprintf(const char* format, ...);
    virtual cIGZString* SprintfVaList(const char* format, va_list args);
    virtual ~cRZString() {}

    cIGZString* Strcpy(const char* text);
    cIGZString* Strcat(const char* text);
    bool BeginsWith(const char* text, uint32 length, bool matchCase) const;
    bool BeginsWith(const cIGZString& other, bool matchCase) const;
    bool EndsWith(const char* text, uint32 length, bool matchCase) const;
    bool EndsWith(const cIGZString& other, bool matchCase) const;
    int CountChars(char c);
    void LTrim();
    void RTrim();
    void Trim();
    void MakeLower();
    void MakeUpper();
    cRZString Left(uint32 count) const;
    cRZString Mid(uint32 pos, uint32 count) const;
    cRZString Right(uint32 count) const;
    bool Split(const char* separators, std::vector<cRZString>& parts);
    cRZString SplitToken(const char* separator);
    bool SplitTokenDelimited(char delimiter);
    bool SplitTokenDelimited(char delimiter, cRZString& token);
    bool SplitTokenSeparated(char separator, cRZString& token);

    uint32 mRefCount;
};

void CharStringToRZString(const std::string& from, cRZString& to);
void RZStringToCharString(const cRZString& from, std::string& to);
void RZStringToWideString(const cRZString& from, std::wstring& to);
void WideStringToRZString(const std::wstring& from, cRZString& to);

// guess: stands in for a function not yet written; creating an array of strings makes the
// compiler emit the array form of the destructor.
cRZString* NewStrings(uint32 count) {
    return new cRZString[count];
}
