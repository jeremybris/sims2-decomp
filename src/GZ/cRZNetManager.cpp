#define WINSOCK_API_LINKAGE
#include <winsock2.h>
#include <ras.h>
#include <raserror.h>
#include <string.h>
#include <time.h>
#include "cRZString.h"

#undef GetComputerName

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    uint32 mUnknown04[5];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();            // guess
    virtual void SetType(uint32 type);   // guess
    virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual void Message09(); virtual void Message10();
    virtual void SetData(long data);     // guess
};

class cGZMessage : public cIGZMessage2 {
public:
    cGZMessage();
    static void* operator new(size_t size);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x28];
};

// guess: owning pointer that takes a reference when constructed.
template <class T>
class cRZAutoPtr {
public:
    cRZAutoPtr(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRZAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cIGZNetSocket : public cIGZUnknown {};        // guess
class cIGZNetStreamSocket : public cIGZUnknown {};  // guess
class cIGZNetDatagramSocket : public cIGZUnknown {};  // guess

class cRZNetSocket : public cIGZNetSocket {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cRZNetStreamSocket : public cIGZNetStreamSocket, public cRZNetSocket {
public:
    cRZNetStreamSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown08[0x60];
};

class cRZNetDatagramSocket : public cIGZNetDatagramSocket, public cRZNetSocket {
public:
    cRZNetDatagramSocket();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown08[0x64];
};

// guess: entry points looked up in rasapi32.dll, and the current connection.
struct cRZRasInterface {
    HINSTANCE mhLibrary;                                                                  // 0x00
    HRASCONN mhConnection;                                                                // 0x04
    DWORD (WINAPI* mpfnEnumConnections)(LPRASCONNA, LPDWORD, LPDWORD);                    // 0x08
    DWORD (WINAPI* mpfnEnumEntries)(LPCSTR, LPCSTR, LPRASENTRYNAMEA, LPDWORD, LPDWORD);   // 0x0c
    DWORD (WINAPI* mpfnGetProjectionInfo)(HRASCONN, RASPROJECTION, LPVOID, LPDWORD);      // 0x10
    DWORD (WINAPI* mpfnGetEntryDialParams)(LPCSTR, LPRASDIALPARAMSA, LPBOOL);             // 0x14
    DWORD (WINAPI* mpfnDial)(LPRASDIALEXTENSIONS, LPCSTR, LPRASDIALPARAMSA, DWORD, LPVOID, LPHRASCONN);  // 0x18
    DWORD (WINAPI* mpfnGetConnectStatus)(HRASCONN, LPRASCONNSTATUSA);                     // 0x1c
    DWORD (WINAPI* mpfnHangUp)(HRASCONN);                                                 // 0x20
};

// overloads share neighbouring slots, so the char* address lookup is declared in the class
class cIGZNetManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual uint32 GetMaxSockets() = 0;  // guess
    virtual void Manager06() = 0;
    virtual bool IsNetworkConnected() = 0;
    virtual bool GetPrimaryAddress(cIGZString& address) = 0;
    virtual bool GetComputerName(cIGZString& name) = 0;
    virtual cIGZNetSocket* CreateSocket(uint32 type) = 0;
    virtual bool GetAutoDialEnabled() = 0;
    virtual bool SetAutoDialEnabled(bool enabled) = 0;
    virtual bool GetManualDialupRequired() = 0;          // guess
    virtual void SetManualDialupRequired(bool value) = 0;  // guess
    virtual bool GetManualDialupNameAndPassword(const char* entry, char* name, char* password) = 0;
    virtual bool DoManualDialup(cIGZMessageTarget2* target, const char* entry, const char* name,
                                const char* password) = 0;
    virtual bool CancelManualDialup() = 0;
    virtual bool IsDialing() = 0;  // guess
    virtual bool SetManualDialupResult(bool success) = 0;
    virtual bool CloseManualDialup() = 0;
    virtual bool GetDialupEntries(char (*names)[32], uint32& count) = 0;
    virtual cIGZMessageTarget2* GetDialupTarget() = 0;  // guess
};

class cRZNetManager : public cIGZNetManager, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetMaxSockets();
    virtual void Manager06();
    virtual bool IsNetworkConnected();
    virtual bool GetPrimaryAddress(cIGZString& address);
    virtual bool GetComputerName(cIGZString& name);
    virtual cIGZNetSocket* CreateSocket(uint32 type);
    virtual bool GetAutoDialEnabled();
    virtual bool SetAutoDialEnabled(bool enabled);
    virtual bool GetManualDialupRequired();
    virtual void SetManualDialupRequired(bool value);
    virtual bool GetManualDialupNameAndPassword(const char* entry, char* name, char* password);
    virtual bool DoManualDialup(cIGZMessageTarget2* target, const char* entry, const char* name,
                                const char* password);
    virtual bool CancelManualDialup();
    virtual bool IsDialing();
    virtual bool SetManualDialupResult(bool success);
    virtual bool CloseManualDialup();
    virtual bool GetDialupEntries(char (*names)[32], uint32& count);
    virtual cIGZMessageTarget2* GetDialupTarget();
    virtual bool GetPrimaryAddress(char* address);

    uint32 mUnknown20;                   // 0x20  guess
    bool mbInitialized;                  // 0x24  guess
    long mLastError;                     // 0x28  guess
    WSADATA mWSAData;                    // 0x2c  guess
    WORD mMajorVersion;                  // 0x1bc guess
    WORD mMinorVersion;                  // 0x1be guess
    bool mUnknown1C0;                    // 0x1c0 guess
    bool mbManualDialupRequired;         // 0x1c1 guess
    bool mbDialing;                      // 0x1c2 guess
    cIGZMessageTarget2* mpDialupTarget;  // 0x1c4 guess
    cRZRasInterface* mpRas;              // 0x1c8 guess
};

static cRZNetManager* spNetManager;  // guess

void WINAPI RasDialNotify(UINT message, RASCONNSTATE state, DWORD error) {  // guess
    if (message == WM_RASDIALEVENT) {
        if (state == RASCS_DeviceConnected) {
            cIGZMessageTarget2* target = spNetManager->GetDialupTarget();
            if (target) {
                cRZAutoPtr<cGZMessage> dialMessage(new cGZMessage);
                dialMessage->SetType(0x65783920);
                dialMessage->SetData(1);
                target->DoMessage(dialMessage);
            }
        } else if (state == RASCS_Connected || state == RASCS_Disconnected) {
            if (spNetManager)
                spNetManager->SetManualDialupResult(state == RASCS_Connected);
        }
    }
}

bool cRZNetManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x287fb697:
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    case 0x223b8812:
        *out = static_cast<cIGZNetManager*>(this);
        AddRef();
        return true;
    case 0x94af390c:
        *out = static_cast<cIGZNetManager*>(this);
        AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

bool cRZNetManager::Init() {
    if (!mbInitialized) {
        mLastError = 0;
        mMajorVersion = 2;
        mMinorVersion = 0;
        mbInitialized = true;
        mLastError = WSAStartup(2, &mWSAData);
        if (mLastError != 0 && mMajorVersion >= 2) {
            mMajorVersion = 1;
            mMinorVersion = 1;
            mLastError = WSAStartup(2, &mWSAData);
            if (mLastError != 0)
                return false;
        }
        mMajorVersion = LOBYTE(mWSAData.wVersion);
        mMinorVersion = HIBYTE(mWSAData.wVersion);
    }
    return true;
}

bool cRZNetManager::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        if (WSACleanup()) {
            mLastError = WSAGetLastError();
            return false;
        }
    }
    return true;
}

