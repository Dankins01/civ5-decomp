// Looks up the record for a character: through the font at +0x170 when there is one (its own
// record lookup, 0x004d7cd0), otherwise through the map owner at +0xcc (GetRecord,
// f_00560c00.cpp). The two return different record types, so the result is untyped here.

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
struct Record_00560c00;

// src: GUESS (confidence: low)
class Owner_00560c90
{
public:
    // src: GUESS (confidence: low) [0x00560c00]
    Record_00560c00* GetRecord(unsigned int uiKey) const;
};

// src: GUESS (confidence: low)
class Holder_006b9980
{
public:
    // src: GUESS (confidence: low) [0x006b99a0]
    void* GetRecord(unsigned int uiKey) const;

    char m_pad0[0xcc];
    // src: GUESS (confidence: low)
    Owner_00560c90* m_pOwner;      // +0xcc
    char m_padD0[0x170 - 0xd0];
    // src: GUESS (confidence: low)
    GlyphFont_004d7550* m_pFont;   // +0x170
};

void* Holder_006b9980::GetRecord(unsigned int uiKey) const
{
    if (m_pFont)
        return m_pFont->GetGlyph(uiKey);
    return m_pOwner->GetRecord(uiKey);
}
