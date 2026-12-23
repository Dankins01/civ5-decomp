// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Gives a copy of the text that is kept for the network game.
#include <string>

// src: GUESS (confidence: low)
class Text_007d4ad0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Text_007d4ad0(const std::string& strText)
    {
        m_szText = (char*)GetEmpty() + 12;
        Assign(strText.size(), strText.c_str(), 0);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetEmpty();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iPlace);
    char* m_szText;
};
// src: GUESS (confidence: low) [0x00b4f630]
extern std::string g_strText_007d4ad0;

// src: GUESS (confidence: low) [0x007d4ad0]
Text_007d4ad0 __stdcall GetText_007d4ad0()
{
    return Text_007d4ad0(g_strText_007d4ad0);
}
