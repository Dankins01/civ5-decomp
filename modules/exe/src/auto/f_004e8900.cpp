// c5d-cflags: -/EHsc -/GL
// Sets how solid a unit's picture is, and builds the picture again.
#include <vector>

// src: GUESS (confidence: low)
class Buffer32_008d03c0
{
public:
    // src: GUESS (confidence: low) [0x00836460]
    void Fill(char cValue);
    char m_ac00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_008398f0;
// src: GUESS (confidence: low)
class Flags_008398f0
{
public:
    // src: GUESS (confidence: low) [0x008398f0]
    void Apply(Source_008398f0* pkSource, int iCount);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_004e8900
{
    float m_af00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Skeleton_004e8900
{
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    std::vector<Bone_004e8900> m_kBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_004e8dd0
{
    Skeleton_004e8900* m_pkSkeleton;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e84c0]
    void RemoveFromScene();
    // src: GUESS (confidence: low) [0x004e8900]
    void SetOpacity(unsigned char ucOpacity);
    // src: GUESS (confidence: low) [0x004e8410]
    void Build();
    char m_ac00[0x18];  // src: GUESS (confidence: low)
    unsigned int m_uiOpacity;  // src: GUESS (confidence: low)
    char m_ac1c[0x38 - 0x1c];  // src: GUESS (confidence: low)
    Model_004e8dd0* m_pModel;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    char m_ac40[0x20];  // src: GUESS (confidence: low)
};

void Holder_004e8dd0::SetOpacity(unsigned char ucOpacity)
{
    RemoveFromScene();
    m_uiOpacity = ucOpacity;
    ((Buffer32_008d03c0*)m_ac40)->Fill(ucOpacity);
    ((Flags_008398f0*)m_ac40)->Apply((Source_008398f0*)&m_pModel->m_iFlags, m_pModel->m_pkSkeleton->m_kBones.size());
    Build();
}
