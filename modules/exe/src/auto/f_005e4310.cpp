// c5d-cflags: -/EHsc -/GL +/GS-
// Creates the river system's shader, its vertex buffers and a blank 32 by 32 texture.
#include <string.h>

// The engine's tagged operator new.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: medium)
struct Shader_007e63e0
{
    // src: GUESS (confidence: medium) [0x007e63e0]
    Shader_007e63e0();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};

// A texture's pixels and how they are laid out.
// src: GUESS (confidence: low)
class TextureData_005e4310
{
public:
    // src: GUESS (confidence: low)
    TextureData_005e4310(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB, int iC, int iD)
    {
        Create(iFormat, iA, iWidth, iHeight, iDepth, iLevels, iB, iC, iD);
    }
    // src: GUESS (confidence: low)
    ~TextureData_005e4310() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f020]
    void Create(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    char m_pad000[0x44];
    void* m_pPixels;       // +0x44, src: GUESS (confidence: low)
    char m_pad048[0x2e0];
};

// src: GUESS (confidence: low)
class Renderer_005e4310
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    void* CreateBuffers(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082c4f0]
    void* CreateTexture(TextureData_005e4310* pData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005e4310* g_pRenderer_005e4310;

// src: GUESS (confidence: low)
class RiverSystem_005e4310
{
public:
    // src: GUESS (confidence: low) [0x005e4310]
    void CreateResources();
    char m_pad00[0x10];
    void* m_pBuffers;             // +0x10, src: GUESS (confidence: low)
    Shader_007e63e0* m_pShader;   // +0x14, src: GUESS (confidence: low)
    char m_pad18[0xc];
    void* m_pTexture;             // +0x24, src: GUESS (confidence: low)
};

void RiverSystem_005e4310::CreateResources()
{
    m_pShader = new (1, ".\\App\\Graphics\\RiverVisSystem.cpp", 0x1f, 0x32, 0) Shader_007e63e0;
    m_pBuffers = g_pRenderer_005e4310->CreateBuffers(1, 1, 0x300, 0);
    TextureData_005e4310 kData(0x1c, 0, 32, 32, 1, 1, 0, 0, 0);
    memset(kData.m_pPixels, 0, 0x1000);
    m_pTexture = g_pRenderer_005e4310->CreateTexture(&kData);
}
