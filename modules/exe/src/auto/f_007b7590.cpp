// src: GUESS (confidence: low)
struct StringData_007b7590 {
    void* m_pManager;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low)
    bool IsShared() const { return m_iReferences > 1; }
};

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int uiPage, unsigned long ulFlags, const char* szText, int iLength, wchar_t* wszText, int iSize);
__declspec(noreturn) void Throw_007b7590(long lResult);
// src: GUESS (confidence: low)
class String_007b7590 {
public:
    String_007b7590& operator=(const char* szText);
private:
    // src: GUESS (confidence: low) [0x007b7290]
    void Empty();
    // src: GUESS (confidence: low) [0x007b7460]
    void PrepareWrite2(int iLength);
    StringData_007b7590* GetData() const { return (StringData_007b7590*)m_wszText - 1; }
    wchar_t* GetBuffer(int iLength)
    {
        StringData_007b7590* pkData = GetData();
        int iShared = 1 - pkData->m_iReferences;
        int iShort = pkData->m_iMaxLength - iLength;
        if ((iShared | iShort) < 0)
            PrepareWrite2(iLength);
        return m_wszText;
    }
    void SetLength(int iLength)
    {
        if (iLength <= GetData()->m_iMaxLength)
        {
            GetData()->m_iLength = iLength;
            m_wszText[iLength] = 0;
        }
        else
            Throw_007b7590(0x80070057);
    }
    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
String_007b7590& String_007b7590::operator=(const char* szText)
{
    int iLength = szText ? MultiByteToWideChar(3, 0, szText, -1, 0, 0) - 1 : 0;
    if (iLength > 0)
    {
        wchar_t* wszBuffer = GetBuffer(iLength);
        MultiByteToWideChar(3, 0, szText, -1, wszBuffer, iLength);
        SetLength(iLength);
    }
    else
        Empty();
    return *this;
}
