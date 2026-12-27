// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the constants of the shaders the ground is drawn with, for one kind of view: the matrices, the haze and
// the colours of the current frame.
#include <math.h>

// src: SDK
struct D3DXMATRIX_005a0740
{
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_005a0740* __stdcall D3DXMatrixMultiply(
    D3DXMATRIX_005a0740* pOut, const D3DXMATRIX_005a0740* pM1, const D3DXMATRIX_005a0740* pM2);
// src: SDK
__forceinline D3DXMATRIX_005a0740 operator*(const D3DXMATRIX_005a0740& kA, const D3DXMATRIX_005a0740& kB)
{
    D3DXMATRIX_005a0740 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct Vec3_005a0740
{
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_005a0740
{
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct GroundConstants_005a0740
{
    D3DXMATRIX_005a0740 m_kFull;
    D3DXMATRIX_005a0740 m_kFirst;   // +0x40
    D3DXMATRIX_005a0740 m_kCamera;  // +0x80
};
// src: GUESS (confidence: low)
struct HazeConstants_005a0740
{
    D3DXMATRIX_005a0740 m_kCamera;
    D3DXMATRIX_005a0740 m_kFull;    // +0x40
    float m_fTime;                  // +0x80
    float m_af84[3];
    Vec4_005a0740 m_kHaze;          // +0x90
    Vec4_005a0740 m_kHazeColour;    // +0xa0
    Vec3_005a0740 m_kEye;           // +0xb0
};
// src: GUESS (confidence: low)
struct WaterConstants_005a0740
{
    D3DXMATRIX_005a0740 m_kFull;
    D3DXMATRIX_005a0740 m_kFirst;   // +0x40
    D3DXMATRIX_005a0740 m_kShadow;  // +0x80
    Vec4_005a0740 m_kColour;        // +0xc0
    D3DXMATRIX_005a0740 m_kCamera;  // +0xd0
    Vec4_005a0740 m_kHaze;          // +0x110
    Vec4_005a0740 m_kHazeColour;    // +0x120
    Vec3_005a0740 m_kEye;           // +0x130
    float m_f13c;
    float m_fTime;                  // +0x140
    float m_af144[3];
    float m_fScale;                 // +0x150
};
// src: GUESS (confidence: low)
struct ItemConstants_005a0740
{
    D3DXMATRIX_005a0740 m_kCamera;
    D3DXMATRIX_005a0740 m_kFull;    // +0x40
};
// src: GUESS (confidence: low)
class ConstantBuffer_005a0740
{
public:
    // src: GUESS (confidence: low) [0x007e1550]
    GroundConstants_005a0740* Map(int iArg);
    // src: GUESS (confidence: low) [0x007e1340]
    WaterConstants_005a0740* MapWater(int iArg);
    // src: GUESS (confidence: low) [0x007e1320]
    ItemConstants_005a0740* MapItem(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac[0x1c];
};
// src: GUESS (confidence: low) [0x04daec48]
extern ConstantBuffer_005a0740 g_akBuffers_005a0740[];

// What is known of the view in one frame.
// src: GUESS (confidence: low)
struct Frame_005a0740
{
    int m_ai00[4];
    D3DXMATRIX_005a0740 m_kProjection;   // +0x10
    D3DXMATRIX_005a0740 m_akFirst[4];    // +0x50
    D3DXMATRIX_005a0740 m_akCamera[10];  // +0x150
    D3DXMATRIX_005a0740 m_akShadow[4];   // +0x3d0
    D3DXMATRIX_005a0740 m_akFull[4];     // +0x4d0
    char m_ac5d0[0x24c];
    Vec4_005a0740 m_kWaterColour;        // +0x81c
    Vec4_005a0740 m_kHazeColour;         // +0x82c
    float m_fDensity;                    // +0x83c
    float m_fAmount;                     // +0x840
    float m_f844;
    float m_fLimit;                      // +0x848
    char m_ac84c[0xb0];
};
// src: GUESS (confidence: low)
struct BufferRef_005a0740
{
    int m_iBuffer;
    int m_iDeviceBuffer;
};
// src: GUESS (confidence: low)
class Ground_005a0740
{
public:
    // src: GUESS (confidence: low) [0x005a0740]
    void SetConstants(int iView);

    int m_ai00[3];
    Frame_005a0740* m_pkFrames;                // +0x0c
    char m_ac10[0x630];
    BufferRef_005a0740 m_aaakBuffers[2][5][2];  // +0x640
    char m_ac6e0[0x17704];
    int m_iFrame;                              // +0x17de4
    char m_ac17de8[0x18];
    float m_fTime;                             // +0x17e00
    float m_fScale;                            // +0x17e04
};

__forceinline void SetHaze_005a0740(Vec4_005a0740& kHaze, const Frame_005a0740& kFrame, float fHeight)
{
    kHaze.x = -kFrame.m_fDensity;
    float fDensity = kFrame.m_fDensity;
    kHaze.y = expf(-(fHeight * fDensity)) * (-1.0f / fDensity) * kFrame.m_fAmount;
    kHaze.z = 0.0f;
    kHaze.w = kFrame.m_fLimit;
}

void Ground_005a0740::SetConstants(int iView)
{
    const Frame_005a0740& kFrame = m_pkFrames[m_iFrame];
    for (int i = 0; i < 2; ++i)
    {
        D3DXMATRIX_005a0740 kFull;
        switch (iView)
        {
        case 0:
            kFull = kFrame.m_akFirst[i] * kFrame.m_kProjection;
            break;
        case 1:
            kFull = kFrame.m_akFull[i];
            break;
        }
        {
            ConstantBuffer_005a0740& kBuffer = g_akBuffers_005a0740[m_aaakBuffers[iView][0][i].m_iBuffer];
            GroundConstants_005a0740* pkConstants = kBuffer.Map(0);
            pkConstants->m_kCamera = kFrame.m_akCamera[i];
            pkConstants->m_kFirst = kFrame.m_akFirst[i];
            pkConstants->m_kFull = kFull;
            kBuffer.Unmap(0);
        }
        {
            ConstantBuffer_005a0740& kBuffer = g_akBuffers_005a0740[m_aaakBuffers[iView][1][i].m_iBuffer];
            GroundConstants_005a0740* pkConstants = kBuffer.Map(0);
            pkConstants->m_kCamera = kFrame.m_akCamera[i];
            pkConstants->m_kFirst = kFrame.m_akFirst[i];
            pkConstants->m_kFull = kFull;
            kBuffer.Unmap(0);
        }
        {
            ConstantBuffer_005a0740& kBuffer = g_akBuffers_005a0740[m_aaakBuffers[iView][2][i].m_iBuffer];
            HazeConstants_005a0740* pkConstants = (HazeConstants_005a0740*)kBuffer.Map(0);
            pkConstants->m_kCamera = kFrame.m_akCamera[i];
            pkConstants->m_kFull = kFull;
            SetHaze_005a0740(pkConstants->m_kHaze, kFrame, kFrame.m_akCamera[i].m[3][2]);
            pkConstants->m_kHazeColour = kFrame.m_kHazeColour;
            pkConstants->m_kEye.x = kFrame.m_akCamera[i].m[3][0];
            pkConstants->m_kEye.y = kFrame.m_akCamera[i].m[3][1];
            pkConstants->m_kEye.z = kFrame.m_akCamera[i].m[3][2];
            pkConstants->m_fTime = m_fTime;
            kBuffer.Unmap(0);
        }
        {
            ConstantBuffer_005a0740& kBuffer = g_akBuffers_005a0740[m_aaakBuffers[iView][3][i].m_iBuffer];
            WaterConstants_005a0740* pkConstants = kBuffer.MapWater(0);
            pkConstants->m_kFirst = kFrame.m_akFirst[i];
            pkConstants->m_kCamera = kFrame.m_akCamera[i];
            pkConstants->m_kFull = kFull;
            pkConstants->m_kShadow = kFrame.m_akShadow[i];
            pkConstants->m_kColour = kFrame.m_kWaterColour;
            SetHaze_005a0740(pkConstants->m_kHaze, kFrame, kFrame.m_akCamera[i].m[3][2]);
            pkConstants->m_kHazeColour = kFrame.m_kHazeColour;
            pkConstants->m_kEye.x = kFrame.m_akCamera[i].m[3][0];
            pkConstants->m_kEye.y = kFrame.m_akCamera[i].m[3][1];
            pkConstants->m_kEye.z = kFrame.m_akCamera[i].m[3][2];
            pkConstants->m_fTime = m_fTime;
            pkConstants->m_fScale = m_fScale;
            kBuffer.Unmap(0);
        }
        {
            ConstantBuffer_005a0740& kBuffer = g_akBuffers_005a0740[m_aaakBuffers[iView][4][i].m_iBuffer];
            ItemConstants_005a0740* pkConstants = kBuffer.MapItem(0);
            pkConstants->m_kCamera = kFrame.m_akCamera[i];
            pkConstants->m_kFull = kFull;
            kBuffer.Unmap(0);
        }
    }
}
