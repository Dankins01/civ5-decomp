// c5d-cflags: -/GL
// Cuts the next piece out of a string: from a start position up to the next separator character. The
// position moves past the separator, or becomes -1 at the end of the string.
#include <string.h>

// src: GUESS (confidence: low)
class String_0045eb70
{
public:
    // src: GUESS (confidence: low) [0x0045eb70]
    void Tokenize(String_0045eb70* pOut, int* piStart, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e910]
    void Mid(String_0045eb70* pOut, int iStart, int iCount) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline int Find(char cCharacter, int iStart) const
    {
        if (iStart < GetLength() && iStart >= 0)
        {
            const char* pFound = strchr(m_pszData + iStart, cCharacter);
            return pFound ? (int)(pFound - m_pszData) : -1;
        }
        return -1;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};

void String_0045eb70::Tokenize(String_0045eb70* pOut, int* piStart, char cSeparator) const
{
    int iStart = *piStart;
    *piStart = Find(cSeparator, iStart);
    if (*piStart >= 0)
    {
        Mid(pOut, iStart, (*piStart)++ - iStart);
        return;
    }
    Mid(pOut, iStart, GetLength() - iStart);
}
