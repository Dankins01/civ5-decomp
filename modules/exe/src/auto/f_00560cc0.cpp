// c5d-cflags: -/GL
#include <map>

// The map type of f_00669f00.cpp.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;
};

// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
struct Glyph_00560cc0
{
    unsigned char m_pad00[0x20];
    float m_fAdvance;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Font_00560cc0
{
public:
    // src: GUESS (confidence: low) [0x00560cc0]
    int GetTextWidth(const unsigned char* pText, unsigned int uiLength) const;

private:
    // The first glyph stands for the characters that the font lacks.
    // src: GUESS (confidence: low)
    const Glyph_00560cc0& GetGlyph(unsigned int uiCode) const
    {
        TreeMap_00426bb0::const_iterator it = m_kIndices.find(uiCode);
        if (it == m_kIndices.end())
            return m_pGlyphs[0];
        return m_pGlyphs[it->second.m_v];
    }

    unsigned char m_pad00000[0x40c38];
    Glyph_00560cc0* m_pGlyphs;  // src: GUESS (confidence: low)
    int m_ai40c3c[2];           // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kIndices;  // src: GUESS (confidence: low)
};

// Adds up the whole-pixel advances of a run of characters.
int Font_00560cc0::GetTextWidth(const unsigned char* pText, unsigned int uiLength) const
{
    int iWidth = 0;
    for (unsigned int i = 0; i < uiLength; ++i)
        iWidth += (unsigned int)GetGlyph(pText[i]).m_fAdvance;
    return iWidth;
}
