// c5d-cflags: -/EHsc -/GL
// Sets the matrices among a shader's constants to the identity.
#include <string.h>

// src: GUESS (confidence: low)
enum ConstantClass_0084b2f0
{
    CONSTANT_SCALAR,
    CONSTANT_VECTOR,
    CONSTANT_MATRIX_3X4,
    CONSTANT_MATRIX_4X4,
};

// src: GUESS (confidence: low)
struct ShaderConstant_0084b2f0
{
    unsigned short m_ausUnknown0[3];
    unsigned short m_usFlags;  // the class is in the top two bits
    unsigned int m_auiUnknown8[4];
    unsigned int m_uiRegister;
    unsigned int m_uiSize;
    unsigned int m_auiUnknown20[8];
};

// src: GUESS (confidence: low)
struct Matrix_0084b2f0
{
    float m[4][4];

    void SetIdentity()
    {
        m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
        m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
    }
};

// src: GUESS (confidence: low) [0x0084b2f0]
void InitMatrices_0084b2f0(const ShaderConstant_0084b2f0* pkConstants, unsigned int uiConstants, char* pcData)
{
    Matrix_0084b2f0 kIdentity;
    kIdentity.SetIdentity();

    for (unsigned int i = 0; i < uiConstants; ++i)
    {
        unsigned int uiClass = pkConstants[i].m_usFlags >> 14;
        unsigned int uiSize = pkConstants[i].m_uiSize;
        unsigned int uiCount = uiSize / (uiClass + 1) / 16;
        unsigned int uiBytes = uiSize / uiCount;
        unsigned int uiRegister = pkConstants[i].m_uiRegister;
        switch (uiClass)
        {
        case CONSTANT_MATRIX_3X4:
        case CONSTANT_MATRIX_4X4:
            for (unsigned int j = 0; j < uiCount; ++j)
                memcpy(pcData + uiRegister * 16 + j * (uiClass + 1) * 16, &kIdentity, uiBytes);
        }
    }
}
