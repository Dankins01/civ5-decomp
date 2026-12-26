// c5d-cflags: -/EHsc -/GL
// Puts another text in place of each place where a text stands, and gives their number.
#include <string.h>

// src: GUESS (confidence: low)
struct Header_0040a570
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low) [0x0045f640]
    unsigned int Replace(const char* szFrom, const char* szTo);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0040a570*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Grow(int iLength)
    {
        if (iLength > 0)
        {
            const int iOld = GetLength();
            Reserve(iLength);
            Reserve(iOld);
        }
    }
    // src: GUESS (confidence: low)
    static __forceinline unsigned int LengthOf(const char* szText) { return szText ? (unsigned int)strlen(szText) : 0; }
private:
    char* m_pszData;  // src: GUESS (confidence: low)
};

unsigned int String_0040a570::Replace(const char* szFrom, const char* szTo)
{
    unsigned int uiCount = 0;
    const unsigned int uiFrom = LengthOf(szFrom);
    const unsigned int uiTo = LengthOf(szTo);
    if (uiFrom > 0)
    {
        const char* szStart = m_pszData;
        const char* szEnd = szStart + GetLength();
        const char* szFound;
        while (szStart < szEnd)
        {
            while ((szFound = strstr(szStart, szFrom)) != 0)
            {
                ++uiCount;
                szStart = szFound + uiFrom;
            }
            szStart += strlen(szStart) + 1;
        }
        if (uiCount > 0)
        {
            unsigned int uiOld = GetLength();
            const unsigned int uiNew = (uiTo - uiFrom) * uiCount + uiOld;
            if (uiNew > uiOld)
                Grow(uiNew);
            char* szPlace = m_pszData;
            szEnd = szPlace + uiOld;
            char* szTarget;
            while (szPlace < szEnd)
            {
                while ((szTarget = strstr(szPlace, szFrom)) != 0)
                {
                    const unsigned int uiRest = m_pszData - szTarget - uiFrom + uiOld;
                    szPlace = szTarget + uiTo;
                    memmove(szPlace, szTarget + uiFrom, uiRest);
                    memmove(szTarget, szTo, uiTo);
                    uiOld += uiTo - uiFrom;
                    szPlace[uiRest] = 0;
                }
                szPlace += strlen(szPlace) + 1;
            }
            Reserve(uiNew);
        }
    }
    return uiCount;
}
