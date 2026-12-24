// c5d-cflags: -/EHsc -/GL +/GS-
// Saves the engine's debug database to a file in the user's cache folder.
#include "Database/Connection.h"
#include "Database/BinaryIO.h"

// src: GUESS (confidence: low)
class Folders_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    char m_ac00[0x944 - 0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_004a5a60
{
    char m_ac00[0x30];                  // src: GUESS (confidence: low)
    Folders_004b8ef0 m_kFolders;        // src: GUESS (confidence: low)
    Database::Connection m_kDebugData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004a5a60* g_pEngineOwner_004a5a60;

// src: GUESS (confidence: low)
class Path_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b8ef0(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b8ef0();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szMore);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    wchar_t m_szPath[260];  // src: GUESS (confidence: low)
    void* m_ap[4];          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004a5a60]
bool SaveDebugDatabase_004a5a60()
{
    Folders_004b8ef0* pFolders = &g_pEngineOwner_004a5a60->m_kFolders;
    Path_004b8ef0 kPath(pFolders->GetFolder(0x13));
    kPath.Append(L"Civ5DebugDatabase.db");
    Database::BinaryIO kFile(kPath.GetUtf8Path());
    return kFile.Save(g_pEngineOwner_004a5a60->m_kDebugData);
}
