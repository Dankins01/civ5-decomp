// c5d-cflags: -/EHsc -/GL
// Builds a shader object in the given memory and writes one float into its data block.
#include <new>

// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e1410]
    int SetAndGet10_007e1410(int value);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iValue);
};

// src: GUESS (confidence: low)
class Shader_007e4200
{
public:
    // src: GUESS (confidence: low) [0x007e4200]
    Shader_007e4200();

    // src: GUESS (confidence: low)
    int m_ai00[5];
    // src: GUESS (confidence: low)
    Unk_008cfd50* m_pData;
};

// src: GUESS (confidence: low) [0x0059fa40]
void BuildShader_0059fa40(const float* pfValue, void* pMemory, int iIndex)
{
    Shader_007e4200* pShader = (Shader_007e4200*)pMemory;
    new (pMemory) Shader_007e4200;
    *(float*)pShader->m_pData->SetAndGet10_007e1410(iIndex) = *pfValue;
    pShader->m_pData->OnEvent_0084d8c0(iIndex);
}
