// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// Describes a memory size as text: its name, megabytes and bytes, on a line of its own unless the
// name starts with a backspace.

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    ~SaveString_007975e0();
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iIndex, int iCount, const char* szText, int iUnknown);

    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};

// src: GUESS (confidence: low) [0x009d1d0c]
extern const char g_szNewLine_009d1d0c[];

// src: GUESS (confidence: low) [0x0087cba0]
SaveString_007975e0 DescribeSize_0087cba0(const char* szName, unsigned __int64 uiBytes)
{
    SaveString_007975e0 strText;
    bool bSameLine = false;
    const char* p = szName;
    if (*p == '\b')
    {
        bSameLine = true;
        p++;
    }
    szName = p;
    strText.Format("%s = %.2f MB  (%d bytes)", szName, uiBytes * (1.0f / (1024.0f * 1024.0f)), uiBytes);
    if (!bSameLine)
        strText.Insert(strText.GetLength(), 1, g_szNewLine_009d1d0c, 0);
    return strText;
}