uint32 cRZNetManager::GetMaxSockets() {
    return mWSAData.iMaxSockets;
}

bool cRZNetManager::IsNetworkConnected() {
    bool result = false;
    bool autoDial = GetAutoDialEnabled();
    SetAutoDialEnabled(false);
    char address[64];
    if (GetPrimaryAddress(address) && strncmp(address, "127.", 4) != 0 && strncmp(address, "0.", 2) != 0) {
        SOCKET s = socket(AF_INET, SOCK_STREAM, 0);
        if (s != INVALID_SOCKET) {
            result = true;
            closesocket(s);
        }
    }
    SetAutoDialEnabled(autoDial);
    return result;
}

bool cRZNetManager::GetPrimaryAddress(cIGZString& address) {
    char buffer[64];
    if (GetPrimaryAddress(buffer)) {
        address.FromChar(buffer);
        return true;
    }
    return false;
}

bool cRZNetManager::GetComputerName(cIGZString& name) {
    char buffer[256];
    if (gethostname(buffer, 255)) {
        name.FromChar(buffer);
        return true;
    }
    return false;
}

// Not matching yet
cIGZNetSocket* cRZNetManager::CreateSocket(uint32 type) {
    cIGZNetSocket* result = 0;
    if (type == 1) {
        cRZNetStreamSocket* socket = new cRZNetStreamSocket;
        if (socket)
            result = socket;
    } else if (type == 2) {
        cRZNetDatagramSocket* socket = new cRZNetDatagramSocket;
        if (socket)
            result = socket;
    }
    if (result)
        result->AddRef();
    return result;
}

bool cRZNetManager::GetAutoDialEnabled() {
    bool result = false;
    HKEY key;
    DWORD value = 0;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
                      0, KEY_ALL_ACCESS, &key) == ERROR_SUCCESS) {
        DWORD size = sizeof(value);
        if (RegQueryValueExA(key, "EnableAutodial", 0, 0, reinterpret_cast<BYTE*>(&value), &size) == ERROR_SUCCESS)
            result = value != 0;
        RegCloseKey(key);
    }
    return result;
}

