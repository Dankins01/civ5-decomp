// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the game's own database from its file; the texts' database is taken off before that and put back after it.
#include <string.h>
#include "Database/BinaryIO.h"
#include "Database/Connection.h"
#include "Database/Results.h"
#include "Localization/Language.h"

namespace Localization
{
    // src: SDK
    __declspec(dllimport) const Language& GetCurrentLanguage();
    // src: EXE
    __declspec(dllimport) bool ShutdownDictionary();
    // src: EXE
    __declspec(dllimport) bool InitializeDictionary(Database::Connection& kDatabase, const char* szTable, const char* szLanguage, bool bNoFallback);
}

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004a5ad0();
// src: GUESS (confidence: low)
class String_004a5ad0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_004a5ad0() { m_pszData = (char*)GetInitData_004a5ad0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004a5ad0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004a5ad0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004a5ad0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_004a5ad0& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_004a5ad0& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};

// Text of up to 128 characters that needs no memory of its own.
// src: GUESS (confidence: low)
struct Buffer_004a5ad0
{
    // src: GUESS (confidence: low) [0x00461890]
    Buffer_004a5ad0(String_004a5ad0& strText);

    char m_ac[0x8c];
};
// Measures how long a step takes.
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();

    char m_ac[0x120];
};
// src: GUESS (confidence: low)
struct Path_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004a5ad0(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004a5ad0(const Path_004a5ad0& kPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004a5ad0();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    char m_ac[0x218];
};
// The database of all texts, made from two plans and a folder.
// src: GUESS (confidence: low)
struct TextDatabase_004a5ad0
{
    // src: GUESS (confidence: low) [0x004b21b0]
    TextDatabase_004a5ad0(const Path_004a5ad0& kPlan, const Path_004a5ad0& kExtraPlan, const Path_004a5ad0& kFolder);
    // src: GUESS (confidence: low) [0x004b2940]
    void Update();
    // src: GUESS (confidence: low) [0x004b21f0]
    Path_004a5ad0 GetPath();

    Path_004a5ad0 m_kPlan;
    Path_004a5ad0 m_kExtraPlan;
    Path_004a5ad0 m_kFolder;
    bool m_bUnknown;
};
// src: GUESS (confidence: low)
class Folders_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);

    int m_i00;
};
// src: GUESS (confidence: low)
class Engine_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x00493590]
    bool IsFallbackOff();

    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Folders_004a5ad0& GetFolders() { return m_kFolders; }

    char m_ac00[0x30];
    Folders_004a5ad0 m_kFolders;  // +0x30
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004a5ad0* g_pkEngine_004a5ad0;

// src: GUESS (confidence: low) [0x004a5ad0]
bool LoadCoreDatabase_004a5ad0(Database::Connection& kDatabase, bool bTexts)
{
    String_004a5ad0 strLanguage;
    Buffer_004a5ad0 kBuffer(strLanguage);
    if (bTexts)
    {
        Timer_004a5ad0 kTimer("LoadCoreDatabase - Detach Loc Database", 0);
        strLanguage = Localization::GetCurrentLanguage().GetType();
        Localization::ShutdownDictionary();
        kDatabase.Execute("DETACH Localization", -1);
    }
    Path_004a5ad0 kFolder(g_pkEngine_004a5ad0->GetFolders().GetFolder(0x13));
    Path_004a5ad0 kPath(kFolder);
    kPath.Append(L"Civ5CoreDatabase.db");
    bool bDone;
    {
        Timer_004a5ad0 kTimer("LoadCoreDatabase - Load Database", 0);
        Database::BinaryIO kFile(kPath.GetUtf8Path());
        bDone = kFile.Load(kDatabase);
    }
    if (bTexts)
    {
        Timer_004a5ad0 kTimer("LoadCoreDatabase - Attach Loc Database", 0);
        Path_004a5ad0 kPlan(L"Assets/SQL/Civ5LocalizationDatabaseSchema.sql");
        Path_004a5ad0 kExtraPlan(L"Assets/SQL/Civ5DlcLocalizationDatabaseSchema.sql");
        Path_004a5ad0 kTextFolder(g_pkEngine_004a5ad0->GetFolders().GetFolder(0x13));
        TextDatabase_004a5ad0 kTexts(kPlan, kExtraPlan, kTextFolder);
        kTexts.Update();
        Path_004a5ad0 kTextPath = kTexts.GetPath();
        Database::Results kResults(0);
        bDone &= kDatabase.Execute(kResults, "ATTACH ? AS Localization", -1);
        bDone &= kResults.Bind(1, kTextPath.GetUtf8Path(), true);
        bDone &= kResults.Execute();
        bool bNoFallback = g_pkEngine_004a5ad0->IsFallbackOff();
        Localization::InitializeDictionary(kDatabase, "Languages", strLanguage.m_pszData, bNoFallback);
    }
    return bDone;
}
