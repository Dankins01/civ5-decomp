// A path's extension (the text from its last '.'), or nothing when the last directory separator
// comes after that dot.
#include <string.h>

// src: GUESS (confidence: low)
class FStringRef_0045ecf0
{
public:
    int Length() const { return ((const int*)m_pszData)[-2]; }

    // Position of the last ch within the string's length, or -1.
    int ReverseFind(char ch) const
    {
        int iLength = Length();
        if (iLength < 0)
            return -1;
        char chSaved = m_pszData[iLength];
        m_pszData[iLength] = 0;
        const char* p = strrchr(m_pszData, ch);
        m_pszData[iLength] = chSaved;
        return p ? (int)(p - m_pszData) : -1;
    }

    void Empty()
    {
        if (Length() != 0)
        {
            m_pszData[0] = 0;
            ((int*)m_pszData)[-2] = 0;
        }
    }

    // iCount characters from iStart, into kOut.
    // src: GUESS (confidence: low) [0x0045e910]
    void Mid(FStringRef_0045ecf0* pOut, int iStart, int iCount) const;

    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(FStringRef_0045ecf0* pOut, char chSeparator) const;

    // src: GUESS (confidence: high)
    char* m_pszData;
};

void FStringRef_0045ecf0::GetExtension(FStringRef_0045ecf0* pOut, char chSeparator) const
{
    int iDot = ReverseFind('.');
    if (iDot != -1)
    {
        if (ReverseFind(chSeparator) < iDot)
        {
            Mid(pOut, iDot, Length() - iDot);
            return;
        }
        pOut->Empty();
        return;
    }
    pOut->Empty();
}
