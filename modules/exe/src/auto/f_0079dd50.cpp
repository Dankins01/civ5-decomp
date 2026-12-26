// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets up the views of the map for the frame: the camera's own view and, where the map wraps around, one shifted a
// whole map to the left or right. Then hands all of it to the message handler as one block.
#include <float.h>

// src: GUESS (confidence: low)
struct Vec3_0079dd50
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0079dd50() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0079dd50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_0079dd50
{
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Matrix_0079dd50
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Plane_0079dd50
{
    // src: GUESS (confidence: low)
    __forceinline float Dot(const Vec3_0079dd50& k) const { return a * k.x + b * k.y + c * k.z + d; }
    float a;
    float b;
    float c;
    float d;
};
// src: GUESS (confidence: low)
struct Frustum_0079dd50
{
    Plane_0079dd50 m_akPlanes[6];
};
// src: GUESS (confidence: low)
struct Views_0079dd50
{
    Matrix_0079dd50 m_ak[4];
};
// src: GUESS (confidence: low)
struct Frustums_0079dd50
{
    Frustum_0079dd50 m_ak[4];
};
// src: GUESS (confidence: low)
struct Bounds_0079dd50
{
    Vec3_0079dd50 m_ak[4];
};
// src: GUESS (confidence: low)
struct Corners_0079dd50
{
    Vec4_0079dd50 m_ak[2];
};
extern "C" Matrix_0079dd50* __stdcall D3DXMatrixTranslation(Matrix_0079dd50* pkResult, float fX, float fY, float fZ);
extern "C" Matrix_0079dd50* __stdcall D3DXMatrixMultiply(Matrix_0079dd50* pkResult, const Matrix_0079dd50* pkFirst, const Matrix_0079dd50* pkSecond);
extern "C" Matrix_0079dd50* __stdcall D3DXMatrixInverse(Matrix_0079dd50* pkResult, float* pfDeterminant, const Matrix_0079dd50* pkMatrix);
// src: GUESS (confidence: low) [0x00835140]
void BuildFrustum_0079dd50(const Matrix_0079dd50* pkWorld, const Matrix_0079dd50* pkProjection, Plane_0079dd50* pkPlanes);

// src: GUESS (confidence: low)
class Camera_0079dd50
{
public:
    virtual void V00();
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetView(Matrix_0079dd50* pkView, Matrix_0079dd50* pkProjection);
    // src: GUESS (confidence: low) [0x0084a970]
    void GetPosition(Vec3_0079dd50* pkPosition) const;
    // src: GUESS (confidence: low) [0x0084afe0]
    void GetPlanes(Frustum_0079dd50* pkFrustum);
};
// src: GUESS (confidence: low)
class Lights_0079dd50
{
public:
    // src: GUESS (confidence: low) [0x004fbf70]
    void UpdateLights();
};
// src: GUESS (confidence: low)
class Terrain_0079dd50
{
public:
    // src: GUESS (confidence: low) [0x0051ccc0]
    void UpdateTerrain();
};
// src: GUESS (confidence: low)
struct FrameViews_0079dd50
{
    // src: GUESS (confidence: low) [0x004b9d30]
    FrameViews_0079dd50();

    float m_f000;
    float m_f004;
    float m_f008;
    float m_f00c;
    Matrix_0079dd50 m_kCamera;       // +0x010
    Views_0079dd50 m_kViews;         // +0x050
    Views_0079dd50 m_kInverses;      // +0x150
    Frustums_0079dd50 m_kFrustums;   // +0x250
    Views_0079dd50 m_kProjections;   // +0x3d0
    Views_0079dd50 m_kScreens;       // +0x4d0
    Views_0079dd50 m_kLast;          // +0x5d0
    Bounds_0079dd50 m_akBounds[4];   // +0x6d0
    Corners_0079dd50 m_akCorners[4]; // +0x790
    unsigned int m_uiViews;   // +0x810
    int m_i814;
    int m_i818;
    Vec4_0079dd50 m_k81c;
    Vec4_0079dd50 m_kFogColour;      // +0x82c
    Vec4_0079dd50 m_kFog;            // +0x83c
};
// src: GUESS (confidence: low)
struct Handler_0079dd50
{
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    void* m_pContext;
};
// src: GUESS (confidence: low)
struct Handlers_0079dd50
{
    int m_iCurrent;
    int m_i04;
    Handler_0079dd50 m_aakHandlers[2][0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern Handlers_0079dd50 g_kHandlers_0079dd50;
// src: GUESS (confidence: low) [0x00b76070]
extern Lights_0079dd50 g_kLights_0079dd50;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Terrain_0079dd50 g_kTerrain_0079dd50;
// src: GUESS (confidence: low) [0x00c16478]
extern bool g_bFog_0079dd50;
// src: GUESS (confidence: low) [0x00c16479]
extern bool g_bDense_0079dd50;
// src: GUESS (confidence: low) [0x00c1647c]
extern float g_fFogStart_0079dd50;
// src: GUESS (confidence: low) [0x00c16480]
extern float g_fFogDensity_0079dd50;
// src: GUESS (confidence: low) [0x00c16484]
extern Vec3_0079dd50 g_kFogSource_0079dd50;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_0079dd50;
// src: GUESS (confidence: low) [0x00c1655c]
extern float g_f1655c_0079dd50;
// src: GUESS (confidence: low) [0x00c16560]
extern float g_f16560_0079dd50;
// src: GUESS (confidence: low) [0x00c16564]
extern float g_f16564_0079dd50;
// src: GUESS (confidence: low) [0x00c16568]
extern float g_f16568_0079dd50;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fLeft_0079dd50;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fRight_0079dd50;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fTop_0079dd50;
// src: GUESS (confidence: low) [0x00c16594]
extern float g_fMapWidth_0079dd50;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_0079dd50 g_kCamera_0079dd50;
// src: GUESS (confidence: low) [0x00c268c0]
extern Views_0079dd50 g_kViews_0079dd50;
// src: GUESS (confidence: low) [0x00c269c0]
extern Views_0079dd50 g_kInverses_0079dd50;
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustums_0079dd50 g_kFrustums_0079dd50;
// src: GUESS (confidence: low) [0x00c26c40]
extern Views_0079dd50 g_kProjections_0079dd50;
// src: GUESS (confidence: low) [0x00c26d40]
extern Views_0079dd50 g_kScreens_0079dd50;
// src: GUESS (confidence: low) [0x00c26e40]
extern Views_0079dd50 g_kLast_0079dd50;
// src: GUESS (confidence: low) [0x00c270b0]
extern Bounds_0079dd50 g_kBoundsA_0079dd50;
// src: GUESS (confidence: low) [0x00c270e0]
extern Bounds_0079dd50 g_kBoundsB_0079dd50;
// src: GUESS (confidence: low) [0x00c27110]
extern Bounds_0079dd50 g_kBoundsC_0079dd50;
// src: GUESS (confidence: low) [0x00c27140]
extern Bounds_0079dd50 g_kBoundsD_0079dd50;
// src: GUESS (confidence: low) [0x00c27170]
extern Corners_0079dd50 g_kCornersA_0079dd50;
// src: GUESS (confidence: low) [0x00c27190]
extern Corners_0079dd50 g_kCornersB_0079dd50;
// src: GUESS (confidence: low) [0x00c271b0]
extern Corners_0079dd50 g_kCornersC_0079dd50;
// src: GUESS (confidence: low) [0x00c271d0]
extern Corners_0079dd50 g_kCornersD_0079dd50;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vec4_0079dd50 g_k271f0_0079dd50;
// src: GUESS (confidence: low) [0x00c27200]
extern Vec4_0079dd50 g_kFogColour_0079dd50;
// src: GUESS (confidence: low) [0x00c27210]
extern Vec4_0079dd50 g_kFog_0079dd50;

// src: GUESS (confidence: low)
class Scene_0079dd50
{
public:
    // src: GUESS (confidence: low) [0x0079dd50]
    void SetUpViews();

private:
    char m_ac0000[0x27c];
    Camera_0079dd50 m_kCamera;
};

void Scene_0079dd50::SetUpViews()
{
    Vec3_0079dd50 kPosition(0.0f, 0.0f, 0.0f);
    m_kCamera.GetPosition(&kPosition);
    m_kCamera.GetView(&g_kViews_0079dd50.m_ak[0], &g_kCamera_0079dd50);
    m_kCamera.GetPlanes(&g_kFrustums_0079dd50.m_ak[0]);
    g_uiViews_0079dd50 = 1;
    Vec3_0079dd50 kLeft(g_fLeft_0079dd50, g_fTop_0079dd50, 0.0f);
    Vec3_0079dd50 kRight(g_fRight_0079dd50, g_fTop_0079dd50, 0.0f);
    Matrix_0079dd50 kShift;
    Matrix_0079dd50 kView;
    if (g_kFrustums_0079dd50.m_ak[0].m_akPlanes[3].Dot(kLeft) > 0.0f)
    {
        D3DXMatrixTranslation(&kShift, -g_fMapWidth_0079dd50, 0.0f, 0.0f);
        D3DXMatrixMultiply(&kView, &kShift, &g_kViews_0079dd50.m_ak[0]);
        g_kViews_0079dd50.m_ak[g_uiViews_0079dd50] = kView;
        BuildFrustum_0079dd50(&g_kViews_0079dd50.m_ak[g_uiViews_0079dd50], &g_kCamera_0079dd50, g_kFrustums_0079dd50.m_ak[g_uiViews_0079dd50].m_akPlanes);
        g_uiViews_0079dd50++;
    }
    if (g_kFrustums_0079dd50.m_ak[0].m_akPlanes[2].Dot(kRight) > 0.0f)
    {
        D3DXMatrixTranslation(&kShift, g_fMapWidth_0079dd50, 0.0f, 0.0f);
        D3DXMatrixMultiply(&kView, &kShift, &g_kViews_0079dd50.m_ak[0]);
        g_kViews_0079dd50.m_ak[g_uiViews_0079dd50] = kView;
        BuildFrustum_0079dd50(&g_kViews_0079dd50.m_ak[g_uiViews_0079dd50], &g_kCamera_0079dd50, g_kFrustums_0079dd50.m_ak[g_uiViews_0079dd50].m_akPlanes);
        g_uiViews_0079dd50++;
    }
    for (unsigned int i = 0; i < g_uiViews_0079dd50; i++)
    {
        float fDeterminant;
        D3DXMatrixInverse(&g_kInverses_0079dd50.m_ak[i], &fDeterminant, &g_kViews_0079dd50.m_ak[i]);
        g_kBoundsA_0079dd50.m_ak[i] = Vec3_0079dd50(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        g_kBoundsB_0079dd50.m_ak[i] = Vec3_0079dd50(FLT_MAX, FLT_MAX, FLT_MAX);
        g_kBoundsC_0079dd50.m_ak[i] = Vec3_0079dd50(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        g_kBoundsD_0079dd50.m_ak[i] = Vec3_0079dd50(FLT_MAX, FLT_MAX, FLT_MAX);
    }
    g_kLights_0079dd50.UpdateLights();
    if (g_bFog_0079dd50)
    {
        g_kFogColour_0079dd50.x = g_kFogSource_0079dd50.x;
        g_kFogColour_0079dd50.y = g_kFogSource_0079dd50.y;
        g_kFogColour_0079dd50.z = g_kFogSource_0079dd50.z;
        g_kFogColour_0079dd50.w = 1.0f;
        float fDensity = g_bDense_0079dd50 ? g_fFogDensity_0079dd50 : 0.0f;
        g_kFog_0079dd50.x = g_fFogStart_0079dd50;
        g_kFog_0079dd50.y = fDensity;
        g_kFog_0079dd50.z = 0.0f;
        g_kFog_0079dd50.w = g_f1655c_0079dd50;
    }
    g_kTerrain_0079dd50.UpdateTerrain();
    FrameViews_0079dd50 kFrame;
    kFrame.m_f000 = g_f16568_0079dd50;
    kFrame.m_f004 = g_f16564_0079dd50;
    kFrame.m_f008 = g_f16560_0079dd50;
    kFrame.m_f00c = g_f1655c_0079dd50;
    kFrame.m_kCamera = g_kCamera_0079dd50;
    kFrame.m_kViews = g_kViews_0079dd50;
    kFrame.m_kInverses = g_kInverses_0079dd50;
    kFrame.m_kFrustums = g_kFrustums_0079dd50;
    kFrame.m_kProjections = g_kProjections_0079dd50;
    kFrame.m_akBounds[0] = g_kBoundsA_0079dd50;
    kFrame.m_akBounds[1] = g_kBoundsB_0079dd50;
    kFrame.m_akBounds[2] = g_kBoundsC_0079dd50;
    kFrame.m_akBounds[3] = g_kBoundsD_0079dd50;
    kFrame.m_kScreens = g_kScreens_0079dd50;
    kFrame.m_kLast = g_kLast_0079dd50;
    kFrame.m_akCorners[0] = g_kCornersA_0079dd50;
    kFrame.m_akCorners[1] = g_kCornersB_0079dd50;
    kFrame.m_akCorners[2] = g_kCornersC_0079dd50;
    kFrame.m_akCorners[3] = g_kCornersD_0079dd50;
    kFrame.m_uiViews = g_uiViews_0079dd50;
    kFrame.m_k81c = g_k271f0_0079dd50;
    kFrame.m_kFogColour = g_kFogColour_0079dd50;
    kFrame.m_kFog = g_kFog_0079dd50;
    const Handler_0079dd50& kHandler = g_kHandlers_0079dd50.m_aakHandlers[g_kHandlers_0079dd50.m_iCurrent][34];
    kHandler.m_pfnHandle(&kFrame, kHandler.m_pContext);
}
 