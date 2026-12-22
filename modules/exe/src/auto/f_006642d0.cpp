// c5d-cflags: -/GL
// Builds a hex placement's integer transform: identity, times the translation to its position,
// times the rotation for its direction, times one of the hex symmetries.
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

// src: GUESS (confidence: low) [0x006642d0]
IntMatrix_00562a20* BuildHexMatrix_006642d0(IntMatrix_00562a20* pOut, const HexPlacement_006642d0& kPlace)
{
    memset(pOut, 0, sizeof(*pOut));
    pOut->m_aai[0][0] = pOut->m_aai[1][1] = pOut->m_aai[2][2] = pOut->m_aai[3][3] = 1;

    IntMatrix_00562a20 kStep;
    IntMatrix_00562a20 kProduct;
    memset(&kStep, 0, sizeof(kStep));
    kStep.m_aai[0][0] = kStep.m_aai[1][1] = kStep.m_aai[2][2] = kStep.m_aai[3][3] = 1;
    kStep.m_aai[3][0] = kPlace.m_aiPos[0];
    kStep.m_aai[3][1] = kPlace.m_aiPos[1];
    kStep.m_aai[3][2] = kPlace.m_aiPos[2];
    pOut->Multiply(&kProduct, kStep);
    pOut->Multiply(&kProduct, *reinterpret_cast<IntMatrix_00562a20*>(
        MakeHexBasis_00664250(reinterpret_cast<HexBasis_00664250*>(&kStep), kPlace.m_iDirection)));
    pOut->Multiply(&kProduct, reinterpret_cast<IntMatrix_00562a20&>(g_akHexTransforms_0060a330[kPlace.m_iTransform]));
    return pOut;
}
