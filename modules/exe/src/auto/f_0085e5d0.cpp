// c5d-cflags: -/GL
// Creates the eight blend states an object draws with, all with the same blend color.

// src: GUESS (confidence: low)
struct Color_0053ded0
{
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};

// The renderer from f_0053ded0.cpp; the call makes a blend state from its factors and write mask.
// src: GUESS (confidence: low)
class Renderer_0053ded0
{
public:
    // src: GUESS (confidence: low) [0x00822ea0]
    int CreateSampler(int iA, int iB, int iC, int iD, int iE, int iF, int iG, int iMask, const Color_0053ded0& kBorder);
};

extern Renderer_0053ded0* g_pRenderer_0053ded0;

// src: GUESS (confidence: low)
extern Color_0053ded0 g_kBlendColor_05de5d84;

// src: GUESS (confidence: low)
class Object_0085e5d0
{
public:
    // src: GUESS (confidence: low) [0x0085e5d0]
    void CreateBlendStates();

    char m_ac0000[0xe8];
    int m_aiBlendStates[8];  // +0x00e8, src: GUESS (confidence: low)
};

void Object_0085e5d0::CreateBlendStates()
{
    m_aiBlendStates[0] = g_pRenderer_0053ded0->CreateSampler(1, 5, 6, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[1] = g_pRenderer_0053ded0->CreateSampler(1, 2, 2, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[2] = g_pRenderer_0053ded0->CreateSampler(1, 5, 2, 3, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[3] = g_pRenderer_0053ded0->CreateSampler(1, 1, 5, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[4] = g_pRenderer_0053ded0->CreateSampler(1, 1, 3, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[5] = g_pRenderer_0053ded0->CreateSampler(1, 2, 4, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[6] = g_pRenderer_0053ded0->CreateSampler(1, 5, 2, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
    m_aiBlendStates[7] = g_pRenderer_0053ded0->CreateSampler(1, 2, 6, 1, 2, 1, 1, 0xf, g_kBlendColor_05de5d84);
}
