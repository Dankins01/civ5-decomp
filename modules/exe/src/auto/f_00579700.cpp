// c5d-cflags: -/GL
class Renderer_00579700;
// src: GUESS (confidence: low)
class Textures_00579700 {
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00579700* CreateRenderer(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00579700* g_pkTextures_00579700;
// src: GUESS (confidence: low)
class Owner_00579700 {
public:
    void Init(bool bSmall);
private:
    int m_ai00[5];  // src: GUESS (confidence: low)
    Renderer_00579700* m_pkFirst;  // src: GUESS (confidence: low)
    Renderer_00579700* m_pkSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00579700]
void Owner_00579700::Init(bool bSmall)
{
    if (bSmall)
    {
        m_pkFirst = g_pkTextures_00579700->CreateRenderer(1, 1, 0, 1);
        m_pkSecond = 0;
    }
    else
    {
        m_pkFirst = g_pkTextures_00579700->CreateRenderer(0x800, 0x100, 0x200000, 1);
        m_pkSecond = g_pkTextures_00579700->CreateRenderer(0x800, 0x400, 0x40000, 0);
    }
}
