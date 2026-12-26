// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the constants of the two water shaders for one step of one kind of view.
#include <math.h>

// src: SDK
struct D3DXMATRIX_004dbef0
{
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004dbef0* __stdcall D3DXMatrixMultiply(
    D3DXMATRIX_004dbef0* pOut, const D3DXMATRIX_004dbef0* pM1, const D3DXMATRIX_004dbef0* pM2);
// src: SDK
__forceinline D3DXMATRIX_004dbef0 operator*(const D3DXMATRIX_004dbef0& kA, const D3DXMATRIX_004dbef0& kB)
{
    D3DXMATRIX_004dbef0 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct Vec3_004dbef0
{
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_004dbef0
{
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct WaterConstants_004dbef0
{
    D3DXMATRIX_004dbef0 m_kFull;
    D3DXMATRIX_004dbef0 m_kFirst;   // +0x40
    D3DXMATRIX_004dbef0 m_kShadow;  // +0x80
    Vec4_004dbef0 m_kColour;        // +0xc0
    D3DXMATRIX_004dbef0 m_kCamera;  // +0xd0
    Vec4_004dbef0 m_kHaze;          // +0x110
    Vec4_004dbef0 m_kHazeColour;    // +0x120
    Vec3_004dbef0 m_kEye;           // +0x130
    float m_f13c;
    float m_fTime;                  // +0x140
    float m_af144[3];
    float m_fScale;                 // +0x150
};
// src: GUESS (confidence: low)
class ConstantBuffer_004dbef0
{
public:
    // src: GUESS (confidence: low) [0x007e1340]
    WaterConstants_004dbef0* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac[0x1c];
};
// src: GUESS (confidence: low) [0x04daec48]
extern ConstantBuffer_004dbef0 g_akBuffers_004dbef0[];

// What is known of the view in one frame.
// src: GUESS (confidence: low)
struct Frame_004dbef0
{
    int m_ai00[4];
    D3DXMATRIX_004dbef0 m_kProjection;   // +0x10
    D3DXMATRIX_004dbef0 m_akFirst[4];    // +0x50
    D3DXMATRIX_004dbef0 m_akCamera[10];  // +0x150
    D3DXMATRIX_004dbef0 m_akShadow[4];   // +0x3d0
    D3DXMATRIX_004dbef0 m_akFull[4];     // +0x4d0
    D3DXMATRIX_004dbef0 m_akWide[4];     // +0x5d0
    char m_ac6d0[0x14c];
    Vec4_004dbef0 m_kWaterColour;        // +0x81c
    Vec4_004dbef0 m_kHazeColour;         // +0x82c
    float m_fDensity;                    // +0x83c
    float m_fAmount;                     // +0x840
    float m_f844;
    float m_fLimit;                      // +0x848
};
// src: GUESS (confidence: low)
struct BufferRef_004dbef0
{
    int m_iBuffer;
    int m_iDeviceBuffer;
};
// src: GUESS (confidence: low)
class Water_004dbef0
{
public:
    // src: GUESS (confidence: low) [0x004dbef0]
    void SetConstants(int iStep, int iView);

    char m_ac000[0x67c];
    float m_fTime;                       // +0x67c
    float m_fScale;                      // +0x680
    char m_ac684[0x40];
    Frame_004dbef0 m_kFrame;             // +0x6c4
    char m_acf10[0x3f8];
    BufferRef_004dbef0 m_aakNear[3][2];  // +0x1308
    char m_ac1338[0xc238];
    BufferRef_004dbef0 m_aakFar[3][2];   // +0xd570
};

__forceinline void SetHaze_004dbef0(Vec4_004dbef0& kHaze, const Frame_004dbef0& kFrame, float fHeight)
{
    kHaze.x = -kFrame.m_fDensity;
    float fDensity = kFrame.m_fDensity;
    kHaze.y = expf(-(fHeight * fDensity)) * (-1.0f / fDensity) * kFrame.m_fAmount;
    kHaze.z = 0.0f;
    kHaze.w = kFrame.m_fLimit;
}

void Water_004dbef0::SetConstants(int iStep, int iView)
{
    ConstantBuffer_004dbef0* pkBuffer;
    WaterConstants_004dbef0* pkConstants;
    pkBuffer = &g_akBuffers_004dbef0[m_aakNear[iView][iStep].m_iBuffer];
    pkConstants = pkBuffer->Map(0);
    pkConstants->m_kFirst = m_kFrame.m_akFirst[iStep];
    pkConstants->m_kCamera = m_kFrame.m_akCamera[iStep];
    switch (iView)
    {
    case 0:
        pkConstants->m_kFull = m_kFrame.m_akFirst[iStep] * m_kFrame.m_kProjection;
        break;
    case 1:
        pkConstants->m_kFull = m_kFrame.m_akFull[iStep];
        break;
    case 2:
        pkConstants->m_kFull = m_kFrame.m_akWide[iStep];
        break;
    }
    pkConstants->m_kShadow = m_kFrame.m_akShadow[iStep];
    pkConstants->m_kColour = m_kFrame.m_kWaterColour;
    SetHaze_004dbef0(pkConstants->m_kHaze, m_kFrame, m_kFrame.m_akCamera[iStep].m[3][2]);
    pkConstants->m_kHazeColour = m_kFrame.m_kHazeColour;
    pkConstants->m_kEye.x = m_kFrame.m_akCamera[iStep].m[3][0];
    pkConstants->m_kEye.y = m_kFrame.m_akCamera[iStep].m[3][1];
    pkConstants->m_kEye.z = m_kFrame.m_akCamera[iStep].m[3][2];
    pkConstants->m_fTime = m_fTime;
    pkConstants->m_fScale = m_fScale;
    pkBuffer->Unmap(0);

    pkBuffer = &g_akBuffers_004dbef0[m_aakFar[iView][iStep].m_iBuffer];
    pkConstants = pkBuffer->Map(0);
    pkConstants->m_kFirst = m_kFrame.m_akFirst[iStep];
    pkConstants->m_kCamera = m_kFrame.m_akCamera[iStep];
    switch (iView)
    {
    case 0:
        pkConstants->m_kFull = m_kFrame.m_akFirst[iStep] * m_kFrame.m_kProjection;
        break;
    case 1:
        pkConstants->m_kFull = m_kFrame.m_akFull[iStep];
        break;
    case 2:
        pkConstants->m_kFull = m_kFrame.m_akWide[iStep];
        break;
    }
    pkConstants->m_kShadow = m_kFrame.m_akShadow[iStep];
    pkConstants->m_kColour = m_kFrame.m_kWaterColour;
    SetHaze_004dbef0(pkConstants->m_kHaze, m_kFrame, m_kFrame.m_akCamera[iStep].m[3][2]);
    pkConstants->m_kHazeColour = m_kFrame.m_kHazeColour;
    pkConstants->m_kEye.x = m_kFrame.m_akCamera[iStep].m[3][0];
    pkConstants->m_kEye.y = m_kFrame.m_akCamera[iStep].m[3][1];
    pkConstants->m_kEye.z = m_kFrame.m_akCamera[iStep].m[3][2];
    pkConstants->m_fTime = m_fTime;
    pkConstants->m_fScale = m_fScale;
    pkBuffer->Unmap(0);
}
