// c5d-cflags: -/EHsc
// Whether every file of a mod lies under one of the enabled path prefixes: walks the mod's
// evaluated file paths and answers false at the first one that no enabled prefix matches
// (case-insensitive).
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct ModsDatabase_0040ff20
{
    unsigned char m_pad[0x3c];
    // src: GUESS (confidence: medium)
    Database::Connection m_db;              // +0x3c
};

// src: GUESS (confidence: low)
struct PathPrefix_0040ff20
{
    // src: GUESS (confidence: low)
    const wchar_t* m_szPrefix;              // +0x0
    char m_pad4[4];
    // src: GUESS (confidence: low)
    bool m_bEnabled;                        // +0x8
};

// src: GUESS (confidence: low)
class ModPathFilter_0040ff20
{
public:
    // src: GUESS (confidence: low) [0x0040ff20]
    bool AreModFilesAllowed(const char* szModID, int iVersion);

    char m_pad00[8];
    // src: GUESS (confidence: low)
    PathPrefix_0040ff20* m_pPrefixesBegin;  // +0x08
    // src: GUESS (confidence: low)
    PathPrefix_0040ff20* m_pPrefixesEnd;    // +0x0c
    char m_pad10[0x3c];
    // src: GUESS (confidence: low)
    ModsDatabase_0040ff20* m_pModsDatabase; // +0x4c
};

bool ModPathFilter_0040ff20::AreModFilesAllowed(const char* szModID, int iVersion)
{
    const Database::Connection& kDb = m_pModsDatabase->m_db;
    Database::Results kResults(0);
    if (kDb.Execute(kResults, "SELECT EvaluatedPath from ModFiles where ModId = ? and Version = ?", -1))
    {
        kResults.Bind(1, szModID, -1, false);
        kResults.Bind(2, iVersion);
        if (kResults.Step())
        {
            do
            {
                const wchar_t* szPath = kResults.GetText16(0);
                bool bAllowed = false;
                for (PathPrefix_0040ff20* pPrefix = m_pPrefixesBegin; pPrefix != m_pPrefixesEnd; ++pPrefix)
                {
                    if (pPrefix->m_bEnabled
                        && _wcsnicmp(pPrefix->m_szPrefix, szPath, wcslen(pPrefix->m_szPrefix)) == 0)
                    {
                        bAllowed = true;
                        break;
                    }
                }
                if (!bAllowed)
                    return false;
            } while (kResults.Step());
        }
        kResults.Reset();
    }
    return true;
}
