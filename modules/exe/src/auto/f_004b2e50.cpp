// c5d-cflags: -/EHsc -/GL +/GS-
// Lists the files with new texts: first the ones the game comes with, then the ones in the user's folder.
#include <memory>
#include <string.h>

// The program holds this text twice.
// src: EXE [0x00946b04]
extern const wchar_t g_wszXml_00946b04[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Target_004a7980;
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
struct Header_0075ff90
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: GUESS (confidence: low)
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~FStringW()
    {
        Header_0075ff90* pBlock = (Header_0075ff90*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00460cd0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Names_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Names_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_iUnused;  // src: GUESS (confidence: low)
    FStringW* m_pFirst;  // src: GUESS (confidence: low)
    FStringW* m_pLast;  // src: GUESS (confidence: low)
    FStringW* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lines_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Lines_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0), m_iLines(0) {}

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    int m_iLines;  // src: GUESS (confidence: low)
};
// Looks for files in a folder; the full path is made when one asks for it.
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline Console_00477590() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~Console_00477590();
    // src: GUESS (confidence: low) [0x0047ea50]
    unsigned int Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_kNames.m_pLast - m_kNames.m_pFirst; }
    // src: GUESS (confidence: low)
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

    Lines_00477590 m_kLines;  // src: GUESS (confidence: low)
    FStringW m_strFolder;           // +0x14, src: GUESS (confidence: low)
    FStringW m_strPath;             // +0x18, src: GUESS (confidence: low)
    Names_00477590 m_kNames;        // +0x1c, src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;       // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }

    int m_ai000[12];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // +0x030, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// A path, ended by the shared function.
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    wchar_t m_wszPath[0x104];  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // src: GUESS (confidence: low)
};
// The same path, ended in place.
// src: GUESS (confidence: low)
class LocalPath_004b2e50
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    LocalPath_004b2e50(const wchar_t* szPath);
    // src: GUESS (confidence: low)
    __forceinline ~LocalPath_004b2e50() {}
    wchar_t m_wszPath[0x104];  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathList_004b2e50
{
public:
    // src: GUESS (confidence: low) [0x004a6b10]
    void push_back(const void* pkPath);
    template <class P> __forceinline void Add(const P& kPath) { push_back(&kPath); }
};
// src: GUESS (confidence: low)
class TextDatabase_004b33d0
{
public:
    // src: GUESS (confidence: low) [0x004b2e50]
    bool FindNewTextFiles(PathList_004b2e50& kFiles);
};

bool TextDatabase_004b33d0::FindNewTextFiles(PathList_004b2e50& kFiles)
{
    {
        Console_00477590 kSearch;
        const unsigned int uiFiles = kSearch.Search(L"Assets\\Gameplay\\XML\\NewText\\", g_wszXml_00946b04, 4);
        for (unsigned int ui = 0; ui < uiFiles; ++ui)
            kFiles.Add(Path_004b2050(kSearch.GetPath(ui)));
    }
    {
        Console_00477590 kSearch;
        const wchar_t* szFolder = g_pEngineOwner_0076c1c0->GetFolders().GetFolder(32);
        const unsigned int uiFiles = kSearch.Search(szFolder, L"*.xml", 4);
        for (unsigned int ui = 0; ui < uiFiles; ++ui)
            kFiles.Add(LocalPath_004b2e50(kSearch.GetPath(ui)));
    }
    return true;
}
