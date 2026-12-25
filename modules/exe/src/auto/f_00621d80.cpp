// c5d-cflags: -/EHsc +/GS- -/GL
// The folder a file is in, without a separator at its end, or a folder or file inside it if its name is given.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_00621d80 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00621d80() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00621d80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045ec50]
    void GetFolder(String_00621d80* pstrFolder, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiAt, int iCount, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045e510]
    void Append(const char* szText);
    // src: GUESS (confidence: low) [0x0045f3e0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // The last character, or 0 if there is none.
    // src: GUESS (confidence: low)
    __forceinline char GetLast() const { return GetLength() ? m_pszData[GetLength() - 1] : 0; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(char cNew) { Write(GetLength(), 1, &cNew, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00621d80& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
};
// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_00621d80
{
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_00621d80(String_00621d80& kString);
    char m_ac[0x110];
};

// src: GUESS (confidence: low)
class Path_00621d80 : public String_00621d80
{
public:
    // src: GUESS (confidence: low) [0x00621d80]
    void GetPathBeside(const char* szName, String_00621d80* pstrResult) const;
};

void Path_00621d80::GetPathBeside(const char* szName, String_00621d80* pstrResult) const
{
    if (pstrResult)
    {
        String_00621d80 strFolder;
        StringBuffer_00621d80 kBuffer(strFolder);
        GetFolder(&strFolder, '\\');
        if (szName)
        {
            if (strFolder.GetLast() != '\\')
                strFolder += '\\';
            strFolder.Append(szName);
        }
        else if (strFolder.GetLast() == '\\' || strFolder.GetLast() == '/')
            strFolder.Truncate(strFolder.GetLength() - 1);
        *pstrResult = strFolder;
    }
}
