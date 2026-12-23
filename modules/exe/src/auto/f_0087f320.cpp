#include <string.h>
// src: GUESS (confidence: low)
class Text_0087f320 {
public:
    int GetLength() const { return ((int*)m_szText)[-2]; }
    Text_0087f320& operator+=(const char* szText)
    {
        Insert(GetLength(), szText ? (int)strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iWhere, int iLength, const char* szText, int iOffset);
    const char* c_str() const { return m_szText; }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0087f320(Text_0087f320& kText, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0087f320]
void MakeName_0087f320(const Text_0087f320& kBase, const char* szSuffix, int iIndex, Text_0087f320& kName)
{
    if (iIndex == -1)
    {
        kName.Assign(kBase.GetLength(), kBase.m_szText, 0);
        kName += szSuffix;
    }
    else
        Format_0087f320(kName, "%s-%03d%s", kBase.c_str(), iIndex, szSuffix);
}
