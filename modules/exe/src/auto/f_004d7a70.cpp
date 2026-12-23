// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Lets Windows lay out a text in the font and stores the width of each character it needs.
#include <windows.h>

// src: GUESS (confidence: low)
struct Glyph_004d7a70
{
    char m_ac00[0x28];
    float m_fWidth;  // +0x28
    int m_i2c;
};
// src: GUESS (confidence: low)
class Font_004d7a70
{
public:
    // src: GUESS (confidence: low) [0x004d7a70]
    void AddText(const wchar_t* wszText, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x004d7860]
    int AddGlyph(wchar_t wcGlyph);

    char m_ac000[0x208];
    HDC m_hDC;                   // +0x208
    int m_i20c;
    unsigned int m_uiLanguage;   // +0x210
    char m_ac214[0x64];
    Glyph_004d7a70* m_pkGlyphs;  // +0x278
};

void Font_004d7a70::AddText(const wchar_t* wszText, unsigned int uiLength)
{
    if (wszText == 0 || uiLength == 0)
        return;
    if (uiLength > 0x1000)
        uiLength = 0x1000;

    wchar_t awcGlyphs[0x1000];
    int aiWidths[0x1000];
    int aiIndices[0x1000];
    char acClasses[0x1000];
    unsigned int auiOrder[0x1000];
    GCP_RESULTSW kResults;
    memset(&kResults, 0, sizeof(kResults));
    kResults.lStructSize = sizeof(kResults);
    kResults.lpOrder = auiOrder;
    kResults.lpDx = aiWidths;
    kResults.lpClass = acClasses;
    kResults.lpGlyphs = awcGlyphs;
    kResults.nGlyphs = uiLength;
    GetCharacterPlacementW(m_hDC, wszText, uiLength, 0, &kResults, (m_uiLanguage & 0x13a) | 0x80000);

    int iGlyphs = kResults.nGlyphs;
    for (int iPass = 0; iPass < 2; ++iPass)
    {
        for (int i = 0; i < iGlyphs; ++i)
            aiIndices[i] = AddGlyph(awcGlyphs[i]);
    }
    for (int i = 0; i < iGlyphs; ++i)
        m_pkGlyphs[aiIndices[i]].m_fWidth = (float)aiWidths[i];
}
