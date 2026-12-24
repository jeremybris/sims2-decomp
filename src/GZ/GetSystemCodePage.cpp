#include <windows.h>

static long gSystemCodePage = -3;  // guess

long GetSystemCodePage() {
    if (gSystemCodePage == -3)
        gSystemCodePage = GetACP();
    return gSystemCodePage;
}
