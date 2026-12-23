// c5d-cflags: -/EHsc -/GL
// Describes the six volumes of a surround sound source and puts the text at the end of the given one.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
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
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iFlags);
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};

// src: LIB (Miles) [0x00939d80]
extern "C" __declspec(dllimport) void __stdcall AIL_sample_51_volume_levels(void* pSample, float* pfFrontLeft, float* pfFrontRight, float* pfBackLeft, float* pfBackRight, float* pfCenter, float* pfSub);

// src: GUESS (confidence: low) [0x00889410]
void AppendVolumes_00889410(void* pSample, SaveString_007975e0& strText)
{
    float fFrontLeft;
    float fFrontRight;
    float fBackLeft;
    float fBackRight;
    float fCenter;
    float fSub;
    AIL_sample_51_volume_levels(pSample, &fFrontLeft, &fFrontRight, &fBackLeft, &fBackRight, &fCenter, &fSub);
    strText.Assign(81, "\n5.1 surround volume Levels:\nFrontLeft Center FrontRight BackLeft BackRight  Sub\n", 0);
    SaveString_007975e0 strLevels;
    strLevels.Format("%9.2f %6.2f %10.2f %8.2f %9.2f %4.2f\n", fFrontLeft, fCenter, fFrontRight, fBackLeft, fBackRight, fSub);
    strText.Insert(strText.GetLength(), strLevels.GetLength(), strLevels.m_pszData, 0);
}
