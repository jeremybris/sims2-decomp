#include <algorithm>
#include <stdio.h>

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

bool cRZString::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x089b7dc8:
        *out = static_cast<cIGZString*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZString::AddRef() {
    return ++mRefCount;
}

uint32 cRZString::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

void cRZString::FromChar(const char* text, uint32 length) {
    if (text)
        assign(text, length);
    else
        clear();
}

void cRZString::FromChar(const char* text) {
    if (text)
        assign(text, strlen(text));
    else
        clear();
}

const char* cRZString::ToChar() const {
    return c_str();
}

const char* cRZString::Data() const {
    return data();
}

uint32 cRZString::Strlen() const {
    return size();
}

bool cRZString::IsEmpty() const {
    return empty();
}

bool cRZString::IsEqual(const char* text, uint32 length, bool matchCase) const {
    if (length == npos) length = strlen(text);
    if (length == size()) {
        if (matchCase) return strncmp(c_str(), text, length) == 0;
        return _strnicmp(c_str(), text, length) == 0;
    }
    return false;
}

bool cRZString::IsEqual(const char* text, bool matchCase) const {
    return IsEqual(text, strlen(text), matchCase);
}

bool cRZString::IsEqual(const cIGZString& other, bool matchCase) const {
    return IsEqual(&other, matchCase);
}

bool cRZString::IsEqual(const cIGZString* other, bool matchCase) const {
    uint32 length = size();
    if (length != other->Strlen()) return false;
    if (matchCase) return strncmp(c_str(), other->Data(), length) == 0;
    return _strnicmp(c_str(), other->Data(), length) == 0;
}

int cRZString::CompareTo(const char* text, uint32 length, bool matchCase) const {
    if (length == npos) length = strlen(text);
    uint32 common = std::min<uint32>(size(), length);
    int result = matchCase ? strncmp(c_str(), text, common) : _strnicmp(c_str(), text, common);
    if (result == 0) result = size() - length;
    return result;
}

int cRZString::CompareTo(const char* text, bool matchCase) const {
    return CompareTo(text, strlen(text), matchCase);
}

int cRZString::CompareTo(const cIGZString& other, bool matchCase) const {
    uint32 length = other.Strlen();
    uint32 common = size();
    if (length < common) common = length;
    int result = matchCase ? strncmp(c_str(), other.Data(), common) : _strnicmp(c_str(), other.Data(), common);
    if (result == 0) result = size() - length;
    return result;
}

cIGZString& cRZString::operator=(const cIGZString& other) {
    Copy(other);
    return *this;
}

void cRZString::Copy(const cIGZString& other) {
    FromChar(other.Data(), other.Strlen());
}

void cRZString::Resize(uint32 size) {
    resize(size);
}

cIGZString* cRZString::Append(const cIGZString& other) {
    append(other.ToChar(), other.Strlen());
    return this;
}

cIGZString* cRZString::Append(const char* text, uint32 length) {
    append(text, length);
    return this;
}

cIGZString* cRZString::Append(const char* text) {
    if (text) append(text, strlen(text));
    return this;
}

cIGZString* cRZString::Insert(uint32 pos, const cIGZString& other) {
    insert(pos, other.ToChar(), other.Strlen());
    return this;
}

cIGZString* cRZString::Insert(uint32 pos, const char* text, uint32 length) {
    insert(pos, text, length);
    return this;
}

cIGZString* cRZString::Replace(uint32 pos, const cIGZString& other) {
    replace(pos, other.Strlen(), other.ToChar());
    return this;
}

cIGZString* cRZString::Replace(uint32 pos, const char* text, uint32 length) {
    replace(pos, length, text);
    return this;
}

cIGZString* cRZString::Erase(uint32 pos, uint32 count) {
    erase(pos, count);
    return this;
}

uint32 cRZString::Find(const cIGZString& other, uint32 pos, bool matchCase) const {
    if (matchCase) return find(other.ToChar(), pos);
    cRZString text(*this);
    cRZString wanted(other);
    text.MakeLower();
    wanted.MakeLower();
    return text.find(wanted.c_str(), pos);
}

uint32 cRZString::Find(const char* other, uint32 pos, bool matchCase) const {
    if (matchCase) return find(other, pos);
    cRZString text(*this);
    cRZString wanted(other, strlen(other));
    text.MakeLower();
    wanted.MakeLower();
    return text.find(wanted.c_str(), pos);
}

uint32 cRZString::RFind(const cIGZString& other, uint32 pos, bool matchCase) const {
    if (matchCase) return rfind(other.ToChar(), pos);
    cRZString text(*this);
    cRZString wanted(other);
    text.MakeLower();
    wanted.MakeLower();
    return text.rfind(wanted.c_str(), pos);
}

uint32 cRZString::RFind(const char* other, uint32 pos, bool matchCase) const {
    if (matchCase) return rfind(other, pos);
    cRZString text(*this);
    cRZString wanted(other, strlen(other));
    text.MakeLower();
    wanted.MakeLower();
    return text.rfind(wanted.c_str(), pos);
}

cIGZString* cRZString::Sprintf(const char* format, ...) {
    va_list args;
    va_start(args, format);
    SprintfVaList(format, args);
    va_end(args);
    return this;
}

