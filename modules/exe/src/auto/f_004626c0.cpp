// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(align(16)) on the file with its contents: the class holds an aligned buffer, and callers align their
// stack for it.
// Copies a file to a new place, also one that is only found inside the game's packed files.
#include <string.h>

// src: SDK [0x009392d0]
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long ulError);

// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_004626c0[];

// src: GUESS (confidence: low)
class Path_004626c0
{
public:
    // src: GUESS (confidence: low)
    Path_004626c0() { m_szText = g_wszEmpty_004626c0; }
    // src: GUESS (confidence: low) [0x004442d0]
    ~Path_004626c0();

    wchar_t* m_szText;
};
// Room for up to 260 characters that a path uses before it asks for memory.
// src: GUESS (confidence: low)
class PathBuffer_004626c0
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_004626c0(Path_004626c0& kPath);

    int m_ai00[2];
    short m_as08[2];
    wchar_t m_awText[260];
    int m_ai214[3];
};
// src: GUESS (confidence: low)
class File_004626c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_004626c0() : m_kBuffer(m_kPath)
    {
        m_hFile = 0;
        m_pObject = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~File_004626c0();
    // src: GUESS (confidence: low) [0x0046cf80]
    int Open(const wchar_t* szFile, int iMode, int iShare, int iFlags);
    // src: GUESS (confidence: low) [0x0046d380]
    int Write(const void* pData, int iSize);
    // src: GUESS (confidence: low) [0x0046cc70]
    int Close();

    int m_i04;
    void* m_hFile;
    void* m_pObject;
    Path_004626c0 m_kPath;
    PathBuffer_004626c0 m_kBuffer;
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_004626c0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_004626c0(const char* szFile);
    // src: GUESS (confidence: low) [0x0045d750]
    ~Contents_004626c0();
    // src: GUESS (confidence: low) [0x00464d50]
    int Load(const wchar_t* szFile);
    // src: GUESS (confidence: low) [0x0045d780]
    int GetSize();

    char m_ac00000[0x10010];
    const void* m_pData;
    char m_ac10014[0x240];
};

// src: GUESS (confidence: low)
struct Entry_004626c0
{
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(Path_004626c0& kPath) const;

    int m_ai00[2];
    int m_iPacked;
};
// src: GUESS (confidence: low)
struct Packs_004626c0
{
    char m_ac00[0x89];
    bool m_bReady;
};
// src: GUESS (confidence: low) [0x060274e0]
extern Packs_004626c0* g_pkPacks_004626c0;

// src: GUESS (confidence: low) [0x0046d6d0]
bool FileExists_004626c0(const wchar_t* szFile);
// src: GUESS (confidence: low) [0x0048fab0]
void ReportLastError_004626c0(const wchar_t* szText, const wchar_t* szSource, int iLine);
// src: GUESS (confidence: low) [0x00462dc0]
bool IsPacked_004626c0(const wchar_t* szFile);
// src: GUESS (confidence: low) [0x0046dd30]
int CopyPlainFile_004626c0(const wchar_t* szFrom, const wchar_t* szTo, bool bReplace);
// src: GUESS (confidence: low) [0x00462b80]
const Entry_004626c0* FindEntry_004626c0(const wchar_t* szFile, int iA, int iB, int iC);

// src: GUESS (confidence: low)
inline bool HasFolder_004626c0(const wchar_t* szFile)
{
    return wcschr(szFile, L'\\') != 0 || wcschr(szFile, L'/') != 0;
}

// src: GUESS (confidence: low) [0x004626c0]
int CopyGameFile_004626c0(const wchar_t* szFrom, const wchar_t* szTo, bool bReplace)
{
    int iResult = 1;
    if (!bReplace && FileExists_004626c0(szTo))
    {
        iResult = 2;
        SetLastError(80);
        // src: EXE [0x009f9e48]
        ReportLastError_004626c0(szTo, L".\\FFile.cpp", 1113);
    }
    else
    {
        bool bPacked = false;
        bool bPlain = !HasFolder_004626c0(szFrom);
        if (!bPlain)
        {
            bPacked = IsPacked_004626c0(szFrom);
            if (!bPacked)
                iResult = CopyPlainFile_004626c0(szFrom, szTo, bReplace);
        }
        if (bPlain || bPacked || iResult != 0)
        {
            if (g_pkPacks_004626c0 && g_pkPacks_004626c0->m_bReady)
            {
                const Entry_004626c0* pkEntry = FindEntry_004626c0(szFrom, 0, 1, 0);
                if (pkEntry && pkEntry->m_iPacked)
                {
                    File_004626c0 kFile;
                    int iError = kFile.Open(szTo, 2, 0, 0);
                    if (iError == 0)
                    {
                        Contents_004626c0 kContents(0);
                        iError = 1;
                        if (kContents.Load(szFrom))
                        {
                            const void* pData = kContents.m_pData;
                            if (kFile.Write(pData, kContents.GetSize()) == kContents.GetSize())
                                iError = 0;
                        }
                        kFile.Close();
                    }
                    iResult = iError;
                }
                else if (bPlain || bPacked)
                {
                    if (pkEntry)
                    {
                        Path_004626c0 kPath;
                        PathBuffer_004626c0 kBuffer(kPath);
                        pkEntry->GetPath(kPath);
                        iResult = CopyPlainFile_004626c0(kPath.m_szText, szTo, bReplace);
                    }
                    else
                        iResult = CopyPlainFile_004626c0(szFrom, szTo, bReplace);
                }
            }
            else if (bPlain || bPacked)
                iResult = CopyPlainFile_004626c0(szFrom, szTo, bReplace);
        }
    }
    return iResult;
}
