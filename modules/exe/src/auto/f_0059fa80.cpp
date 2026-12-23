// c5d-cflags: -/EHsc -/GL
// Builds a shader object in the given storage, then writes one vector into the slot its device
// object hands out for a number.
#include <new>

// src: GUESS (confidence: low)
struct Vec4_0059fa80
{
    // src: GUESS (confidence: low)
    Vec4_0059fa80& operator=(const Vec4_0059fa80& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e1410]
    int SetAndGet10_007e1410(int iSlot);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iSlot);
};

// src: GUESS (confidence: low)
class Shader_007e42d0
{
public:
    // src: GUESS (confidence: low) [0x007e42d0]
    Shader_007e42d0();

    // src: GUESS (confidence: low)
    int m_ai00[5];
    // src: GUESS (confidence: low)
    Unk_008cfd50* m_pDevice;
};

// src: GUESS (confidence: low) [0x0059fa80]
void WriteShaderVector_0059fa80(const Vec4_0059fa80* pValue, void* pStorage, int iSlot)
{
    new (pStorage) Shader_007e42d0;
    Shader_007e42d0* pShader = (Shader_007e42d0*)pStorage;
    *(Vec4_0059fa80*)pShader->m_pDevice->SetAndGet10_007e1410(iSlot) = *pValue;
    pShader->m_pDevice->OnEvent_0084d8c0(iSlot);
}
