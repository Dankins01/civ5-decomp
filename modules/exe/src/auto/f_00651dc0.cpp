// c5d-cflags: -/GL
class Renderer_00651dc0;
// src: GUESS (confidence: low)
class Textures_00651dc0 {
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00651dc0* CreateRenderer(int iWidth, int iHeight, int iSize, int iFlags);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int CreateTarget(int iWidth, int iHeight, int iFormat, int iFlags, const char* szName, int iLevels, int iMode);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00651dc0* g_pkTextures_00651dc0;
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iTarget_00651dc0;
// src: GUESS (confidence: low)
class First_00651dc0 {
public:
    // src: GUESS (confidence: low) [0x006516a0]
    void Init(int iSize);
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00651dc0 {
public:
    // src: GUESS (confidence: low) [0x004f0fa0]
    void Init();
    int m_ai00[153];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_00651dc0 {
public:
    // src: GUESS (confidence: low) [0x004fad20]
    void Init();
    int m_ai00[36];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fourth_00651dc0 {
public:
    // src: GUESS (confidence: low) [0x004ef5d0]
    void Init();
    int m_ai00[194];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_00651dc0 {
public:
    void Init(int iSize);
private:
    Renderer_00651dc0* m_pkRenderer;  // src: GUESS (confidence: low)
    First_00651dc0 m_kFirst;  // src: GUESS (confidence: low)
    Second_00651dc0 m_kSecond;  // src: GUESS (confidence: low)
    Third_00651dc0 m_kThird;  // src: GUESS (confidence: low)
    Fourth_00651dc0 m_kFourth;  // src: GUESS (confidence: low)
    int m_iReady;  // src: GUESS (confidence: low)
};
void Overlay_00651dc0::Init(int iSize)
{
    m_pkRenderer = g_pkTextures_00651dc0->CreateRenderer(0x2000, 0x80, 0x100000, 0);
    g_iTarget_00651dc0 = g_pkTextures_00651dc0->CreateTarget(0x800, 0x800, 0, 0x102, "Terrain Overlay", 1, 0);
    m_kFirst.Init(iSize);
    m_kSecond.Init();
    m_kThird.Init();
    m_kFourth.Init();
    m_iReady = 1;
}
