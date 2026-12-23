// c5d-cflags: -/EHsc -/GL
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x009659fc]
extern const char g_szFile_005e8690[];
// src: GUESS (confidence: low) [0x00c16534]
extern int g_iSource_005e8690;
// src: GUESS (confidence: low)
class Shader_005e8690
{
public:
    // src: GUESS (confidence: low) [0x007e5270]
    Shader_005e8690();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
struct Target_005e8690;
struct Renderer_005e8690;
// src: GUESS (confidence: low)
class Textures_005e8690
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    Target_005e8690* CreateTarget(int iWidth, int iHeight, int iLevels, int iUsage, const char* szName, int iSource, int iUnknown);
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_005e8690* CreateRenderer(int iBytes, int iFormat, int iUsage, int iUnknown);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005e8690* g_pkTextures_005e8690;
// src: GUESS (confidence: low)
struct Size_005e8690
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ReplayRenderer_005e8690
{
public:
    void Create(const Size_005e8690& kSize);
    Shader_005e8690* m_pkShader;  // src: GUESS (confidence: low)
    Target_005e8690* m_pkTarget;  // src: GUESS (confidence: low)
    Renderer_005e8690* m_pkRenderer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005e8690]
void ReplayRenderer_005e8690::Create(const Size_005e8690& kSize)
{
    m_pkShader = new (1, g_szFile_005e8690, 0x156, 0x15, 0) Shader_005e8690;
    m_pkTarget = g_pkTextures_005e8690->CreateTarget(kSize.m_iWidth, kSize.m_iHeight, 1, 0x102, "ReplayMap", g_iSource_005e8690, 0);
    m_pkRenderer = g_pkTextures_005e8690->CreateRenderer(0x8000, 2, 0x200000, 0);
}
