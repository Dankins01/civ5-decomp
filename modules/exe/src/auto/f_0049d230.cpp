// c5d-cflags: -/EHsc -/GL +/GS-
// Opens the files of the game: the packed ones for the screen and the models, the folder that has files in place of those,
// and the speech of what was bought besides the game.
#include <string.h>
#include <guiddef.h>

// src: EXE [0x0093bd50]
extern const char g_szResourceDx9S_0093bd50[];
// src: EXE [0x0093b9ec]
extern const char g_szAssets_0093b9ec[];
// src: EXE [0x0093ba28]
extern const char g_szDProjectsMain_0093ba28[];
// src: GUESS (confidence: low)
struct StringHeader_0049d230
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0045da80
{
public:
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline void Reset()
    {
        StringHeader_0049d230* pkHeader = (StringHeader_0049d230*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~Text_0045da80() { Reset(); }
    // src: GUESS (confidence: low) [0x00422de0]
    Text_0045da80& operator=(const char* szText);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathBuffer_0049d230
{
public:
    __forceinline PathBuffer_0049d230(Text_0045da80& strOwner)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iSize = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        strOwner.Reset();
        strOwner.m_szText = m_acText;
    }
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0046d980]
bool Start_0046d980();
// src: GUESS (confidence: low) [0x00462f10]
void Init_00462f10(int iA, int iB, int iC);
// src: GUESS (confidence: low)
class Unk_0046f570
{
public:
    // src: GUESS (confidence: low) [0x0046e490]
    int OpenPacked(const char* szFile, int iMode);
    // src: GUESS (confidence: low) [0x0046e640]
    int AddFolder(const char* szFolder, int iA, int iPriority, int iB, int iC);
};
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;
// src: GUESS (confidence: low) [0x00625ba0]
bool SetRoot_00625ba0(const char* szFolder);
// src: GUESS (confidence: low)
class IniFile_0049d230
{
public:
    // src: GUESS (confidence: low) [0x0046ab70]
    IniFile_0049d230();
    // src: GUESS (confidence: low) [0x0046abd0]
    ~IniFile_0049d230();
    // src: GUESS (confidence: low) [0x0046aca0]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x0046b4f0]
    bool SetGroupKey(const char* szGroup);
    // src: GUESS (confidence: low) [0x0046b930]
    bool GetString(const char* szName, Text_0045da80* pkText, const char* szDefault, int iFlags);
    int m_ai00[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0049d230(Text_0045da80& strResult, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00b4933d]
extern bool g_bLooseFiles_00496670;
// src: GUESS (confidence: low) [0x00a25360]
extern const char* g_aszScreenFiles_00a25360[32];
// src: GUESS (confidence: low)
class Package_0049d230
{
public:
    // src: GUESS (confidence: low) [0x00621d80]
    void GetPathBeside(const char* szPath, Text_0045da80* pkResult) const;
    char m_ac00[0x44];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const GUID& kId, bool bAll);
// src: GUESS (confidence: low) [0x00621860]
Package_0049d230* GetItem_0049d230(unsigned int uiItem);
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00625b60]
void UpdateAll_00625b60();
// src: GUESS (confidence: low) [0x006252c0]
void RunItems_006252c0();
// src: GUESS (confidence: low) [0x00629b50]
int LoadAtlases_00629b50();
// src: GUESS (confidence: low) [0x0049d170]
void SetPlainGame_0049d170();
// src: GUESS (confidence: low) [0x004a4d20]
void LoadFonts_004a4d20();
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0049d230]
    int OpenFiles(const char* szCommandLine);
    // src: GUESS (confidence: low) [0x00494260]
    void OpenLeaders();
    // src: GUESS (confidence: low) [0x00494360]
    void OpenFolders(const char* szFolder, int iDepth, const char* szPattern, int iFlags);
    char m_ac000[0x684];  // src: GUESS (confidence: low)
    Text_0045da80 m_strLeaders;  // src: GUESS (confidence: low)
};

int Application_0049ce50::OpenFiles(const char* szCommandLine)
{
    if (!Start_0046d980())
        return 0;
    Init_00462f10(0, 0, 0);
    Unk_0046f570* pkFiles = g_pMainOwner_060274e0;
    if (!pkFiles)
        return 0;
    SetRoot_00625ba0(g_szAssets_0093b9ec);
    if (strstr(szCommandLine, "-LeaderViewer"))
    {
        IniFile_0049d230 kIni;
        if (kIni.Load(".\\LeaderViewer.ini") && kIni.SetGroupKey("LeaderViewer"))
            kIni.GetString("LeaderLoadDir", &m_strLeaders, g_szDProjectsMain_0093ba28, 0);
        else
            m_strLeaders = "D:\\projects\\main\\Civ5\\Game\\assets\\Leaders";
        g_bLooseFiles_00496670 = true;
    }
    for (unsigned int uiFile = 0; uiFile < 32; ++uiFile)
    {
        Text_0045da80 strFile;
        FixedBuffer_0045da80 kBuffer(strFile);
        Format_0049d230(strFile, g_szResourceDx9S_0093bd50, g_aszScreenFiles_00a25360[uiFile]);
        pkFiles->OpenPacked(strFile.m_szText, 0);
    }
    OpenLeaders();
    pkFiles->OpenPacked("Resource\\Common\\BuildingModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\CityModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\EffectData.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\FeatureModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\HutsBarbarianFortModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\ImprovementModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\LeaderModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\MiscData.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\SoundData.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\TempModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\TerrainModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\UnitModels.fpk", 0);
    pkFiles->OpenPacked("Resource\\Common\\WonderModels.fpk", 0);
    pkFiles->AddFolder("Resource\\Overrides", 0, 4, 0, 0);
    OpenFolders("Assets", -1, "*\\DLC\\*", 0);
    pkFiles->AddFolder("Assets\\Sounds\\Speech\\Shared", 0, g_bLooseFiles_00496670 ? 6 : 1, 0, 0);
    {
        const GUID kId = { 0x8871e748, 0x29a4, 0x4910, { 0x8c, 0x57, 0x8c, 0x99, 0xe3, 0x2d, 0x01, 0x67 } };
        int iItem = FindEntry_006218c0(kId, false);
        if (iItem != -1)
        {
            Package_0049d230* pkItem = GetItem_0049d230(iItem);
            if (pkItem)
                pkItem->m_uiFlags |= 0x20;
        }
    }
    UpdateAll_00625b60();
    RunItems_006252c0();
    LoadAtlases_00629b50();
    SetPlainGame_0049d170();
    unsigned int uiCount = GetItemCount_00621850();
    for (unsigned int uiItem = 0; uiItem < uiCount; ++uiItem)
    {
        Package_0049d230* pkItem = GetItem_0049d230(uiItem);
        if (pkItem->m_uiFlags & 1)
        {
            Text_0045da80 strFolder;
            PathBuffer_0049d230 kBuffer(strFolder);
            pkItem->GetPathBeside("Sounds\\Speech\\Shared", &strFolder);
            pkFiles->AddFolder(strFolder.m_szText, 0, g_bLooseFiles_00496670 ? 6 : 1, 0, 0);
        }
    }
    LoadFonts_004a4d20();
    return 1;
}
