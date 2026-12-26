// c5d-cflags: -/EHsc -/GL
// Reads a color given as up to four numbers from 0 to 255 with separators between them, and scales it to 0 to 1.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00627550();

// src: GUESS (confidence: low)
class String_00627550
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
    __forceinline String_00627550() { m_pszData = (char*)GetInitData_00627550() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00627550()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00627550() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00627550() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00627550& strOther) { Assign(strOther.GetLength(), strOther.m_pszData,
            0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // The next part of the text, from a place on that is moved past it.
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(String_00627550* pstrPart, int* piAt, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bB) const;

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_00627550
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_00627550(String_00627550& kString);
    int m_ai[0x43];
};
// The separators, which the exe holds once for each of the four numbers.
// src: EXE [0x00969320]
extern const char g_szSeparators_00969320[];
// src: EXE [0x00969328]
extern const char g_szSeparators_00969328[];
// src: EXE [0x00969330]
extern const char g_szSeparators_00969330[];
// src: EXE [0x00969338]
extern const char g_szSeparators_00969338[];

// src: GUESS (confidence: low)
__forceinline int ClampByte_00627550(int iValue)
{
    if (iValue < 0)
        return 0;
    if (iValue > 255)
        return 255;
    return iValue;
}

// src: GUESS (confidence: low) [0x00627550]
void ReadColorNumbers_00627550(const String_00627550& strColor, float* pfColor);

void ReadColorNumbers_00627550(const String_00627550& strColor, float* pfColor)
{
    String_00627550 strText;
    StringBuffer_00627550 kTextBuffer(strText);
    strText = strColor;
    String_00627550 strPart;
    StringBuffer_00627550 kPartBuffer(strPart);
    int iAt = 0;
    strText.TrimLeft();
    strText.TrimRight();
    if (strText.GetLength() <= 0)
        return;

    pfColor[0] = 0.0f;
    pfColor[1] = 0.0f;
    pfColor[2] = 0.0f;
    pfColor[3] = 255.0f;
    strText.Tokenize(&strPart, &iAt, g_szSeparators_00969320);
    if (strPart.GetLength() > 0)
        pfColor[0] = (float)ClampByte_00627550(strPart.ToInt(10, true));
    if (iAt >= 0)
    {
        strText.Tokenize(&strPart, &iAt, g_szSeparators_00969328);
        if (strPart.GetLength() > 0)
            pfColor[1] = (float)ClampByte_00627550(strPart.ToInt(10, true));
        if (iAt >= 0)
        {
            strText.Tokenize(&strPart, &iAt, g_szSeparators_00969330);
            if (strPart.GetLength() > 0)
                pfColor[2] = (float)ClampByte_00627550(strPart.ToInt(10, true));
            if (iAt >= 0)
            {
                strText.Tokenize(&strPart, &iAt, g_szSeparators_00969338);
                if (strPart.GetLength() > 0)
                    pfColor[3] = (float)ClampByte_00627550(strPart.ToInt(10, true));
            }
        }
    }
    pfColor[0] *= 1.0f / 255.0f;
    pfColor[1] *= 1.0f / 255.0f;
    pfColor[2] *= 1.0f / 255.0f;
    pfColor[3] *= 1.0f / 255.0f;
}
