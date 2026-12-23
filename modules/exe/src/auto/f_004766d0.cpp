// c5d-cflags: -/GL -/EHsc
// Constructor of a tokenizer over a text, with the characters that split it (a space and a tab
// when none are given).

// The shared empty string's characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    CountedString_0046f5e0() : m_pText(&g_empty_00435a30) {}
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* text);

    // src: GUESS (confidence: low)
    char* m_pText;
};

// src: GUESS (confidence: low)
class Tokenizer_004766d0
{
public:
    // src: GUESS (confidence: low) [0x004766d0]
    Tokenizer_004766d0(const char* pszText, const char* pszSeparators);

    // src: GUESS (confidence: low)
    void Reset()
    {
        m_iPosition = 0;
        m_bDone = false;
    }

    // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kText;        // +0x00
    // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kSeparators;  // +0x04
    // src: GUESS (confidence: low)
    int m_iPosition;                       // +0x08
    // src: GUESS (confidence: low)
    bool m_bDone;                          // +0x0c
};

Tokenizer_004766d0::Tokenizer_004766d0(const char* pszText, const char* pszSeparators)
    : m_iPosition(0), m_bDone(false)
{
    if (pszText != 0)
        m_kText.Assign(pszText);
    if (pszSeparators != 0)
        m_kSeparators.Assign(pszSeparators);
    else
        m_kSeparators.Assign(" \t");
    Reset();
}
