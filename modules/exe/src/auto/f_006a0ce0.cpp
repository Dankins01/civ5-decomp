// c5d-cflags: -/EHsc -/GL
// Counts the characters of a label's text.
// src: GUESS (confidence: low) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iOffset, unsigned int* puiCodePoint);
// src: GUESS (confidence: low)
struct Text_006a0ce0
{
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006a0ce0
{
public:
    // src: GUESS (confidence: low) [0x006a0ce0]
    int GetNumCharacters();
    char m_ac00[0x9c];  // src: GUESS (confidence: low)
    Text_006a0ce0* m_pkText;  // src: GUESS (confidence: low)
};

int Label_006a0ce0::GetNumCharacters()
{
    int iCount = 0;
    int iOffset = 0;
    unsigned int uiCodePoint = 0;
    if (m_pkText)
    {
        const char* szText = m_pkText->m_szText;
        if (szText)
        {
            bool bMore = true;
            do
            {
                iOffset += DecodeUtf8_0045d550(szText, iOffset, &uiCodePoint) + 1;
                if (uiCodePoint != 0)
                    ++iCount;
                else
                    bMore = false;
            } while (bMore);
        }
    }
    return iCount;
}
