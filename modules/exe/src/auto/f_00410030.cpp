// c5d-cflags: -/EHsc
// Removes a mod: deletes its files, takes it out of the database, deletes what is left in the folders that mods may
// use, and counts the change.
// c5d-review: the inline assembly is TBB's own __TBB_machine_fetchadd4, as the library writes it; a compiler intrinsic
// doesn't keep the pointer and the result on the stack as the original does.
#include <string.h>
#include <windows.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x00417470]
void DeleteFolder_00410030(const wchar_t* szFolder, int iUnused);

// src: LIB (TBB __TBB_machine_fetchadd4)
inline int MachineFetchAdd4_00410030(volatile void* ptr, int addend)
{
    int result;
    volatile int* p = (int*)ptr;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: GUESS (confidence: low)
struct ModsDatabase_00410030
{
    unsigned char m_ac000[0x138];
    // src: GUESS (confidence: low)
    int m_iChanges;                         // +0x138
};
// src: GUESS (confidence: low)
struct PathPrefix_00410030
{
    // src: GUESS (confidence: low)
    const wchar_t* m_szPrefix;              // +0x0
    char m_ac4[4];
    // src: GUESS (confidence: low)
    bool m_bEnabled;                        // +0x8
};
// src: GUESS (confidence: low)
class ModPathFilter_00410030
{
public:
    // src: GUESS (confidence: low) [0x00410030]
    static bool __stdcall DeleteMod(ModPathFilter_00410030* pFilter, const Database::Connection* pDb, const char* szModID, int iVersion);

    char m_ac00[8];
    // src: GUESS (confidence: low)
    PathPrefix_00410030* m_pPrefixesBegin;  // +0x08
    // src: GUESS (confidence: low)
    PathPrefix_00410030* m_pPrefixesEnd;    // +0x0c
    char m_ac10[0x3c];
    // src: GUESS (confidence: low)
    ModsDatabase_00410030* m_pModsDatabase; // +0x4c
};

bool __stdcall ModPathFilter_00410030::DeleteMod(ModPathFilter_00410030* pFilter, const Database::Connection* pDb, const char* szModID, int iVersion)
{
    int iLength = strlen(szModID);
    Database::Results kFiles(0);
    if (pDb->Execute(kFiles, "SELECT EvaluatedPath from ModFiles where ModId = ? and Version = ?", -1))
    {
        kFiles.Bind(1, szModID, iLength, false);
        kFiles.Bind(2, iVersion);
        while (kFiles.Step())
        {
            const wchar_t* szPath = kFiles.GetText16(0);
            DeleteFileW(szPath);
        }
        kFiles.Reset();
    }
    Database::Results kMods(0);
    if (pDb->Execute(kMods, "DELETE FROM Mods where ModID = ? and Version = ?", -1))
    {
        kMods.Bind(1, szModID, iLength, false);
        kMods.Bind(2, iVersion);
        kMods.Execute();
        kMods.Reset();
    }
    for (PathPrefix_00410030* pPrefix = pFilter->m_pPrefixesBegin; pPrefix != pFilter->m_pPrefixesEnd; ++pPrefix)
    {
        if (pPrefix->m_bEnabled)
            DeleteFolder_00410030(pPrefix->m_szPrefix, 0);
    }
    MachineFetchAdd4_00410030(&pFilter->m_pModsDatabase->m_iChanges, 1);
    return true;
}
