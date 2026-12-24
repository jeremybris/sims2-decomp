#pragma once

#include "cRZString.h"

class cRZHTTPClient {  // guess
public:
    virtual void HTTP00();
    virtual void HTTP01();
    virtual void HTTP02();
    virtual void HTTP03();
    virtual void Init();
    void Shutdown(bool wait);
    void SetCacheDirectory(const cRZString& directory);
    void SetCacheSubdirectory(const cRZString& directory);
    void CancelRequest(uint32 jobID);

private:
    char mUnknown04[0x74];  // guess
    cRZString mCacheSubdirectory;  // guess
};
