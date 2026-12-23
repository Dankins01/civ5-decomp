// c5d-cflags: -/EHsc -/GL +/GS-
// Makes a square texture of random directions, each as a cosine and a sine in half precision.
#include <math.h>

// src: SDK
struct D3DXFLOAT16;
// src: SDK [0x0080e78a]
extern "C" D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);
// src: SDK
struct D3DXFLOAT16
{
    // src: SDK
    __forceinline D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }

    unsigned short value;
};

// A texture's pixels and how they are laid out.
// src: GUESS (confidence: low)
class TextureData_0057b8e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextureData_0057b8e0(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB,
                                       int iC, int iD)
    {
        Create(iFormat, iA, iWidth, iHeight, iDepth, iLevels, iB, iC, iD);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TextureData_0057b8e0() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f020]
    void Create(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low)
    __forceinline void* GetTexel(unsigned int uiX, unsigned int uiY, unsigned int uiSize)
    {
        return m_pcData + m_uiPitch * uiY + uiX * uiSize;
    }

    char m_ac000[0x3c];
    unsigned int m_uiPitch;  // +0x3c
    int m_i40;
    char* m_pcData;          // +0x44
    char m_ac048[0x328 - 0x48];
};
// src: GUESS (confidence: low)
class Renderer_0057b8e0
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    void* CreateTexture(TextureData_0057b8e0* pData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057b8e0* g_pRenderer_0057b8e0;

// A small generator of random numbers.
// src: GUESS (confidence: low)
class Random_0057b8e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Random_0057b8e0(unsigned int uiSeed) : m_uiSeed(uiSeed) {}
    // src: GUESS (confidence: low)
    __forceinline float Get(float fRange)
    {
        m_uiSeed = (m_uiSeed * 0x343fd + 0x269ec3) % 0xffffcfef;
        return (float)(m_uiSeed * 2.3283131071116735e-10) * fRange;
    }

    unsigned int m_uiSeed;
};

// src: GUESS (confidence: low) [0x0057b8e0]
void* __stdcall CreateRotationTexture_0057b8e0(unsigned int uiSize)
{
    TextureData_0057b8e0 kData(0x22, 0, uiSize, uiSize, 1, 1, 0, 0, 0);
    Random_0057b8e0 kRandom(7);
    for (unsigned int x = 0; x < uiSize; ++x)
    {
        for (unsigned int y = 0; y < uiSize; ++y)
        {
            D3DXFLOAT16* pTexel = (D3DXFLOAT16*)kData.GetTexel(x, y, 4);
            float fAngle = kRandom.Get(6.2831855f);
            pTexel[0] = D3DXFLOAT16(cosf(fAngle));
            pTexel[1] = D3DXFLOAT16(sinf(fAngle));
        }
    }
    return g_pRenderer_0057b8e0->CreateTexture(&kData);
}
