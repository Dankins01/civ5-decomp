// c5d-cflags: -/EHsc -/GL
// Moves vertices that all follow one matrix: turns the place, the normal, tangent and binormal with it, and
// copies the rest of the vertex as it is.

// src: GUESS (confidence: low)
struct Matrix_008e93a0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Source_008e93a0
{
    float m_afPlace[3];
    float m_afNormal[3];
    float m_afTangent[3];
    float m_afBinormal[3];
};
// src: GUESS (confidence: low)
struct Target_008e93a0
{
    float m_afPlace[3];
    float m_afNormal[3];
    float m_afTangent[3];
    float m_afBinormal[3];
};

// src: GUESS (confidence: low) [0x008e93a0]
void MoveVertices_008e93a0(int iCount, const void* pSource, void* pTarget,
                           const Matrix_008e93a0* pkMatrix, int iExtras, int iSourceStride, int iTargetStride)
{
    const Source_008e93a0* pkSource = (const Source_008e93a0*)pSource;
    Target_008e93a0* pkTarget = (Target_008e93a0*)pTarget;
    while (iCount--)
    {
        float fP0 = pkSource->m_afPlace[0];
        float fP1 = pkSource->m_afPlace[1];
        float fP2 = pkSource->m_afPlace[2];
        float fN0 = pkSource->m_afNormal[0];
        float fN1 = pkSource->m_afNormal[1];
        float fN2 = pkSource->m_afNormal[2];
        float fT0 = pkSource->m_afTangent[0];
        float fT1 = pkSource->m_afTangent[1];
        float fT2 = pkSource->m_afTangent[2];
        float fB0 = pkSource->m_afBinormal[0];
        float fB1 = pkSource->m_afBinormal[1];
        float fB2 = pkSource->m_afBinormal[2];
        pkTarget->m_afPlace[0] = (fP0 * pkMatrix->m_aaf[0][0] + pkMatrix->m_aaf[2][0] * fP2 + fP1 * pkMatrix->m_aaf[1][0]) + pkMatrix->m_aaf[3][0];
        pkTarget->m_afPlace[1] = (pkMatrix->m_aaf[1][1] * fP1 + pkMatrix->m_aaf[0][1] * fP0 + fP2 * pkMatrix->m_aaf[2][1]) + pkMatrix->m_aaf[3][1];
        pkTarget->m_afPlace[2] = (fP2 * pkMatrix->m_aaf[2][2] + fP1 * pkMatrix->m_aaf[1][2] + fP0 * pkMatrix->m_aaf[0][2]) + pkMatrix->m_aaf[3][2];
        pkTarget->m_afNormal[0] = fN0 * pkMatrix->m_aaf[0][0] + pkMatrix->m_aaf[2][0] * fN2 + fN1 * pkMatrix->m_aaf[1][0];
        pkTarget->m_afNormal[1] = pkMatrix->m_aaf[1][1] * fN1 + pkMatrix->m_aaf[0][1] * fN0 + fN2 * pkMatrix->m_aaf[2][1];
        pkTarget->m_afNormal[2] = fN2 * pkMatrix->m_aaf[2][2] + fN1 * pkMatrix->m_aaf[1][2] + fN0 * pkMatrix->m_aaf[0][2];
        pkTarget->m_afTangent[0] = fT0 * pkMatrix->m_aaf[0][0] + pkMatrix->m_aaf[2][0] * fT2 + fT1 * pkMatrix->m_aaf[1][0];
        pkTarget->m_afTangent[1] = pkMatrix->m_aaf[1][1] * fT1 + pkMatrix->m_aaf[0][1] * fT0 + fT2 * pkMatrix->m_aaf[2][1];
        pkTarget->m_afTangent[2] = fT2 * pkMatrix->m_aaf[2][2] + fT1 * pkMatrix->m_aaf[1][2] + fT0 * pkMatrix->m_aaf[0][2];
        pkTarget->m_afBinormal[0] = fB0 * pkMatrix->m_aaf[0][0] + pkMatrix->m_aaf[2][0] * fB2 + fB1 * pkMatrix->m_aaf[1][0];
        pkTarget->m_afBinormal[1] = pkMatrix->m_aaf[1][1] * fB1 + pkMatrix->m_aaf[0][1] * fB0 + fB2 * pkMatrix->m_aaf[2][1];
        pkTarget->m_afBinormal[2] = fB2 * pkMatrix->m_aaf[2][2] + fB1 * pkMatrix->m_aaf[1][2] + fB0 * pkMatrix->m_aaf[0][2];
        const int* piFrom = (const int*)(pkSource + 1);
        int* piTo = (int*)(pkTarget + 1);
        int iLeft = iExtras;
        while (iLeft--)
            *piTo++ = *piFrom++;
        pkSource = (const Source_008e93a0*)((const char*)pkSource + iSourceStride);
        pkTarget = (Target_008e93a0*)((char*)pkTarget + iTargetStride);
    }
}
