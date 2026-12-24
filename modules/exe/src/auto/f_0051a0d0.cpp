// c5d-cflags: -/EHsc +/GS- -/GL
// Reads every table file of the terrain pieces: goes through the folders of each kind and size, and makes a set for each
// file found.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0051a0d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0051a0d0() { m_szText = (char*)GetInitData() + 12; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0051a0d0() { Reset(); }
    // Gives the text up.
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        void* pBlock = m_szText - 12;
        if (pBlock != 0 && pBlock != GetInitData() && ((short*)pBlock)[5] == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData() + 12;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0051a0d0(String_0051a0d0& strText, const char* szFormat, ...);

// Characters for a string, made by the function in the program.
// src: GUESS (confidence: low)
struct PathBuffer_0051a0d0
{
    // src: GUESS (confidence: low) [0x0045da80]
    PathBuffer_0051a0d0(String_0051a0d0& strText);
    int m_ai[0x44];
};
// The same, made in place.
// src: GUESS (confidence: low)
struct FileBuffer_0051a0d0
{
    // src: GUESS (confidence: low)
    __forceinline FileBuffer_0051a0d0(String_0051a0d0& kString)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        kString.Reset();
        kString.m_szText = m_acText;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
    char m_acText[0x104];
};

// src: GUESS (confidence: low)
class TempHeap_0051a0d0
{
public:
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(void* pBlock) const;
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(void* pBlock);
};
// src: GUESS (confidence: low) [0x004769c0]
TempHeap_0051a0d0* GetTempHeap_0051a0d0();
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_0051a0d0(void* pBlock);

// src: GUESS (confidence: low)
class Buffer_0051a0d0
{
public:
    // src: GUESS (confidence: low) [0x005154c0]
    void Reset();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        void* pBlock = m_pData;
        TempHeap_0051a0d0* pkHeap = GetTempHeap_0051a0d0();
        if (pkHeap->Contains(pBlock))
            pkHeap->Release(pBlock);
        else
            FreeAligned_0051a0d0(pBlock);
        m_pData = 0;
        m_bOwned = false;
        m_uiSize = 0;
        m_uiCapacity = 0;
    }

    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    bool m_bOwned;
};
// src: GUESS (confidence: low)
class PieceSet_0051a0d0
{
public:
    // src: GUESS (confidence: low) [0x00516790]
    PieceSet_0051a0d0();
    // Makes a set in place.
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(unsigned int uiSize, void* p) { return p; }
    char m_ac000[0x3bc];
    int m_iIndex;              // +0x3bc
    char m_ac3c0[0x1ac];
};
// src: GUESS (confidence: low)
class PieceSets_0051a0d0
{
public:
    // src: GUESS (confidence: low) [0x00519f00]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline PieceSet_0051a0d0* AddNew()
    {
        const unsigned int uiAt = m_uiSize;
        if (uiAt == m_uiCapacity)
            GrowSize(uiAt + 1);
        m_uiSize = uiAt + 1;
        return new (&m_pkData[uiAt]) PieceSet_0051a0d0;
    }

    PieceSet_0051a0d0* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

// src: SDK (WINDOWS)
struct FindData_0051a0d0
{
    unsigned long dwFileAttributes;
    unsigned long m_aulTimes[6];
    unsigned long m_aulSizes[2];
    unsigned long m_aulReserved[2];
    char cFileName[260];
    char cAlternateFileName[14];
};
extern "C" {
// src: SDK (WINDOWS)
__declspec(dllimport) void* __stdcall FindFirstFileA(const char* lpFileName, FindData_0051a0d0* lpFindFileData);
// src: SDK (WINDOWS)
__declspec(dllimport) int __stdcall FindNextFileA(void* hFindFile, FindData_0051a0d0* lpFindFileData);
// src: SDK (WINDOWS)
__declspec(dllimport) int __stdcall FindClose(void* hFindFile);
}

// The names of the folders.
// src: GUESS (confidence: low) [0x00a2a550]
extern const char* const g_aszKinds_0051a0d0[28];
// src: GUESS (confidence: low) [0x00a2a5cc]
extern const char* const g_aszSizes_0051a0d0[5];
// These texts, "%s\\%s\\%s", "%s\\*.csv" and "%s\\%s", are in the program several times.
// src: GUESS (confidence: low) [0x00955ea8]
extern const char g_szThree_00955ea8[];
// src: GUESS (confidence: low) [0x00955eb4]
extern const char g_szTables_00955eb4[];
// src: GUESS (confidence: low) [0x00955ec0]
extern const char g_szTwo_00955ec0[];

// src: GUESS (confidence: low)
class Pieces_0051a0d0
{
public:
    // src: GUESS (confidence: low) [0x000051a0d0]
    void LoadTables(const char* szPath);
    // src: GUESS (confidence: low) [0x005191a0]
    void LoadTable(const String_0051a0d0& strFile, const String_0051a0d0& strName, int iKind, int iSize, PieceSet_0051a0d0* pkSet);

    Buffer_0051a0d0 m_kBuffer;
    char m_ac010[0x144];
    PieceSets_0051a0d0 m_kSets;      // +0x154
};

void Pieces_0051a0d0::LoadTables(const char* szPath)
{
    m_kBuffer.Reset();
    String_0051a0d0 strFolder;
    PathBuffer_0051a0d0 kFolderBuffer(strFolder);
    String_0051a0d0 strSearch;
    PathBuffer_0051a0d0 kSearchBuffer(strSearch);
    for (unsigned int uiKind = 0; uiKind < 28; ++uiKind)
    {
        for (unsigned int uiSize = 0; uiSize < 5; ++uiSize)
        {
            Format_0051a0d0(strFolder, g_szThree_00955ea8, szPath, g_aszKinds_0051a0d0[uiKind], g_aszSizes_0051a0d0[uiSize]);
            Format_0051a0d0(strSearch, g_szTables_00955eb4, strFolder.m_szText);
            FindData_0051a0d0 kFound;
            void* hFind = FindFirstFileA(strSearch.m_szText, &kFound);
            if (hFind != (void*)-1)
            {
                do
                {
                    String_0051a0d0 strFile;
                    FileBuffer_0051a0d0 kFileBuffer(strFile);
                    String_0051a0d0 strName;
                    FileBuffer_0051a0d0 kNameBuffer(strName);
                    strName = kFound.cFileName;
                    Format_0051a0d0(strFile, g_szTwo_00955ec0, strFolder.m_szText, strName.m_szText);
                    PieceSet_0051a0d0* pkSet = m_kSets.AddNew();
                    pkSet->m_iIndex = m_kSets.m_uiSize - 1;
                    LoadTable(strFile, strName, uiKind, uiSize, pkSet);
                } while (FindNextFileA(hFind, &kFound));
                FindClose(hFind);
            }
        }
    }
    m_kBuffer.Free();
}
