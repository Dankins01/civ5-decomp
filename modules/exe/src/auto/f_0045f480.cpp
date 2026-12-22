// c5d-cflags: -/EHsc -/GL
// Removes every occurrence of a text from a string and returns the new length.
#include "FStringA.h"
#include <string.h>

// src: GUESS (confidence: high) [0x005d7380]
unsigned int SafeStrlen_005d7380(const char* text);

// src: GUESS (confidence: low)
class String_0045f480 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x0045f480]
    int RemoveAll(const char* szText);
    // src: GUESS (confidence: low) [0x0045f410]
    int Delete(int iIndex, int iCount);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline int Find(const char* szText) const
    {
        if (GetLength() > 0)
        {
            const char* pFound = strstr(m_pszData, szText);
            if (pFound)
                return pFound - m_pszData;
        }
        return -1;
    }
};

int String_0045f480::RemoveAll(const char* szText)
{
    if (szText && *szText)
    {
        int iIndex = Find(szText);
        while (iIndex != -1)
        {
            Delete(iIndex, SafeStrlen_005d7380(szText));
            iIndex = Find(szText);
        }
    }
    return GetLength();
}
