// c5d-cflags: -/EHsc
// Unsubscribes from a mod of the Steam Workshop: deletes every mod that came with the same published file, and takes the
// file out of the database.
// c5d-review: the compiler barrier is the one that TBB puts in front of a store with release semantics
// (__TBB_store_with_release); without it the compiler copies the end of the function instead of jumping to it.
#include <intrin.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: LIB (TBB __TBB_store_with_release)
inline void StoreWithRelease_00413910(volatile bool& bLocation, bool bValue)
{
    _ReadWriteBarrier();
    bLocation = bValue;
}

// src: GUESS (confidence: low)
struct ModFolders_00413910
{
    char m_ac00[0x4c];
    // src: GUESS (confidence: low)
    struct ModsDatabase_00413910* m_pModsDatabase;  // +0x4c
};
// src: GUESS (confidence: low) [0x00410030]
bool __stdcall DeleteMod_00413910(ModFolders_00413910* pFolders, const Database::Connection* pDb, const char* szModID, int iVersion);

// src: GUESS (confidence: low)
struct ModsDatabase_00413910
{
    char m_ac00[0x3c];
    // src: GUESS (confidence: medium)
    Database::Connection m_kDb;                     // +0x3c
    char m_acDb[0x100 - sizeof(Database::Connection)];
    // src: GUESS (confidence: low)
    ModFolders_00413910 m_kFolders;                 // +0x13c
};
// src: GUESS (confidence: low)
class Workshop_00413910
{
public:
    // src: GUESS (confidence: low) [0x00413910]
    void RemoveMod(const char* szModID, int iVersion);

    char m_ac00[0x28];
    // src: GUESS (confidence: low)
    ModsDatabase_00413910* m_pModsDatabase;         // +0x28
    char m_ac2c[0x20];
    // src: GUESS (confidence: low)
    bool m_bChanged;                                // +0x4c
};

void Workshop_00413910::RemoveMod(const char* szModID, int iVersion)
{
    Database::Connection& kDb = m_pModsDatabase->m_kDb;
    Database::Results kFile(0);
    if (kDb.Execute(kFile, "SELECT PublishedFileId FROM SteamWorkshopMods where ModID = ? and Version = ? LIMIT 1", -1))
    {
        kFile.Bind(1, szModID, true);
        kFile.Bind(2, iVersion);
        kFile.Step();
        __int64 iFile = kFile.GetInt64(0);
        kDb.BeginDeferredTransaction();
        Database::Results kMods(0);
        if (kDb.Execute(kMods, "SELECT ModId, Version from SteamWorkshopMods where PublishedFileId = ?", -1))
        {
            kMods.Bind(1, iFile);
            ModFolders_00413910* pFolders = &m_pModsDatabase->m_kFolders;
            while (kMods.Step())
            {
                const char* szOther = kMods.GetText(0);
                int iOther = kMods.GetInt(1);
                DeleteMod_00413910(pFolders, &pFolders->m_pModsDatabase->m_kDb, szOther, iOther);
            }
        }
        Database::Results kDeleteMods(0);
        if (kDb.Execute(kDeleteMods, "DELETE from SteamWorkshopMods where PublishedFileId = ?", -1))
        {
            kDeleteMods.Bind(1, iFile);
            kDeleteMods.Execute();
        }
        Database::Results kDeleteFile(0);
        if (kDb.Execute(kDeleteFile, "DELETE FROM SteamWorkshopSubscribedFiles where PublishedFileId = ?", -1))
        {
            kDeleteFile.Bind(1, iFile);
            kDeleteFile.Execute();
        }
        kDb.CommitTransaction();
    }
    StoreWithRelease_00413910(m_bChanged, true);
}
