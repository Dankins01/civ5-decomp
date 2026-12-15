// c5d-pch: string
// Sets a control's text; does nothing if the new text is the same.
#include <string>
#include <string.h>

// src: GUESS (confidence: low)
class TextControl_007bd570
{
public:
    // src: GUESS (confidence: low) [0x007bd570]
    void SetText(const char* szText);

    char m_pad000[0x3c];
    // src: GUESS (confidence: low)
    std::string m_strText;              // +0x3c
    // src: GUESS (confidence: low)
    unsigned int m_uiCursor;            // +0x58 (not touched here)
    // src: GUESS (confidence: low)
    unsigned int m_uiLength;            // +0x5c
    char m_pad060[4];
    // src: GUESS (confidence: low)
    int m_bDirty;                       // +0x64
    char m_pad068[8];
    // src: GUESS (confidence: low)
    int m_iScroll70;                    // +0x70
    // src: GUESS (confidence: low)
    int m_iScroll74;                    // +0x74
};

void TextControl_007bd570::SetText(const char* szText)
{
    if (szText != 0)
    {
        if (strcmp(m_strText.c_str(), szText) != 0)
        {
            m_strText.assign(szText);
            m_uiLength = m_strText.size();
            m_iScroll70 = 0;
            m_iScroll74 = 0;
            m_bDirty = 1;
        }
    }
}
