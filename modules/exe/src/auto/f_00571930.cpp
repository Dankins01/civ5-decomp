// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Hands the object's constant blocks to the constant buffers of the shaders its parts are drawn with.
#include <vector>

// src: GUESS (confidence: low)
struct Constants17_00571930
{
    int m_ai[8];
};

// src: GUESS (confidence: low)
struct Constants21_00571930
{
    int m_ai[32];
};

// src: GUESS (confidence: low)
struct Constants29_00571930
{
    int m_ai[4];
};

// src: GUESS (confidence: low)
struct Constants30_00571930
{
    int m_ai[4];
};

// src: GUESS (confidence: low)
struct Constants35_00571930
{
    int m_ai[12];
};

// src: GUESS (confidence: low)
struct Constants36_00571930
{
    int m_ai[20];
};

// src: GUESS (confidence: low)
struct Constants37_00571930
{
    int m_ai[16];
};

// src: GUESS (confidence: low)
struct Constants38_00571930
{
    int m_ai[20];
};

// src: GUESS (confidence: low)
struct Constants39_00571930
{
    int m_ai[12];
};

// src: GUESS (confidence: low)
class ConstantBuffer_00571930
{
public:
    // src: GUESS (confidence: low) [0x007e12f0]
    Constants17_00571930* Map17(int iFlags);
    // src: GUESS (confidence: low) [0x007e1320]
    Constants21_00571930* Map21(int iFlags);
    // src: GUESS (confidence: low) [0x007e1410]
    Constants29_00571930* Map29(int iFlags);
    // src: GUESS (confidence: low) [0x007e1410]
    Constants30_00571930* Map30(int iFlags);
    // src: GUESS (confidence: low) [0x007e1300]
    Constants35_00571930* Map35(int iFlags);
    // src: GUESS (confidence: low) [0x007e1310]
    Constants36_00571930* Map36(int iFlags);
    // src: GUESS (confidence: low) [0x007e1600]
    Constants37_00571930* Map37(int iFlags);
    // src: GUESS (confidence: low) [0x007e1310]
    Constants38_00571930* Map38(int iFlags);
    // src: GUESS (confidence: low) [0x007e1300]
    Constants39_00571930* Map39(int iFlags);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iUnused);
};

// src: GUESS (confidence: low)
struct Shader_00571930
{
    int m_iType;
    int m_ai04[4];
    ConstantBuffer_00571930* m_pBuffer14;
    int m_i18;
    ConstantBuffer_00571930* m_pBuffer1c;
    ConstantBuffer_00571930* m_pBuffer20;
    int m_ai24[3];
};

// src: GUESS (confidence: low)
struct Part_00571930
{
    int m_ai00[3];
    int m_iShader;     // +0x0c
    int m_ai10[7];
    int m_iConstants;  // +0x2c
    int m_ai30[4];
};

// src: GUESS (confidence: low)
struct Model_00571930
{
    char m_ac00[0x1c];
    std::vector<Part_00571930> m_akParts;  // +0x1c
};

// src: GUESS (confidence: low)
struct Instance_00571930
{
    Model_00571930* m_pModel;
    int m_ai04[10];
    std::vector<Part_00571930> m_akParts;      // +0x2c
    std::vector<Shader_00571930> m_akShaders;  // +0x3c
};

// src: GUESS (confidence: low)
struct Block_00571930
{
    void* m_pData;
    int m_iBytes;
};

// src: GUESS (confidence: low)
class Object_00571930
{
public:
    // src: GUESS (confidence: low) [0x00571930]
    void SetConstants(Instance_00571930* pInstance);

    char m_ac00[0xa4];
    Block_00571930* m_pBlocks;  // +0xa4
    int m_iBlocks;              // +0xa8
};

void Object_00571930::SetConstants(Instance_00571930* pInstance)
{
    if (m_iBlocks == 0)
        return;
    for (unsigned int i = 0; i < pInstance->m_pModel->m_akParts.size(); ++i)
    {
        const Part_00571930& kPart = pInstance->m_akParts[i];
        Shader_00571930& kShader = pInstance->m_akShaders[kPart.m_iShader];
        switch (kShader.m_iType)
        {
        case 21:
        case 22:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer14;
            Constants21_00571930* pConstants = pBuffer->Map21(0);
            *pConstants = *(const Constants21_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 35:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer1c;
            Constants35_00571930* pConstants = pBuffer->Map35(0);
            *pConstants = *(const Constants35_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 36:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer1c;
            Constants36_00571930* pConstants = pBuffer->Map36(0);
            *pConstants = *(const Constants36_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 38:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer1c;
            Constants38_00571930* pConstants = pBuffer->Map38(0);
            *pConstants = *(const Constants38_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 37:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer20;
            Constants37_00571930* pConstants = pBuffer->Map37(0);
            *pConstants = *(const Constants37_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 39:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer1c;
            Constants39_00571930* pConstants = pBuffer->Map39(0);
            *pConstants = *(const Constants39_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 29:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer20;
            Constants29_00571930* pConstants = pBuffer->Map29(0);
            *pConstants = *(const Constants29_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 30:
        case 31:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer20;
            Constants30_00571930* pConstants = pBuffer->Map30(0);
            *pConstants = *(const Constants30_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        case 17:
        {
            ConstantBuffer_00571930* pBuffer = kShader.m_pBuffer20;
            Constants17_00571930* pConstants = pBuffer->Map17(0);
            *pConstants = *(const Constants17_00571930*)m_pBlocks[kPart.m_iConstants].m_pData;
            pBuffer->Unmap(0);
            break;
        }
        }
    }
}
