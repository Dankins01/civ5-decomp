// c5d-cflags: -/EHsc -/GL
// Turns the slashes of a path into backslashes and, if asked, makes it end with one.
#include <string.h>

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low) [0x00461a30]
    void MakeBackslashes(int iUnused, bool bEndWithOne);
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
    // src: GUESS (confidence: low)
    __forceinline char GetLast() const { return GetLength() != 0 ? m_pszData[GetLength() - 1] : 0; }
    // src: GUESS (confidence: low)
    __forceinline void Append(char c) { Append(&c, 1); }
private:
    char* m_pszData;  // src: GUESS (confidence: low)
};

void String_0040a570::MakeBackslashes(int iUnused, bool bEndWithOne)
{
    char* pc = m_pszData;
    char* pcEnd = pc + GetLength();
    for (; pc < pcEnd; ++pc)
    {
        if (*pc == '/')
            *pc = '\\';
    }
    if (bEndWithOne && GetLast() != '\\')
        Append('\\');
}
