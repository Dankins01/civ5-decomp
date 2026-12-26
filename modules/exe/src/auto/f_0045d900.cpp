// c5d-cflags: -/EHsc +/GS-
// Puts a text into a path in front of its extension: "file.dds" and "_n" give "file_n.dds".
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium)
struct FStringHeader_0045d900
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274bc]
extern "C" FStringHeader_0045d900 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class String_0045d900
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0045d900() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_0045d900()
    {
        FStringHeader_0045d900* pBlock = (FStringHeader_0045d900*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringAInitData && pBlock->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pszData = &g_empty_00435a30;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low) [0x0045ef70]
    void GetBefore(String_0045d900& strResult, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(String_0045d900* pExtension, char cSeparator) const;
    // src: GUESS (confidence: low) [0x00422d30]
    String_0045d900& operator=(const String_0045d900& strOther);
    // src: GUESS (confidence: low) [0x00429410]
    const String_0045d900& operator+=(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText, int iLength)
    {
        int iOld = GetLength();
        if (iLength > 0)
        {
            int iNew = iOld + iLength;
            if (iNew > iOld)
            {
                Reserve(iNew);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + iOld, szText, iLength);
        }
    }
    // src: GUESS (confidence: low) [0x0045d900]
    void InsertBeforeExtension(const char* szText, char cSeparator);

    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_0045d900
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_0045d900(String_0045d900& strUser)
    {
        m_kHeader.m_sRefs = 0;
        m_kHeader.m_iCapacity = sizeof(m_acText);
        m_kHeader.m_iLength = 0;
        m_kHeader.m_sNoFree = 1;
        m_acText[0] = 0;
        strUser.Release();
        strUser.m_pszData = m_acText;
    }

    FStringHeader_0045d900 m_kHeader;
    char m_acText[0x104];
};

void String_0045d900::InsertBeforeExtension(const char* szText, char cSeparator)
{
    String_0045d900 strName;
    StringBuffer_0045d900 kNameBuffer(strName);
    String_0045d900 strExtension;
    StringBuffer_0045d900 kExtensionBuffer(strExtension);
    GetBefore(strName, cSeparator);
    GetExtension(&strExtension, cSeparator);
    *this = strName;
    *this += szText;
    Append(strExtension.m_pszData, strExtension.GetLength());
}
