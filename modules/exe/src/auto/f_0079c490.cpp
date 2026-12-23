// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Turns a thing about the given place: tilts it about its own first axis and turns it about the upright one.
// src: GUESS (confidence: low)
struct Vector3_0079c490
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0079c490(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vector4_0079c490
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_0079c490() {}

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Matrix_0079c490
{
    // src: GUESS (confidence: low)
    __forceinline Matrix_0079c490() {}

    float m_aaf[4][4];
};
extern "C" Matrix_0079c490* __stdcall D3DXMatrixMultiply(Matrix_0079c490* pOut, const Matrix_0079c490* p1, const Matrix_0079c490* p2);
extern "C" Matrix_0079c490* __stdcall D3DXMatrixInverse(Matrix_0079c490* pOut, float* pfDeterminant, const Matrix_0079c490* pM);
extern "C" Matrix_0079c490* __stdcall D3DXMatrixRotationX(Matrix_0079c490* pOut, float fAngle);
extern "C" Matrix_0079c490* __stdcall D3DXMatrixRotationZ(Matrix_0079c490* pOut, float fAngle);
extern "C" Vector4_0079c490* __stdcall D3DXVec3Transform(Vector4_0079c490* pOut, const Vector3_0079c490* pV, const Matrix_0079c490* pM);
// src: GUESS (confidence: low) [0x02c637f0]
extern Matrix_0079c490 g_kWorld_0079c490;
// src: GUESS (confidence: low) [0x00b27808]
extern Matrix_0079c490 g_kIdentity_0079c490;
// src: GUESS (confidence: low)
class Thing_0079c490
{
public:
    // src: GUESS (confidence: low) [0x0079c490]
    void TurnAbout(float fTilt, float fTurn, const Vector3_0079c490& kCenter);

    int m_ai00[12];
    Matrix_0079c490 m_kToWorld;  // +0x30
};

void Thing_0079c490::TurnAbout(float fTilt, float fTurn, const Vector3_0079c490& kCenter)
{
    Matrix_0079c490 kFrame;
    D3DXMatrixMultiply(&kFrame, &g_kWorld_0079c490, &m_kToWorld);
    kFrame.m_aaf[3][0] = kCenter.m_fX;
    kFrame.m_aaf[3][1] = kCenter.m_fY;
    kFrame.m_aaf[3][2] = kCenter.m_fZ;
    kFrame.m_aaf[3][3] = 1.0f;
    Matrix_0079c490 kOffset = g_kIdentity_0079c490;
    Vector3_0079c490 kPlace(m_kToWorld.m_aaf[3][0], m_kToWorld.m_aaf[3][1], m_kToWorld.m_aaf[3][2]);
    Matrix_0079c490 kTemp;
    Vector4_0079c490 kLocal;
    D3DXVec3Transform(&kLocal, &kPlace, D3DXMatrixInverse(&kTemp, 0, &kFrame));
    kOffset.m_aaf[3][0] = kLocal.m_fX;
    kOffset.m_aaf[3][1] = kLocal.m_fY;
    kOffset.m_aaf[3][2] = kLocal.m_fZ;
    kOffset.m_aaf[3][3] = 1.0f;
    Matrix_0079c490 kTurned;
    const Matrix_0079c490* pkTilt = D3DXMatrixRotationX(&kTemp, fTilt);
    D3DXMatrixMultiply(&kTurned, pkTilt, &kFrame);
    Matrix_0079c490 kResult;
    D3DXMatrixMultiply(&kResult, &kTurned, D3DXMatrixRotationZ(&kTemp, fTurn));
    kTurned = kResult;
    kFrame.m_aaf[0][0] = kResult.m_aaf[0][0];
    kFrame.m_aaf[0][1] = kResult.m_aaf[0][1];
    kFrame.m_aaf[0][2] = kResult.m_aaf[0][2];
    kFrame.m_aaf[0][3] = kResult.m_aaf[0][3];
    kFrame.m_aaf[1][0] = kResult.m_aaf[1][0];
    kFrame.m_aaf[1][1] = kResult.m_aaf[1][1];
    kFrame.m_aaf[1][2] = kResult.m_aaf[1][2];
    kFrame.m_aaf[1][3] = kResult.m_aaf[1][3];
    kFrame.m_aaf[2][0] = kResult.m_aaf[2][0];
    kFrame.m_aaf[2][1] = kResult.m_aaf[2][1];
    kFrame.m_aaf[2][2] = kResult.m_aaf[2][2];
    kFrame.m_aaf[2][3] = kResult.m_aaf[2][3];
    D3DXMatrixMultiply(&kResult, &kOffset, &kFrame);
    m_kToWorld = kResult;
}
