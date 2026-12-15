// c5d-cflags: +/GS-
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low) [0x005cc5b0]
class PathW_00795080
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_szPath[MAX_PATH];
};

// A file watched through a change-notification handle.
// src: GUESS (confidence: low)
struct WatchedFile_00795080
{
    // src: GUESS (confidence: low)
    HANDLE m_hChange;           // +0x000
    // src: GUESS (confidence: low)
    int m_iUnk004;              // +0x004
    // src: GUESS (confidence: low)
    bool m_bChanged;            // +0x008
    // src: GUESS (confidence: low)
    char m_pad009[3];
    // src: GUESS (confidence: low)
    PathW_00795080 m_kPath;     // +0x00c
    // src: GUESS (confidence: low)
    char m_pad214[0x10];
    // src: GUESS (confidence: low)
    FILETIME m_ftLastWrite;     // +0x224
};

// Change-notification callback: if the file's last-write time moved past the one recorded,
// marks it changed and records the new time, then re-arms the notification. Does nothing
// when bStopping is set.
// src: GUESS (confidence: low) [0x00795080]
void __stdcall OnFileChanged_00795080(WatchedFile_00795080* pFile, bool bStopping)
{
    if (bStopping == true)
        return;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(pFile->m_kPath.c_str(), GetFileExInfoStandard, &kData))
    {
        if (CompareFileTime(&pFile->m_ftLastWrite, &kData.ftLastWriteTime) == -1)
        {
            pFile->m_bChanged = true;
            pFile->m_ftLastWrite = kData.ftLastWriteTime;
        }
    }
    FindNextChangeNotification(pFile->m_hChange);
}
