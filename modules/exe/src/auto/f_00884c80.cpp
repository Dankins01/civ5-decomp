// c5d-cflags: -/EHsc -/GL
// Loads a sound with a suffix behind its name: the variation asked for, or all variations one after another, or the
// file without a number if there are none.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00884c80();
// src: GUESS (confidence: low)
class String_00884c80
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
    __forceinline String_00884c80() { m_pszData = (char*)GetInitData_00884c80() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00884c80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00884c80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00884c80() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00884c80& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_00884c80& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_00884c80
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_00884c80(String_00884c80& kString);
    int m_ai[0x43];
};
// src: GUESS (confidence: low)
class Engine_00884c80
{
public:
    // src: GUESS (confidence: low) [0x0086d150]
    void AddLoaded(int iId, int iVariations);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00884c80* g_pEngine_00884c80;
// src: GUESS (confidence: low) [0x0087f300]
bool IsValidVariation_00884c80(int iVariation);

// src: GUESS (confidence: low)
class Bank_00884c80
{
public:
    // src: GUESS (confidence: low) [0x00884c80]
    bool LoadAll(int iVariation, const String_00884c80& strName, const char* szSuffix);
    // src: GUESS (confidence: low) [0x00884b40]
    bool LoadVariation(const String_00884c80& strName, const char* szSuffix, int iVariation);
    // src: GUESS (confidence: low) [0x008847d0]
    bool Load(const String_00884c80& strName);

    char m_ac00[0x84];
    int m_iLoads;                // +0x84
    int m_iId;                   // +0x88
};

bool Bank_00884c80::LoadAll(int iVariation, const String_00884c80& strName, const char* szSuffix)
{
    if (iVariation >= 0)
    {
        if (!LoadVariation(strName, szSuffix, iVariation))
            return false;
        g_pEngine_00884c80->AddLoaded(m_iId, m_iLoads);
        return true;
    }
    while (IsValidVariation_00884c80(m_iLoads))
    {
        if (!LoadVariation(strName, szSuffix, m_iLoads))
            break;
    }
    if (m_iLoads > 0)
    {
        g_pEngine_00884c80->AddLoaded(m_iId, m_iLoads);
        return true;
    }
    String_00884c80 strFile;
    StringBuffer_00884c80 kBuffer(strFile);
    strFile = strName;
    strFile += szSuffix;
    return Load(strFile);
}
