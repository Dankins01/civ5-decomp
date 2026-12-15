// c5d-cflags: -/EHsc
// Whether every activated mod carries a given property value: counts the activated mods, counts
// those with the property, and answers true when both counts came back and agree.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct ModsDatabase_00408ef0 {
    unsigned char m_pad[0x3c];
    // src: GUESS (confidence: medium)
    Database::Connection m_db;  // +0x3c

    // src: GUESS (confidence: low) [0x00408ef0]
    bool AllActivatedModsHaveProperty(const char* szName, const char* szValue);
};

bool ModsDatabase_00408ef0::AllActivatedModsHaveProperty(const char* szName, const char* szValue)
{
    const Database::Connection& kDb = m_db;
    int iActivated = -1;
    int iWithProperty = -1;
    {
        Database::Results kResults(0);
        if (kDb.Execute(kResults, "select count(*) from Mods where Mods.Activated = 1", -1)
            && kResults.Step())
            iActivated = kResults.GetInt(0);
    }
    {
        Database::Results kResults(0);
        if (kDb.Execute(kResults, "select count(*) from mods inner join ModProperties on Mods.ModID = ModProperties.ModID and Mods.Version = ModProperties.Version where Mods.Activated = 1 and ModProperties.Name = ? and ModProperties.Value = ?", -1))
        {
            kResults.Bind(1, szName, -1, false);
            kResults.Bind(2, szValue, -1, false);
            if (kResults.Step())
                iWithProperty = kResults.GetInt(0);
        }
    }
    return iActivated != -1 && iActivated == iWithProperty;
}
