// c5d-cflags: -/EHsc -/GL
// Reads a color given as four numbers from 0 to 255 with commas between them.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004f0810();

// src: GUESS (confidence: low)
class String_004f0810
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
    __forceinline String_004f0810() { m_pszData = (char*)GetInitData_004f0810() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004f0810()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004f0810() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004f0810() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_004f0810& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // The next part of the text, from a place on that is moved past it.
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(String_004f0810* pstrPart, int* piAt, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bB) const;

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004f0810
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_004f0810(String_004f0810& kString);
    int m_ai[0x43];
};
// The separator, which the exe holds once for each of the four numbers.
// src: EXE [0x00952034]
extern const char g_szComma_00952034[];
// src: EXE [0x00952038]
extern const char g_szComma_00952038[];
// src: EXE [0x0095203c]
extern const char g_szComma_0095203c[];
// src: EXE [0x00952040]
extern const char g_szComma_00952040[];

// src: GUESS (confidence: low)
__forceinline int ClampByte_004f0810(int iValue)
{
    if (iValue < 0)
        return 0;
    if (iValue > 255)
        return 255;
    return iValue;
}

// src: GUESS (confidence: low)
class ColorReader_004f0810
{
public:
    // src: GUESS (confidence: low) [0x004f0810]
    void Read(const String_004f0810& strColor, float* pfColor);
};

void ColorReader_004f0810::Read(const String_004f0810& strColor, float* pfColor)
{
    String_004f0810 strText;
    StringBuffer_004f0810 kTextBuffer(strText);
    strText = strColor;
    String_004f0810 strPart;
    StringBuffer_004f0810 kPartBuffer(strPart);
    int iAt = 0;
    strText.TrimLeft();
    strText.TrimRight();
    if (strText.GetLength() <= 0)
        return;

    strText.Tokenize(&strPart, &iAt, g_szComma_00952034);
    pfColor[0] = (float)ClampByte_004f0810(strPart.ToInt(10, true));
    do
        strText.Tokenize(&strPart, &iAt, g_szComma_00952038);
    while (strPart.GetLength() <= 0);
    pfColor[1] = (float)ClampByte_004f0810(strPart.ToInt(10, true));
    do
        strText.Tokenize(&strPart, &iAt, g_szComma_0095203c);
    while (strPart.GetLength() <= 0);
    pfColor[2] = (float)ClampByte_004f0810(strPart.ToInt(10, true));
    do
        strText.Tokenize(&strPart, &iAt, g_szComma_00952040);
    while (strPart.GetLength() <= 0);
    pfColor[3] = (float)ClampByte_004f0810(strPart.ToInt(10, true));
}