bool cRZNetManager::SetAutoDialEnabled(bool enabled) {
    bool result = false;
    HKEY key;
    DWORD current = 0;
    DWORD size;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
                      0, KEY_ALL_ACCESS, &key) == ERROR_SUCCESS) {
        DWORD value = enabled;
        size = sizeof(current);
        if (RegQueryValueExA(key, "EnableAutodial", 0, 0, reinterpret_cast<BYTE*>(&current), &size) == ERROR_SUCCESS
            && current == value) {
            result = true;
        } else {
            current = value;
            if (RegSetValueExA(key, "EnableAutodial", 0, REG_BINARY, reinterpret_cast<BYTE*>(&current),
                               sizeof(current)) == ERROR_SUCCESS)
                result = true;
        }
        RegCloseKey(key);
    }
    return result;
}

bool cRZNetManager::GetManualDialupRequired() {
    return mbManualDialupRequired;
}

void cRZNetManager::SetManualDialupRequired(bool value) {
    mbManualDialupRequired = value;
}

bool cRZNetManager::GetManualDialupNameAndPassword(const char* entry, char* name, char* password) {
    cRZRasInterface* ras = mpRas;
    name[0] = 0;
    password[0] = 0;
    if (ras->mpfnGetEntryDialParams) {
        BOOL gotPassword = FALSE;
        RASDIALPARAMSA params;
        params.szEntryName[0] = 0;
        params.szPhoneNumber[0] = 0;
        params.szCallbackNumber[0] = 0;
        params.szUserName[0] = 0;
        params.szPassword[0] = 0;
        params.szDomain[0] = 0;
        params.dwSubEntry = 0;
        params.dwCallbackId = 0;
        params.dwSize = sizeof(params);
        strncpy(params.szEntryName, entry, 256);
        if (!ras->mpfnGetEntryDialParams(0, &params, &gotPassword)) {
            strncpy(name, params.szUserName, 256);
            strncpy(password, params.szPassword, 256);
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cRZNetManager::DoManualDialup(cIGZMessageTarget2* target, const char* entry, const char* name,
                                   const char* password) {
    if (!mbDialing && !IsNetworkConnected()) {
        cRZRasInterface* ras = mpRas;
        if (ras->mpfnDial && ras->mpfnGetConnectStatus) {
            BOOL gotPassword = FALSE;
            mbDialing = true;
            spNetManager = this;
            if (target)
                target->AddRef();
            if (mpDialupTarget)
                mpDialupTarget->Release();
            mpDialupTarget = target;
            RASDIALPARAMSA params;
            params.szEntryName[0] = 0;
            params.szPhoneNumber[0] = 0;
            params.szCallbackNumber[0] = 0;
            params.szUserName[0] = 0;
            params.szPassword[0] = 0;
            params.szDomain[0] = 0;
            params.dwSubEntry = 0;
            params.dwCallbackId = 0;
            params.dwSize = sizeof(params);
            if (entry && entry[0])
                strncpy(params.szEntryName, entry, 256);
            ras->mpfnGetEntryDialParams(0, &params, &gotPassword);
            if (name && name[0])
                strncpy(params.szUserName, name, 256);
            if (password && password[0])
                strncpy(params.szPassword, password, 256);
            ras->mhConnection = 0;
            if (mpDialupTarget) {
                DWORD error = ras->mpfnDial(0, 0, &params, 0, RasDialNotify, &ras->mhConnection);
                if (error && ras->mhConnection) {
                    ras->mpfnHangUp(ras->mhConnection);
                    ras->mhConnection = 0;
                }
                return error == 0;
            }
            HRASCONN& connection = ras->mhConnection;
            if (!ras->mpfnDial(0, 0, &params, 0, 0, &connection) && connection) {
                RASCONNSTATUSA status;
                status.dwSize = sizeof(status);
                if (!ras->mpfnGetConnectStatus(connection, &status) && status.rasconnstate == RASCS_Connected)
                    return true;
                return false;
            } else {
                if (ras->mhConnection) {
                    ras->mpfnHangUp(ras->mhConnection);
                    ras->mhConnection = 0;
                }
            }
        }
    }
    return false;
}

// Not matching yet
bool cRZNetManager::CancelManualDialup() {
    bool result = false;
    if (mpRas) {
        HRASCONN* connection = &mpRas->mhConnection;
        if (mbDialing) {
            if (*connection) {
                mpRas->mpfnHangUp(*connection);
                DWORD end = (DWORD)time(0) + 3;
                while (end > time(0)) {}
                *connection = 0;
            }
            mbDialing = false;
            result = true;
        }
        *connection = 0;
    }
    if (mpDialupTarget) {
        mpDialupTarget->Release();
        mpDialupTarget = 0;
    }
    return result;
}

bool cRZNetManager::IsDialing() {
    return mbDialing;
}

bool cRZNetManager::SetManualDialupResult(bool success) {
    if (mbDialing) {
        if (mpDialupTarget) {
            cRZAutoPtr<cGZMessage> message(new cGZMessage);
            message->SetType(0x65783921);
            message->SetData(success);
            mpDialupTarget->DoMessage(message);
            mpDialupTarget->Release();
            mpDialupTarget = 0;
        }
        mbDialing = false;
        return true;
    }
    return false;
}

// Not matching yet
bool cRZNetManager::CloseManualDialup() {
    bool result = false;
    cRZRasInterface* ras = mpRas;
    RASCONNA connections[20];
    DWORD i;
    DWORD count = 20;
    DWORD size = sizeof(connections);
    if (ras->mpfnEnumConnections && ras->mpfnHangUp) {
        connections[0].dwSize = sizeof(RASCONNA);
        if (!ras->mpfnEnumConnections(connections, &size, &count)) {
            for (i = 0; i < count; i++) {
                size = sizeof(RASPPPIPA);
                RASPPPIPA projection;
                projection.dwSize = sizeof(RASPPPIPA);
                if (!ras->mpfnGetProjectionInfo(connections[i].hrasconn, RASP_PppIp, &projection, &size)
                    && !projection.dwError && connections[i].hrasconn
                    && !ras->mpfnHangUp(connections[i].hrasconn)) {
                    DWORD end = (DWORD)time(0) + 3;
                    while (end > time(0)) {}
                    if (connections[i].hrasconn == ras->mhConnection)
                        ras->mhConnection = 0;
                    result = true;
                    break;
                }
            }
        }
    }
    return result;
}

// Not matching yet
bool cRZNetManager::GetDialupEntries(char (*names)[32], uint32& count) {
    bool result = false;
    DWORD size = sizeof(RASENTRYNAMEA);
    DWORD entryCount = 1;
    uint32 found = 0;
    cRZRasInterface* ras = mpRas;
    for (uint32 i = 0; i < count; i++)
        names[i][0] = 0;
    if (ras->mpfnEnumEntries) {
        RASENTRYNAMEA* entries = static_cast<RASENTRYNAMEA*>(GlobalAlloc(GPTR, sizeof(RASENTRYNAMEA)));
        if (entries) {
            entries->dwSize = sizeof(RASENTRYNAMEA);
            DWORD error = ras->mpfnEnumEntries(0, 0, entries, &size, &entryCount);
            if (error == ERROR_BUFFER_TOO_SMALL) {
                GlobalFree(entries);
                entries = static_cast<RASENTRYNAMEA*>(GlobalAlloc(GPTR, size));
                entries->dwSize = sizeof(RASENTRYNAMEA);
                error = ras->mpfnEnumEntries(0, 0, entries, &size, &entryCount);
            }
            if (!error) {
                for (uint32 i = 0; i < entryCount; i++) {
                    if (i >= count)
                        break;
                    strncpy(names[i], entries[i].szEntryName, 32);
                    found++;
                }
                result = true;
            }
            GlobalFree(entries);
        }
    }
    count = found;
    return result;
}

// Not matching yet
bool cRZNetManager::GetPrimaryAddress(char* address) {
    bool result = false;
    cRZRasInterface* ras = mpRas;
    RASCONNA connections[20];
    DWORD count = 20;
    DWORD size = sizeof(connections);
    address[0] = 0;
    if (ras->mpfnEnumConnections && ras->mpfnGetProjectionInfo) {
        connections[0].dwSize = sizeof(RASCONNA);
        if (!ras->mpfnEnumConnections(connections, &size, &count)) {
            for (DWORD i = 0; i < count; i++) {
                size = sizeof(RASPPPIPA);
                RASPPPIPA projection;
                projection.dwSize = sizeof(RASPPPIPA);
                if (!ras->mpfnGetProjectionInfo(connections[i].hrasconn, RASP_PppIp, &projection, &size)
                    && !projection.dwError) {
                    strcpy(address, projection.szIpAddress);
                    result = true;
                    return result;
                }
            }
        }
    }
    if (!mbManualDialupRequired) {
        char hostName[512];
        if (!gethostname(hostName, sizeof(hostName))) {
            hostent* host = gethostbyname(hostName);
            if (host && host->h_addrtype == AF_INET && host->h_length == 4) {
                strcpy(address, inet_ntoa(*reinterpret_cast<in_addr*>(host->h_addr_list[0])));
                result = true;
            }
        }
    }
    return result;
}
