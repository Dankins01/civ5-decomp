// c5d-cflags: -/EHsc -/GL
// Lists the folders that the game keeps in the player's own directory.

// src: GUESS (confidence: low)
struct Folders_004a4a90
{
    int m_i00;
    void* m_pBegin;
    void* m_pEnd;
    void* m_pLimit;
};
// src: GUESS (confidence: low)
class Paths_004a4a90
{
public:
    // src: GUESS (confidence: low) [0x00477940]
    void Add(Folders_004a4a90* pFolders, const wchar_t* wszFolder, int iKind, bool bExtra, const wchar_t* wszExtra);

    char m_ac00[0x1c];
    Folders_004a4a90 m_kFolders;  // +0x1c
};
// src: GUESS (confidence: low)
struct EngineOwner_004a4a90
{
    char m_ac00[0x30];
    Paths_004a4a90 m_kPaths;  // +0x30
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004a4a90* g_pEngineOwner_004a4a90;

// src: GUESS (confidence: low) [0x004a4a90]
void ListFolders_004a4a90()
{
    Paths_004a4a90* pPaths = &g_pEngineOwner_004a4a90->m_kPaths;
    pPaths->Add(&pPaths->m_kFolders, L"Logs", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\hotseat", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\hotseat\\auto", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\multi", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\multi\\auto", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\single", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\single\\auto", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\single\\quick", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\pbem", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\pbem\\auto", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\pitboss", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\pitboss\\auto", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ModdedSaves", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ModdedSaves\\single", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ModdedSaves\\single\\auto", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ModdedSaves\\single\\auto\\prev", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ModdedSaves\\single\\quick", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ModUserData", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"cache", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"cache\\downloads", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"cache\\images", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Maps", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"MODS", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Replays", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"ScreenShots", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"TransferredMaps", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\hotseat\\auto\\prev", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\multi\\auto\\prev", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\single\\auto\\prev", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\pbem\\auto\\prev", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Saves\\pitboss\\auto\\prev", 1, false, 0);
    pPaths->Add(&pPaths->m_kFolders, L"Text", 1, false, 0);
}
