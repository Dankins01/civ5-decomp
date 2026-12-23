// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads the ten pictures of a unit's look, named after it, and packs each one's rows; false if one cannot be read.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0060ae60();
// src: GUESS (confidence: low)
class String_0060ae60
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
    __forceinline String_0060ae60() { m_pszData = (char*)GetInitData_0060ae60() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0060ae60()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0060ae60() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0060ae60() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_0060ae60
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_0060ae60(String_0060ae60& kString);
    int m_ai[0x43];
};
// src: GUESS (confidence: low) [0x00967950]
extern const char g_szSS_00967950[];
// Puts the text together as printf does.
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0060ae60(String_0060ae60& strText, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Packer_0060ae60
{
public:
    // src: GUESS (confidence: low) [0x0060ae60]
    bool Load(const char* szName, int* piRows);
    // src: GUESS (confidence: low) [0x0060a7e0]
    bool Read(const char* szFile, unsigned char* pucPixels);
    // src: GUESS (confidence: low) [0x0060ae20]
    void PackRows(const unsigned char* pucPixels, int* piRows);

    int m_ai00[10];
    unsigned char* m_pucPixels;  // +0x28
};

bool Packer_0060ae60::Load(const char* szName, int* piRows)
{
    String_0060ae60 strFile;
    StringBuffer_0060ae60 kFileBuffer(strFile);
    String_0060ae60 strName;
    StringBuffer_0060ae60 kNameBuffer(strName);
    strName = szName;
    const char aszEndings[10][16] = { "_A1.dds", "_A2.dds", "_A3.dds", "_A4.dds", "_A5.dds", "_A6.dds", "_A7.dds", "_A8.dds", "_A9.dds", "_A10.dds" };
    for (unsigned int ui = 0; ui < 10; ++ui)
    {
        Format_0060ae60(strFile, g_szSS_00967950, strName.m_pszData, aszEndings[ui]);
        if (!Read(strFile.m_pszData, m_pucPixels))
            return false;
        PackRows(m_pucPixels, piRows + ui * 128);
    }
    return true;
}
