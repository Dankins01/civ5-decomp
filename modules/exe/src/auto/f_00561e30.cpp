// Sets the sizes of an entry from its text and keeps the largest one.
// src: GUESS (confidence: low) [0x0091f150]
unsigned short GetWidth_00561e30(const char* szText);
// src: GUESS (confidence: low) [0x0091f1a0]
unsigned short GetHeight_00561e30(const char* szText);

// src: GUESS (confidence: low)
struct Entry_00561e30
{
    char m_pad00[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usHeight;
    // src: GUESS (confidence: low)
    unsigned short m_usWidth;
    // src: GUESS (confidence: low)
    unsigned char m_ucType;
};

// src: GUESS (confidence: low)
struct Host_00561e30
{
    char m_pad0000[0x13cc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxHeight;

    // src: GUESS (confidence: low) [0x00561e30]
    void SetEntry(const char* szText, Entry_00561e30* pEntry, unsigned char ucType);
};

void Host_00561e30::SetEntry(const char* szText, Entry_00561e30* pEntry, unsigned char ucType)
{
    pEntry->m_usWidth = GetWidth_00561e30(szText);
    pEntry->m_usHeight = GetHeight_00561e30(szText);
    pEntry->m_ucType = ucType;
    if (m_uiMaxHeight < pEntry->m_usHeight)
        m_uiMaxHeight = pEntry->m_usHeight;
}
