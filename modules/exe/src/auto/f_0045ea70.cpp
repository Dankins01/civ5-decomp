// c5d-cflags: -/GL
// Cuts the next piece out of a string: from a start position up to the next of some separator characters. The
// position moves past the separator, or becomes -1 at the end of the string.
#include <string.h>

// src: GUESS (confidence: low)
class String_0045ea70
{
public:
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(String_0045ea70* pOut, int* piStart, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x0045e910]
    void Mid(String_0045ea70* pOut, int iStart, int iCount) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline int FindOneOf(const char* szChars, int iStart) const
    {
        if (iStart < GetLength() && iStart >= 0)
        {
            const char* pFound = strpbrk(m_pszData + iStart, szChars);
            if (pFound != 0)
                return (int)(pFound - m_pszData);
        }
        return -1;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};

void String_0045ea70::Tokenize(String_0045ea70* pOut, int* piStart, const char* szSeparators) const
{
    int iStart = *piStart;
    if (szSeparators != 0 && *szSeparators != 0)
    {
        *piStart = FindOneOf(szSeparators, iStart);
        if (*piStart >= 0)
        {
            int iCount = *piStart - iStart;
            ++*piStart;
            Mid(pOut, iStart, iCount);
            return;
        }
    }
    Mid(pOut, iStart, GetLength() - iStart);
}
