// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Runs one of a mod's SQL files on the mod's own database of saved values.

namespace Database
{
class Connection  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) Connection();                // src: EXE [0x0093908c]
    __declspec(dllimport) ~Connection();               // src: EXE [0x00939110]
    __declspec(dllimport) void BeginTransaction();     // src: EXE [0x00939114]
    __declspec(dllimport) void EndTransaction();       // src: EXE [0x0093910c]
    // src: EXE [0x00939104]
    __declspec(dllimport) bool ExecuteMultiple(const char* szSql, int iLength) const;
    char m_ac00[0x7c];  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: low)
class Slots_0040fee0
{
public:
    // src: GUESS (confidence: low) [0x0040fee0]
    void FreeSlot(int iSlot);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408170
{
public:
    // src: GUESS (confidence: low) [0x00408170]
    bool OpenUserData(const char* szName, int iVersion, Database::Connection& kDatabase, bool bMustExist);

    char m_ac000[0x13c];
    Slots_0040fee0 m_kSlots;  // +0x13c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_007b6de0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int Read(ModsDatabase_00408170* pMods, const char* szMod, int iVersion, const wchar_t* szFile,
                     char** ppData,
                     unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x007b6de0]
    bool Load(ModsDatabase_00408170* pMods, const char* szMod, int iVersion, const wchar_t* szFile);
};
bool Loader_007b6de0::Load(ModsDatabase_00408170* pMods, const char* szMod, int iVersion, const wchar_t* szFile)
{
    char* pData = 0;
    unsigned int uiSize = 0;
    int iSlot = Read(pMods, szMod, iVersion, szFile, &pData, &uiSize);
    if (iSlot < 0)
        return false;
    Database::Connection kDatabase;
    bool bDone = pMods->OpenUserData(szMod, iVersion, kDatabase, false);
    if (bDone)
    {
        kDatabase.BeginTransaction();
        bDone = kDatabase.ExecuteMultiple(pData, uiSize);
        kDatabase.EndTransaction();
    }
    pMods->m_kSlots.FreeSlot(iSlot);
    return bDone;
}
