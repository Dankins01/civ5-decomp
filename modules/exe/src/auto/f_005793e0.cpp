// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Describes the leader scene's settings, in one short line or in full with the counts of the last frame.
#include <string.h>

// src: LIB
extern "C" __declspec(dllimport) int __cdecl sprintf(char* szBuffer, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Text_005793e0;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_005793e0(Text_005793e0& kText, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x00a2c56c]
extern const char* const g_aszSkinModes_005793e0[4];
// src: GUESS (confidence: low) [0x00a2c57c]
extern const char* const g_aszShadowModes_005793e0[3];
// src: GUESS (confidence: low) [0x00a2c588]
extern const char* const g_aszEffects_005793e0[8];
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_005793e0;

// This file's strings are not pooled, so each use has its own copy.
// src: EXE [0x0095d454]
extern const char g_szOn_0095d454[];
// src: EXE [0x0095d458]
extern const char g_szOff_0095d458[];
// src: EXE [0x0095d44c]
extern const char g_szOn_0095d44c[];
// src: EXE [0x0095d450]
extern const char g_szOff_0095d450[];
// src: EXE [0x0095d444]
extern const char g_szOn_0095d444[];
// src: EXE [0x0095d448]
extern const char g_szOff_0095d448[];
// src: EXE [0x0095d43c]
extern const char g_szOn_0095d43c[];
// src: EXE [0x0095d440]
extern const char g_szOff_0095d440[];
// src: EXE [0x0095d434]
extern const char g_szOn_0095d434[];
// src: EXE [0x0095d438]
extern const char g_szOff_0095d438[];
// src: EXE [0x0095d45c]
extern const char g_szModel41_0095d45c[];
// src: EXE [0x0095d410]
extern const char g_szModel41_0095d410[];

// src: GUESS (confidence: low)
struct Stats_005793e0
{
    int m_i00;
    unsigned int m_uiDraws;      // +0x04
    unsigned int m_uiTriangles;  // +0x08
    unsigned int m_uiBytes;      // +0x0c
    int m_ai10[15];
};
// src: GUESS (confidence: low)
class Renderer_005793e0
{
public:
    // src: GUESS (confidence: low) [0x00825490]
    void GetStats(Stats_005793e0* pStats);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005793e0* g_pkRenderer_005793e0;

// src: GUESS (confidence: low)
class Settings_005793e0
{
public:
    // src: GUESS (confidence: low) [0x005793e0]
    void Describe(Text_005793e0& kText, bool bShort);
    char m_ac0000[0x5fc4];
    bool m_bShaderModel41;       // +0x5fc4
    char m_ac5fc5[0x5fd0 - 0x5fc5];
    float m_fSkinScale;          // +0x5fd0
    int m_iSkinMode;             // +0x5fd4
    unsigned int m_uiSkinSize;   // +0x5fd8
    bool m_bSamples;             // +0x5fdc
    char m_ac5fdd[3];
    int m_iShadowMode;           // +0x5fe0
    unsigned int m_uiShadowSize; // +0x5fe4
    bool m_bDepthOfField;        // +0x5fe8
    bool m_bBloom;               // +0x5fe9
    bool m_bDistort;             // +0x5fea
    bool m_bColorKey;            // +0x5feb
};

void Settings_005793e0::Describe(Text_005793e0& kText, bool bShort)
{
    int iEffects = (m_bDepthOfField ? 1 : 0) | (m_bDistort ? 4 : 0) | (m_bBloom ? 2 : 0);
    if (bShort)
    {
        char acSamples[512] = "";
        if (m_bSamples)
            sprintf(acSamples, "/%uxMSAA", g_uiSamples_005793e0);
        Format_005793e0(kText, "%s,%s,%u,%s,%u,%s%s", m_bShaderModel41 ? g_szModel41_0095d410 : "SM4.0", g_aszSkinModes_005793e0[m_iSkinMode], m_uiSkinSize,
                    g_aszShadowModes_005793e0[m_iShadowMode], m_uiShadowSize, g_aszEffects_005793e0[iEffects], acSamples);
        return;
    }
    {
        Stats_005793e0 kStats;
        g_pkRenderer_005793e0->GetStats(&kStats);
        float fMegabytes = kStats.m_uiBytes * (1.0f / 1048576.0f);
        Format_005793e0(kText,
                    "Environ. Mode:        %s\nSkin mode:            %s\nSkin map Resolution:  %u\nShadows:              %s\n"
                    "Shadow Resolution:    %u\nDOF: %3s  BLOOM: %3s  DISTORT: %3s\nMSAA : %s  COLORKEY: %s\nDraws: %u  Tris: %u\n"
                    "Dyn. Size: %.2fMB\nSkin vp scale: %.4f\n",
                    m_bShaderModel41 ? g_szModel41_0095d45c : "SM4.0 (FALLBACK)", g_aszSkinModes_005793e0[m_iSkinMode], m_uiSkinSize, g_aszShadowModes_005793e0[m_iShadowMode],
                    m_uiShadowSize, m_bDepthOfField ? g_szOn_0095d454 : g_szOff_0095d458, m_bBloom ? g_szOn_0095d44c : g_szOff_0095d450, m_bDistort ? g_szOn_0095d444 : g_szOff_0095d448, m_bSamples ? g_szOn_0095d43c : g_szOff_0095d440,
                    m_bColorKey ? g_szOn_0095d434 : g_szOff_0095d438, kStats.m_uiDraws, kStats.m_uiTriangles, fMegabytes, m_fSkinScale);
    }
}
