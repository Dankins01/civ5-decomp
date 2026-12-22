// Sets the owner's short text (up to 32 characters) in a pooled text buffer (f_00684d80.cpp),
// taking a buffer when it has none; an empty or missing text gives the buffer back.
#include <string.h>

// Declared as in f_00684d80.cpp, with the buffer's give-back slot.
// src: GUESS (confidence: low)
class PoolObject_00b21c74
{
public:
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b21c74();
    // src: GUESS (confidence: low)
    virtual void Release();  // +0x04
    // src: GUESS (confidence: low) [0x00684d80]
    static PoolObject_00b21c74* Acquire();
    // src: GUESS (confidence: low)
    char* m_pData;
    // src: GUESS (confidence: low)
    int m_iUsed;
    // src: GUESS (confidence: low)
    char m_aBuffer[0x20];
};

// src: GUESS (confidence: low)
class TextOwner_0069aa30
{
public:
    // src: GUESS (confidence: low) [0x0069aa30]
    void SetText(const char* pszText);

    char m_ab00[0x58];
    // src: GUESS (confidence: low)
    PoolObject_00b21c74* m_pText;  // +0x58
};

void TextOwner_0069aa30::SetText(const char* pszText)
{
    if (pszText && *pszText)
    {
        if (!m_pText)
            m_pText = PoolObject_00b21c74::Acquire();
        strncpy(m_pText->m_pData, pszText, 0x20);
        m_pText->m_iUsed = strlen(m_pText->m_pData);
        return;
    }
    if (m_pText)
    {
        m_pText->Release();
        m_pText = 0;
    }
}
