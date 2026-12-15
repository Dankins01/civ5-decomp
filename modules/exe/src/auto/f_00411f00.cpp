// c5d-cflags: -/EHsc
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct ModsDatabase_00411f00
{
    unsigned char m_pad[0x3c];
    // src: GUESS (confidence: medium)
    Database::Connection m_db;      // +0x3c
};

// src: GUESS (confidence: low)
class ModsQuery_00411f00
{
public:
    // src: GUESS (confidence: high) [0x00411f00]
    int GetLatestModVersion(const char* szModID);

    unsigned char m_pad[0x4c];
    // src: GUESS (confidence: low)
    ModsDatabase_00411f00* m_pMods; // +0x4c
};

int ModsQuery_00411f00::GetLatestModVersion(const char* szModID)
{
    Database::Connection& kDB = m_pMods->m_db;
    int iVersion = -1;
    Database::Results kResults(0);
    if (kDB.Execute(kResults, "Select Version from Mods where ModID = ? order by Version DESC LIMIT 1", -1))
    {
        kResults.Bind(1, szModID, -1, false);
        if (kResults.Step())
            iVersion = kResults.GetInt(0);
    }
    return iVersion;
}
