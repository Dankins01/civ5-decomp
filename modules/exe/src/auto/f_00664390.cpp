// c5d-cflags: -/GL
// Builds the inverse of a hex placement's integer transform (f_006642d0.cpp builds the transform):
// identity, times the placement's hex symmetry, times the rotation back from its direction, times
// the translation back from its position.
#include <string.h>

// An integer 4x4 matrix (as in f_00562a20.cpp).
// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low) [0x00562a20]
    IntMatrix_00562a20* Multiply(IntMatrix_00562a20* pOut, const IntMatrix_00562a20& kRhs);

    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexBasis_00664250
{
    int m[16];
};

// src: GUESS (confidence: low) [0x00664250]
HexBasis_00664250* MakeHexBasis_00664250(HexBasis_00664250* out, int direction);

// src: GUESS (confidence: medium)
struct HexTransform_0060a330
{
    int m[4][4];
};

// Identity first, then the other rotations and mirrors.
// src: GUESS (confidence: medium) [0x00b21110]
extern HexTransform_0060a330 g_akHexTransforms_0060a330[];

// A hex position in cube coordinates (as in f_0060a330.cpp).
// src: GUESS (confidence: medium)
struct HexVector_0060a330
{
    int x, y, z;
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low) [0x00664390]
IntMatrix_00562a20* BuildInverseHexMatrix_00664390(IntMatrix_00562a20* pOut, const HexPlacement_006642d0& kPlace)
{
    IntMatrix_00562a20 kStep;
    memset(&kStep, 0, sizeof(kStep));
    kStep.m_aai[0][0] = kStep.m_aai[1][1] = kStep.m_aai[2][2] = 1;

    memset(pOut, 0, sizeof(*pOut));
    pOut->m_aai[0][0] = pOut->m_aai[1][1] = pOut->m_aai[2][2] = pOut->m_aai[3][3] = 1;

    IntMatrix_00562a20 kProduct;
    pOut->Multiply(&kProduct, reinterpret_cast<IntMatrix_00562a20&>(g_akHexTransforms_0060a330[kPlace.m_iTransform]));
    pOut->Multiply(&kProduct, *reinterpret_cast<IntMatrix_00562a20*>(
        MakeHexBasis_00664250(reinterpret_cast<HexBasis_00664250*>(&kStep), -kPlace.m_iDirection)));

    HexVector_0060a330 kOffset;
    kOffset.x = -kPlace.m_aiPos[0];
    kOffset.y = -kPlace.m_aiPos[1];
    kOffset.z = -kPlace.m_aiPos[2];
    memset(&kStep, 0, sizeof(kStep));
    kStep.m_aai[0][0] = kStep.m_aai[1][1] = kStep.m_aai[2][2] = kStep.m_aai[3][3] = 1;
    kStep.m_aai[3][0] = kOffset.x;
    kStep.m_aai[3][1] = kOffset.y;
    kStep.m_aai[3][2] = kOffset.z;
    pOut->Multiply(&kProduct, kStep);
    return pOut;
}
