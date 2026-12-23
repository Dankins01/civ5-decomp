#include <string.h>
// src: GUESS (confidence: low)
struct TextData_0045e5f0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0045e5f0 {
public:
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiPosition, int iCount, const char* szText, int iOffset);
private:
    TextData_0045e5f0* GetData() const { return (TextData_0045e5f0*)m_szText - 1; }
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    char* m_szText;  // src: GUESS (confidence: low)
};

void Text_0045e5f0::Write(unsigned int uiPosition, int iCount, const char* szText, int iOffset)
{
    if (iCount > 0 && iOffset >= 0)
    {
        int iLength = GetData()->m_iLength;
        if (uiPosition <= (unsigned int)iLength && szText)
        {
            if ((int)uiPosition + iCount > iLength)
            {
                SetLength(uiPosition + iCount);
                m_szText[GetData()->m_iLength] = 0;
            }
            memmove(m_szText + uiPosition, szText + iOffset, iCount);
        }
    }
}
