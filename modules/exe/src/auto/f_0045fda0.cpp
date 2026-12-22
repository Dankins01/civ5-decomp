#include <string.h>
// src: GUESS (confidence: low)
struct StringData_0045fda0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0045fda0 {
public:
    void Assign(int iLength, const char* szText, int iOffset);
private:
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    StringData_0045fda0* GetData() const { return (StringData_0045fda0*)m_szText - 1; }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045fda0]
void Text_0045fda0::Assign(int iLength, const char* szText, int iOffset)
{
    if (iLength >= 0 && iOffset >= 0 && szText != m_szText)
    {
        if (iLength != 0 && szText != 0)
        {
            SetLength(iLength);
            memmove(m_szText, szText + iOffset, iLength);
            m_szText[GetData()->m_iLength] = 0;
        }
        else if (GetData()->m_iLength != 0)
        {
            m_szText[0] = 0;
            GetData()->m_iLength = 0;
        }
    }
}
