// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a leader's texture file into new memory, and gives its size and the time it was written. Says so if
// the file is missing.
#include "FStringA.h"

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0058bd50 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~String_0058bd50()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e5d0]
String_0058bd50 FormatString_0058bd50(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_0058bd50
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const String_0058bd50& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0058bd50 g_kView_0058bd50;

// When a file was written, as Windows gives it.
// src: GUESS (confidence: low)
struct FileTime_0058bd50
{
    unsigned int m_uiLow;
    unsigned int m_uiHigh;
};
// src: GUESS (confidence: low)
class FileBase_0058bd50
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_0058bd50(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void V0();
    int m_ai04[0x8c];
};
// src: GUESS (confidence: low)
class File_0058bd50 : public FileBase_0058bd50
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_0058bd50(const char* szName) : FileBase_0058bd50(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        if (szName)
            Open(szName, 1, 0, 0);
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_0058bd50();
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00461ba0]
    void Finish();
    // src: GUESS (confidence: low) [0x00482860]
    bool IsOpen() const;
    // src: GUESS (confidence: low) [0x00482880]
    unsigned int GetSize() const;
    // src: GUESS (confidence: low) [0x00464630]
    int Read(void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0046d4f0]
    FileTime_0058bd50 GetWriteTime() const;

    int m_i234;
    int m_i238;
    int m_i23c;
};

// src: GUESS (confidence: low) [0x0058bd50]
void* __stdcall ReadTextureFile_0058bd50(const char* szName, FileTime_0058bd50* pTime, unsigned int* puiSize)
{
    File_0058bd50 kFile(szName);
    if (!kFile.IsOpen())
    {
        g_kView_0058bd50.Notify(FormatString_0058bd50(1, "Failed to load texture data from file: '%s' (Is it missing?)", szName));
        return 0;
    }
    *puiSize = kFile.GetSize();
    void* pData = operator new(*puiSize, 1, ".\\App\\Graphics\\CvLeaderHeadTextureManager.cpp", 1337, 0x2e, 0);
    kFile.Read(pData, *puiSize);
    *pTime = kFile.GetWriteTime();
    kFile.Finish();
    return pData;
}
