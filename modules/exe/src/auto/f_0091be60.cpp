// c5d-cflags: -/GL
// Rearranges, scales and shifts the channels of every row of a curve's values in place.
#include <string.h>

// src: GUESS (confidence: low)
struct Values_0091be60
{
    int m_i00;
    int m_iRows;    // +0x04
    int m_i08;
    int m_iCount;   // +0x0c
    float* m_pf;    // +0x10
};
// src: GUESS (confidence: low)
struct Curve_0091be60
{
    int m_i00;
    Values_0091be60* m_pValues;  // +0x04
};

// src: GUESS (confidence: low) [0x0091be60]
void RemapChannels_0091be60(Curve_0091be60* pCurve, void* pUnused, const float* pfScales, const float* pfOffsets, const int* piFrom)
{
    Values_0091be60* pValues = pCurve->m_pValues;
    int iRows = pValues->m_iRows;
    int iChannels = pValues->m_iCount / iRows;
    float* pfRow = pValues->m_pf;
    for (int iRow = 0; iRow < iRows; ++iRow)
    {
        float afOld[16];
        memcpy(afOld, pfRow, iChannels * sizeof(float));
        for (int i = 0; i < iChannels; ++i)
            pfRow[i] = afOld[piFrom[i]] * pfScales[i] + pfOffsets[i];
        pfRow += iChannels;
    }
}
