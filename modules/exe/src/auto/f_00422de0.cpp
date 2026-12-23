#include <string.h>
// src: GUESS (confidence: low)
class Text_00422de0 {
public:
    Text_00422de0& operator=(const char* szText);
private:
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    int GetLength() const { return ((int*)m_szText)[-2]; }
    void Assign(const char* szText, int iLength)
    {
        if (iLength >= 0 && szText != m_szText)
        {
            if (iLength && szText)
            {
                SetLength(iLength);
                memmove(m_szText, szText, iLength);
                m_szText[GetLength()] = 0;
            }
            else if (GetLength() != 0)
            {
                m_szText[0] = 0;
                ((int*)m_szText)[-2] = 0;
            }
        }
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
Text_00422de0& Text_00422de0::operator=(const char* szText)
{
    Assign(szText, szText ? (int)strlen(szText) : 0);
    return *this;
}
