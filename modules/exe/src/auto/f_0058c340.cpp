// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a picture file again and gives its contents to the texture made from it.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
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

// src: GUESS (confidence: low)
class Derived_0045a1c0
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~Derived_0045a1c0();
    char m_ac00[0x244];  // src: GUESS (confidence: low)
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058c340
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0058c340(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0058c340() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d780]
    int GetVal();
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    char m_ac00000[0x10010];      // src: GUESS (confidence: low)
    const void* m_pData;          // src: GUESS (confidence: low)
    Derived_0045a1c0 m_kFile;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_008e6c20
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_008e6c20(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_008e6c20();
    int m_ai000[0xc9];  // src: GUESS (confidence: low)
    int m_iCount;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0058c340
{
public:
    // src: GUESS (confidence: low) [0x008250d0]
    void Update(int iTexture, const Source_008e6c20& kSource, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0058c340* g_pkTextures_0058c340;

// src: GUESS (confidence: low)
class Picture_0058c340
{
public:
    int m_iTexture;       // src: GUESS (confidence: low)
    char m_szFile[0x104]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0058c340]
void __stdcall Reload_0058c340(Picture_0058c340* pPicture)
{
    if (pPicture->m_iTexture)
    {
        Contents_0058c340 kFile(pPicture->m_szFile);
        if (!kFile.m_pData)
            g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Cannot find texture '%s'", pPicture->m_szFile));
        else
        {
            const void* pData = kFile.m_pData;
            Source_008e6c20 kSource(pData, kFile.GetVal(), 1);
            kSource.m_iCount = 1;
            g_pkTextures_0058c340->Update(pPicture->m_iTexture, kSource, 0);
        }
    }
}
