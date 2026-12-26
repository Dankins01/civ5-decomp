// c5d-cflags: -/EHsc -/GL
// Moves vertices that each follow one bone: turns the place, the normal with the bone's matrix, and
// copies the rest of the vertex as it is.

// src: GUESS (confidence: low)
struct Matrix_008f0580
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Source_008f0580
{
    float m_afPlace[3];
    unsigned int m_uiBone;
    float m_afNormal[3];
};
// src: GUESS (confidence: low)
struct Target_008f0580
{
    float m_afPlace[3];
    float m_afNormal[3];
};

// src: GUESS (confidence: low) [0x008f0580]
void MoveVertices_008f0580(int iCount, const void* pSource, void* pTarget,
                           const Matrix_008f0580* pkMatrices, int iExtras, int iSourceStride, int iTargetStride)
{
    const Source_008f0580* pkSource = (const Source_008f0580*)pSource;
    Target_008f0580* pkTarget = (Target_008f0580*)pTarget;
    while (iCount--)
    {
        float fP0 = pkSource->m_afPlace[0];
        float fP1 = pkSource->m_afPlace[1];
        float fP2 = pkSource->m_afPlace[2];
        float fN0 = pkSource->m_afNormal[0];
        float fN1 = pkSource->m_afNormal[1];
        float fN2 = pkSource->m_afNormal[2];
        pkTarget->m_afPlace[0] = pkMatrices[pkSource->m_uiBone].m_aaf[0][0] * fP0 + (pkMatrices[pkSource->m_uiBone].m_aaf[1][0] * fP1 + pkMatrices[pkSource->m_uiBone].m_aaf[2][0] * fP2) + pkMatrices[pkSource->m_uiBone].m_aaf[3][0];
        pkTarget->m_afPlace[1] = pkMatrices[pkSource->m_uiBone].m_aaf[0][1] * fP0 + (pkMatrices[pkSource->m_uiBone].m_aaf[1][1] * fP1 + pkMatrices[pkSource->m_uiBone].m_aaf[2][1] * fP2) + pkMatrices[pkSource->m_uiBone].m_aaf[3][1];
        pkTarget->m_afPlace[2] = pkMatrices[pkSource->m_uiBone].m_aaf[0][2] * fP0 + (pkMatrices[pkSource->m_uiBone].m_aaf[1][2] * fP1 + pkMatrices[pkSource->m_uiBone].m_aaf[2][2] * fP2) + pkMatrices[pkSource->m_uiBone].m_aaf[3][2];
        pkTarget->m_afNormal[0] = pkMatrices[pkSource->m_uiBone].m_aaf[0][0] * fN0 + (pkMatrices[pkSource->m_uiBone].m_aaf[1][0] * fN1 + pkMatrices[pkSource->m_uiBone].m_aaf[2][0] * fN2);
        pkTarget->m_afNormal[1] = pkMatrices[pkSource->m_uiBone].m_aaf[0][1] * fN0 + (pkMatrices[pkSource->m_uiBone].m_aaf[1][1] * fN1 + pkMatrices[pkSource->m_uiBone].m_aaf[2][1] * fN2);
        pkTarget->m_afNormal[2] = pkMatrices[pkSource->m_uiBone].m_aaf[0][2] * fN0 + (pkMatrices[pkSource->m_uiBone].m_aaf[1][2] * fN1 + pkMatrices[pkSource->m_uiBone].m_aaf[2][2] * fN2);
        const int* piFrom = (const int*)(pkSource + 1);
        int* piTo = (int*)(pkTarget + 1);
        int iLeft = iExtras;
        while (iLeft--)
            *piTo++ = *piFrom++;
        pkSource = (const Source_008f0580*)((const char*)pkSource + iSourceStride);
        pkTarget = (Target_008f0580*)((char*)pkTarget + iTargetStride);
    }
}
