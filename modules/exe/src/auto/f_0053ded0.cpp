// c5d-cflags: -/GL
// Creates the texture an overlay is drawn into and sets the overlay up.

// src: GUESS (confidence: low)
struct Color_0053ded0
{
    // src: GUESS (confidence: low)
    __forceinline Color_0053ded0(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0053ded0
{
public:
    // src: GUESS (confidence: low) [0x00822ea0]
    int CreateSampler(int iA, int iB, int iC, int iD, int iE, int iF, int iG, int iMask, const Color_0053ded0& kBorder);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0053ded0* g_pRenderer_0053ded0;
// src: GUESS (confidence: low) [0x007f7760]
void SetUpFilter_007f7760(int iSize, void* pFilter);
// src: GUESS (confidence: low)
class Overlay_0053ded0
{
public:
    // src: GUESS (confidence: low) [0x0053ded0]
    void Create();
    // src: GUESS (confidence: low) [0x0053dba0]
    void CreateBuffers();
    char m_ac0000[0xfea4];
    bool m_bCreated;       // +0xfea4, src: GUESS (confidence: low)
    int m_aiFilter[0x23]; // +0xfea8, src: GUESS (confidence: low)
    int m_iSampler;        // +0xff34, src: GUESS (confidence: low)
};

void Overlay_0053ded0::Create()
{
    SetUpFilter_007f7760(0x3b, m_aiFilter);
    m_iSampler = g_pRenderer_0053ded0->CreateSampler(1, 2, 6, 1, 2, 1, 1, 0xf, Color_0053ded0(0.0f, 0.0f, 0.0f, 0.0f));
    CreateBuffers();
    m_bCreated = true;
}
