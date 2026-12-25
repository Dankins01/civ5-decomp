// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads a colour from a text: either the name of a colour with, after it, how opaque it is from 0 to 255, or the colour's
// numbers.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_00681aa0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00681aa0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00681aa0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(Text_00681aa0* pstrToken, int* piPosition, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bWhole) const;
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class Room_00681aa0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    Room_00681aa0(Text_00681aa0& strUser);
    char m_ac00[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_00681aa0
{
    float r, g, b, a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00681aa0
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00681aa0 g_kCrc32_00681aa0;
// The separators are in the program twice.
// src: EXE [0x00971c48]
extern const char g_szSeparators_00971c48[];
// src: EXE [0x00971c50]
extern const char g_szSeparators_00971c50[];
// src: GUESS (confidence: low) [0x00627550]
void ReadColorNumbers_00627550(const Text_00681aa0& strText, Color_00681aa0* pkColor);
// src: GUESS (confidence: low)
class Interface_00681aa0
{
public:
    // src: GUESS (confidence: low) [0x0067ddf0]
    bool FindColor(unsigned int uiName, Color_00681aa0* pkColor);
    // src: GUESS (confidence: low) [0x00681aa0]
    void ReadColor(const Text_00681aa0& strColor, Color_00681aa0* pkColor);
};

void Interface_00681aa0::ReadColor(const Text_00681aa0& strColor, Color_00681aa0* pkColor)
{
    Text_00681aa0 strText;
    Room_00681aa0 kRoomText(strText);
    strText.Assign(strColor.GetLength(), strColor.c_str(), 0);
    Text_00681aa0 strToken;
    Room_00681aa0 kRoomToken(strToken);
    int iPosition = 0;
    strText.TrimLeft();
    strText.TrimRight();
    if (strText.GetLength() > 0)
    {
        strText.Tokenize(&strToken, &iPosition, g_szSeparators_00971c48);
        const char* szToken = strToken.c_str();
        unsigned int uiName = g_kCrc32_00681aa0.Update(szToken, szToken ? strlen(szToken) : 0, 0xffffffff);
        if (FindColor(uiName, pkColor))
        {
            if (iPosition < 0)
                return;
            {
                strText.Tokenize(&strToken, &iPosition, g_szSeparators_00971c50);
                if (strToken.GetLength() >= 0)
                {
                    int iAlpha = strToken.ToInt(10, true);
                    if (iAlpha < 0)
                        iAlpha = 0;
                    else if (iAlpha > 255)
                        iAlpha = 255;
                    pkColor->a = iAlpha * (1.0f / 255.0f);
                }
            }
        }
        else
            ReadColorNumbers_00627550(strText, pkColor);
    }
}
