// c5d-cflags: -/EHsc -/GL
// Corrects the graphics settings: sizes that aren't a power of two become 512, what the card can't do is switched off.

// src: GUESS (confidence: low) [0x00c164b8]
extern unsigned int g_uiLimit_0058a330;
// src: GUESS (confidence: low) [0x00c164a0]
extern int g_iSize_0058b130;
// src: GUESS (confidence: low) [0x00c164a8]
extern int g_iSamples_0058b130;
// src: GUESS (confidence: low) [0x00c1649c]
extern bool g_bFull_0058b130;
// src: GUESS (confidence: low) [0x00c164a4]
extern int g_iQuality_0058b130;
// src: GUESS (confidence: low) [0x00c164c0]
extern bool g_bWarmed_0058b020;
// src: GUESS (confidence: low) [0x00c16499]
extern bool g_flagC_004b5060;
// src: GUESS (confidence: low)
struct SettingsBlock_004b3c80
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16490]
extern SettingsBlock_004b3c80 g_pending_00c16490;
// src: GUESS (confidence: low) [0x00c16534]
extern int g_srcA_00c16534;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c1649a]
extern bool g_bEnabled_00589b90;

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low) [0x00823b30]
unsigned int __stdcall GetQualityLevels_00823b30(unsigned int uiFormat, unsigned int uiSamples);

// src: GUESS (confidence: low) [0x00563c60]
void Apply_00563c60()
{
    // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall function.
    // src: GUESS (confidence: low)
    typedef unsigned int (__thiscall *GetLevels_00563c60)(Textures_0044d0f0*, unsigned int, unsigned int);
    if (g_uiLimit_0058a330 == 0)
        g_uiLimit_0058a330 = 0xffffffff;
    if (g_iSize_0058b130 & (g_iSize_0058b130 - 1))
        g_iSize_0058b130 = 512;
    if (g_iSamples_0058b130 & (g_iSamples_0058b130 - 1))
        g_iSamples_0058b130 = 512;
    if (g_bFull_0058b130 && g_iSize_0058b130 == 0)
        g_iSize_0058b130 = 512;
    if (g_iQuality_0058b130 != 0 && g_iSamples_0058b130 == 0)
        g_iSamples_0058b130 = 512;
    if (g_bWarmed_0058b020)
    {
        g_flagC_004b5060 = false;
        g_pending_00c16490.m_i04 = 0;
        g_pending_00c16490.m_i00 = 0;
    }
    if (((GetLevels_00563c60)GetQualityLevels_00823b30)(g_pkTextures_0044d0f0, 10, g_srcA_00c16534) != 0
        && (unsigned int)g_srcA_00c16534 > 1)
    {
        g_bLinearize_00c16532 = true;
        if (g_bEnabled_00589b90)
            return;
    }
    g_bLinearize_00c16532 = false;
}
