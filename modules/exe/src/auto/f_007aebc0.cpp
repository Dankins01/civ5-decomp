// c5d-cflags: +/GS-
// Builds the gameplay DLL's path: the current directory with "CvGameCoreDLLFinal Release.dll"
// appended. Always succeeds.

#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* pszPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* pszPart);

    // src: GUESS (confidence: low)
    wchar_t m_szPath[0x104];
};

// src: GUESS (confidence: low)
class DllLoader_007aebc0
{
public:
    // src: GUESS (confidence: low) [0x007aebc0]
    bool GetGameCoreDllPath(PathResource_004d6c60& kPath);
};

bool DllLoader_007aebc0::GetGameCoreDllPath(PathResource_004d6c60& kPath)
{
    wchar_t szDir[MAX_PATH + 1] = {0};
    GetCurrentDirectoryW(MAX_PATH, szDir);
    kPath.Assign(szDir);
    kPath.Append(L"CvGameCoreDLLFinal Release.dll");
    return true;
}
