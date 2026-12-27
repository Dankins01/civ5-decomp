// c5d-cflags: -/EHsc -/GL
// Moves vertices that each follow one bone, looked up through a table: turns the place, the normal, tangent and binormal with the bone's matrix, and
// copies the rest of the vertex as it is.

// src: GUESS (confidence: low)
struct Matrix_008f0200
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Source_008f0200
{
    float m_afPlace[3];
    unsigned int m_uiBone;
    float m_afNormal[3];
    float m_afTangent[3];
    float m_afBinormal[3];
};
// src: GUESS (confidence: low)
struct Target_008f0200
{
    float m_afPlace[3];
    float m_afNormal[3];
    float m_afTangent[3];
    float m_afBinormal[3];
};

// src: GUESS (confidence: low) [0x008f0200]
void MoveVertices_008f0200(int iCount, const void* pSource, void* pTarget, const int* piBones,
                           const Matrix_008f0200* pkMatrices, int iExtras, int iSourceStride, int iTargetStride)
{
    const Source_008f0200* pkSource = (const Source_008f0200*)pSource;
    Target_008f0200* pkTarget = (Target_008f0200*)pTarget;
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
        pkTarget->m_afPlace[0] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][0] * fP0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][0] * fP1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][0] * fP2) + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[3][0];
        pkTarget->m_afPlace[1] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][1] * fP0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][1] * fP1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][1] * fP2) + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[3][1];
        pkTarget->m_afPlace[2] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][2] * fP0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][2] * fP1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][2] * fP2) + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[3][2];
        pkTarget->m_afNormal[0] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][0] * fN0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][0] * fN1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][0] * fN2);
        pkTarget->m_afNormal[1] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][1] * fN0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][1] * fN1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][1] * fN2);
        pkTarget->m_afNormal[2] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][2] * fN0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][2] * fN1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][2] * fN2);
        pkTarget->m_afTangent[0] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][0] * fT0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][0] * fT1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][0] * fT2);
        pkTarget->m_afTangent[1] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][1] * fT0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][1] * fT1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][1] * fT2);
        pkTarget->m_afTangent[2] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][2] * fT0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][2] * fT1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][2] * fT2);
        pkTarget->m_afBinormal[0] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][0] * fB0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][0] * fB1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][0] * fB2);
        pkTarget->m_afBinormal[1] = (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][1] * fB0 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][1] * fB2) + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][1] * fB1;
        pkTarget->m_afBinormal[2] = pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[0][2] * fB0 + (pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[1][2] * fB1 + pkMatrices[piBones[pkSource->m_uiBone]].m_aaf[2][2] * fB2);
        const int* piFrom = (const int*)(pkSource + 1);
        int* piTo = (int*)(pkTarget + 1);
        int iLeft = iExtras;
        while (iLeft--)
            *piTo++ = *piFrom++;
        pkSource = (const Source_008f0200*)((const char*)pkSource + iSourceStride);
        pkTarget = (Target_008f0200*)((char*)pkTarget + iTargetStride);
    }
}
