#include <string>
#include <vector>

#include "IGZUnknown.h"
#include "cRZString.h"

class cIGZCmdLine : public cIGZUnknown {
public:
    virtual uint32 argc() const = 0;
    virtual const char* argv(long index) const = 0;
    virtual bool GetCommandLineText(cIGZString& value) const = 0;
    virtual long Find(const cIGZString& value, bool caseSensitive) const = 0;
    virtual long FindSubString(const cIGZString& value, bool caseSensitive) const = 0;
    virtual bool IsSwitchPresent(char argument, cIGZString& value, bool escapeQuotedValues) const = 0;
    virtual bool IsSwitchPresent(const cIGZString& argument) const = 0;
    virtual bool IsSwitchPresent(const cIGZString& argument, cIGZString& value, bool escapeQuotedValues) const = 0;
    virtual long GetIndexOfSwitch(char argument, long startIndex) const = 0;
    virtual long GetIndexOfSwitch(const cIGZString& argument, long startIndex) const = 0;
    virtual bool InsertArgument(const cIGZString& argument, long index) = 0;
    virtual bool EraseArgument(long index) = 0;
};

class cRZCmdLine : public cIGZCmdLine {
public:
    cRZCmdLine();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 argc() const;
    virtual const char* argv(long index) const;
    virtual bool GetCommandLineText(cIGZString& value) const;
    virtual long Find(const cIGZString& value, bool caseSensitive) const;
    virtual long FindSubString(const cIGZString& value, bool caseSensitive) const;
    virtual bool IsSwitchPresent(char argument, cIGZString& value, bool escapeQuotedValues) const;
    virtual bool IsSwitchPresent(const cIGZString& argument) const;
    virtual bool IsSwitchPresent(const cIGZString& argument, cIGZString& value, bool escapeQuotedValues) const;
    virtual long GetIndexOfSwitch(char argument, long startIndex) const;
    virtual long GetIndexOfSwitch(const cIGZString& argument, long startIndex) const;
    virtual bool InsertArgument(const cIGZString& argument, long index);
    virtual bool EraseArgument(long index);
    virtual ~cRZCmdLine();
    virtual const cRZString& Argument(long index) const;  // guess

    void ConvertStringArrayToString(const std::vector<cRZString>& arguments, cRZString& text);

    uint32 mRefCount;
    std::vector<cRZString> mArguments;  // guess
    cRZString mCommandLine;             // guess
    cRZString mEmpty;                   // guess
};

cRZCmdLine::cRZCmdLine() {}  // guess: stands in for the constructor, so the vtables are emitted

bool cRZCmdLine::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa31e539c:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZCmdLine::argc() const {
    return mArguments.size();
}

const char* cRZCmdLine::argv(long index) const {
    return index < (long)mArguments.size() ? mArguments[index].c_str() : mEmpty.c_str();
}

bool cRZCmdLine::GetCommandLineText(cIGZString& value) const {
    value.Copy(mCommandLine);
    return true;
}

long cRZCmdLine::Find(const cIGZString& value, bool caseSensitive) const {
    uint32 count = mArguments.size();
    cRZString search(value);
    cRZString item;
    if (!caseSensitive)
        search.MakeLower();
    for (uint32 i = 0; i < count; i++) {
        if (!caseSensitive) {
            item = mArguments[i];
            item.MakeLower();
            if (search == item)
                return i;
        } else {
            if (search == mArguments[i])
                return i;
        }
    }
    return -1;
}

bool cRZCmdLine::IsSwitchPresent(const cIGZString& argument) const {
    cRZString value;
    return GetIndexOfSwitch(argument, 0) >= 0 || IsSwitchPresent(argument, value, true);
}

bool cRZCmdLine::InsertArgument(const cIGZString& argument, long index) {
    long size = mArguments.size();
    if (!size)
        index = 0;
    else if (index < 0)
        index = 0;
    else if (index >= size)
        index = size;
    mArguments.insert(mArguments.begin() + index, cRZString(argument));
    ConvertStringArrayToString(mArguments, mCommandLine);
    return true;
}

bool cRZCmdLine::EraseArgument(long index) {
    if (index >= (long)mArguments.size())
        index = mArguments.size() - 1;
    mArguments.erase(mArguments.begin() + index);
    ConvertStringArrayToString(mArguments, mCommandLine);
    return true;
}

const cRZString& cRZCmdLine::Argument(long index) const {
    if (index < (long)mArguments.size())
        return mArguments[index];
    return mEmpty;
}
