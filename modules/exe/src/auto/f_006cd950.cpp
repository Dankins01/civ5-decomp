// c5d-cflags: -/GL +/GS-
// Collects the files and folders of a folder that fit a pattern: a new text with the full path for each goes on the
// list. It leaves out what is hidden or belongs to the system, and looks through the folders below as well if asked to.
#include <malloc.h>
#include <string.h>

// src: GUESS (confidence: low)
struct FileTime_006cd950
{
    unsigned long m_ulLow;
    unsigned long m_ulHigh;
};
// src: GUESS (confidence: low)
struct FoundFile_006cd950
{
    unsigned long m_ulAttributes;
    FileTime_006cd950 m_akTimes[3];
    unsigned long m_aul1c[4];
    char m_szName[260];         // +0x02c
    char m_szShortName[14];
};
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileExA(const char* szPath, int iLevel, void* pFound, int iSearch, void* pFilter, unsigned long ulFlags);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void* hSearch, FoundFile_006cd950* pFound);
extern "C" __declspec(dllimport) int __stdcall FindClose(void* hSearch);
// src: SDK [0x0045e0a0]
void* operator new[](size_t uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: EXE [0x00985030]
extern const char g_szThisFolder_00985030[];
// src: EXE [0x00985034]
extern const char g_szFolderAbove_00985034[];
// src: EXE [0x00985038]
extern const char g_szFile_00985038[];
// src: EXE [0x0098505c]
extern const char g_szFile_0098505c[];
// src: EXE [0x00985080]
extern const char g_szAnyFile_00985080[];
// src: EXE [0x00985084]
extern const char g_szThisFolder_00985084[];
// src: EXE [0x00985088]
extern const char g_szFolderAbove_00985088[];

// src: GUESS (confidence: low)
struct Node_006cd950
{
    unsigned int m_uiNext;
    unsigned int m_uiPrevious;
    char* m_szPath;
};
// src: GUESS (confidence: low)
class Paths_006cd950
{
public:
    // src: GUESS (confidence: low) [0x007772f0]
    unsigned int Alloc(const Node_006cd950& kNode);
    // src: GUESS (confidence: low) [0x00776ab0]
    void InsertAfter(unsigned int uiNode, unsigned int uiPrevious);
    // src: GUESS (confidence: low) [0x006cd8d0]
    unsigned int push_back(char* const& szPath);
    // src: GUESS (confidence: low)
    __forceinline void Append(char* szPath)
    {
        Node_006cd950 kNode;
        kNode.m_szPath = szPath;
        unsigned int uiNode = Alloc(kNode);
        ++m_uiCount;
        unsigned int uiLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0x0fffffff)
            m_uiFirst = uiNode;
        InsertAfter(uiNode, uiLast);
    }
    int m_ai00[5];
    unsigned int m_uiCount;  // +0x14
    unsigned int m_uiFirst;
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
enum Search_006cd950
{
    SEARCH_NO_FILES_006cd950 = 1,
    SEARCH_NO_FOLDERS_006cd950 = 2,
    SEARCH_BELOW_006cd950 = 4
};
// src: GUESS (confidence: low)
class Finder_006cd950
{
public:
    // src: GUESS (confidence: low) [0x006cd950]
    void Find(Paths_006cd950* pkPaths, const char* szFolder, unsigned int uiFolder, const char* szPattern, unsigned int uiPattern, unsigned int uiFlags);
};

void Finder_006cd950::Find(Paths_006cd950* pkPaths, const char* szFolder, unsigned int uiFolder, const char* szPattern, unsigned int uiPattern, unsigned int uiFlags)
{
    if ((uiFlags & (SEARCH_NO_FILES_006cd950 | SEARCH_NO_FOLDERS_006cd950)) == uiFlags)
        return;
    char* szSearch = (char*)_malloca(uiFolder + uiPattern + 1);
    strncpy(szSearch, szFolder, uiFolder);
    strncpy(szSearch + uiFolder, szPattern, uiPattern);
    szSearch[uiFolder + uiPattern] = 0;
    FoundFile_006cd950 kFound;
    void* hSearch = FindFirstFileExA(szSearch, 0, &kFound, 0, 0, 0);
    if (hSearch != (void*)-1)
    {
        do
        {
            if ((kFound.m_ulAttributes & 6) == kFound.m_ulAttributes)
                continue;
            if ((kFound.m_ulAttributes & 0x10) && !(uiFlags & SEARCH_NO_FOLDERS_006cd950))
            {
                unsigned int uiName = strlen(kFound.m_szName);
                if (strcmp(kFound.m_szName, g_szThisFolder_00985030) != 0 && strcmp(kFound.m_szName, g_szFolderAbove_00985034) != 0)
                {
                    unsigned int uiPath = uiFolder + uiName + 1;
                    char* szNew = new (1, g_szFile_00985038, 0x611, 0x15, 0) char[uiPath];
                    char* szPath = szNew;
                    strncpy(szNew, szFolder, uiFolder);
                    strncpy(szNew + uiFolder, kFound.m_szName, uiName);
                    szNew[uiPath] = 0;
                    pkPaths->push_back(szPath);
                }
            }
            else if (!(uiFlags & SEARCH_NO_FILES_006cd950))
            {
                unsigned int uiName = strlen(kFound.m_szName);
                unsigned int uiPath = uiFolder + uiName;
                char* szPath = new (1, g_szFile_0098505c, 0x621, 0x15, 0) char[uiPath + 1];
                strncpy(szPath, szFolder, uiFolder);
                strncpy(szPath + uiFolder, kFound.m_szName, uiName);
                szPath[uiPath] = 0;
                pkPaths->Append(szPath);
            }
        } while (FindNextFileA(hSearch, &kFound));
        FindClose(hSearch);
    }
    _freea(szSearch);
    if (uiFlags & SEARCH_BELOW_006cd950)
    {
        unsigned int uiAny = strlen(g_szAnyFile_00985080);
        char* szBelow = (char*)_malloca(uiFolder + uiAny + 1);
        strncpy(szBelow, szFolder, uiFolder);
        strncpy(szBelow + uiFolder, g_szAnyFile_00985080, uiAny);
        szBelow[uiFolder + uiAny] = 0;
        hSearch = FindFirstFileExA(szBelow, 0, &kFound, 1, 0, 0);
        if (hSearch != (void*)-1)
        {
            do
            {
                if ((kFound.m_ulAttributes & 6) == kFound.m_ulAttributes)
                    continue;
                if (kFound.m_ulAttributes & 0x10)
                {
                    unsigned int uiName = strlen(kFound.m_szName);
                    if (strcmp(kFound.m_szName, g_szThisFolder_00985084) != 0 && strcmp(kFound.m_szName, g_szFolderAbove_00985088) != 0)
                    {
                        unsigned int uiPath = uiFolder + uiName + 1;
                        char* szPath = (char*)_malloca(uiPath + 1);
                        strncpy(szPath, szFolder, uiFolder);
                        strncpy(szPath + uiFolder, kFound.m_szName, uiName);
                        szPath[uiPath - 1] = '\\';
                        szPath[uiPath] = 0;
                        Find(pkPaths, szPath, uiPath, szPattern, uiPattern, uiFlags);
                        _freea(szPath);
                    }
                }
            } while (FindNextFileA(hSearch, &kFound));
        }
        _freea(szBelow);
    }
}
