// c5d-cflags: -/EHsc -/GL
// Works out the names of a terrain's files from its own name: the table, the heights, the texture and
// the two blend textures.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_00516a00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00516a00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00516a00()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_00516a00
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_00516a00(String_00516a00& kString);

    int m_ai[0x43];
};

// src: GUESS (confidence: low)
struct Terrain_00516a00
{
    char m_ac000[0x3ea];
    char m_szName[0x40];             // +0x3ea
    char m_szTable[0x40];            // +0x42a
    char m_szHeights[0x40];          // +0x46a
    char m_szTexture[0x40];          // +0x4aa
    char m_szHeightsBlend[0x40];     // +0x4ea
    char m_szTextureBlend[0x40];     // +0x52a
};

// src: GUESS (confidence: low) [0x00516a00]
void __stdcall SetFileNames_00516a00(Terrain_00516a00* pTerrain)
{
    String_00516a00 strName;
    StringBuffer_00516a00 kBuffer(strName);
    strName.Format("%s.csv", pTerrain->m_szName);
    strcpy(pTerrain->m_szTable, strName.m_pszData);
    strName.Format("%s_H.dds", pTerrain->m_szName);
    strcpy(pTerrain->m_szHeights, strName.m_pszData);
    strName.Format("%s_T1.dds", pTerrain->m_szName);
    strcpy(pTerrain->m_szTexture, strName.m_pszData);
    strName.Format("%s_H_BLEND.dds", pTerrain->m_szName);
    strcpy(pTerrain->m_szHeightsBlend, strName.m_pszData);
    strName.Format("%s_T_BLEND.dds", pTerrain->m_szName);
    strcpy(pTerrain->m_szTextureBlend, strName.m_pszData);
}
