// c5d-cflags: -/GL
// Moves and turns a hex position by a matrix of whole numbers; the matrix's last row is the offset.

// A position in the three hex axes.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() { m_aiAxis[0] = 0; m_aiAxis[1] = 0; m_aiAxis[2] = 0; }

    int m_aiAxis[3];  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kHex) const;

    int m_aaiRows[4][4];  // src: GUESS (confidence: medium)
};

HexVector_004c0190 HexMatrix_004c0190::Transform(const HexVector_004c0190& kHex) const
{
    HexVector_004c0190 kResult;
    for (int i = 0; i < 3; ++i)
    {
        kResult.m_aiAxis[i] = kHex.m_aiAxis[0] * m_aaiRows[0][i] + kHex.m_aiAxis[1] * m_aaiRows[1][i] +
                              kHex.m_aiAxis[2] * m_aaiRows[2][i] + m_aaiRows[3][i];
    }
    return kResult;
}
