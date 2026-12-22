// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Matrix_005ab100 {
    float m_aafCells[4][4];  // src: GUESS (confidence: low)
};
extern "C" Matrix_005ab100* __stdcall D3DXMatrixMultiply(Matrix_005ab100* pkResult, const Matrix_005ab100* pkFirst, const Matrix_005ab100* pkSecond);
// src: GUESS (confidence: low) [0x00c270b0]
extern int g_iFirst_005ab100;
// src: GUESS (confidence: low) [0x00c270e0]
extern int g_iSecond_005ab100;

// src: GUESS (confidence: low)
class Frustum_005ab100 {
public:
    // src: GUESS (confidence: low) [0x005b0a30]
    void Set(int* piFirst, int* piSecond, const Matrix_005ab100& kMatrix);
private:
    int m_ai0[602];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_005ab100 {
public:
    // src: GUESS (confidence: low) [0x005ab100]
    void UpdateFrustum();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Frustum_005ab100 m_kFrustum;  // src: GUESS (confidence: low)
    Matrix_005ab100 m_kProjection;  // src: GUESS (confidence: low)
    Matrix_005ab100 m_kView;  // src: GUESS (confidence: low)
    int m_ai9F0[580];  // src: GUESS (confidence: low)
    int m_iEnabled;  // src: GUESS (confidence: low)
};

void Camera_005ab100::UpdateFrustum()
{
    if (m_iEnabled)
    {
        Matrix_005ab100 kViewProjection;
        D3DXMatrixMultiply(&kViewProjection, &m_kView, &m_kProjection);
        m_kFrustum.Set(&g_iFirst_005ab100, &g_iSecond_005ab100, kViewProjection);
    }
}
