// c5d-cflags: -/EHsc -/GL
// The first number from 0 on that gives a name no file has yet, for names made of a start, the number and an ending;
// 0 only where even the name without a number is free.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087f420();
// Whether a file of that name is there.
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szName);

// src: GUESS (confidence: low)
class String_0087f420
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_0087f420() { m_pszData = (char*)GetInitData_0087f420() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0087f420()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0087f420() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0087f420() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0087f420& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_0087f420& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_0087f420
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_0087f420(String_0087f420& kString);
    int m_ai[0x43];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0087f420(String_0087f420& strResult, const char* szFormat, ...);

// The most numbers in use; 0 for all 16.
// src: GUESS (confidence: low) [0x05efc9fc]
extern int g_iLimit_0087f420;

// src: GUESS (confidence: low)
__forceinline bool IsValidSlot_0087f420(unsigned int uiSlot)
{
    return uiSlot < 16 && (!g_iLimit_0087f420 || (int)uiSlot < g_iLimit_0087f420);
}
// src: GUESS (confidence: low)
__forceinline void MakeName_0087f420(String_0087f420& strResult, const String_0087f420& strStart, int iSlot, const char* szEnd)
{
    if (iSlot == -1)
    {
        strResult = strStart;
        strResult += szEnd;
    }
    else
        Format_0087f420(strResult, "%s-%03d%s", strStart.m_pszData, iSlot, szEnd);
}

// src: GUESS (confidence: low) [0x0087f420]
int GetFreeSlot_0087f420(const String_0087f420& strStart, const char* szEnd)
{
    String_0087f420 strName;
    StringBuffer_0087f420 kBuffer(strName);
    int iSlot = 0;
    while (IsValidSlot_0087f420(iSlot))
    {
        MakeName_0087f420(strName, strStart, iSlot, szEnd);
        if (!FileExists_0087f420(strName.m_pszData))
            break;
        ++iSlot;
    }
    if (iSlot == 0)
    {
        MakeName_0087f420(strName, strStart, -1, szEnd);
        if (FileExists_0087f420(strName.m_pszData))
            iSlot = 1;
    }
    return iSlot;
}
