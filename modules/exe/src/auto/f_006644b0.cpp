// c5d-cflags: -/GL
// Returns a hex placement's integer transform: the result starts from a
// near-identity matrix, then BuildHexMatrix_006642d0 (f_006642d0.cpp) fills it in.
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
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;

    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low) [0x006642d0]
IntMatrix_00562a20* BuildHexMatrix_006642d0(IntMatrix_00562a20* pOut, const HexPlacement_006642d0& kPlace);

IntMatrix_00562a20 HexPlacement_006642d0::GetMatrix() const
{
    IntMatrix_00562a20 kMatrix;
    BuildHexMatrix_006642d0(&kMatrix, *this);
    return kMatrix;
}
