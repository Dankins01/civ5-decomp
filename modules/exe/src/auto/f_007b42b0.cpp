// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Collects the map scripts that come with the game: from its own folder, from those of the packages and from the user's.
// Gives back how many there are.
#include <memory>
#include <string>
#include <vector>

// src: EXE [0x009aa74c]
extern const wchar_t g_wszScripts_009aa74c[];
// src: EXE [0x009aa758]
extern const wchar_t g_wszFolder_009aa758[];
// src: EXE [0x009aa770]
extern const wchar_t g_wszScripts_009aa770[];
// src: EXE [0x009aa77c]
extern const char g_szMapDirectory_009aa77c[];
// src: EXE [0x009aa78c]
extern const wchar_t g_wszScripts_009aa78c[];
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

    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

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
// src: GUESS (confidence: low) [0x0040cf80]
template <> void std::vector<std::string>::push_back(const std::string& strText);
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
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
class FStringW
{
public:
  
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low) [0x00460cd0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* szText, int iUnknown);
  
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
  
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;
};
// src: GUESS (confidence: low)
struct Names_00477590
{
  
    __forceinline Names_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_iUnused;
    FStringW* m_pFirst;
    FStringW* m_pLast;
    FStringW* m_pEnd;
};
// src: GUESS (confidence: low)
struct Lines_00477590
{
  
    __forceinline Lines_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0), m_iLines(0) {}

    int m_iUnused;
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
    int m_iLines;
};
// Looks for files in a folder; the full path is made when one asks for it.
// src: GUESS (confidence: low)
class Console_00477590
{
public:
  
    __forceinline Console_00477590() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~Console_00477590();
    // src: GUESS (confidence: low) [0x0047ea50]
    void Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
  
    __forceinline unsigned int GetSize() const { return m_kNames.m_pLast - m_kNames.m_pFirst; }
  
    __forceinline const wchar_t* GetPath(unsigned int ui)
    {
        if (ui != m_uiCurrent)
        {
            m_strPath.Truncate(m_strFolder.GetLength());
            const FStringW& strName = m_kNames.m_pFirst[ui];
            m_strPath.SetAt(m_strPath.GetLength(), strName.GetLength(), strName.c_str(), 0);
            m_uiCurrent = ui;
        }
        return m_strPath.c_str();
    }

    Lines_00477590 m_kLines;
    FStringW m_strFolder;           // +0x14, src: GUESS (confidence: low)
    FStringW m_strPath;             // +0x18, src: GUESS (confidence: low)
    Names_00477590 m_kNames;        // +0x1c, src: GUESS (confidence: low)
    int m_i2c;
    unsigned int m_uiCurrent;       // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
  
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }

    int m_ai000[12];
    Folders_004964f0 m_kFolders;  // +0x030, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00625240]
void CollectFiles_00625240(const char* szType, std::vector<std::string>* pkNames, int iUnknown, const void* pkGuid,
                           int iFlags);
// src: GUESS (confidence: low)
class MapScripts_007b42b0
{
public:
    // src: GUESS (confidence: low) [0x007b42b0]
    int AddFiles(std::vector<Path_004b2050>& kFiles);
};
int MapScripts_007b42b0::AddFiles(std::vector<Path_004b2050>& kFiles)
{
    Timer_004a5ad0 kTimer("Discovering Base Game Map Scripts", 0);
    int iCount = 0;
    Console_00477590 kSearch;
    kSearch.Search(g_wszFolder_009aa758, g_wszScripts_009aa74c, 4);
    {
        const unsigned int uiFiles = kSearch.GetSize();
        for (unsigned int ui = 0; ui < uiFiles; ++ui)
        {
            Path_004b2050 kFile(kSearch.GetPath(ui));
            kFiles.push_back(kFile);
            ++iCount;
        }
    }
    kSearch.Search(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(0x16), g_wszScripts_009aa770, 4);
    {
        const unsigned int uiFiles = kSearch.GetSize();
        for (unsigned int ui = 0; ui < uiFiles; ++ui)
        {
            Path_004b2050 kFile(kSearch.GetPath(ui));
            kFiles.push_back(kFile);
            ++iCount;
        }
    }
    std::vector<std::string> kFolders;
    CollectFiles_00625240(g_szMapDirectory_009aa77c, &kFolders, 0, 0, 1);
    for (std::vector<std::string>::iterator it = kFolders.begin(); it != kFolders.end(); ++it)
    {
        Path_004b2050 kFolder = MakePath_004b2050(it->c_str());
        kSearch.Search(kFolder.c_str(), g_wszScripts_009aa78c, 4);
        const unsigned int uiFiles = kSearch.GetSize();
        for (unsigned int ui = 0; ui < uiFiles; ++ui)
        {
            Path_004b2050 kFile(kSearch.GetPath(ui));
            kFiles.push_back(kFile);
            ++iCount;
        }
    }
    return iCount;
}
