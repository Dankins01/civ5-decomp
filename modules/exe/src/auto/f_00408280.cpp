// c5d-cflags: +/GS- +/Oy-
// Deletes the database file "<name>-<version>.db" in this object's folder. A missing file counts
// as success; any other failure returns false.
#include <windows.h>
#include <string.h>
#include <wchar.h>
#include <string>

// src: GUESS (confidence: low) [0x0062b610]
void FormatBuffer128_0062b610(char* buffer, const char* format, ...);

// src: GUESS (confidence: low)
class DatabaseFiles_00408280
{
public:
    // src: GUESS (confidence: low) [0x00408280]
    bool DeleteDatabase(const char* szName, int iVersion);

    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    std::wstring m_strFolder;           // +0x20
};

bool DatabaseFiles_00408280::DeleteDatabase(const char* szName, int iVersion)
{
    char szFileName[128] = { 0 };
    FormatBuffer128_0062b610(szFileName, "%s-%i.db", szName, iVersion);
    wchar_t wszFileName[128] = { 0 };
    MultiByteToWideChar(CP_UTF8, 0, szFileName, -1, wszFileName, 128);
    wchar_t wszPath[512] = { 0 };
    wcscat_s(wszPath, 512, m_strFolder.c_str());
    wcscat_s(wszPath, 512, L"\\");
    wcscat_s(wszPath, 512, wszFileName);
    bool bSuccess = true;
    if (!DeleteFileW(wszPath) && GetLastError() != ERROR_FILE_NOT_FOUND)
        bSuccess = false;
    return bSuccess;
}
