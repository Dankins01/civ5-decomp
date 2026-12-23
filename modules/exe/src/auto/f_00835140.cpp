// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Matrix_00835140 {
    float m_af00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plane_00835140 {
    float m_af00[4];  // src: GUESS (confidence: low)
};
extern "C" Matrix_00835140* __stdcall D3DXMatrixTranspose(Matrix_00835140* pkResult, const Matrix_00835140* pkMatrix);
extern "C" Plane_00835140* __stdcall D3DXPlaneTransform(Plane_00835140* pkResult, const Plane_00835140* pkPlane, const Matrix_00835140* pkMatrix);
// src: GUESS (confidence: low) [0x00834f60]
void ExtractPlanes_00835140(const Matrix_00835140* pkMatrix, Plane_00835140* pkPlanes);
// src: GUESS (confidence: low) [0x00835140]
void BuildFrustum_00835140(const Matrix_00835140* pkWorld, const Matrix_00835140* pkProjection, Plane_00835140* pkPlanes)
{
    ExtractPlanes_00835140(pkProjection, pkPlanes);
    Matrix_00835140 kTransposed;
    D3DXMatrixTranspose(&kTransposed, pkWorld);
    for (int iIndex = 0; iIndex < 6; ++iIndex)
        D3DXPlaneTransform(&pkPlanes[iIndex], &pkPlanes[iIndex], &kTransposed);
}
