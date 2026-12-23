// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a size such as "640,480" from a layout's text. A side can also be "Full", which takes the screen's; the
// answer has a bit for each side that does.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x00939670]
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* szA, const char* szB, unsigned int uiCount);
// The texts, of which the program holds two copies each.
// src: EXE [0x009794bc]
extern const char g_szSeparators_009794bc[];
// src: EXE [0x009794c4]
extern const char g_szFull_009794c4[];
// src: EXE [0x009794cc]
extern const char g_szSeparators_009794cc[];
// src: EXE [0x009794d4]
extern const char g_szFull_009794d4[];
// src: GUESS (confidence: low)
class String_0069b600 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0069b600() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_0069b600(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_0069b600() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* szBuffer)
    {
        Release();
        m_pszData = szBuffer;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_0069b600& kOther) { Insert(GetLength(), kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00429410]
    const String_0069b600& operator+=(const char* szText);
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // src: GUESS (confidence: low) [0x0045ea70]
    void Tokenize(String_0069b600* pPart, int* piPlace, const char* szSeparators) const;
    // src: GUESS (confidence: low) [0x00460270]
    float ToFloat(int iBase) const;
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Buffer_0069b600
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_0069b600(String_0069b600& kString);
    int m_iCapacity;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x100];
};
// src: GUESS (confidence: low)
struct Screen_0069b600
{
    char m_ac000[0x644];
    int m_iWidth;                // +0x644
    int m_iHeight;               // +0x648
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screen_0069b600* g_pScreen_0069b600;

// src: GUESS (confidence: low) [0x0069b600]
unsigned int __stdcall ReadSize_0069b600(const char* szText, float* pfSize)
{
    String_0069b600 kText;
    Buffer_0069b600 kTextBuffer(kText);
    kText.Assign(szText ? strlen(szText) : 0, szText, 0);
    String_0069b600 kPart;
    Buffer_0069b600 kPartBuffer(kPart);
    unsigned int uiFull = 0;
    int iPlace = 0;
    kText.TrimLeft();
    kText.TrimRight();
    if (((FStringA::Header*)kText.m_pszData - 1)->m_iLength <= 0)
        return 0;
    kText.Tokenize(&kPart, &iPlace, g_szSeparators_009794bc);
    if (_strnicmp(kPart.m_pszData, g_szFull_009794c4, 1) == 0)
    {
        pfSize[0] = (float)g_pScreen_0069b600->m_iWidth;
        uiFull |= 0x100000;
    }
    else
        pfSize[0] = kPart.ToFloat(10);
    do
        kText.Tokenize(&kPart, &iPlace, g_szSeparators_009794cc);
    while (((FStringA::Header*)kPart.m_pszData - 1)->m_iLength <= 0);
    if (_strnicmp(kPart.m_pszData, g_szFull_009794d4, 1) == 0)
    {
        pfSize[1] = (float)g_pScreen_0069b600->m_iHeight;
        uiFull |= 0x200000;
    }
    else
        pfSize[1] = kPart.ToFloat(10);
    return uiFull;
}
