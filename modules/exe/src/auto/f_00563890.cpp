// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up the matrices that bring the hexes of the map into the world and back, and where the map's corners land.
#include <math.h>

// src: SDK
struct D3DXMATRIX_00563890
{
    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};
// src: SDK
__forceinline D3DXMATRIX_00563890* D3DXMatrixIdentity(D3DXMATRIX_00563890* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 =
        pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}
// src: SDK
struct D3DXVECTOR4_00563890
{
    __forceinline D3DXVECTOR4_00563890() {}
    __forceinline D3DXVECTOR4_00563890(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;
    float y;
    float z;
    float w;
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_00563890* __stdcall D3DXMatrixMultiply(
    D3DXMATRIX_00563890* pOut, const D3DXMATRIX_00563890* pM1, const D3DXMATRIX_00563890* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_00563890* __stdcall D3DXMatrixScaling(D3DXMATRIX_00563890* pOut, float fX, float fY, float fZ);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_00563890* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_00563890* pOut, float fAngle);
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX_00563890* __stdcall D3DXMatrixInverse(
    D3DXMATRIX_00563890* pOut, float* pfDeterminant, const D3DXMATRIX_00563890* pM);
// src: SDK [0x0080e742]
extern "C" D3DXVECTOR4_00563890* __stdcall D3DXVec4Transform(
    D3DXVECTOR4_00563890* pOut, const D3DXVECTOR4_00563890* pV, const D3DXMATRIX_00563890* pM);
// src: GUESS (confidence: low) [0x006640f0]
D3DXMATRIX_00563890* SetIdentity_00563890(D3DXMATRIX_00563890* pOut);
// src: GUESS (confidence: low) [0x00664080]
D3DXMATRIX_00563890* SetTranslation_00563890(D3DXMATRIX_00563890* pOut, const D3DXVECTOR4_00563890* pkBy);
// src: GUESS (confidence: low) [0x00664150]
D3DXMATRIX_00563890* SetUpright_00563890(D3DXMATRIX_00563890* pOut);

// src: GUESS (confidence: low) [0x00c16620]
extern D3DXMATRIX_00563890 g_kHexToWorld_00563890;
// src: GUESS (confidence: low) [0x00c16660]
extern D3DXMATRIX_00563890 g_kWorldToHex_00563890;
// src: GUESS (confidence: low) [0x00c166a0]
extern D3DXVECTOR4_00563890 g_akCorners_00563890[4];

__forceinline D3DXVECTOR4_00563890 Transform_00563890(const D3DXVECTOR4_00563890& v, const D3DXMATRIX_00563890& m)
{
    D3DXVECTOR4_00563890 kOut(0.0f, 0.0f, 0.0f, 1.0f);
    D3DXVec4Transform(&kOut, &v, &m);
    return kOut;
}

// src: GUESS (confidence: low) [0x00563890]
void SetUpHexView_00563890()
{
    D3DXMATRIX_00563890 kStep;
    SetIdentity_00563890(&g_kHexToWorld_00563890);
    D3DXMatrixMultiply(&g_kHexToWorld_00563890, &g_kHexToWorld_00563890,
                       D3DXMatrixScaling(&kStep, 1.0f, 0.866f, 1.0f));
    D3DXMatrixMultiply(&g_kHexToWorld_00563890, &g_kHexToWorld_00563890, D3DXMatrixRotationZ(&kStep, 0.523598776f));
    D3DXMatrixMultiply(&g_kHexToWorld_00563890, &g_kHexToWorld_00563890,
                       D3DXMatrixScaling(&kStep, 0.0180427246f, 0.015625f, 1.0f));
    D3DXMatrixIdentity(&kStep);
    kStep._12 = (float)-cos(1.0471975511965976);
    D3DXMatrixMultiply(&g_kHexToWorld_00563890, &g_kHexToWorld_00563890, &kStep);
    {
        D3DXVECTOR4_00563890 kBy(0.5f, 0.0f, -0.5f, 1.0f);
        D3DXMatrixMultiply(&g_kHexToWorld_00563890, &g_kHexToWorld_00563890,
                           SetTranslation_00563890(&kStep, &kBy));
    }
    float fDeterminant;
    D3DXMatrixInverse(&g_kWorldToHex_00563890, &fDeterminant, &g_kHexToWorld_00563890);
    SetIdentity_00563890(&kStep);
    kStep.m[0][2] = 0.0f;
    kStep.m[1][2] = 0.0f;
    kStep.m[2][2] = 0.0f;
    D3DXMatrixMultiply(&g_kWorldToHex_00563890, &g_kWorldToHex_00563890, &kStep);
    D3DXMatrixMultiply(&g_kHexToWorld_00563890, &g_kHexToWorld_00563890, SetUpright_00563890(&kStep));
    g_akCorners_00563890[0] = Transform_00563890(D3DXVECTOR4_00563890(0.0f, 0.0f, 0.0f, 1.0f),
                                                 g_kHexToWorld_00563890);
    g_akCorners_00563890[1] = Transform_00563890(D3DXVECTOR4_00563890(128.0f, 128.0f, 0.0f, 1.0f),
                                                 g_kHexToWorld_00563890);
    g_akCorners_00563890[2] = Transform_00563890(D3DXVECTOR4_00563890(0.0f, 0.0f, 0.0f, 1.0f),
                                                 g_kHexToWorld_00563890);
    g_akCorners_00563890[3] = Transform_00563890(D3DXVECTOR4_00563890(512.0f, 512.0f, 0.0f, 1.0f),
                                                 g_kHexToWorld_00563890);
}
