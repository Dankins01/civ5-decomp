// c5d-cflags: -/EHsc -/GL
// Creates the vertex buffer and the shader for dynamic geometry.

// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The second copy of this file's name.
// src: GUESS (confidence: low) [0x0096dc1c]
extern const char g_szFile_0096dc1c[];

// src: GUESS (confidence: low)
class Buffer_00661cf0
{
public:
    // src: GUESS (confidence: low) [0x008341d0]
    Buffer_00661cf0(int iVertices, int iFormat, int iBytes, int iUnknown);
    char m_pad[0x2080];
};
// src: GUESS (confidence: low)
class Shader_00661cf0
{
public:
    // src: GUESS (confidence: low) [0x007e1890]
    Shader_00661cf0();
    char m_pad[0x30];
};

// src: GUESS (confidence: low)
class DynamicGeometryVis_00661cf0
{
public:
    // src: GUESS (confidence: low) [0x00661cf0]
    void CreateResources();
    char m_pad000[0x164];
    Shader_00661cf0* m_pShader;  // +0x164, src: GUESS (confidence: low)
    Buffer_00661cf0* m_pBuffer;  // +0x168, src: GUESS (confidence: low)
};

void DynamicGeometryVis_00661cf0::CreateResources()
{
    m_pBuffer = new (1, ".\\App\\Engine\\cvDynamicGeometryVis.cpp", 0x24, 0x40, 0) Buffer_00661cf0(0x200, 8, 0x8000, 0);
    m_pShader = new (1, g_szFile_0096dc1c, 0x25, 0x40, 0) Shader_00661cf0;
}
