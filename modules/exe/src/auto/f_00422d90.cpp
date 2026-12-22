// c5d-cflags: -/EHsc -/GL
// Adds another string to the end of a string.
#include <string.h>

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* pszText, int iLength)
    {
        int iOldLength = GetLength();
        if (iLength > 0 && pszText != 0)
        {
            if (iLength + iOldLength > iOldLength)
            {
                Reserve(iLength + iOldLength);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + iOldLength, pszText, iLength);
        }
    }
    // src: GUESS (confidence: low) [0x00422d90]
    String_00422d30& operator+=(const String_00422d30& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};

String_00422d30& String_00422d30::operator+=(const String_00422d30& kOther)
{
    Append(kOther.m_pszData, kOther.GetLength());
    return *this;
}
