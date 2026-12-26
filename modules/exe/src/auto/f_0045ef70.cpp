// c5d-cflags: -/GL
// A path's folder with its drive (the text up to and with its last directory separator); nothing when there is only a
// drive without a folder.
#include <string.h>

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
};

// src: GUESS (confidence: low)
class FStringRef_0045ec50
{
public:
    // src: GUESS (confidence: low)
    __forceinline int Length() const { return ((const int*)m_pszData)[-2]; }
    // Position of the last ch within the string's length, or -1.
    // src: GUESS (confidence: low)
    __forceinline int ReverseFind(char ch) const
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
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (Length() != 0)
        {
            m_pszData[0] = 0;
            ((int*)m_pszData)[-2] = 0;
        }
    }
    // The first iCount characters.
    // src: GUESS (confidence: low)
    __forceinline void Left(FStringRef_0045ec50* pOut, int iCount) const
    {
        if (iCount < 0)
            iCount = 0;
        const int iStart = 0;
        if (iStart + iCount > Length())
            iCount = Length() - iStart;
        if (iStart > Length())
            iCount = 0;
        if (iStart == 0 && iCount == Length())
            *(String_00422d30*)pOut = *(const String_00422d30*)this;
        else
            ((Text_0045fda0*)pOut)->Assign(iCount, m_pszData, 0);
    }
    // src: GUESS (confidence: low) [0x0045ef70]
    void GetFolderWithDrive(FStringRef_0045ec50* pOut, char chSeparator) const;
    char* m_pszData;  // src: GUESS (confidence: low)
};

void FStringRef_0045ec50::GetFolderWithDrive(FStringRef_0045ec50* pOut, char chSeparator) const
{
    int iLast = ReverseFind(chSeparator);
    if (iLast == -1)
    {
        if (Find(':', 0) == -1)
            Left(pOut, 0);
        else
            pOut->Empty();
    }
    else
        Left(pOut, iLast + 1);
}
