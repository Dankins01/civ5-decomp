// c5d-cflags: -/EHsc -/GL
// Fills a text from the program's string resources (ATL's CString::LoadString).

#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
struct StringData_007b7460
{
    void* m_pManager;    // src: GUESS (confidence: low)
    int m_iLength;       // src: GUESS (confidence: low)
    int m_iMaxLength;    // src: GUESS (confidence: low)
    int m_iReferences;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_007b7460
{
public:
    // src: GUESS (confidence: low) [0x007b7460]
    void PrepareWrite2(int iLength);
};
// src: LIB (ATL)
struct StringResourceImage_007b7100
{
    WORD nLength;
    WCHAR achString[1];
};
// src: LIB (ATL) [0x007b7100]
const StringResourceImage_007b7100* GetStringResourceImage_007b7100(HINSTANCE hInstance, HRSRC hResource, UINT id);
// src: GUESS (confidence: low) [0x007b7030]
__declspec(noreturn) void RaiseHResult_007b7030(long lResult);
// src: GUESS (confidence: low) [0x007b7060]
int CheckCrtError_007b7060(int iError);
// src: LIB (ATL)
inline const StringResourceImage_007b7100* GetStringResourceImage_007b74c0(HINSTANCE hInstance, UINT id)
{
    HRSRC hResource = FindResourceA(hInstance, MAKEINTRESOURCEA((id >> 4) + 1), MAKEINTRESOURCEA(6));
    if (!hResource)
        return 0;
    return GetStringResourceImage_007b7100(hInstance, hResource, id);
}
// src: GUESS (confidence: low)
class String_007b7620
{
public:
    // src: GUESS (confidence: low) [0x007b74c0]
    int LoadFromId(HINSTANCE hInstance, UINT uiId);
private:
    // src: GUESS (confidence: low)
    __forceinline StringData_007b7460* GetData() const { return (StringData_007b7460*)m_wszText - 1; }
    // src: LIB (ATL)
    __forceinline wchar_t* GetBuffer(int iLength)
    {
        StringData_007b7460* pkData = GetData();
        int iShared = 1 - pkData->m_iReferences;
        int iShort = pkData->m_iMaxLength - iLength;
        if ((iShared | iShort) < 0)
            ((String_007b7460*)this)->PrepareWrite2(iLength);
        return m_wszText;
    }
    // src: LIB (ATL)
    __forceinline static void Convert(wchar_t* wszTo, int iTo, const wchar_t* wszFrom, int iFrom)
    {
        if (iFrom == -1)
            iFrom = 1 + (int)wcslen(wszFrom);
        CheckCrtError_007b7060(memcpy_s(wszTo, iTo * sizeof(wchar_t), wszFrom, iFrom * sizeof(wchar_t)));
    }
    // src: LIB (ATL)
    __forceinline void SetLength(int iLength)
    {
        if (iLength < 0 || iLength > GetData()->m_iMaxLength)
            RaiseHResult_007b7030(0x80070057);
        GetData()->m_iLength = iLength;
        m_wszText[iLength] = 0;
    }

    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
int String_007b7620::LoadFromId(HINSTANCE hInstance, UINT uiId)
{
    const StringResourceImage_007b7100* pImage = GetStringResourceImage_007b74c0(hInstance, uiId);
    if (!pImage)
        return 0;
    int iLength = pImage->nLength;
    wchar_t* wszBuffer = GetBuffer(iLength);
    Convert(wszBuffer, iLength, pImage->achString, pImage->nLength);
    SetLength(iLength);
    return 1;
}
