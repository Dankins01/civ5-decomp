// Builds the six clip planes of a view frustum from a view-projection matrix (the usual Direct3D row and column sums and
// differences) and gives each a normal of length one.
#include <math.h>

// src: GUESS (confidence: low)
struct Matrix_00834f60
{
    // src: GUESS (confidence: low)
    float operator()(unsigned int uiRow, unsigned int uiCol) const { return m[uiRow][uiCol]; }
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plane_00834f60
{
    // src: GUESS (confidence: low)
    __forceinline void Normalize()
    {
        float fScale = 1.0f / sqrtf(a * a + b * b + c * c);
        for (int i = 0; i < 4; ++i)
            m[i] *= fScale;
    }
    union
    {
        struct { float a, b, c, d; };  // src: GUESS (confidence: low)
        float m[4];                    // src: GUESS (confidence: low)
    };
};

// src: GUESS (confidence: low) [0x00834f60]
void BuildFrustumPlanes_00834f60(const Matrix_00834f60* pMatrix, Plane_00834f60* pPlanes)
{
    const float* pf = &pMatrix->m[0][0];
    // far
    pPlanes[0].a = pf[3] - pf[2];
    pPlanes[0].b = pMatrix->m[1][3] - pMatrix->m[1][2];
    pPlanes[0].c = pf[11] - pf[10];
    pPlanes[0].d = pf[15] - pf[14];
    // near
    pPlanes[1].a = pf[2];
    pPlanes[1].b = pMatrix->m[1][2];
    pPlanes[1].c = pf[10];
    pPlanes[1].d = pf[14];
    // left
    pPlanes[3].a = pf[0] + pf[3];
    pPlanes[3].b = pMatrix->m[1][3] + pMatrix->m[1][0];
    pPlanes[3].c = pf[11] + pf[8];
    pPlanes[3].d = pf[12] + pf[15];
    // right
    pPlanes[2].a = pf[3] - pf[0];
    pPlanes[2].b = pMatrix->m[1][3] - pMatrix->m[1][0];
    pPlanes[2].c = pf[11] - pf[8];
    pPlanes[2].d = pf[15] - pf[12];
    // bottom
    pPlanes[4].a = pf[1] + pf[3];
    pPlanes[4].b = pMatrix->m[1][3] + pMatrix->m[1][1];
    pPlanes[4].c = pf[11] + pf[9];
    pPlanes[4].d = pf[13] + pf[15];
    // top
    pPlanes[5].a = pf[3] - pf[1];
    pPlanes[5].b = pMatrix->m[1][3] - pMatrix->m[1][1];
    pPlanes[5].c = pf[11] - pf[9];
    pPlanes[5].d = pf[15] - pf[13];
    for (int i = 0; i < 6; ++i)
        pPlanes[i].Normalize();
}
