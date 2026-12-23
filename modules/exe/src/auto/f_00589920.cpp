// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes over the matrices of the camera in use and empties the four bounds of the view.
#include <float.h>

// src: GUESS (confidence: low)
struct Vec3_00589920
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00589920(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];
};

// src: LIB [0x0080e766]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM);

// src: GUESS (confidence: low)
class Camera_00589920
{
public:
    virtual void V00();
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void GetView(D3DXMATRIX* pView, D3DXMATRIX* pProjection);
    // src: GUESS (confidence: low) [0x0084afe0]
    void GetPlanes(void* pPlanes);

    char m_ac004[0xd4];
};

// src: GUESS (confidence: low)
struct Bounds_00589920
{
    Vec3_00589920 m_kMax;
    char m_ac0c[0x24];
};

// src: GUESS (confidence: low)
struct View_00589920
{
    char m_ac000[0x10];
    D3DXMATRIX m_kProjection;        // +0x010
    D3DXMATRIX m_kView;              // +0x050
    char m_ac090[0xc0];
    D3DXMATRIX m_kInverse;           // +0x150
    char m_ac190[0xc0];
    char m_acPlanes[0x480];          // +0x250
    Bounds_00589920 m_akBounds[4];    // +0x6d0
    char m_ac790[0x80];
    int m_i810;
};

// src: GUESS (confidence: low)
class Scene_00589920
{
public:
    // src: GUESS (confidence: low) [0x00589920]
    void SetUpView(View_00589920* pView);

    char m_ac0000[0x6810];
    Camera_00589920 m_kCameraA;       // +0x6810
    Camera_00589920 m_kCameraB;       // +0x68e8
    bool m_bUseA;                    // +0x69c0
};

void Scene_00589920::SetUpView(View_00589920* pView)
{
    Camera_00589920* pCamera = &m_kCameraB;
    if (!m_bUseA)
        pCamera = &m_kCameraA;
    pCamera->GetView(&pView->m_kView, &pView->m_kProjection);
    pCamera->GetPlanes(pView->m_acPlanes);
    D3DXMatrixInverse(&pView->m_kInverse, 0, &pView->m_kView);
    pView->m_i810 = 1;
    pView->m_akBounds[0].m_kMax = Vec3_00589920(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    pView->m_akBounds[1].m_kMax = Vec3_00589920(FLT_MAX, FLT_MAX, FLT_MAX);
    pView->m_akBounds[2].m_kMax = Vec3_00589920(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    pView->m_akBounds[3].m_kMax = Vec3_00589920(FLT_MAX, FLT_MAX, FLT_MAX);
}
