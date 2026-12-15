// c5d-cflags: -/GL
// Uploads a bone matrix into shader constants, transposed or as-is depending on the binding's kind.
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_0084b780
{
    // src: GUESS (confidence: low)
    float m[4][4];
};

// D3DX: transposes a 4x4 matrix (pOut may not alias pM).
extern "C" Matrix_0084b780* __stdcall D3DXMatrixTranspose(Matrix_0084b780* pOut, const Matrix_0084b780* pM);

// src: GUESS (confidence: low)
struct Bone_0084b780
{
    char m_pad00[0x50];
    // src: GUESS (confidence: low)
    Matrix_0084b780 m_kTransform;       // +0x50
    char m_pad90[0x20];
};

// src: GUESS (confidence: low)
struct Skeleton_0084b780
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    Bone_0084b780* m_pBones;            // +0x8
};

// src: GUESS (confidence: low)
struct ConstantBinding_0084b780
{
    char m_pad00[6];
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;           // +0x6 (top two bits: kind)
    char m_pad08[8];
    // src: GUESS (confidence: low)
    int m_iBone;                        // +0x10
    char m_pad14[4];
    // src: GUESS (confidence: low)
    int m_iRegister;                    // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;              // +0x1c
};

// src: GUESS (confidence: low)
struct Vector4_0084b780
{
    // src: GUESS (confidence: low)
    float x, y, z, w;
};

// src: GUESS (confidence: low) [0x0084b780]
void __stdcall UploadBoneMatrix_0084b780(const ConstantBinding_0084b780* pBinding, const Skeleton_0084b780* pSkeleton, Vector4_0084b780* pConstants)
{
    switch (pBinding->m_usFlags >> 14)
    {
    case 2:
    {
        Matrix_0084b780 kTransposed;
        D3DXMatrixTranspose(&kTransposed, &pSkeleton->m_pBones[pBinding->m_iBone].m_kTransform);
        memcpy(&pConstants[pBinding->m_iRegister], &kTransposed, pBinding->m_uiSize);
        break;
    }
    case 3:
        memcpy(&pConstants[pBinding->m_iRegister], &pSkeleton->m_pBones[pBinding->m_iBone].m_kTransform, pBinding->m_uiSize);
        break;
    }
}
