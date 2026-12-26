// c5d-cflags: -/EHsc -/GL
// c5d-review: GetAscii is declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Puts the source's bytes in a FireWorks string when they are all 7-bit ASCII.
#include <string.h>

// src: GUESS (confidence: low)
class String_0047a370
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
    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0047a370& strOut);
    // src: GUESS (confidence: low) [0x0047a400]
    __declspec(noalias) bool GetAscii(const char** ppData, unsigned int* puiSize);
};

bool ByteSource_0047a400::GetText(String_0047a370& strOut)
{
    const char* szText;
    unsigned int uiLength;
    if (GetAscii(&szText, &uiLength))
    {
        strOut.Assign(szText, (int)uiLength);
        return true;
    }
    return false;
}
