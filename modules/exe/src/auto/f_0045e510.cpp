// c5d-cflags: -/EHsc -/GL
// Adds a text to the end of a string.
#include <string.h>

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low) [0x0045e510]
    void Append(const char* szText);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText, int iLength)
    {
        const int iOld = GetLength();
        if (iLength > 0 && szText != 0)
        {
            if (iOld + iLength > iOld)
            {
                Reserve(iOld + iLength);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + iOld, szText, iLength);
        }
    }

private:
    char* m_pszData;  // src: GUESS (confidence: low)
};

void String_0040a570::Append(const char* szText)
{
    Append(szText, szText ? (int)strlen(szText) : 0);
}
