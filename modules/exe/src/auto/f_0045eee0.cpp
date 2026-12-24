// The name of a file without its folder: what stands after the last separator or, if there is none, after a drive's colon.
#include <string.h>

// src: GUESS (confidence: low)
class String_0045eee0
{
public:
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // Where the last character of a kind is, or -1.
    // src: GUESS (confidence: low)
    int ReverseFind(char cWhich) const
    {
        int iLength = GetLength();
        if (iLength < 0)
            return -1;
        char cSaved = m_pszData[iLength];
        m_pszData[iLength] = 0;
        const char* pc = strrchr(m_pszData, cWhich);
        m_pszData[iLength] = cSaved;
        return pc ? (int)(pc - m_pszData) : -1;
    }
    // Where the first character of a kind is, or -1.
    // src: GUESS (confidence: low)
    int Find(char cWhich) const
    {
        if (GetLength() <= 0)
            return -1;
        const char* pc = strchr(m_pszData, cWhich);
        return pc ? (int)(pc - m_pszData) : -1;
    }
    // src: GUESS (confidence: low) [0x00422d30]
    String_0045eee0& operator=(const String_0045eee0& strOther);
    // src: GUESS (confidence: low) [0x0045e910]
    void Mid(String_0045eee0& strResult, int iFirst, int iCount) const;
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(String_0045eee0& strName, char cSeparator) const;

    char* m_pszData;  // src: GUESS (confidence: low)
};

void String_0045eee0::GetFileName(String_0045eee0& strName, char cSeparator) const
{
    int iAt = ReverseFind(cSeparator);
    if (iAt == -1)
    {
        iAt = Find(':');
        if (iAt == -1)
        {
            strName = *this;
            return;
        }
    }
    int iFirst = iAt + 1;
    Mid(strName, iFirst, GetLength() - iFirst);
}
