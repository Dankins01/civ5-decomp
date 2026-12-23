extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int uiPage, unsigned long ulFlags, const wchar_t* wszText, int iLength, char* szText, int iSize, const char* szDefault, int* piUsed);
// src: GUESS (confidence: low)
struct StringData_004616c0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_004616c0 {
public:
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    void Empty()
    {
        if (GetData()->m_iLength != 0)
        {
            m_szText[0] = 0;
            GetData()->m_iLength = 0;
        }
    }
    StringData_004616c0* GetData() const { return (StringData_004616c0*)m_szText - 1; }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004616c0]
void ToAnsi_004616c0(const wchar_t* wszText, Text_004616c0* pkText)
{
    if (!pkText)
        return;
    if (wszText)
    {
        int iSize = WideCharToMultiByte(0, 0, wszText, -1, 0, 0, 0, 0);
        if (iSize > 1)
        {
            pkText->SetLength(iSize - 1);
            char* szText = pkText->m_szText;
            if (szText)
                WideCharToMultiByte(0, 0, wszText, -1, szText, iSize, 0, 0);
            return;
        }
        pkText->Empty();
        return;
    }
    pkText->Empty();
}
