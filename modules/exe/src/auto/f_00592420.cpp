// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Adds a line about the sorting of triangles to a text: how many there were and how long it took.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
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
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iPosition, int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};

// src: GUESS (confidence: low) [0x00c2e740]
extern unsigned int g_uiSortedTriangles_00c2e740;
// src: GUESS (confidence: low) [0x00c2e744]
extern float g_fSortTime_00c2e744;

// src: GUESS (confidence: low) [0x00592420]
void AddSortStats_00592420(SaveString_007975e0& strOut)
{
    SaveString_007975e0 strLine;
    strLine.Format("Sort tris: %u. Sort time: %.2f ms ", g_uiSortedTriangles_00c2e740, g_fSortTime_00c2e744 * 1000.0f);
    strOut.Insert(strOut.GetLength(), strLine.GetLength(), strLine.m_pszData, 0);
}
