// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a texture of a leader's scene from its file, or a stand-in when the file isn't there, and remembers which file
// it came from.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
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
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// The same texts are in the original more than once: these are the ones of this file.
// src: EXE [0x0095e7d8]
extern const char g_szNotFound_0095e7d8[];  // "Cannot find texture '%s'"
// src: EXE [0x0095e7f4]
extern const char g_szFallback_0095e7f4[];  // "LEADERHEAD_FALLBACK_PLACEHOLDER.dds"

// src: GUESS (confidence: low)
class File_0055b3c0
{
public:
    virtual void Func00();  // src: GUESS (confidence: low)
    virtual void Func04();  // src: GUESS (confidence: low)
    virtual void Func08();  // src: GUESS (confidence: low)
    virtual void Func0c();  // src: GUESS (confidence: low)
    virtual void Func10();  // src: GUESS (confidence: low)
    virtual void Func14();  // src: GUESS (confidence: low)
    virtual void Func18();  // src: GUESS (confidence: low)
    virtual void Func1c();  // src: GUESS (confidence: low)
    virtual unsigned int GetSize();  // src: GUESS (confidence: low)
    virtual void Func24();  // src: GUESS (confidence: low)
    virtual bool IsOpen();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_0055b3c0();
    int m_ai04[0x90];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Contents_0058d2f0;
// src: GUESS (confidence: low) [0x00462320]
char* ReadFile_0058d2f0(const char* szFile, int iFlags, Contents_0058d2f0* pkContents);
// c5d-review: align(16) gives the 16-byte aligned frame of the original, whose buffer starts on such an address; the real
// class probably has an aligned member instead.
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058d2f0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0058d2f0(const char* szFile);
    __forceinline ~Contents_0058d2f0() { Finish(); }  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline bool Read(const char* szFile)
    {
        Finish();
        m_pcData = ReadFile_0058d2f0(szFile, 0, this);
        if (m_pcData)
            m_pcData += 4;
        return m_pcData != 0;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        return m_pcData ? ((unsigned int*)m_pcData)[-1] : 0;
    }
    char m_ac00000[0x10010];  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    File_0055b3c0 m_kFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_008e6c20
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_008e6c20(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_008e6c20();
    int m_i00;
    int m_i04;
    int m_iWidth;   // +0x08, src: GUESS (confidence: low)
    int m_iHeight;  // +0x0c, src: GUESS (confidence: low)
    int m_ai010[0xc5];
    int m_iCount;   // +0x324, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IdSet_0058cc30;
// src: GUESS (confidence: low)
class LeaderTextures_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0058cc30]
    int GetFreeTexture(const IdSet_0058cc30* pkUsed, int iWidth, int iHeight, int iDepth, bool bCompressed);
};
// src: GUESS (confidence: low)
class Manager_005870b0;
// src: GUESS (confidence: low)
class Textures_005904a0
{
public:
    // src: GUESS (confidence: low) [0x0058d2f0]
    void Load(Manager_005870b0* pkManager, const char* szFile, int* piPicture);
};

void Textures_005904a0::Load(Manager_005870b0* pkManager, const char* szFile, int* piPicture)
{
    Contents_0058d2f0 kFile(szFile);
    if (!kFile.m_pcData)
    {
        g_kView_00c27d00.Notify(FormatString_0045e5d0(1, g_szNotFound_0095e7d8, szFile));
        szFile = g_szFallback_0095e7f4;
        if (!kFile.Read(szFile))
        {
            piPicture[0] = 0;
            *(char*)(piPicture + 1) = 0;
            return;
        }
    }
    unsigned int uiSize = kFile.GetSize();
    Source_008e6c20 kSource(kFile.m_pcData, uiSize, 1);
    kSource.m_iCount = 1;
    piPicture[0] = ((LeaderTextures_0058cc30*)this)->GetFreeTexture((const IdSet_0058cc30*)pkManager, kSource.m_iWidth,
                                                                   kSource.m_iHeight, 1, false);
    strcpy((char*)(piPicture + 1), szFile);
}
