// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a color from a text: a color's name, with its strength from 0 to 255 after it if there is one, or else the color's
// numbers.
#include "FStringA.h"

// src: EXE [0x0096948c]
extern const char g_szX_0096948c[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_00628040 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00628040() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_00628040& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(String_00628040* pWord, int* piPosition, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bUnknown) const;
};
// src: GUESS (confidence: low)
class Buffer_00628040
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00628040(String_00628040& strTo);
    char m_ac00[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_00628040
{
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00481440]
unsigned int GetTextHash_00628040(const char* szText);
// src: GUESS (confidence: low) [0x00627fa0]
bool FindColor_00628040(unsigned int uiName, Color_00628040* pColor, int iUnknown);
// src: GUESS (confidence: low) [0x00627550]
void ReadColorNumbers_00628040(const String_00628040& strText, Color_00628040* pColor);

// src: GUESS (confidence: low) [0x00628040]
void ReadColor_00628040(const String_00628040& strColor, Color_00628040* pColor, unsigned int* puiName,
                        unsigned char* pucKind)
{
    String_00628040 strText;
    Buffer_00628040 kTextBuffer(strText);
    strText.Set(strColor);
    String_00628040 strWord;
    Buffer_00628040 kWordBuffer(strWord);
    int iPosition = 0;
    strText.TrimLeft();
    strText.TrimRight();
    if (strText.GetLength() <= 0)
    {
        strWord.Free();
        strText.Free();
        return;
    }
    strText.Tokenize(&strWord, &iPosition, g_szX_0096948c);
    if (strWord.GetLength() > 0)
    {
        const unsigned int uiName = GetTextHash_00628040(strWord.m_pszData);
        if (FindColor_00628040(uiName, pColor, -1))
        {
            if (puiName != 0)
                *puiName = uiName;
            if (pucKind != 0)
                *pucKind = 4;
            if (iPosition >= 0)
            {
                strText.Tokenize(&strWord, &iPosition, " .,x*|");
                if (strWord.GetLength() >= 0)
                {
                    int iStrength = strWord.ToInt(10, true);
                    if (iStrength < 0)
                        iStrength = 0;
                    else if (iStrength > 255)
                        iStrength = 255;
                    pColor->m_fA = (float)iStrength * (1.0f / 255.0f);
                    if (pucKind != 0)
                        *pucKind = 3;
                }
            }
            strWord.Release();
            strText.Release();
            return;
        }
    }
    if (puiName != 0)
        *puiName = 0;
    if (pucKind != 0)
        *pucKind = 0;
    ReadColorNumbers_00628040(strText, pColor);
    strWord.Free();
    strText.Free();
}
