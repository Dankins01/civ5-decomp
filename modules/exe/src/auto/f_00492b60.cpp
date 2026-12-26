// c5d-cflags: -/EHsc -/GL
// Makes the game's interface with its first four blocks of memory, and the texture it is drawn on when that takes several samples.
#include <stddef.h>
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);

// src: EXE [0x0093c79c]
extern const char g_szFile_0093c79c[];

class Interface_00687450
{
public:
    // src: GUESS (confidence: low) [0x00687450]
    Interface_00687450();

    int m_ai0000[0x9810 / 4];
};
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00681580]
    void ApplyResolution(bool bSave);
};
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
struct Elem_0067ebf0;
// src: GUESS (confidence: low) [0x00682090]
Elem_0067ebf0* AddBlock_00682090(unsigned int uiBytes);

struct EngineOwner_0076c1c0
{
    char m_ac0000[0x13b0];
    bool m_bHeadless;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

class Factory_0082ca10
{
public:
    // src: GUESS (confidence: low) [0x0082ca10]
    int Add(int iA, int iB, int iC, int iD, int iE);
};
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);
};
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_00c16534;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;

class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00492b60]
    int StartInterface();

private:
    char m_ac0000[0x6e8];
    int m_iTarget;  // src: GUESS (confidence: low)
    int m_iSurface;  // src: GUESS (confidence: low)
};

int Application_0049ce50::StartInterface()
{
    g_pUI_004d3970 = (UIManager_004d3970*)new (1, g_szFile_0093c79c, 0xd75, 0x13, 0) Interface_00687450;
    for (int i = 0; i < 4; ++i)
        AddBlock_00682090(0x400000);
    if (!g_pEngineOwner_0076c1c0->m_bHeadless)
        ((UIManager*)g_pUI_004d3970)->ApplyResolution(true);
    if (g_bLinearize_00c16532)
    {
        m_iSurface = ((Factory_0082ca10*)g_pkTextures_0044d0f0)->Add(g_iWidth_00583610, g_iHeight_00583610, 0x2d,
                                                                     g_uiSamples_00c16534, 0);
        m_iTarget = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->AddTarget(g_iWidth_00583610, g_iHeight_00583610, 1,
                10, "FP16_AA_Color", g_uiSamples_00c16534, m_iSurface);
    }
    return 1;
}
