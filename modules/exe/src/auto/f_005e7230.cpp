// c5d-cflags: -/EHsc -/GL
// Gets what the waves are drawn with: their settings, their texture, and the states and shader constants.

// src: EXE [0x00965640]
extern const char g_szWaveSettings_00965640[];
// src: EXE [0x00965654]
extern const char g_szWaveCoastline_00965654[];
// src: GUESS (confidence: low)
class Renderer_005c3490
{
public:
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Find(const char* szName);
    // src: GUESS (confidence: low) [0x00823180]
    void* CreateBuffers(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005c3490* g_pkRenderer_005c3490;
// src: GUESS (confidence: low)
class Constants_005c3490
{
public:
    // src: GUESS (confidence: low) [0x00835db0]
    void* Create();
    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c71390]
extern Constants_005c3490* g_pConstants_005e7230;
// src: GUESS (confidence: low) [0x007f7760]
void MakeConstants_004b8190(int iKind, int* piHandle);
class Waves_005e8640;
// src: GUESS (confidence: low) [0x005e6810]
void ReadSettings_005e8640(const char* szFile, class Waves_005e8640* pkWaves);
// src: GUESS (confidence: low)
class Waves_005e7850
{
public:
    // src: GUESS (confidence: low) [0x005e7230]
    void Create();
private:
    int m_ai00[26];
    int m_iTexture;         // +0x68, src: GUESS (confidence: low)
    int m_iConstants;       // +0x6c, src: GUESS (confidence: low)
    void* m_apStates[3];    // +0x70, src: GUESS (confidence: low)
    int m_ai7c[12];         // +0x7c, src: GUESS (confidence: low)
    void* m_pShader;        // +0xac, src: GUESS (confidence: low)
};

void Waves_005e7850::Create()
{
    ReadSettings_005e8640(g_szWaveSettings_00965640, (Waves_005e8640*)this);
    MakeConstants_004b8190(0x5c, m_ai7c);
    m_iTexture = g_pkRenderer_005c3490->Find(g_szWaveCoastline_00965654);
    m_iConstants = g_pConstants_005e7230->m_usId;
    for (int i = 0; i < 3; ++i)
        m_apStates[i] = g_pConstants_005e7230->Create();
    m_pShader = g_pkRenderer_005c3490->CreateBuffers(4, 4, 0, 0);
}
