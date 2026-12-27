// c5d-cflags: -/EHsc
// Reads the next word of a text: steps over what separates words, then takes all up to the next separator or quote.
#include <string.h>

// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0040a570() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_0040a570();
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline char GetAt(int iIndex) const { return m_pszData[iIndex]; }
    // src: GUESS (confidence: low)
    __forceinline void Insert(unsigned int uiAt, const char* szText, int iLength)
    {
        const int iOld = GetLength();
        if (iLength > 0 && uiAt <= (unsigned int)iOld)
        {
            if (iOld + iLength > iOld)
            {
                Reserve(iOld + iLength);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + uiAt, szText, iLength);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(char c)
    {
        const int iLength = c != 0 ? 1 : 0;
        Insert(GetLength(), &c, iLength);
    }

private:
    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Lexer_00476980
{
public:
    // src: GUESS (confidence: low) [0x00476770]
    String_0040a570 ReadWord();
    // src: GUESS (confidence: low) [0x00476980]
    bool IsDelimiterOrQuote();

private:
    const String_0040a570 m_strText;        // src: GUESS (confidence: low)
    const String_0040a570 m_strDelimiters;  // src: GUESS (confidence: low)
    int m_iAt;                        // src: GUESS (confidence: low)
    bool m_bQuoted;                   // src: GUESS (confidence: low)
};

String_0040a570 Lexer_00476980::ReadWord()
{
    String_0040a570 strWord;
    if (m_iAt < m_strText.GetLength())
    {
        while (m_iAt < m_strText.GetLength() && IsDelimiterOrQuote())
            ++m_iAt;
        while (m_iAt < m_strText.GetLength() && !IsDelimiterOrQuote())
        {
            strWord.Append(m_strText.GetAt(m_iAt));
            ++m_iAt;
        }
        while (m_iAt < m_strText.GetLength() && IsDelimiterOrQuote())
            ++m_iAt;
        if (m_iAt < m_strText.GetLength() && m_strText.GetAt(m_iAt) == '"')
        {
            m_bQuoted = !m_bQuoted;
            ++m_iAt;
        }
    }
    return strWord;
}
