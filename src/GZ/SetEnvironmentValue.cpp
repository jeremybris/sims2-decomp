#include <windows.h>

bool SetEnvironmentValue(const char* name, const char* value) {
    return SetEnvironmentVariableA(name, value) != FALSE;
}
