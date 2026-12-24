// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Fills the game's database: from the file with everything in it when that is still current, else from all the parts.
#include <memory>
#include <string>
#include <vector>

namespace Database
{
class Connection;
}
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Target_004a7980;
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    wchar_t m_wszPath[0x104];
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;   // +0x208, src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // +0x210, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004a6b10]
template <> void std::vector<Path_004b2050>::push_back(const Path_004b2050& kPath);
template <> inline void std::allocator<Path_004b2050>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// A list of texts.
// src: GUESS (confidence: low)
class Strings_004a7980 : public std::vector<std::string>
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void Add(const std::string& strText);
};
template <> inline void std::allocator<std::string>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b2050 MakePath_004b2050(const char* szPath);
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
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;
};
// src: GUESS (confidence: low)
class MapScripts_007b42b0
{
public:
    // src: GUESS (confidence: low) [0x007b42b0]
    int AddFiles(std::vector<Path_004b2050>& kFiles);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }

    int m_ai000[12];
    Folders_004964f0 m_kFolders;  // +0x030, src: GUESS (confidence: low)
    char m_ac034[0xa88];
    MapScripts_007b42b0 m_kMapScripts;  // +0xabc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x004a6bf0]
void AddRuleFiles_004a6bf0(std::vector<Path_004b2050>& kPaths);
// src: GUESS (confidence: low) [0x00625240]
void CollectFiles_00625240(const char* szType, std::vector<std::string>* pkNames, int iUnknown, const void* pkGuid,
                           int iFlags);
class Path_004a5850;
// src: GUESS (confidence: low) [0x004a5850]
bool IsCacheCurrent_004a5850(Path_004a5850& kCache, std::vector<Path_004a5850>& kFiles, bool bUnknown);
// src: GUESS (confidence: low) [0x004a5ad0]
bool LoadCoreDatabase_004a5ad0(Database::Connection& kDatabase, bool bTexts);
// src: GUESS (confidence: low) [0x004a7110]
bool CreateCoreDatabase_004a7110(Database::Connection* pConnection);

// src: EXE [0x009435e8]
extern const wchar_t g_wszDatabase_009435e8[];

// src: GUESS (confidence: low) [0x004a7980]
bool FillDatabase_004a7980(Database::Connection* pConnection)
{
    Path_004b2050 kPath(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(0x13));
    kPath.Append(g_wszDatabase_009435e8);
    std::vector<Path_004b2050> kFiles;
    AddRuleFiles_004a6bf0(kFiles);
    {
        Strings_004a7980 kNames;
        {
            std::string strName("Assets\\Units\\Civ5ArtDefines_UnitMembers.xml");
            kNames.Add(strName);
        }
        {
            std::string strName("Assets\\Units\\Civ5ArtDefines_Units.xml");
            kNames.Add(strName);
        }
        {
            std::string strName("Assets\\Units\\Civ5ArtDefines_UnitMemberTemplates.xml");
            kNames.Add(strName);
        }
        CollectFiles_00625240("UnitArtDefines", &kNames, 1, 0, -1);
        for (std::vector<std::string>::iterator it = kNames.begin(); it != kNames.end(); ++it)
        {
            Path_004b2050 kFile = MakePath_004b2050(it->c_str());
            kFiles.push_back(kFile);
        }
    }
    {
        Strings_004a7980 kNames;
        {
            std::string strName("Assets\\Buildings\\Civ5ArtDefines_Landmarks.xml");
            kNames.Add(strName);
        }
        {
            std::string strName("Assets\\Buildings\\Civ5ArtDefines_LandmarkTypes.xml");
            kNames.Add(strName);
        }
        CollectFiles_00625240("LandmarkDefines", &kNames, 1, 0, -1);
        for (std::vector<std::string>::iterator it = kNames.begin(); it != kNames.end(); ++it)
        {
            Path_004b2050 kFile = MakePath_004b2050(it->c_str());
            kFiles.push_back(kFile);
        }
    }
    g_pEngineOwner_0076c1c0->m_kMapScripts.AddFiles(kFiles);
    if (IsCacheCurrent_004a5850((Path_004a5850&)kPath, (std::vector<Path_004a5850>&)kFiles, true))
    {
        Timer_004a5ad0 kTimer("LoadCoreDatabase", 0);
        return LoadCoreDatabase_004a5ad0(*pConnection, false);
    }
    else
    {
        Timer_004a5ad0 kTimer("CreateCoreDatabase", 0);
        return CreateCoreDatabase_004a7110(pConnection);
    }
}
