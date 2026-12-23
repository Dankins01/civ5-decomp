// c5d-cflags: -/EHsc -/GL +/Oy-
#include <string.h>
// src: GUESS (confidence: low)
struct Header_0040a570
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
extern "C" Header_0040a570 s_kEmpty_0040a570;
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    void Reserve(int iLength);
    __forceinline int GetLength() const { return ((const Header_0040a570*)m_pszData)[-1].m_iLength; }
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
                ((Header_0040a570*)m_pszData)[-1].m_iLength = 0;
            }
        }
    }
    String_0040a570(const String_0040a570& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
String_0040a570::String_0040a570(const String_0040a570& kOther) : m_pszData((char*)(&s_kEmpty_0040a570 + 1))
{
    Assign(kOther.m_pszData, kOther.GetLength());
}
