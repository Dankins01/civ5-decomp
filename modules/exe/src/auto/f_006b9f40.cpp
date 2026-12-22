// Measures a UTF-8 string: for each character (decoded by DecodeUtf8_0045d550) it uses '*' when
// the password flag is set, falls back to ' ' when the font (or the map owner) has no record for
// it, and adds that record's advance, converted as an unsigned integer. Returns the total.

#include <string.h>

// src: GUESS (confidence: low) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iOffset, unsigned int* puiCodePoint);

// The part of a glyph record read here.
// src: GUESS (confidence: low)
struct GlyphMetrics_006b9f40
{
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    float m_fAdvance;  // +0x20
};

// src: GUESS (confidence: low)
struct Glyph_004d7cd0;

// src: GUESS (confidence: low)
class GlyphFont_004d7550
{
public:
    // src: GUESS (confidence: low) [0x004d7cd0]
    Glyph_004d7cd0* GetGlyph(unsigned int uiChar);
};

// src: GUESS (confidence: low)
class Override_006b9980
{
public:
    // src: GUESS (confidence: low) [0x00885320]
    bool HasKey(unsigned int uiKey) const;
};

// src: GUESS (confidence: low)
struct Record_00560c00;

// src: GUESS (confidence: low)
class Owner_00560c90
{
public:
    // src: GUESS (confidence: low) [0x00560c90]
    bool HasKey(unsigned int uiKey) const;
    // src: GUESS (confidence: low) [0x00560c00]
    Record_00560c00* GetRecord(unsigned int uiKey) const;
};

// src: GUESS (confidence: low)
class Holder_006b9980
{
public:
    // src: GUESS (confidence: low) [0x006b9f40]
    int MeasureText(const char* szText) const;

    // The inlined forms of HasKey (f_006b9980.cpp) and GetRecord (f_006b99a0.cpp).
    // src: GUESS (confidence: low)
    bool HasChar(unsigned int uiChar) const
    {
        if (m_pFont)
            return ((const Override_006b9980*)m_pFont)->HasKey(uiChar);
        return m_pOwner->HasKey(uiChar);
    }
    // src: GUESS (confidence: low)
    const GlyphMetrics_006b9f40* GetMetrics(unsigned int uiChar) const
    {
        if (m_pFont)
            return (const GlyphMetrics_006b9f40*)m_pFont->GetGlyph(uiChar);
        return (const GlyphMetrics_006b9f40*)m_pOwner->GetRecord(uiChar);
    }

    char m_pad00[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;        // +0x40
    char m_pad44[0xcc - 0x44];
    // src: GUESS (confidence: low)
    Owner_00560c90* m_pOwner;      // +0xcc
    char m_padD0[0x170 - 0xd0];
    // src: GUESS (confidence: low)
    GlyphFont_004d7550* m_pFont;   // +0x170
};

int Holder_006b9980::MeasureText(const char* szText) const
{
    int iWidth = 0;
    const unsigned int uiLength = (unsigned int)strlen(szText);
    for (unsigned int ui = 0; ui < uiLength; ++ui)
    {
        unsigned int uiDecoded = 0;
        const unsigned int uiBytes = DecodeUtf8_0045d550(szText, ui, &uiDecoded);
        unsigned int uiChar = (m_uiFlags & 0x80000000) ? '*' : uiDecoded;
        ui += uiBytes;
        if (!HasChar(uiChar))
            uiChar = ' ';
        iWidth += (unsigned int)GetMetrics(uiChar)->m_fAdvance;
    }
    return iWidth;
}
