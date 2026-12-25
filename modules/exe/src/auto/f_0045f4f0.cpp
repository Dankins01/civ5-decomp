// Puts text into the string at an index (clamped to the string) and returns the new length: FStringA::Insert.
#include <string.h>

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    int Insert(int iIndex, const char* szText);  // src: SDK [0x0045f4f0]
    void Reserve(int iLength);                   // src: GUESS (confidence: low) [0x00460580]
    int GetLength() const { return ((const int*)m_szText)[-2]; }

    char* m_szText;  // src: GUESS (confidence: low)
};

int String_0040a570::Insert(int iIndex, const char* szText)
{
    if (iIndex < 0)
        iIndex = 0;
    else if (iIndex > GetLength())
        iIndex = GetLength();
    if (szText)
    {
        const int iInsert = strlen(szText);
        if (iInsert > 0)
        {
            Reserve(GetLength() + iInsert);
            memmove(m_szText + iIndex + iInsert, m_szText + iIndex, GetLength() - iInsert - iIndex + 1);
            memmove(m_szText + iIndex, szText, iInsert);
        }
    }
    return GetLength();
}
