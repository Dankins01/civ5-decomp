// c5d-cflags: -/GL
// Returns a hex placement's inverse integer transform: the result starts from a
// near-identity matrix, then BuildInverseHexMatrix_00664390 (f_00664390.cpp) fills it in.
#include <string.h>

// An integer 4x4 matrix (as in f_00562a20.cpp).
// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    IntMatrix_00562a20()
    {
        memset(this, 0, sizeof(*this));
        m_aai[0][0] = m_aai[1][1] = m_aai[2][2] = 1;
    }

    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;

    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low) [0x00664390]
IntMatrix_00562a20* BuildInverseHexMatrix_00664390(IntMatrix_00562a20* pOut, const HexPlacement_006642d0& kPlace);

IntMatrix_00562a20 HexPlacement_006642d0::GetInverseMatrix() const
{
    IntMatrix_00562a20 kMatrix;
    BuildInverseHexMatrix_00664390(&kMatrix, *this);
    return kMatrix;
}
