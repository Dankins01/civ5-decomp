// A path's folder (the text up to its last directory separator, without the drive), or nothing when there is no
// separator.
#include <string.h>

// src: GUESS (confidence: low)
class FStringRef_0045ec50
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

    // Position of the first ch from iStart on, or -1.
    // src: GUESS (confidence: low)
    __forceinline int Find(char ch, int iStart) const
    {
        if (iStart < Length() && iStart >= 0)
        {
            const char* p = strchr(m_pszData + iStart, ch);
            if (p != 0)
                return (int)(p - m_pszData);
        }
        return -1;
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
    void Mid(FStringRef_0045ec50* pOut, int iStart, int iCount) const;

    // src: GUESS (confidence: low) [0x0045ec50]
    void GetFolder(FStringRef_0045ec50* pOut, char chSeparator) const;

    // src: GUESS (confidence: high)
    char* m_pszData;
};

void FStringRef_0045ec50::GetFolder(FStringRef_0045ec50* pOut, char chSeparator) const
{
    int iLast = ReverseFind(chSeparator);
    if (iLast != -1)
    {
        int iFirst = Find(':', 0);
        iFirst = iFirst == -1 ? 0 : iFirst + 1;
        Mid(pOut, iFirst, iLast - iFirst + 1);
        return;
    }
    pOut->Empty();
}
