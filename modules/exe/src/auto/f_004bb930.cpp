// c5d-cflags: -/EHsc -/GL
// Puts the list of render states on the debug label, with its line ends made visible.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_004bb930 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004bb930() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004bb930()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f640]
    int Replace(const char* szOld, const char* szNew);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline operator const char*() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline void InsertAt(int iAt, const String_004bb930& kOther) { Insert(iAt, kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline static int LengthOf(const char* szText) { return ((const Header*)szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void AppendText(const char* szText, int iLength) { Insert(GetLength(), iLength, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void AppendText2(int iLength, const char* szText) { Insert(LengthOf(m_pszData), iLength, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline Header* GetHeader() const { return (Header*)m_pszData - 1; }
    // src: GUESS (confidence: low)
    __forceinline void Copy(const String_004bb930& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline String_004bb930& operator=(const String_004bb930& kOther)
    {
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(const String_004bb930& kOther) { AppendText(kOther.m_pszData, kOther.GetLength()); }
    // src: GUESS (confidence: low)
    __forceinline String_004bb930(const String_004bb930& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Copy(kOther);
    }
};
// src: GUESS (confidence: low)
__forceinline String_004bb930 Sum_004bb930(const String_004bb930& kA, const String_004bb930& kB)
{
    String_004bb930 kBoth(kA);
    kBoth.Append(kB);
    return kBoth;
}
// src: GUESS (confidence: low)
class Label_004bb930
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_004bb930
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb930* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
class Device_004bb930
{
public:
    // src: GUESS (confidence: low) [0x005793e0]
    void Describe(String_004bb930* pText, int iMode);
};
// src: GUESS (confidence: low) [0x00c27d40]
extern Device_004bb930 g_kDevice_004bb930;
// The program keeps a second copy of this string.
// src: EXE [0x0094c2b8]
extern const char g_szLineEnd_0094c2b8[];
// src: GUESS (confidence: low) [0x00592420]
void DescribeStates_004bb930(String_004bb930* pText);

// src: GUESS (confidence: low)
class Screen_004bb930
{
public:
    // src: GUESS (confidence: low) [0x004bb930]
    void ShowRenderState();
    char m_ac00[0x1c];
    Menu_004bb930 m_kMenu;           // +0x1c
};

void Screen_004bb930::ShowRenderState()
{
    String_004bb930 kText;
    g_kDevice_004bb930.Describe(&kText, 0);
    String_004bb930 kStates;
    DescribeStates_004bb930(&kStates);
    kText = Sum_004bb930(kText, kStates);
    kText.Replace(g_szLineEnd_0094c2b8, "[NEWLINE]");
    Label_004bb930* pLabel = m_kMenu.FindLabel("RenderState");
    if (pLabel)
        pLabel->SetText(kText.m_pszData);
}
