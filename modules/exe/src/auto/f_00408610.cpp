// c5d-cflags: -/EHsc +/GS- +/Oy-
// Opens (creating it if needed) the mods database at a wide-character path and builds its
// tables in one transaction.
#include <windows.h>
#include "Database/Connection.h"

// The CREATE TABLE script for the mods database (SteamWorkshopSubscribedFiles, Mods, ...).
// src: EXE [0x00a148f0]
extern "C" char aModsSchemaSql_00408610[];

// src: GUESS (confidence: low)
struct ModsDatabase_00408610 {
    unsigned char m_pad[0x3c];
    // src: GUESS (confidence: medium)
    Database::Connection m_db;  // +0x3c
};

// src: GUESS (confidence: low) [0x00408610]
bool __stdcall CreateModsDatabase_00408610(ModsDatabase_00408610* pMods, const wchar_t* wszPath)
{
    char szPath[256] = {0};
    WideCharToMultiByte(CP_UTF8, 0, wszPath, -1, szPath, sizeof(szPath), NULL, NULL);
    if (!pMods->m_db.Open(szPath, 0x10006))
        return false;
    pMods->m_db.BeginTransaction();
    bool bResult = true;
    bResult &= pMods->m_db.ExecuteMultiple(aModsSchemaSql_00408610, -1);
    pMods->m_db.EndTransaction();
    return bResult;
}
