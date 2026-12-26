// c5d-cflags: -/EHsc -/GL
// Draws the letters of the font that aren't in its picture yet.
// src: GUESS (confidence: low)
struct Letter_004d7d20
{
    unsigned short m_usCode;  // src: GUESS (confidence: low)
    char m_ac02[0x2a];  // src: GUESS (confidence: low)
    bool m_bDrawn;  // src: GUESS (confidence: low)
    char m_ac2d[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Font_004d7d20
{
public:
    // src: GUESS (confidence: low) [0x004d7d20]
    void DrawMissing();
    // src: GUESS (confidence: low) [0x004d7610]
    void DrawLetter(int iTexture, unsigned short usCode);
    char m_ac000[0x278];  // src: GUESS (confidence: low)
    Letter_004d7d20* m_pkLetters;  // src: GUESS (confidence: low)
    int m_ai27c[2];  // src: GUESS (confidence: low)
    int m_iLetters;  // src: GUESS (confidence: low)
    int m_ai288[4];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};

void Font_004d7d20::DrawMissing()
{
    for (int i = 0; i < m_iLetters; ++i)
    {
        if (!m_pkLetters[i].m_bDrawn)
            DrawLetter(m_iTexture, m_pkLetters[i].m_usCode);
    }
}
