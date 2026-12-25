#include "cRZHTTPClient.h"

void cRZHTTPClient::SetCacheSubdirectory(const cRZString& directory) {
    mCacheSubdirectory = directory;
}

void cRZHTTPClient::Shutdown(cIGZUnknown* object) {
    if (object) object->AddRef();
    if (mUnknown10) mUnknown10->Release();
    mUnknown10 = object;
}

void cRZHTTPClient::SetCacheDirectory(const cRZString& directory) {
    mCacheDirectory = directory;
    if (mCacheDirectory.size()) {
        char last = mCacheDirectory[mCacheDirectory.size() - 1];
        if (last != '\\' && last != '/') mCacheDirectory.push_back('\\');
    }
}
