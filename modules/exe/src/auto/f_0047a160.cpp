// c5d-cflags: -/EHsc -/GL
// c5d-review: Read is declared noalias: the original's code shows the compiler knew that the call writes to nothing else.
// Reads a text into a FireWorks string.
#include <string.h>

// src: GUESS (confidence: low)
class String_0047a160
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
class Reader_0047a120
{
public:
    // src: GUESS (confidence: low) [0x0047a160]
    bool Read(String_0047a160& strOut);
private:
    // src: GUESS (confidence: low) [0x0047a0c0]
    __declspec(noalias) bool Read(const char*& szText, unsigned int& uiLength);
};

bool Reader_0047a120::Read(String_0047a160& strOut)
{
    const char* szText;
    unsigned int uiLength;
    if (Read(szText, uiLength))
    {
        strOut.Assign(szText, (int)uiLength);
        return true;
    }
    return false;
}
