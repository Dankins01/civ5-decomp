// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets up the views of the map for the frame: the camera's own view and, where the map wraps around, one shifted a
// whole map to the left or right. Then hands all of it to the message handler as one block.

// src: GUESS (confidence: low)
struct Vec3_007aa0a0
{
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Vec3_007aa0a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_007aa0a0
{
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Matrix_007aa0a0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Plane_007aa0a0
{
    // src: GUESS (confidence: low)
    __forceinline float Dot(const Vec3_007aa0a0& k) const { return a * k.x + b * k.y + c * k.z + d; }
    float a;
    float b;
    float c;
    float d;
};
// src: GUESS (confidence: low)
struct Frustum_007aa0a0
{
    Plane_007aa0a0 m_akPlanes[6];
};
// src: GUESS (confidence: low)
struct Views_007aa0a0
{
    Matrix_007aa0a0 m_ak[4];
};
// src: GUESS (confidence: low)
struct Frustums_007aa0a0
{
    Frustum_007aa0a0 m_ak[4];
};
// src: GUESS (confidence: low)
struct Bounds_007aa0a0
{
    Vec3_007aa0a0 m_ak[4];
};
// src: GUESS (confidence: low)
struct Corners_007aa0a0
{
    Vec4_007aa0a0 m_ak[2];
};
extern "C" Matrix_007aa0a0* __stdcall D3DXMatrixTranslation(Matrix_007aa0a0* pkResult, float fX, float fY, float fZ);
extern "C" Matrix_007aa0a0* __stdcall D3DXMatrixMultiply(Matrix_007aa0a0* pkResult, const Matrix_007aa0a0* pkFirst, const Matrix_007aa0a0* pkSecond);
extern "C" Matrix_007aa0a0* __stdcall D3DXMatrixInverse(Matrix_007aa0a0* pkResult, float* pfDeterminant, const Matrix_007aa0a0* pkMatrix);
// src: GUESS (confidence: low) [0x00835140]
void BuildFrustum_007aa0a0(const Matrix_007aa0a0* pkWorld, const Matrix_007aa0a0* pkProjection, Plane_007aa0a0* pkPlanes);

// src: GUESS (confidence: low)
class Camera_007aa0a0
{
public:
    virtual void V00();
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetView(Matrix_007aa0a0* pkView, Matrix_007aa0a0* pkProjection);
    // src: GUESS (confidence: low) [0x0084a970]
    void GetPosition(Vec3_007aa0a0* pkPosition) const;
    // src: GUESS (confidence: low) [0x0084afe0]
    void GetPlanes(Frustum_007aa0a0* pkFrustum);
};
// src: GUESS (confidence: low)
class Lights_007aa0a0
{
public:
    // src: GUESS (confidence: low) [0x004fbf70]
    void UpdateLights();
};
// src: GUESS (confidence: low)
class Terrain_007aa0a0
{
public:
    // src: GUESS (confidence: low) [0x0051ccc0]
    void UpdateTerrain();
};
// src: GUESS (confidence: low)
struct FrameViews_007aa0a0
{
    // src: GUESS (confidence: low) [0x004b9d30]
    FrameViews_007aa0a0();

    float m_f000;
    float m_f004;
    float m_f008;
    float m_f00c;
    Matrix_007aa0a0 m_kCamera;       // +0x010
    Views_007aa0a0 m_kViews;         // +0x050
    Views_007aa0a0 m_kInverses;      // +0x150
    Frustums_007aa0a0 m_kFrustums;   // +0x250
    Views_007aa0a0 m_kProjections;   // +0x3d0
    Views_007aa0a0 m_kScreens;       // +0x4d0
    Views_007aa0a0 m_kLast;          // +0x5d0
    Bounds_007aa0a0 m_akBounds[4];   // +0x6d0
    Corners_007aa0a0 m_akCorners[4]; // +0x790
    unsigned int m_uiViews;   // +0x810
    int m_i814;
    int m_i818;
    Vec4_007aa0a0 m_k81c;
    Vec4_007aa0a0 m_kFogColour;      // +0x82c
    Vec4_007aa0a0 m_kFog;            // +0x83c
};
// src: GUESS (confidence: low)
struct Handler_007aa0a0
{
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    void* m_pContext;
};
// src: GUESS (confidence: low)
struct Handlers_007aa0a0
{
    int m_iCurrent;
    int m_i04;
    Handler_007aa0a0 m_aakHandlers[2][0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern Handlers_007aa0a0 g_kHandlers_007aa0a0;
// src: GUESS (confidence: low) [0x00b76070]
extern Lights_007aa0a0 g_kLights_007aa0a0;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Terrain_007aa0a0 g_kTerrain_007aa0a0;
// src: GUESS (confidence: low) [0x00c16478]
extern bool g_bFog_007aa0a0;
// src: GUESS (confidence: low) [0x00c16479]
extern bool g_bDense_007aa0a0;
// src: GUESS (confidence: low) [0x00c1647c]
extern float g_fFogStart_007aa0a0;
// src: GUESS (confidence: low) [0x00c16480]
extern float g_fFogDensity_007aa0a0;
// src: GUESS (confidence: low) [0x00c16484]
extern Vec3_007aa0a0 g_kFogSource_007aa0a0;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_007aa0a0;
// src: GUESS (confidence: low) [0x00c1655c]
extern float g_f1655c_007aa0a0;
// src: GUESS (confidence: low) [0x00c16560]
extern float g_f16560_007aa0a0;
// src: GUESS (confidence: low) [0x00c16564]
extern float g_f16564_007aa0a0;
// src: GUESS (confidence: low) [0x00c16568]
extern float g_f16568_007aa0a0;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fLeft_007aa0a0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fRight_007aa0a0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fTop_007aa0a0;
// src: GUESS (confidence: low) [0x00c16594]
extern float g_fMapWidth_007aa0a0;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_007aa0a0 g_kCamera_007aa0a0;
// src: GUESS (confidence: low) [0x00c268c0]
extern Views_007aa0a0 g_kViews_007aa0a0;
// src: GUESS (confidence: low) [0x00c269c0]
extern Views_007aa0a0 g_kInverses_007aa0a0;
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustums_007aa0a0 g_kFrustums_007aa0a0;
// src: GUESS (confidence: low) [0x00c26c40]
extern Views_007aa0a0 g_kProjections_007aa0a0;
// src: GUESS (confidence: low) [0x00c26d40]
extern Views_007aa0a0 g_kScreens_007aa0a0;
// src: GUESS (confidence: low) [0x00c26e40]
extern Views_007aa0a0 g_kLast_007aa0a0;
// src: GUESS (confidence: low) [0x00c270b0]
extern Bounds_007aa0a0 g_kBoundsA_007aa0a0;
// src: GUESS (confidence: low) [0x00c270e0]
extern Bounds_007aa0a0 g_kBoundsB_007aa0a0;
// src: GUESS (confidence: low) [0x00c27110]
extern Bounds_007aa0a0 g_kBoundsC_007aa0a0;
// src: GUESS (confidence: low) [0x00c27140]
extern Bounds_007aa0a0 g_kBoundsD_007aa0a0;
// src: GUESS (confidence: low) [0x00c27170]
extern Corners_007aa0a0 g_kCornersA_007aa0a0;
// src: GUESS (confidence: low) [0x00c27190]
extern Corners_007aa0a0 g_kCornersB_007aa0a0;
// src: GUESS (confidence: low) [0x00c271b0]
extern Corners_007aa0a0 g_kCornersC_007aa0a0;
// src: GUESS (confidence: low) [0x00c271d0]
extern Corners_007aa0a0 g_kCornersD_007aa0a0;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vec4_007aa0a0 g_k271f0_007aa0a0;
// src: GUESS (confidence: low) [0x00c27200]
extern Vec4_007aa0a0 g_kFogColour_007aa0a0;
// src: GUESS (confidence: low) [0x00c27210]
extern Vec4_007aa0a0 g_kFog_007aa0a0;

// src: GUESS (confidence: low)
class Scene_007aa0a0
{
public:
    // src: GUESS (confidence: low) [0x007aa0a0]
    void SetUpViews();

private:
    char m_ac0000[0x24];
    Camera_007aa0a0 m_kCamera;
};

void Scene_007aa0a0::SetUpViews()
{
    Vec3_007aa0a0 kPosition(0.0f, 0.0f, 0.0f);
    m_kCamera.GetPosition(&kPosition);
    m_kCamera.GetView(&g_kViews_007aa0a0.m_ak[0], &g_kCamera_007aa0a0);
    m_kCamera.GetPlanes(&g_kFrustums_007aa0a0.m_ak[0]);
    g_uiViews_007aa0a0 = 1;
    Vec3_007aa0a0 kLeft(g_fLeft_007aa0a0, g_fTop_007aa0a0, 0.0f);
    Vec3_007aa0a0 kRight(g_fRight_007aa0a0, g_fTop_007aa0a0, 0.0f);
    Matrix_007aa0a0 kShift;
    Matrix_007aa0a0 kView;
    if (g_kFrustums_007aa0a0.m_ak[0].m_akPlanes[3].Dot(kLeft) > 0.0f)
    {
        D3DXMatrixTranslation(&kShift, -g_fMapWidth_007aa0a0, 0.0f, 0.0f);
        D3DXMatrixMultiply(&kView, &kShift, &g_kViews_007aa0a0.m_ak[0]);
        g_kViews_007aa0a0.m_ak[g_uiViews_007aa0a0] = kView;
        BuildFrustum_007aa0a0(&g_kViews_007aa0a0.m_ak[g_uiViews_007aa0a0], &g_kCamera_007aa0a0, g_kFrustums_007aa0a0.m_ak[g_uiViews_007aa0a0].m_akPlanes);
        g_uiViews_007aa0a0++;
    }
    if (g_kFrustums_007aa0a0.m_ak[0].m_akPlanes[2].Dot(kRight) > 0.0f)
    {
        D3DXMatrixTranslation(&kShift, g_fMapWidth_007aa0a0, 0.0f, 0.0f);
        D3DXMatrixMultiply(&kView, &kShift, &g_kViews_007aa0a0.m_ak[0]);
        g_kViews_007aa0a0.m_ak[g_uiViews_007aa0a0] = kView;
        BuildFrustum_007aa0a0(&g_kViews_007aa0a0.m_ak[g_uiViews_007aa0a0], &g_kCamera_007aa0a0, g_kFrustums_007aa0a0.m_ak[g_uiViews_007aa0a0].m_akPlanes);
        g_uiViews_007aa0a0++;
    }
    for (unsigned int i = 0; i < g_uiViews_007aa0a0; i++)
    {
        float fDeterminant;
        D3DXMatrixInverse(&g_kInverses_007aa0a0.m_ak[i], &fDeterminant, &g_kViews_007aa0a0.m_ak[i]);
    }
    g_kLights_007aa0a0.UpdateLights();
    if (g_bFog_007aa0a0)
    {
        g_kFogColour_007aa0a0.x = g_kFogSource_007aa0a0.x;
        g_kFogColour_007aa0a0.y = g_kFogSource_007aa0a0.y;
        g_kFogColour_007aa0a0.z = g_kFogSource_007aa0a0.z;
        g_kFogColour_007aa0a0.w = 1.0f;
        float fDensity = g_bDense_007aa0a0 ? g_fFogDensity_007aa0a0 : 0.0f;
        g_kFog_007aa0a0.x = g_fFogStart_007aa0a0;
        g_kFog_007aa0a0.y = fDensity;
        g_kFog_007aa0a0.z = 0.0f;
        g_kFog_007aa0a0.w = g_f1655c_007aa0a0;
    }
    g_kTerrain_007aa0a0.UpdateTerrain();
    FrameViews_007aa0a0 kFrame;
    kFrame.m_f000 = g_f16568_007aa0a0;
    kFrame.m_f004 = g_f16564_007aa0a0;
    kFrame.m_f008 = g_f16560_007aa0a0;
    kFrame.m_f00c = g_f1655c_007aa0a0;
    kFrame.m_kCamera = g_kCamera_007aa0a0;
    kFrame.m_kViews = g_kViews_007aa0a0;
    kFrame.m_kInverses = g_kInverses_007aa0a0;
    kFrame.m_kFrustums = g_kFrustums_007aa0a0;
    kFrame.m_kProjections = g_kProjections_007aa0a0;
    kFrame.m_akBounds[0] = g_kBoundsA_007aa0a0;
    kFrame.m_akBounds[1] = g_kBoundsB_007aa0a0;
    kFrame.m_akBounds[2] = g_kBoundsC_007aa0a0;
    kFrame.m_akBounds[3] = g_kBoundsD_007aa0a0;
    kFrame.m_kScreens = g_kScreens_007aa0a0;
    kFrame.m_kLast = g_kLast_007aa0a0;
    kFrame.m_akCorners[0] = g_kCornersA_007aa0a0;
    kFrame.m_akCorners[1] = g_kCornersB_007aa0a0;
    kFrame.m_akCorners[2] = g_kCornersC_007aa0a0;
    kFrame.m_akCorners[3] = g_kCornersD_007aa0a0;
    kFrame.m_uiViews = g_uiViews_007aa0a0;
    kFrame.m_k81c = g_k271f0_007aa0a0;
    kFrame.m_kFogColour = g_kFogColour_007aa0a0;
    kFrame.m_kFog = g_kFog_007aa0a0;
    const Handler_007aa0a0& kHandler = g_kHandlers_007aa0a0.m_aakHandlers[g_kHandlers_007aa0a0.m_iCurrent][34];
    kHandler.m_pfnHandle(&kFrame, kHandler.m_pContext);
}
 
