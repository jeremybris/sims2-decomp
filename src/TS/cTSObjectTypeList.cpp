// cTSObjectTypeList: the filtered and sorted list of object selectors.
#include <algorithm>
#include <string>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSObjectDefinition : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool IsSingleTile();  // guess
};

class cITSObjectSelector : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual cITSObjectDefinition* GetDefinition();  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual cITSObjectSelector* GetMasterSelector();  // guess
    virtual uint32 GetGUID();                         // guess
};

class cITSObjectFileRef;

class cITSObjectFileSystem : public cIGZUnknown {  // guess
public:
    virtual void FileUnknown03();
    virtual void FileUnknown04();
    virtual void FileUnknown05();
    virtual void FileUnknown06();
    virtual void FileUnknown07();
    virtual void FileUnknown08();
    virtual void FileUnknown09();
    virtual void FileUnknown10();
    virtual void FileUnknown11();
    virtual void FileUnknown12();
    virtual void FileUnknown13();
    virtual void FileUnknown14();
    virtual void FileUnknown15();
    virtual void FileUnknown16();
    virtual void FileUnknown17();
    virtual void FileUnknown18();
    virtual void FileUnknown19();
    virtual void FileUnknown20();
    virtual cITSObjectSelector* GetFirstSubSelector(cITSObjectSelector* master);  // guess
    virtual void FileUnknown22();
    virtual cITSObjectSelector* GetSubSelector(cITSObjectSelector* master, long index);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {
public:
    virtual void HoodUnknown03();
    virtual void HoodUnknown04();
    virtual void HoodUnknown05();
    virtual void HoodUnknown06();
    virtual void HoodUnknown07();
    virtual void HoodUnknown08();
    virtual void HoodUnknown09();
    virtual void HoodUnknown10();
    virtual void HoodUnknown11();
    virtual void HoodUnknown12();
    virtual void HoodUnknown13();
    virtual void HoodUnknown14();
    virtual void HoodUnknown15();
    virtual void HoodUnknown16();
    virtual void HoodUnknown17();
    virtual void HoodUnknown18();
    virtual void HoodUnknown19();
    virtual void HoodUnknown20();
    virtual void HoodUnknown21();
    virtual void HoodUnknown22();
    virtual void HoodUnknown23();
    virtual cITSObjectFileSystem* GetObjectFolder();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

bool CompareSelectorsByPrice(cITSObjectSelector* a, cITSObjectSelector* b);  // guess
bool CompareSelectorsByName(cITSObjectSelector* a, cITSObjectSelector* b);   // guess
bool CompareSelectorsByType(cITSObjectSelector* a, cITSObjectSelector* b);   // guess

class cITSObjectTypeList : public cIGZUnknown {
public:
    virtual void AddFilter(long filter) = 0;
    virtual void RemoveFilter(long filter) = 0;
    virtual bool TestFilter(long filter) = 0;
    virtual void RemoveAllFilters() = 0;
    virtual void SetSort(long sort) = 0;
    virtual void FilterByFile(cITSObjectFileRef* file) = 0;
    virtual void FilterByExp(const char* expression) = 0;
    virtual long CountTypes() = 0;
    virtual long CountRawTypes() = 0;
    virtual cITSObjectSelector* GetNthType(long index) = 0;
    virtual cITSObjectSelector* FindIndex(uint32 guid) = 0;
    virtual void AddSelToList(cITSObjectSelector* selector) = 0;
    virtual void RemoveSelFromList(cITSObjectSelector* selector) = 0;
    virtual void RemoveSpecificSel(cITSObjectSelector* selector) = 0;
    virtual void ClearList() = 0;
    virtual long FindSelectorIndex(uint32 guid) = 0;  // guess
};

class cTSObjectTypeList : public cITSObjectTypeList {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void AddFilter(long filter);
    virtual void RemoveFilter(long filter);
    virtual bool TestFilter(long filter);
    virtual void RemoveAllFilters();
    virtual void SetSort(long sort);
    virtual void FilterByFile(cITSObjectFileRef* file);
    virtual void FilterByExp(const char* expression);
    virtual long CountTypes();
    virtual long CountRawTypes();
    virtual cITSObjectSelector* GetNthType(long index);
    virtual cITSObjectSelector* FindIndex(uint32 guid);
    virtual void AddSelToList(cITSObjectSelector* selector);
    virtual void RemoveSelFromList(cITSObjectSelector* selector);
    virtual void RemoveSpecificSel(cITSObjectSelector* selector);
    virtual void ClearList();
    virtual long FindSelectorIndex(uint32 guid);

    void UpdateList();  // guess

    uint32 mRefCount;                             // guess
    long mSort;                                   // guess
    uint32 mFilters;                              // guess
    bool mbDirty;                                 // guess
    cITSObjectFileRef* mFile;                     // guess
    uint32 mUnknown18;                            // guess
    std::string mExpression;                      // guess
    uint32 mUnknown34;                            // guess
    std::vector<cITSObjectSelector*> mList;       // guess
};

bool cTSObjectTypeList::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x9b7ef291:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

void cTSObjectTypeList::AddFilter(long filter) {
    mFilters |= 1 << filter;
    mbDirty = true;
}

void cTSObjectTypeList::RemoveFilter(long filter) {
    mFilters &= ~(1 << filter);
    mbDirty = true;
}

bool cTSObjectTypeList::TestFilter(long filter) {
    return (mFilters & (1 << filter)) != 0;
}

void cTSObjectTypeList::RemoveAllFilters() {
    mFilters = 0;
    mExpression = "*";
    mbDirty = true;
}

void cTSObjectTypeList::SetSort(long sort) {
    mSort = sort;
    mbDirty = true;
}

void cTSObjectTypeList::FilterByFile(cITSObjectFileRef* file) {
    mFile = file;
    mbDirty = true;
}

void cTSObjectTypeList::FilterByExp(const char* expression) {
    mExpression = expression;
    mbDirty = true;
}

long cTSObjectTypeList::CountTypes() {
    UpdateList();
    return mList.size();
}

long cTSObjectTypeList::CountRawTypes() {
    return mList.size();
}

cITSObjectSelector* cTSObjectTypeList::GetNthType(long index) {
    if (index >= 0 && index < mList.size()) return mList[index];
    return 0;
}

cITSObjectSelector* cTSObjectTypeList::FindIndex(uint32 guid) {
    for (uint32 i = 0; i < mList.size(); i++) {
        if (mList[i]->GetGUID() == guid) return mList[i];
    }
    return 0;
}

void cTSObjectTypeList::AddSelToList(cITSObjectSelector* selector) {
    int count = mList.size();
    for (int i = 0; i < count; i++) {
        if (mList[i] == selector) return;
    }
    if (selector->GetDefinition()->IsSingleTile()) {
        mList.push_back(selector);
    } else {
        cITSObjectFileSystem* folder = GetNeighborhoodSystem()->GetObjectFolder();
        selector->GetDefinition();
        cITSObjectSelector* master = selector->GetMasterSelector();
        mList.push_back(master);
        cITSObjectSelector* sub;
        long i = 0;
        while ((sub = folder->GetSubSelector(master, i)) != 0) {
            i++;
            mList.push_back(sub);
        }
    }
    if (mList.size() > 1) {
        switch (mSort) {
        case 2:
            std::sort(mList.begin(), mList.end(), CompareSelectorsByPrice);
            break;
        case 1:
            std::sort(mList.begin(), mList.end(), CompareSelectorsByName);
            break;
        case 0:
            std::sort(mList.begin(), mList.end(), CompareSelectorsByType);
            break;
        }
    }
}

void cTSObjectTypeList::RemoveSelFromList(cITSObjectSelector* selector) {
    if (selector->GetDefinition()->IsSingleTile()) {
        RemoveSpecificSel(selector);
    } else {
        cITSObjectFileSystem* folder = GetNeighborhoodSystem()->GetObjectFolder();
        selector->GetDefinition();
        cITSObjectSelector* master = selector->GetMasterSelector();
        RemoveSpecificSel(master);
        cITSObjectSelector* sub = folder->GetFirstSubSelector(master);
        for (long i = 0; sub; i++) {
            RemoveSpecificSel(sub);
            sub = folder->GetSubSelector(master, i);
        }
    }
    if (mList.size() > 1) {
        switch (mSort) {
        case 2:
            std::sort(mList.begin(), mList.end(), CompareSelectorsByPrice);
            break;
        case 1:
            std::sort(mList.begin(), mList.end(), CompareSelectorsByName);
            break;
        case 0:
            std::sort(mList.begin(), mList.end(), CompareSelectorsByType);
            break;
        }
    }
}

void cTSObjectTypeList::RemoveSpecificSel(cITSObjectSelector* selector) {
    int count = mList.size();
    for (int i = 0; i < count; i++) {
        if (mList[i] == selector) {
            mList.erase(mList.begin() + i);
            return;
        }
    }
}

void cTSObjectTypeList::ClearList() {
    mList.clear();
}

long cTSObjectTypeList::FindSelectorIndex(uint32 guid) {
    for (std::vector<cITSObjectSelector*>::iterator it = mList.begin(); it != mList.end(); ++it) {
        if ((*it)->GetGUID() == guid) return it - mList.begin();
    }
    return -1;
}
