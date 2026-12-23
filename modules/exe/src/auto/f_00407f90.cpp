// c5d-cflags: -/EHsc +/Oy-
// Opens the mods database for a pair of paths, prepares the query for a mod's actions, and marks
// every mod inactive.
#include <string>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class ModsDatabase_00407f90;
// src: GUESS (confidence: low) [0x00408490]
bool __stdcall OpenDatabase_00408490(ModsDatabase_00407f90* pMods, const wchar_t* szPath);

// src: GUESS (confidence: low)
class ModsDatabase_00407f90
{
public:
    // src: GUESS (confidence: low) [0x00407f90]
    bool Open(const wchar_t* szPath, const wchar_t* szOther);

    int m_00;
    std::wstring m_strPath;            // +0x04, src: GUESS (confidence: low)
    std::wstring m_strOther;           // +0x20, src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // +0x3c, src: GUESS (confidence: medium)
    Database::Results m_kActions;      // +0xb8, src: GUESS (confidence: medium)
    char m_pad_f8[0x58];
    std::wstring m_strLoaded;          // +0x150, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00a15928]
extern "C" char aSql_00b83e28[];

bool ModsDatabase_00407f90::Open(const wchar_t* szPath, const wchar_t* szOther)
{
    m_strPath = szPath;
    m_strOther = szOther;
    if (!OpenDatabase_00408490(this, szPath))
        return false;
    bool bOk = true;
    bOk &= m_kDatabase.Execute(m_kActions,
        "SELECT ModID, Version, Action, Param1 from ModActions where ModID = ? and Version = ? and Location = ?", -1);
    if (bOk)
    {
        m_strLoaded = szPath;
        bOk &= true;
    }
    m_kDatabase.ExecuteMultiple(aSql_00b83e28, -1);
    return bOk;
}
