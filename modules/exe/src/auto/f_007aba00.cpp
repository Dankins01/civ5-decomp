// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets up the views of the map for the frame: the camera's own view and, where the map wraps around, one shifted a
// whole map to the left or right. Then hands all of it to the message handler as one block.
#include <float.h>

// src: GUESS (confidence: low)
struct Vec3_007aba00
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_007aba00() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_007aba00(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_007aba00
{
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Matrix_007aba00
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Plane_007aba00
{
    // src: GUESS (confidence: low)
    __forceinline float Dot(const Vec3_007aba00& k) const { return a * k.x + b * k.y + c * k.z + d; }
    float a;
    float b;
    float c;
    float d;
};
// src: GUESS (confidence: low)
struct Frustum_007aba00
{
    Plane_007aba00 m_akPlanes[6];
};
// src: GUESS (confidence: low)
struct Views_007aba00
{
    Matrix_007aba00 m_ak[4];
};
// src: GUESS (confidence: low)
struct Frustums_007aba00
{
    Frustum_007aba00 m_ak[4];
};
// src: GUESS (confidence: low)
struct Bounds_007aba00
{
    Vec3_007aba00 m_ak[4];
};
// src: GUESS (confidence: low)
struct Corners_007aba00
{
    Vec4_007aba00 m_ak[2];
};
extern "C" Matrix_007aba00* __stdcall D3DXMatrixTranslation(Matrix_007aba00* pkResult, float fX, float fY, float fZ);
extern "C" Matrix_007aba00* __stdcall D3DXMatrixMultiply(Matrix_007aba00* pkResult, const Matrix_007aba00* pkFirst, const Matrix_007aba00* pkSecond);
extern "C" Matrix_007aba00* __stdcall D3DXMatrixInverse(Matrix_007aba00* pkResult, float* pfDeterminant, const Matrix_007aba00* pkMatrix);
// src: GUESS (confidence: low) [0x00835140]
void BuildFrustum_007aba00(const Matrix_007aba00* pkWorld, const Matrix_007aba00* pkProjection, Plane_007aba00* pkPlanes);

// src: GUESS (confidence: low)
class Camera_007aba00
{
public:
    virtual void V00();
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetView(Matrix_007aba00* pkView, Matrix_007aba00* pkProjection);
    // src: GUESS (confidence: low) [0x0084a970]
    void GetPosition(Vec3_007aba00* pkPosition) const;
    // src: GUESS (confidence: low) [0x0084afe0]
    void GetPlanes(Frustum_007aba00* pkFrustum);
};
// src: GUESS (confidence: low)
class Lights_007aba00
{
public:
    // src: GUESS (confidence: low) [0x004fbf70]
    void UpdateLights();
};
// src: GUESS (confidence: low)
class Terrain_007aba00
{
public:
    // src: GUESS (confidence: low) [0x0051ccc0]
    void UpdateTerrain();
};
// src: GUESS (confidence: low)
struct FrameViews_007aba00
{
    // src: GUESS (confidence: low) [0x004b9d30]
    FrameViews_007aba00();

    float m_f000;
    float m_f004;
    float m_f008;
    float m_f00c;
    Matrix_007aba00 m_kCamera;       // +0x010
    Views_007aba00 m_kViews;         // +0x050
    Views_007aba00 m_kInverses;      // +0x150
    Frustums_007aba00 m_kFrustums;   // +0x250
    Views_007aba00 m_kProjections;   // +0x3d0
    Views_007aba00 m_kScreens;       // +0x4d0
    Views_007aba00 m_kLast;          // +0x5d0
    Bounds_007aba00 m_akBounds[4];   // +0x6d0
    Corners_007aba00 m_akCorners[4]; // +0x790
    unsigned int m_uiViews;   // +0x810
    int m_i814;
    int m_i818;
    Vec4_007aba00 m_k81c;
    Vec4_007aba00 m_kFogColour;      // +0x82c
    Vec4_007aba00 m_kFog;            // +0x83c
};
// src: GUESS (confidence: low)
struct Handler_007aba00
{
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    void* m_pContext;
};
// src: GUESS (confidence: low)
struct Handlers_007aba00
{
    int m_iCurrent;
    int m_i04;
    Handler_007aba00 m_aakHandlers[2][0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern Handlers_007aba00 g_kHandlers_007aba00;
// src: GUESS (confidence: low) [0x00b76070]
extern Lights_007aba00 g_kLights_007aba00;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Terrain_007aba00 g_kTerrain_007aba00;
// src: GUESS (confidence: low) [0x00c16478]
extern bool g_bFog_007aba00;
// src: GUESS (confidence: low) [0x00c16479]
extern bool g_bDense_007aba00;
// src: GUESS (confidence: low) [0x00c1647c]
extern float g_fFogStart_007aba00;
// src: GUESS (confidence: low) [0x00c16480]
extern float g_fFogDensity_007aba00;
// src: GUESS (confidence: low) [0x00c16484]
extern Vec3_007aba00 g_kFogSource_007aba00;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_007aba00;
// src: GUESS (confidence: low) [0x00c1655c]
extern float g_f1655c_007aba00;
// src: GUESS (confidence: low) [0x00c16560]
extern float g_f16560_007aba00;
// src: GUESS (confidence: low) [0x00c16564]
extern float g_f16564_007aba00;
// src: GUESS (confidence: low) [0x00c16568]
extern float g_f16568_007aba00;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fLeft_007aba00;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fRight_007aba00;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fTop_007aba00;
// src: GUESS (confidence: low) [0x00c16594]
extern float g_fMapWidth_007aba00;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_007aba00 g_kCamera_007aba00;
// src: GUESS (confidence: low) [0x00c268c0]
extern Views_007aba00 g_kViews_007aba00;
// src: GUESS (confidence: low) [0x00c269c0]
extern Views_007aba00 g_kInverses_007aba00;
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustums_007aba00 g_kFrustums_007aba00;
// src: GUESS (confidence: low) [0x00c26c40]
extern Views_007aba00 g_kProjections_007aba00;
// src: GUESS (confidence: low) [0x00c26d40]
extern Views_007aba00 g_kScreens_007aba00;
// src: GUESS (confidence: low) [0x00c26e40]
extern Views_007aba00 g_kLast_007aba00;
// src: GUESS (confidence: low) [0x00c270b0]
extern Bounds_007aba00 g_kBoundsA_007aba00;
// src: GUESS (confidence: low) [0x00c270e0]
extern Bounds_007aba00 g_kBoundsB_007aba00;
// src: GUESS (confidence: low) [0x00c27110]
extern Bounds_007aba00 g_kBoundsC_007aba00;
// src: GUESS (confidence: low) [0x00c27140]
extern Bounds_007aba00 g_kBoundsD_007aba00;
// src: GUESS (confidence: low) [0x00c27170]
extern Corners_007aba00 g_kCornersA_007aba00;
// src: GUESS (confidence: low) [0x00c27190]
extern Corners_007aba00 g_kCornersB_007aba00;
// src: GUESS (confidence: low) [0x00c271b0]
extern Corners_007aba00 g_kCornersC_007aba00;
// src: GUESS (confidence: low) [0x00c271d0]
extern Corners_007aba00 g_kCornersD_007aba00;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vec4_007aba00 g_k271f0_007aba00;
// src: GUESS (confidence: low) [0x00c27200]
extern Vec4_007aba00 g_kFogColour_007aba00;
// src: GUESS (confidence: low) [0x00c27210]
extern Vec4_007aba00 g_kFog_007aba00;

// src: GUESS (confidence: low)
class Scene_007aba00
{
public:
    // src: GUESS (confidence: low) [0x007aba00]
    void SetUpViews();

private:
    char m_ac0000[0x24c2c];
    Camera_007aba00 m_kCamera;
};

void Scene_007aba00::SetUpViews()
{
    Vec3_007aba00 kPosition(0.0f, 0.0f, 0.0f);
    m_kCamera.GetPosition(&kPosition);
    m_kCamera.GetView(&g_kViews_007aba00.m_ak[0], &g_kCamera_007aba00);
    m_kCamera.GetPlanes(&g_kFrustums_007aba00.m_ak[0]);
    g_uiViews_007aba00 = 1;
    Vec3_007aba00 kLeft(g_fLeft_007aba00, g_fTop_007aba00, 0.0f);
    Vec3_007aba00 kRight(g_fRight_007aba00, g_fTop_007aba00, 0.0f);
    Matrix_007aba00 kShift;
    Matrix_007aba00 kView;
    if (g_kFrustums_007aba00.m_ak[0].m_akPlanes[3].Dot(kLeft) > 0.0f)
    {
        D3DXMatrixTranslation(&kShift, -g_fMapWidth_007aba00, 0.0f, 0.0f);
        D3DXMatrixMultiply(&kView, &kShift, &g_kViews_007aba00.m_ak[0]);
        g_kViews_007aba00.m_ak[g_uiViews_007aba00] = kView;
        BuildFrustum_007aba00(&g_kViews_007aba00.m_ak[g_uiViews_007aba00], &g_kCamera_007aba00, g_kFrustums_007aba00.m_ak[g_uiViews_007aba00].m_akPlanes);
        g_uiViews_007aba00++;
    }
    if (g_kFrustums_007aba00.m_ak[0].m_akPlanes[2].Dot(kRight) > 0.0f)
    {
        D3DXMatrixTranslation(&kShift, g_fMapWidth_007aba00, 0.0f, 0.0f);
        D3DXMatrixMultiply(&kView, &kShift, &g_kViews_007aba00.m_ak[0]);
        g_kViews_007aba00.m_ak[g_uiViews_007aba00] = kView;
        BuildFrustum_007aba00(&g_kViews_007aba00.m_ak[g_uiViews_007aba00], &g_kCamera_007aba00, g_kFrustums_007aba00.m_ak[g_uiViews_007aba00].m_akPlanes);
        g_uiViews_007aba00++;
    }
    for (unsigned int i = 0; i < g_uiViews_007aba00; i++)
    {
        float fDeterminant;
        D3DXMatrixInverse(&g_kInverses_007aba00.m_ak[i], &fDeterminant, &g_kViews_007aba00.m_ak[i]);
        g_kBoundsA_007aba00.m_ak[i] = Vec3_007aba00(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        g_kBoundsB_007aba00.m_ak[i] = Vec3_007aba00(FLT_MAX, FLT_MAX, FLT_MAX);
        g_kBoundsC_007aba00.m_ak[i] = Vec3_007aba00(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        g_kBoundsD_007aba00.m_ak[i] = Vec3_007aba00(FLT_MAX, FLT_MAX, FLT_MAX);
    }
    g_kLights_007aba00.UpdateLights();
    if (g_bFog_007aba00)
    {
        g_kFogColour_007aba00.x = g_kFogSource_007aba00.x;
        g_kFogColour_007aba00.y = g_kFogSource_007aba00.y;
        g_kFogColour_007aba00.z = g_kFogSource_007aba00.z;
        g_kFogColour_007aba00.w = 1.0f;
        float fDensity = g_bDense_007aba00 ? g_fFogDensity_007aba00 : 0.0f;
        g_kFog_007aba00.x = g_fFogStart_007aba00;
        g_kFog_007aba00.y = fDensity;
        g_kFog_007aba00.z = 0.0f;
        g_kFog_007aba00.w = g_f1655c_007aba00;
    }
    g_kTerrain_007aba00.UpdateTerrain();
    FrameViews_007aba00 kFrame;
    kFrame.m_f000 = g_f16568_007aba00;
    kFrame.m_f004 = g_f16564_007aba00;
    kFrame.m_f008 = g_f16560_007aba00;
    kFrame.m_f00c = g_f1655c_007aba00;
    kFrame.m_kCamera = g_kCamera_007aba00;
    kFrame.m_kViews = g_kViews_007aba00;
    kFrame.m_kInverses = g_kInverses_007aba00;
    kFrame.m_kFrustums = g_kFrustums_007aba00;
    kFrame.m_kProjections = g_kProjections_007aba00;
    kFrame.m_akBounds[0] = g_kBoundsA_007aba00;
    kFrame.m_akBounds[1] = g_kBoundsB_007aba00;
    kFrame.m_akBounds[2] = g_kBoundsC_007aba00;
    kFrame.m_akBounds[3] = g_kBoundsD_007aba00;
    kFrame.m_kScreens = g_kScreens_007aba00;
    kFrame.m_kLast = g_kLast_007aba00;
    kFrame.m_akCorners[0] = g_kCornersA_007aba00;
    kFrame.m_akCorners[1] = g_kCornersB_007aba00;
    kFrame.m_akCorners[2] = g_kCornersC_007aba00;
    kFrame.m_akCorners[3] = g_kCornersD_007aba00;
    kFrame.m_uiViews = g_uiViews_007aba00;
    kFrame.m_k81c = g_k271f0_007aba00;
    kFrame.m_kFogColour = g_kFogColour_007aba00;
    kFrame.m_kFog = g_kFog_007aba00;
    const Handler_007aba00& kHandler = g_kHandlers_007aba00.m_aakHandlers[g_kHandlers_007aba00.m_iCurrent][34];
    kHandler.m_pfnHandle(&kFrame, kHandler.m_pContext);
}
 