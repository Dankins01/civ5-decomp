// c5d-cflags: -/GL
// An integer 4x4 matrix: multiplies itself by another and hands back the product.
#include <string.h>

// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    // Starts as the identity, except that [3][3] is left at 0.
    IntMatrix_00562a20()
    {
        memset(m_aai, 0, sizeof(m_aai));
        m_aai[0][0] = m_aai[1][1] = m_aai[2][2] = 1;
    }

    // *this = *this * kRhs; the product is also copied to *pOut, which is returned.
    // src: GUESS (confidence: low) [0x00562a20]
    IntMatrix_00562a20* Multiply(IntMatrix_00562a20* pOut, const IntMatrix_00562a20& kRhs);

    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

IntMatrix_00562a20* IntMatrix_00562a20::Multiply(IntMatrix_00562a20* pOut, const IntMatrix_00562a20& kRhs)
{
    IntMatrix_00562a20 kResult;
    for (int i = 0; i < 4; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            kResult.m_aai[i][j] = m_aai[i][0] * kRhs.m_aai[0][j] + m_aai[i][1] * kRhs.m_aai[1][j]
                + m_aai[i][2] * kRhs.m_aai[2][j] + m_aai[i][3] * kRhs.m_aai[3][j];
        }
    }
    *this = kResult;
    *pOut = kResult;
    return pOut;
}
