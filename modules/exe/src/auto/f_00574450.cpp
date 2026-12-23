// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies the bones' matrices of each marked part into the frame's own memory, and lists the copies.
#include <string.h>
#include <new>
#include <vector>

// src: GUESS (confidence: low)
struct Matrix_00574450
{
    float m_afValues[4][4];
};

// src: GUESS (confidence: low)
struct Pose_00574450
{
    Matrix_00574450* m_pMatrices;
    int m_i04;
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Poses_00574450
{
public:
    // src: GUESS (confidence: low) [0x00566770]
    Pose_00574450* GetSecond(unsigned int uiKey);
};

// src: GUESS (confidence: low)
struct Part_00574450
{
    int m_i00;
    unsigned short m_usFlags;    // +0x04
    char m_ac06[0x26];
    unsigned int m_uiShape;      // +0x2c
    unsigned int m_uiPose;       // +0x30
    char m_ac34[0x0c];
};
// src: GUESS (confidence: low)
struct Shape_00574450
{
    char m_ac00[0x30];
    float m_fNear;               // +0x30
    char m_ac34[0x0c];
    float m_fFar;                // +0x40
};
// src: GUESS (confidence: low)
struct ShapeSlot_00574450
{
    Shape_00574450* m_pShape;
    int m_i04;
};

// One copy of a part's matrices.
// src: GUESS (confidence: low)
struct Copy_00574450
{
    Matrix_00574450* m_pMatrices;
    unsigned int m_uiCount;
    unsigned int m_uiPart;
    int m_i0c;
    float m_fNear;
    float m_fFar;
};
// src: GUESS (confidence: low)
class Copies_00574450
{
public:
    // src: GUESS (confidence: low) [0x00571d20]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Copy_00574450& kCopy)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (m_pData + m_uiSize) Copy_00574450(kCopy);
        ++m_uiSize;
    }

    Copy_00574450* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
class Model_00574450;
// src: GUESS (confidence: low)
class FrameMemory_00574450
{
public:
    // src: GUESS (confidence: low) [0x00564cb0]
    void* Allocate(Model_00574450* pModel, unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x00c27228]
extern FrameMemory_00574450 g_kFrameMemory_00574450;

// src: GUESS (confidence: low)
class Model_00574450
{
public:
    // src: GUESS (confidence: low) [0x00574450]
    void CopyMatrices(Poses_00574450* pPoses);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNumParts() const { return m_kParts.size(); }

    char m_ac00[0x1c];
    std::vector<Part_00574450> m_kParts;    // +0x1c
    char m_ac2c[0x78];
    ShapeSlot_00574450* m_pShapes;     // +0xa4
    char m_aca8[8];
    Copies_00574450 m_kCopies;         // +0xb0
};

void Model_00574450::CopyMatrices(Poses_00574450* pPoses)
{
    for (unsigned int i = 0; i < GetNumParts(); ++i)
    {
        Part_00574450& kPart = m_kParts[i];
        if (kPart.m_usFlags & 0xc00)
        {
            Pose_00574450* pPose = pPoses->GetSecond(kPart.m_uiPose);
            Shape_00574450* pShape = m_pShapes[kPart.m_uiShape].m_pShape;
            Copy_00574450 kCopy;
            kCopy.m_pMatrices = (Matrix_00574450*)g_kFrameMemory_00574450.Allocate(this, pPose->m_uiCount * sizeof(Matrix_00574450));
            kCopy.m_uiCount = pPose->m_uiCount;
            kCopy.m_uiPart = i;
            kCopy.m_fNear = pShape->m_fNear;
            kCopy.m_fFar = pShape->m_fFar;
            memcpy(kCopy.m_pMatrices, pPose->m_pMatrices, kCopy.m_uiCount * sizeof(Matrix_00574450));
            m_kCopies.PushBack(kCopy);
        }
    }
}
