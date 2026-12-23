// c5d-cflags: -/EHsc +/GS- +/Oy-
// Opens a mod's file of saved values in the user's folder, or creates it with an empty table when it isn't
// there yet and the caller wants it.
#include <windows.h>
#include <string>
#include "Database/Connection.h"

// src: GUESS (confidence: medium) [0x0068a250]
void FormatBuffer512_0068a250(char* buffer, const char* format, ...);

// src: GUESS (confidence: low)
class ModsDatabase_00408170
{
public:
    // src: GUESS (confidence: low) [0x00408170]
    bool OpenUserData(const char* szName, int iVersion, Database::Connection& kDatabase, bool bMustExist);
    char m_ac00[0x20];
    std::wstring m_kFolder;  // +0x20, src: GUESS (confidence: low)
};

// Fills a new file with the values that the mod starts with.
// src: GUESS (confidence: low) [0x00408d50]
bool __stdcall CopyValues_00408170(ModsDatabase_00408170* pMods, const char* szName, int iVersion);

bool ModsDatabase_00408170::OpenUserData(const char* szName, int iVersion, Database::Connection& kDatabase, bool bMustExist)
{
    char szFolder[256] = { 0 };
    WideCharToMultiByte(CP_UTF8, 0, m_kFolder.c_str(), -1, szFolder, 256, 0, 0);
    char szPath[512] = { 0 };
    FormatBuffer512_0068a250(szPath, "%s\\%s-%i.db", szFolder, szName, iVersion);
    bool bOpen = kDatabase.Open(szPath, 2);
    if (!bOpen && !bMustExist && kDatabase.Open(szPath, 6)
        && kDatabase.Execute("CREATE TABLE SimpleValues(Name TEXT Primary Key, Value VARIANT)", -1))
        return CopyValues_00408170(this, szName, iVersion);
    return bOpen;
}
