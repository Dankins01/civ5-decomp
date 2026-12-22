// src: GUESS (confidence: low)
struct Metrics_004d7cd0 {
    int m_ai0[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Glyph_004d7cd0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Metrics_004d7cd0 m_kMetrics;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Font_004d7cd0 {
public:
    // src: GUESS (confidence: low) [0x004d7cd0]
    const Metrics_004d7cd0* GetMetrics(wchar_t cChar);
private:
    // src: GUESS (confidence: low) [0x004d7550]
    unsigned int GetGlyphIndex(wchar_t cChar);
    // src: GUESS (confidence: low) [0x004d7860]
    int LoadGlyph(unsigned int uiIndex);
    int m_ai0[158];  // src: GUESS (confidence: low)
    Glyph_004d7cd0* m_pkGlyphs;  // src: GUESS (confidence: low)
    int m_ai27C[2];  // src: GUESS (confidence: low)
    int m_iGlyphs;  // src: GUESS (confidence: low)
};

const Metrics_004d7cd0* Font_004d7cd0::GetMetrics(wchar_t cChar)
{
    int iGlyph = LoadGlyph(GetGlyphIndex(cChar));
    if (iGlyph >= 0 && iGlyph < m_iGlyphs)
        return &m_pkGlyphs[iGlyph].m_kMetrics;
    return &m_pkGlyphs[0].m_kMetrics;
}