cIGZString* cRZString::SprintfVaList(const char* format, va_list args) {
    char buffer[256];
    int length = _vsnprintf(buffer, sizeof(buffer), format, args);
    if (length >= (int)sizeof(buffer)) {
        resize(length + 1);
        length = _vsnprintf(const_cast<char*>(data()), size(), format, args);
        resize(length);
    } else if (length < 0) {
        // The size needed is unknown, so grow until the text fits.
        uint32 formatLength = strlen(format);
        for (uint32 capacity = std::max<uint32>(formatLength + formatLength / 4, size() * 2);
             length < 0 && capacity < 1000000; capacity *= 2) {
            resize(capacity);
            length = _vsnprintf(const_cast<char*>(data()), size(), format, args);
        }
        if (length >= 0) resize(length);
    } else {
        assign(buffer, length);
    }
    return this;
}

cIGZString* cRZString::Strcpy(const char* text) {
    assign(text);
    return this;
}

cIGZString* cRZString::Strcat(const char* text) {
    append(text);
    return this;
}

bool cRZString::BeginsWith(const cIGZString& other, bool matchCase) const {
    return BeginsWith(other.ToChar(), other.Strlen(), matchCase);
}

bool cRZString::BeginsWith(const char* text, uint32 length, bool matchCase) const {
    if (matchCase) {
        if (length > size()) return false;
        for (uint32 i = 0; i < length; i++) {
            if ((*this)[i] != text[i]) return false;
        }
        return true;
    }
    cRZString lower(*this);
    lower.MakeLower();
    cRZString wanted(text, length);
    wanted.MakeLower();
    return lower.BeginsWith(wanted, true);
}

bool cRZString::EndsWith(const cIGZString& other, bool matchCase) const {
    return EndsWith(other.ToChar(), other.Strlen(), matchCase);
}

bool cRZString::EndsWith(const char* text, uint32 length, bool matchCase) const {
    if (matchCase) {
        uint32 total = size();
        if (length > total) return false;
        for (uint32 i = 1; i <= length; i++) {
            if ((*this)[total - i] != text[length - i]) return false;
        }
        return true;
    }
    cRZString lower(*this);
    lower.MakeLower();
    cRZString wanted(text, length);
    wanted.MakeLower();
    return lower.EndsWith(wanted, true);
}

int cRZString::CountChars(char c) {
    return std::count(begin(), end(), c);
}

void cRZString::LTrim() {
    erase(0, find_first_not_of(" \t"));
}

void cRZString::RTrim() {
    erase(find_last_not_of(" \t") + 1);
}

void cRZString::Trim() {
    LTrim();
    RTrim();
}

void cRZString::MakeLower() {
    _strlwr(const_cast<char*>(c_str()));
}

void cRZString::MakeUpper() {
    _strupr(const_cast<char*>(c_str()));
}

cRZString cRZString::Left(uint32 count) const {
    if (count > size()) return *this;
    return Mid(0, count);
}

cRZString cRZString::Mid(uint32 pos, uint32 count) const {
    if (pos >= size()) return cRZString();
    uint32 length = size() - pos;
    if (count < length) length = count;
    return cRZString(*this, pos, length);
}

cRZString cRZString::Right(uint32 count) const {
    if (count > size()) return *this;
    return Mid(size() - count, count);
}

cRZString cRZString::SplitToken(const char* separator) {
    if (separator) {
        uint32 length = strlen(separator);
        if (length) {
            uint32 pos = find(separator, 0, length);
            if (pos == npos) return cRZString();
            cRZString token(*this, 0, pos);
            erase(0, pos + length);
            return token;
        }
    }
    return *this;
}

bool cRZString::SplitTokenDelimited(char delimiter) {
    uint32 pos = find(delimiter);
    if (pos == npos) {
        erase();
        return false;
    }
    erase(0, pos + 1);
    return true;
}

bool cRZString::SplitTokenDelimited(char delimiter, cRZString& token) {
    uint32 pos = find(delimiter);
    if (pos == npos) {
        token.erase();
        swap(token);
        return false;
    }
    token.assign(*this, 0, pos);
    erase(0, pos + 1);
    return true;
}

bool cRZString::SplitTokenSeparated(char separator, cRZString& token) {
    uint32 pos;
    while ((pos = find(separator)) != npos) {
        uint32 next = find_first_not_of(separator, pos);
        if (pos != 0) {
            token.assign(*this, 0, pos);
            erase(0, next);
            return true;
        }
        erase(0, next);
    }
    if (empty()) return false;
    token.erase();
    token.swap(*this);
    return true;
}

void CharStringToRZString(const std::string& from, cRZString& to) {
    to.assign(from);
}

void RZStringToCharString(const cRZString& from, std::string& to) {
    to = from;
}

void RZStringToWideString(const cRZString& from, std::wstring& to) {
    to.resize(0);
    int length = from.size();
    for (int i = 0; i < length; i++) to.push_back(from[i]);
}

void WideStringToRZString(const std::wstring& from, cRZString& to) {
    to.resize(0);
    int length = from.size();
    for (int i = 0; i < length; i++) {
        char c;
        if (from[i] <= 0x7f)
            c = (char)from[i];
        else
            c = '?';
        to.push_back(c);
    }
}
