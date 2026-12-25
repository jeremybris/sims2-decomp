#pragma once

#include "cRZString.h"

class cRZHTTPClient {  // guess
public:
    virtual void HTTP00();
    virtual void HTTP01();
    virtual void HTTP02();
    virtual void HTTP03();
    virtual void Init();
    void Shutdown(cIGZUnknown* object);  // guess
    void SetCacheDirectory(const cRZString& directory);
    void SetCacheSubdirectory(const cRZString& directory);
    void CancelRequest(uint32 jobID);

private:
    char mUnknown04[0xc];  // guess
    cIGZUnknown* mUnknown10;  // guess
    char mUnknown14[0x44];  // guess
    cRZString mCacheDirectory;  // guess
    cRZString mCacheSubdirectory;  // guess
};
