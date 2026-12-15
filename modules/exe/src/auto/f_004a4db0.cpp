// c5d-cflags: +/GS-
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "Database/Results.h"

// Companion of IsFileCached_004a4e30: binds a file's path and its last-write time (0 if the
// file can't be read) to a prepared statement, runs it and resets it. Returns true only if
// every step succeeded.

// src: GUESS (confidence: low) [0x005cc5b0]
class PathW_004a4db0
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_szPath[MAX_PATH];
};

// src: GUESS (confidence: low) [0x004a4db0]
bool StoreFileTime_004a4db0(Database::Results& kQuery, PathW_004a4db0& kPath)
{
    ULARGE_INTEGER uiTime;
    uiTime.HighPart = 0;
    uiTime.LowPart = 0;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(kPath.c_str(), GetFileExInfoStandard, &kData))
    {
        uiTime.HighPart = kData.ftLastWriteTime.dwHighDateTime;
        uiTime.LowPart = kData.ftLastWriteTime.dwLowDateTime;
    }
    bool bOk = true;
    bOk &= kQuery.Bind(1, kPath.c_str(), true);
    bOk &= kQuery.Bind(2, (__int64)uiTime.QuadPart);
    bOk &= kQuery.Execute();
    bOk &= kQuery.Reset();
    return bOk;
}
