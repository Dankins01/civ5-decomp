// c5d-cflags: -/EHsc -/GL
// A string's assignment operator.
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
    __forceinline void Assign(const char* pszText, int iLength)
    {
        if (iLength >= 0 && pszText != m_pszData)
        {
            if (iLength != 0 && pszText != 0)
            {
                Reserve(iLength);
                memmove(m_pszData, pszText, iLength);
                m_pszData[GetLength()] = 0;
            }
            else if (GetLength() != 0)
            {
                m_pszData[0] = 0;
                ((int*)m_pszData)[-2] = 0;
            }
        }
    }
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};

String_00422d30& String_00422d30::operator=(const String_00422d30& kOther)
{
    Assign(kOther.m_pszData, kOther.GetLength());
    return *this;
}
