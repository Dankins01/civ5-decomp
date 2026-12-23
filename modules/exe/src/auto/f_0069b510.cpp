// c5d-cflags: -/EHsc -/GL +/GS-
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_0069b510 : public FStringA
{
public:
    ~SaveString_0069b510()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData();
    }
    __forceinline SaveString_0069b510() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    __forceinline int GetLength() const { return ((const Header*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(SaveString_0069b510* pkOut, int* piStart, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
#include <string.h>
// src: GUESS (confidence: low)
struct TextBuffer_0069b510
{
    // src: GUESS (confidence: low) [0x00423ec0]
    TextBuffer_0069b510(SaveString_0069b510& kText);
    char m_acData[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009794ac]
extern const char g_szFirst_0069b510[];
// src: GUESS (confidence: low) [0x009794b4]
extern const char g_szSecond_0069b510[];
// src: GUESS (confidence: low) [0x0069b510]
void __stdcall Split_0069b510(const char* szText, SaveString_0069b510* pkFirst, SaveString_0069b510* pkSecond)
{
    SaveString_0069b510 kText;
    TextBuffer_0069b510 kBuffer(kText);
    kText.Assign(szText ? strlen(szText) : 0, szText, 0);
    int iStart = 0;
    kText.TrimLeft();
    kText.TrimRight();
    if (kText.GetLength() > 0)
    {
        kText.Tokenize(pkFirst, &iStart, g_szFirst_0069b510);
        do
        {
            kText.Tokenize(pkSecond, &iStart, g_szSecond_0069b510);
        } while (kText.GetLength() <= 0);
    }
}
