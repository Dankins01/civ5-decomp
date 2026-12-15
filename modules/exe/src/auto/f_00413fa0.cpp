// c5d-cflags: -/EHsc
// Whether the mods database has a Steam Workshop file id for this mod version.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct ModsDatabase_00413fa0
{
    unsigned char m_pad[0x3c];
    // src: GUESS (confidence: medium)
    Database::Connection m_db;  // +0x3c
};

// src: GUESS (confidence: low)
class WorkshopMods_00413fa0
{
public:
    // src: GUESS (confidence: medium) [0x00413fa0]
    bool HasPublishedFileId(const char* szModID, int iVersion);

    unsigned char m_pad[0x28];
    // src: GUESS (confidence: low)
    ModsDatabase_00413fa0* m_pModsDatabase;     // +0x28
};

bool WorkshopMods_00413fa0::HasPublishedFileId(const char* szModID, int iVersion)
{
    Database::Connection& kDb = m_pModsDatabase->m_db;
    Database::Results kResults(0);
    if (kDb.Execute(kResults,
            "SELECT PublishedFileId from SteamWorkshopMods where ModId = ? and Version = ?", -1))
    {
        kResults.Bind(1, szModID, true);
        kResults.Bind(2, iVersion);
        if (kResults.Step())
            return true;
    }
    return false;
}
